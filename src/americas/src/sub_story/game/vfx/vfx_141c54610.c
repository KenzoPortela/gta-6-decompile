#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c54610.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/weapons/weapons_1415063e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_141c54610(struct s_141c54610_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rdi;
    uint32_t v1, v5, v8, v10, v12, v19;
    uint64_t v2, v7, v13, v15, v21;
    bool v3;
    uint8_t v4, v9;
    int32_t v6;
    void *v11, *v14, *v18, *v20;
    struct s_141c54610_32 *v16, *v17;
    struct s_141c54610_33 *v22;

    if ((uint8_t)sub_1407f5c70(a1->f0x68_32) == 0) {
        v1 = 0;
    } else {
        v2 = sub_1408e8930(a2, 1);
        v3 = (uint16_t)v2 == 0;
        v4 = v3 & a3;
        if (v4 == 1) {
            a1->f0x68_32 = 3;
        } else {
            if (v3) {
                return (rdi & 0xffffffffffffff00) | (v4 ^ 1);
            }
            v5 = a1->f0x20_32;
            if (v5 == 0) {
                v6 = (uint32_t)sub_1400f6200(10);
                a1->f0x20_32 = v6;
                a1->f0x18_64 = sub_144f97130(v6 > -1 ? (uint64_t)(uint32_t)v6 << 3 : 0xffffffffffffffff);
                if (v6 != 0) {
                    v7 = 0;
                    do {
                        *(uint64_u *)(a1->f0x18_64 + (v7 << 3)) = 0;
                        v7 = v7 + 1;
                    } while ((uint32_t)v6 != v7);
                }
                a1->f0x2f_8 = 1;
                v8 = v6;
                v9 = 0;
            } else {
                v8 = v5;
                v9 = a1->f0x2f_8 == 0;
            }
            v10 = a1->f0x28_32 + 1;
            a1->f0x28_32 = v10;
            if (v10 != v8 || v9 != 0) {
                v11 = (void *)a1->f0x18_64;
            } else {
                v12 = (uint32_t)sub_1400f6200(v8);
                v13 = (uint64_t)v12 << 3;
                v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
                memset(v11, 0, v13);
                v14 = (void *)a1->f0x18_64;
                if (v8 != 0) {
                    v15 = 0;
                    do {
                        v16 = *(ptr_u *)(v14 + (v15 << 3));
                        while (v16 != NULL) {
                            v17 = (struct s_141c54610_32 *)v16->f0x8_64;
                            v18 = v11 + ((uint64_t)(v16->f0x0_32 % v12) << 3);
                            v16->f0x8_64 = *(uint64_u *)v18;
                            *(ptr_u *)v18 = v16;
                            v16 = v17;
                        }
                        v15 = v15 + 1;
                    } while (v15 != v8);
                }
                a1->f0x20_32 = v12;
                if (v14 == NULL) {
                    v19 = v12;
                } else {
                    sub_144d9c130(v14);
                    v19 = a1->f0x20_32;
                }
                a1->f0x18_64 = (uint64_t)v11;
                v8 = v19;
            }
            v20 = v11 + ((uint64_t)(a2 % v8) << 3);
            v21 = *(uint64_u *)v20;
            v22 = (struct s_141c54610_33 *)sub_144f97130(16);
            if (v22 != NULL) {
                v22->f0x0_32 = a2;
                v22->f0x4_16 = v2;
                v22->f0x8_64 = v21;
            }
            *(ptr_u *)v20 = v22;
        }
        v1 = (rdi & 0xffffffffffffff00) | (v4 ^ 1);
    }
    return v1;
}

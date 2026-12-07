#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c547d0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/weapons/weapons_1415063e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_141c547d0(struct s_141c547d0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rdi;
    uint32_t v1, v6, v9, v11, v13, v20;
    struct s_141c547d0_32 *v2;
    uint64_t v3, v8, v14, v16, v22;
    bool v4;
    uint8_t v5, v10;
    int32_t v7;
    void *v12, *v15, *v19, *v21;
    struct s_141c547d0_33 *v17, *v18;
    struct s_141c547d0_34 *v23;

    if ((uint8_t)sub_1407f5c70(a1->f0x68_32) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_141c547d0_32 *)a1->f0x60_64;
        v3 = sub_144f28cd0(v2->f0xc80_64, v2->f0xcf8_16, a2);
        v4 = (uint8_t)v3 == 255;
        v5 = v4 & a3;
        if (v5 != 1) {
            if (v4) {
                return (rdi & 0xffffffffffffff00) | (v5 ^ 1);
            }
            v6 = a1->f0x8_32;
            if (v6 == 0) {
                v7 = (uint32_t)sub_1400f6200(10);
                a1->f0x8_32 = v7;
                a1->f0x0_64 = sub_144f97130(v7 > -1 ? (uint64_t)(uint32_t)v7 << 3 : 0xffffffffffffffff);
                if (v7 != 0) {
                    v8 = 0;
                    do {
                        *(uint64_u *)(a1->f0x0_64 + (v8 << 3)) = 0;
                        v8 = v8 + 1;
                    } while ((uint32_t)v7 != v8);
                }
                a1->f0x17_8 = 1;
                v9 = v7;
                v10 = 0;
            } else {
                v9 = v6;
                v10 = a1->f0x17_8 == 0;
            }
            v11 = a1->f0x10_32 + 1;
            a1->f0x10_32 = v11;
            if (v11 != v9 || v10 != 0) {
                v12 = (void *)a1->f0x0_64;
            } else {
                v13 = (uint32_t)sub_1400f6200(v9);
                v14 = (uint64_t)v13 << 3;
                v12 = (void *)sub_144f97130((int32_t)v13 > -1 ? v14 : 0xffffffffffffffff);
                memset(v12, 0, v14);
                v15 = (void *)a1->f0x0_64;
                if (v9 != 0) {
                    v16 = 0;
                    do {
                        v17 = *(ptr_u *)(v15 + (v16 << 3));
                        while (v17 != NULL) {
                            v18 = (struct s_141c547d0_33 *)v17->f0x8_64;
                            v19 = v12 + ((uint64_t)(v17->f0x0_32 % v13) << 3);
                            v17->f0x8_64 = *(uint64_u *)v19;
                            *(ptr_u *)v19 = v17;
                            v17 = v18;
                        }
                        v16 = v16 + 1;
                    } while (v16 != v9);
                }
                a1->f0x8_32 = v13;
                if (v15 == NULL) {
                    v20 = v13;
                } else {
                    sub_144d9c130(v15);
                    v20 = a1->f0x8_32;
                }
                a1->f0x0_64 = (uint64_t)v12;
                v9 = v20;
            }
            v21 = v12 + ((uint64_t)(a2 % v9) << 3);
            v22 = *(uint64_u *)v21;
            v23 = (struct s_141c547d0_34 *)sub_144f97130(16);
            if (v23 != NULL) {
                v23->f0x0_32 = a2;
                v23->f0x4_8 = v3;
                v23->f0x8_64 = v22;
            }
            *(ptr_u *)v21 = v23;
        } else {
            a1->f0x68_32 = 3;
        }
        v1 = (rdi & 0xffffffffffffff00) | (v5 ^ 1);
    }
    return v1;
}

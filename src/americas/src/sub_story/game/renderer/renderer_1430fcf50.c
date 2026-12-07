#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430fcf50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/audio/audio_14116c150.h"
#include "americas/src/sub_story/game/control/control_1412140a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417e2020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1430fcf50(struct s_1430fcf50_0 *a1, struct s_1430fcf50_1 *a2)
{
    struct s_1430fcf50_33 *v1, *v9;
    void *v2, *v10, *v12, *v14;
    uint16_t v3;
    struct s_1417e2df0_0 *v4;
    uint64_t v5, v7, v16;
    uint32_t v6, v11, v13, v15;
    struct s_1430fcf50_32 *v8;
    uint64_t local_80;
    uint8_t local_78[32];
    uint128_t local_58;

    if (a1->f0x9_8 != 1) {
        v1 = (struct s_1430fcf50_33 *)a1->f0x0_64;
        local_58 = *(uint128_t *)((void *)a2 + 112);
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2, &local_58)   != 0) {
                v3 = a2->f0xb8_16;
                sub_1411207d0(v3, a1->f0x8_8);
                v4 = (struct s_1417e2df0_0 *)a1->f0x10_64;
                if (v4 != NULL) {
                    *(uint128_u *)&local_78[8] = 0;
                    *(uint32_u *)local_78 = v3;
                    sub_1417e2df0(v4, local_78);
                }
            }
        }
    } else {
        *(uint32_u *)local_78 = 0;
        *(uint128_u *)&local_78[8] = 0;
        if (a2->f0x8_16 == 0) {
            return;
        }
        local_80 = 0;
        *(uint64_u *)&local_78[24] = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(a2->f0x0_64 + (v5 << 3));
            if (v8 == NULL) goto continue_b17;
            if (a1->f0x8_8 == v8->f0x5d_8) goto continue_b17;
            v9 = (struct s_1430fcf50_33 *)a1->f0x0_64;
            VCALL(v8, 7)(v8, &local_58);
            v10 = (void *)v9->f0x18_64;
            if (v10 == NULL) goto continue_b17;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 8))(v10, &local_58)   != 0) {
                sub_1417e2ae0(v8, a1->f0x8_8);
                if (a1->f0x10_64 != 0) {
                    if ((uint32_t)v7 != v6) {
                        v11 = v6;
                        v12 = (void *)local_80;
                    } else {
                        v13 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                        v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
                        v14 = *(ptr_u *)&local_78[24];
                        if (v6 != 0) {
                            memcpy(v12, v14, (uint64_t)v6 << 2);
                        }
                        if (v14 != NULL) {
                            sub_144d9c130(v14);
                        }
                        *(ptr_u *)&local_78[16] = v12;
                        *(uint32_u *)&local_78[8] = v13;
                        v7 = *(uint32_u *)&local_78[12];
                        v11 = v13;
                    }
                    v15 = v7 + 1;
                    local_80 = (uint64_t)v12;
                    *(ptr_u *)&local_78[24] = v12;
                    *(uint32_u *)&local_78[12] = v15;
                    *(uint32_u *)(v12 + ((uint64_t)(uint32_t)v7 << 2)) = v5;
                    v6 = v11;
                    v7 = v15;
                    goto continue_b17;
                }
            }
        continue_b17:
            v5 = v5 + 1;
        } while (v5 < a2->f0x8_16);
        if (*(uint32_u *)&local_78[12] == 0) {
            v16 = local_80;
        } else {
            *(uint32_u *)local_78 = a2->f0xb8_16;
            sub_1417e2df0(a1->f0x10_64, local_78);
            v16 = *(uint64_u *)&local_78[16];
        }
        *(uint32_u *)&local_78[12] = 0;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    return;
}

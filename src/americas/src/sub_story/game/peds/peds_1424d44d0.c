#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424d44d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1424d44d0(struct s_1424d44d0_0 *a1, struct s_1424d44d0_1 *a2)
{
    uint32_t v1, v3, v7, v8;
    void *v2, *v9, *v10, *v12;
    uint64_t v4, v13, v14, v17;
    uint128_t v5;
    float v6;
    uint16_t v11;
    struct s_1424d44d0_34 *v15;
    struct s_1424d44d0_35 *v16;
    uint8_t local_290[20];
    uint128_t local_278;
    uint8_t local_268[104];

    if (a1->f0xc_32 == 0) {
        v1 = 20;
    } else {
        v2 = (void *)a2->f0x0_64;
        v3 = a2->f0x8_32;
        if ((uint8_t)sub_140e00f30(v2, v3) == 0) {
            return 7;
        }
        sub_144fde9e0(v2, v3, &local_278);
        *(uint64_u *)&local_290[8] = 0;
        *(uint32_u *)&local_290[16] = 0;
        *(v256_u *)&local_268[25] = v256(0, 0, 0, 0);
        *(ptr_u *)local_290 = (void *)&g_1466630b0;
        *(v256_u *)local_268 = v256(0, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(uint64_u *)&g_14ab773b8;
        *(uint32_u *)&local_268[88] = 109;
        v5 = local_278;
        *(uint128_u *)&local_268[72] = 0;
        *(uint128_u *)&local_268[60] = 0;
        *(uint32_u *)&local_268[76] = 1024;
        *(uint32_u *)&local_268[92] = 2;
        *(uint64_u *)&local_268[96] = v4;
        v6 = a1->f0x0_f32;
        *(uint128_t *)&local_268[32] = v5;
        if (!(v6 > 0.0f)) {
            v7 = 0;
        } else {
            *(float_u *)&local_268[48] = v6;
            v7 = 1;
        }
        *(uint32_u *)&local_268[52] = v7;
        sub_145024b40(local_268, local_290);
        if (*(uint16_u *)&local_290[16] == 0) {
            v1 = 8;
        } else {
            v8 = a1->f0xc_32;
            if (v8 == 0) {
                v1 = 20;
            } else {
                v9 = (void *)a1->f0x10_64;
                v10 = v9 + ((uint64_t)v8 << 2);
                do {
                    v11 = *(uint16_u *)&local_290[16];
                    if (v11 != 0) {
                        v12 = *(ptr_u *)&local_290[8];
                        v13 = (uint32_t)v11 << 3;
                        v14 = 0;
                        for (;;) {
                            v15 = *(ptr_u *)(v12 + v14);
                            if (v15 == NULL) goto continue_b15;
                            v16 = (struct s_1424d44d0_35 *)sub_144f93d60(v15->f0x24_32, v15->f0x28_64, 138);
                            if (v16 == NULL) goto continue_b15;
                            if ((uint8_t)sub_1402f4220(v16->f0xc_32, v16->f0x10_64, *(uint32_u *)v9) == 0) goto continue_b15;
                            if ((uint8_t)sub_1401300c0(v16, a2) != 0) goto continue_1424d467e;
                        continue_b15:
                            v14 = v14 + 8;
                            if (v13 == v14) break;
                        }
                    }
                    v1 = 9;
                    goto L_b22;
                continue_1424d467e:
                    v9 = v9 + 4;
                } while (v9 != v10);
                v1 = 20;
            }
        }
    L_b22:
        if (*(uint16_u *)&local_290[18] != 0) {
            v17 = *(uint64_u *)&local_290[8];
            if (v17 != 0) {
                sub_144d9c130(v17);
                v1 = v1;
            }
        }
    }
    return v1;
}

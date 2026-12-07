#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ceffe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417883c0.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/peds/peds_142cef6a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_142ceffe0(struct s_142ceffe0_0 *a1, void *a2)
{
    void *v1, *v3, *v12, *v14, *v18;
    int64_t v2, v13;
    uint32_t v4, v5, v6, v15, v16, v17;
    uint8_t v7;
    uint64_t v8;
    float v9, v10, v11;
    uint128_t local_38;

    if (*(int32_u *)&g_1469ece78 > -1) {
        v1 = (void *)&g_147c273a4;
        v2 = 0xffffffffffffffff;
        for (;;) {
            if (*(uint8_t *)v1 == 1) {
                v3 = v1 - 4;
                v4 = *(uint32_u *)v3;
                if (((uint8_t)v4 & 1) != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v5 = *(uint32_u *)v3;
                    } else {
                        v5 = v4;
                    }
                    v6 = v5 & *(uint32_u *)a2;
                    v7 = (((uint8_t)v6 & 0xd6) == 0) | (uint8_t)((v6 >> 9) & 1);
                    v8 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
                    if (v7 == 0) {
                        v9 = a1->f0x0_f32;
                        if (!(*(float_u *)(v1 - 36) > v9)) {
                            v10 = a1->f0x4_f32;
                            if (!(*(float_u *)(v1 - 32) > v10)) {
                                v11 = a1->f0x8_f32;
                                if (!(*(float_u *)(v1 - 28) > v11) && !(v9 > *(float_u *)(v1 - 20)) && !(v10 > *(float_u *)(v1 - 16)) && !(v11 > *(float_u *)(v1 - 12))) {
                                    return 1;
                                }
                            }
                        }
                    }
                }
            }
            v2 = v2 + 1;
            v1 = v1 + 80;
            if (v2 >= *(int32_u *)&g_1469ece78) break;
        }
    }
    if (*(int32_u *)&g_1469ece7c <= -1) {
        return 0;
    }
    v12 = (void *)&g_147c26c08;
    v13 = 0xffffffffffffffff;
    for (;;) {
        v14 = v12 - 8;
        if (*(uint64_u *)v14 != 0) {
            v15 = *(uint32_u *)v12;
            if (((uint8_t)v15 & 1) != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v16 = v15;
                } else {
                    sub_1455db994();
                    v16 = *(uint32_u *)v12;
                }
                v17 = v16 & *(uint32_u *)a2;
                if (((((uint8_t)v17 & 0xd6) == 0) | (uint8_t)((v17 >> 9) & 1)) == 0) {
                    v18 = *(ptr_u *)v14;
                    if (v18 != NULL) {
                        local_38 = *(uint128_t *)a1;
                        v8 = VCALL(v18, 22)(v18, &local_38);
                        if ((uint8_t)v8 != 0) {
                            return 1;
                        }
                    }
                }
            }
        }
        v13 = v13 + 1;
        v12 = v12 + 48;
        if (v13 >= *(int32_u *)&g_1469ece7c) {
            return 0;
        }
    }
}

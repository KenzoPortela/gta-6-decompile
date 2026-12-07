#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14208e170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/stats/stats_143ceb320.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14208e170(uint32_t a1)
{
    uint32_t v1, v8, v13, v20;
    int32_t v2, v14;
    uint64_t v3, v4, v6, v17;
    int64_t v5, v12, v18;
    void *v7, *v10, *v11, *v15, *v19, *v21, *v22;
    struct s_14208e170_33 *v9, *v16;
    uint64_t local_50;
    uint8_t local_48[8];

    sub_140644b10(local_48, 2);
    v1 = *(uint32_u *)&g_1492defd4;
    if (v1 != 0) {
        v2 = v1 - 1;
        if (v2 >= 0) {
            v3 = *(uint64_u *)&g_1492defd8;
            v4 = ((uint64_t)(uint32_t)v2 << 4) + ((uint64_t)(uint32_t)v2 << 5);
            v5 = (uint64_t)(uint32_t)v2 + 1;
            for (;;) {
                v6 = v3 + v4;
                if (*(uint32_u *)(v6 + 8) == a1) {
                    v7 = (void *)*(uint64_t __seg_gs *)0x58;
                    v8 = *(uint32_u *)(v6 + 4);
                    v9 = *(ptr_u *)v7;
                    if (*(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v10 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v9->f0x1458_32 << 3)) + 136);
                    sub_140004b40(v10);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v11 = (void *)v9->f0x1470_64;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v11 = (void *)v9->f0x1470_64;
                    }
                    sub_140c18c80(v11 + 5512, v8, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v9->f0x1458_32 << 3)) + 129) & 1);
                    sub_144d9dab0(v10);
                    sub_14208e410(*(uint64_u *)&g_1492defd8 + v4);
                    v3 = *(uint64_u *)&g_1492defd8;
                }
                v4 = v4 - 48;
                v12 = v5 - 1;
                if (v5 < 2) break;
                v5 = v12;
            }
        }
    }
    v13 = *(uint32_u *)&g_1492df2e4;
    if (v13 == 0) {
        sub_140644920(local_48);
        return;
    }
    v14 = v13 - 1;
    if (v14 < 0) {
        sub_140644920(local_48);
        return;
    }
    v15 = *(ptr_u *)&g_1492df2e8;
    v16 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_50 = (uint64_t)&v16->f0x1470_64;
    v17 = (uint64_t)(uint32_t)v14 * 56;
    v18 = (uint64_t)(uint32_t)v14 + 1;
    for (;;) {
        v19 = v15 + v17;
        if (*(uint32_u *)(v19 + 20) != a1) goto continue_b16;
        v20 = *(uint32_u *)(v19 + 16);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v21 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v16->f0x1458_32 << 3)) + 136);
        sub_140004b40(v21);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v22 = *(ptr_u *)local_50;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v22 = *(ptr_u *)local_50;
        }
        sub_140c18c80(v22 + 5512, v20, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v16->f0x1458_32 << 3)) + 129) & 1);
        sub_144d9dab0(v21);
        sub_143cebfe0(*(uint64_u *)&g_1492df2e8 + v17);
        v15 = *(ptr_u *)&g_1492df2e8;
    continue_b16:
        if (v18 > 1) {
            v17 = v17 - 56;
            v18 = v18 - 1;
        } else {
            break;
        }
    }
    sub_140644920(local_48);
    return;
}

void *sub_14208e410(void *a1)
{
    uint64_t v1, v4;
    void *v2, *v5, *v6;
    struct s_14208e410_32 *v3;
    uint32_t v7;

    v1 = *(uint32_u *)&g_1492defd4;
    v2 = *(ptr_u *)&g_1492defd8;
    v3 = a1 + 48;
    v4 = v1 * 48 + (uint64_t)v2;
    if ((uint64_t)v3 != v4) {
        do {
            v5 = (void *)v3 - 32;
            v6 = (void *)v3 + 16;
            *(uint32_u *)((void *)v3 - 40) = v3->f0x8_32;
            *(uint64_u *)((void *)v3 - 48) = v3->f0x0_64;
            sub_140d957a0(v5);
            sub_14192d780(v5, v6);
            v3 = (void *)v3 + 48;
        } while ((uint64_t)v3 != v4);
        v1 = *(uint32_u *)&g_1492defd4;
        v2 = *(ptr_u *)&g_1492defd8;
    }
    v7 = (uint32_t)v1 - 1;
    *(uint32_u *)&g_1492defd4 = v7;
    sub_140d95680(v2 + (uint64_t)v7 * 48 + 16);
    return a1;
}

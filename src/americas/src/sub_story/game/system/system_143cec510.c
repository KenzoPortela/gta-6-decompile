#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cec510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140341610.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/text/text_141be5e00.h"
#include "americas/src/sub_story/game/peds/peds_143cccb50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_145dad9e0.h"

void sub_143cec510(uint32_t a1)
{
    uint32_t v1, v4, v6, v10, v11, v14, v16;
    void *v2, *v5, *v7, *v8, *v9, *v12, *v15, *v17, *v18;
    struct s_143cec510_33 *v3, *v13;

    v1 = *(uint32_u *)&g_1492df6b4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1492df6b8;
        v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v4 = v1;
        v5 = v2;
        do {
            if (*(uint32_u *)(v2 + 4) != a1) {
                v2 = v2 + 8;
            } else {
                v6 = *(uint32_u *)v2;
                if (v6 != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v7 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v3->f0x1458_32 << 3)) + 136);
                    sub_140004b40(v7);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v8 = (void *)v3->f0x1470_64;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v8 = (void *)v3->f0x1470_64;
                    }
                    sub_140c18c80(v8 + 5512, v6, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v3->f0x1458_32 << 3)) + 129) & 1);
                    sub_144d9dab0(v7);
                    v4 = *(uint32_u *)&g_1492df6b4;
                    v5 = *(ptr_u *)&g_1492df6b8;
                }
                v9 = v2 + 8;
                memmove(v2, v9, v5 + ((uint64_t)v4 << 3) - (uint64_t)v9);
                v10 = v4 - 1;
                *(uint32_u *)&g_1492df6b4 = v10;
                v4 = v10;
            }
        } while ((uint64_t)v2 != (uint64_t)v5 + ((uint64_t)v4 << 3));
    }
    v11 = *(uint32_u *)&g_1492df6a4;
    if (v11 == 0) {
        return;
    }
    v12 = *(ptr_u *)&g_1492df6a8;
    v13 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v14 = v11;
    v15 = v12;
    do {
        if (*(uint32_u *)(v12 + 44) == a1) {
            v16 = *(uint32_u *)(v12 + 40);
            if (v16 != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v17 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v13->f0x1458_32 << 3)) + 136);
                sub_140004b40(v17);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v18 = (void *)v13->f0x1470_64;
                } else {
                    sub_1455db994();
                    v18 = (void *)v13->f0x1470_64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                sub_140c18c80(v18 + 5512, v16, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v13->f0x1458_32 << 3)) + 129) & 1);
                sub_144d9dab0(v17);
            }
            sub_145dad9e0(v12);
            v14 = *(uint32_u *)&g_1492df6a4;
            v15 = *(ptr_u *)&g_1492df6a8;
        } else {
            v12 = v12 + 56;
        }
    } while ((uint64_t)v12 != (uint64_t)v14 * 56 + (uint64_t)v15);
    return;
}

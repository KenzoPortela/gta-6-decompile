#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f3b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a41a0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/task/ai_1449a9630.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/text/text_145403690.h"

int32_t sub_1444f3b90(void *a1)
{
    uint64_t rsi;
    uint128_t v1;
    uint32_t v2, v4;
    struct s_1444f3b90_32 *v3;
    uint64_t v5, v6;
    struct s_1444f3b90_33 *v7;
    struct s_1444f3b90_34 *v8;
    struct s_1444f3b90_35 *v9;
    uint8_t local_20[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(uint64_u *)local_20 = v1;
        *(uint64_u *)&local_20[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            v2 = 0;
        } else {
            v3 = (struct s_1444f3b90_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_20)));
            if (v3 == NULL) {
                v2 = 0;
            } else {
                v4 = v3->f0x9c_32;
                v5 = sub_144e24670(v4);
                if (v5 == 0) {
                    v2 = 0;
                } else {
                    v6 = sub_1402f9900(((void *)(v5 + 4896)));
                    v2 = (rsi & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v6 != 0) {
                        return v2;
                    }
                    v7 = (struct s_1444f3b90_33 *)sub_144fe39f0(v4);
                    if (v7 == NULL) {
                        v2 = 0;
                    } else {
                        v8 = (struct s_1444f3b90_34 *)sub_145403690(v7->f0x8_64, ((struct class_146628a10 *)(v7->f0x78_64)));
                        if (v8 == NULL) {
                            v2 = 0;
                        } else if ((v8->f0x334_8 & 1) == 0) {
                            v9 = (struct s_1444f3b90_35 *)((struct class_1466be710 *)((struct class_1466be710 *)v8))->vf133();
                            if (v9 == NULL) {
                                v2 = 0;
                            } else {
                                v2 = (rsi & 0xffffffffffffff00) | (uint8_t)((int32_t)v9->f0x298_32 > 2);
                            }
                        }
                    }
                }
            }
        }
    }
    return v2;
}

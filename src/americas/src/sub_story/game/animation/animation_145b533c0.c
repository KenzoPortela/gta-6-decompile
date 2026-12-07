#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b533c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cec70.h"
#include "americas/src/sub_story/game/system/system_141d6e4c0.h"
#include "americas/src/sub_story/game/system/system_141d6e4e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/animation/animation_142dda950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ddaa40.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_145b533c0(struct s_145b533c0_0 *a1, struct s_145b533c0_1 *a2)
{
    struct s_145b533c0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_145b533c0_35 *v6;
    struct s_145b533c0_34 *v7;
    struct s_142dd7550_0 *v8;
    struct s_142ddaa40_0 *v9;
    struct s_142ddaa40_2 *v10;

    sub_141d6e4c0(a1, a2->f0x18c_32);
    if ((uint8_t)sub_141d6e4e0(a2, 0xffffffff, 1) != 0) {
        v1 = (struct s_145b533c0_32 *)a1->f0x168_64;
        if (v1 != NULL && v1->f0x18_32 == 0) {
            if ((uint8_t)sub_141d6e4e0(a1, 0xffffffff, 1) == 0) {
                sub_142dda950(a1, *(uint64_u *)(a2->f0x168_64 + 40), 0);
            }
        }
    }
    v2 = a2->f0xf8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0xf0_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 != NULL) {
            if ((uint8_t)sub_1406e5f20(v6, 1, 0) != 0) {
                v7 = (struct s_145b533c0_34 *)sub_144f3a220(v6->f0x10_32);
                if (v7 != NULL) {
                    sub_1419cec70(a1, v7, (void *)v6 + 24);
                    v8 = (struct s_142dd7550_0 *)a2->f0x160_64;
                    if (v8 != NULL) {
                        v9 = (struct s_142ddaa40_0 *)a1->f0x160_64;
                        if (v9 != NULL) {
                            v10 = (struct s_142ddaa40_2 *)sub_142dd7550(v8, v7);
                            if (v10 != NULL) {
                                sub_142ddaa40(v9, v7->f0x9c_32, v10);
                            }
                        }
                    }
                }
            }
        }
        v5 = v5 + 8;
        if (v4 == v5) break;
    }
    return;
}

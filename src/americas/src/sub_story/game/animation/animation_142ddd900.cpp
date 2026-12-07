#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ddd900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412482b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141248390.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/scene/scene_141857a20.h"
#include "americas/src/sub_story/game/animation/animation_1418d57b0.h"
#include "americas/src/sub_story/game/stats/stats_141a90df0.h"
#include "americas/src/sub_story/game/animation/animation_142dda950.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8580.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"

void class_14637c050::vf33(struct s_1400016d0_33 *a2, int32_t a3)
{
    struct s_1418d57b0_0 *v1, *v2, *v5, *v6;
    uint32_t v3;
    uint64_t v4;

    if (a3 < 376109768) {
        if (a3 > -51291616) {
            if (a3 != 350223874) {
                if (a3 != -51291615) {
                    return;
                }
                sub_145d102c0(this, 3);
            }
        } else if (a3 == -874515125) {
            if ((this->f0xd0_32 & 0xfffffffe) != 2) {
                v1 = (struct s_1418d57b0_0 *)this->f0x10_64;
                if (v1 != NULL) {
                    sub_142dda950(v1, a2, 0);
                }
            }
        } else {
            if (a3 != -616052346) {
                return;
            }
            if ((this->f0xd0_32 & 0xfffffffd) == 0) {
                v2 = (struct s_1418d57b0_0 *)this->f0x10_64;
                if (v2 != NULL) {
                    sub_142dddac0(v2);
                }
                if (a2 != NULL) {
                    v3 = a2->f0x9c_32;
                    if ((uint8_t)sub_144e238f0(v3) != 0) {
                        v4 = sub_144f3aef0(v3);
                        if (v4 != 0) {
                            sub_1414a6cf0(((void *)(v4 + 1232)), 86, *(uint32_u *)&g_14abbef40, a2, 0xffffffff);
                        }
                    }
                }
            }
        }
    } else if (a3 > 857747342) {
        if (a3 != 1484674957) {
            if (a3 != 857747343) {
                return;
            }
            sub_141857b00(((struct class_14637e0e0 *)(this)));
            goto L_b31;
        }
    } else if (a3 == 376109768) {
        if (this->f0xd0_32 == 1) {
            v5 = (struct s_1418d57b0_0 *)this->f0x10_64;
            if (v5 != NULL) {
                sub_1457d8580(v5);
            }
        }
    } else {
        if (a3 != 389171474) {
            return;
        }
        if (this->f0xd0_32 == 2) {
            v6 = (struct s_1418d57b0_0 *)this->f0x10_64;
            if (v6 != NULL) {
                sub_1418d57b0(v6);
            }
        }
    }
    if (a3 != 857747343 && this->f0x68_32 != 0) {
        sub_1412482b0(((struct class_14637e0e0 *)(this)), 0);
    }
L_b31:
    sub_141a90f20(((struct class_14637e0e0 *)(this)), 1, 0);
    sub_141857b00(((struct class_14637e0e0 *)(this)));
    sub_141248390(((struct class_14637e0e0 *)(this)), a2, (uint32_t)a3); return;
}

void sub_142dddac0(struct s_142dddac0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_142dddac0_32 *v5;
    struct s_142dddac0_33 *v6;

    if (a1->f0x168_64 == 0) {
        return;
    }
    sub_1418d57b0(a1);
    v1 = a1->f0xa8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct class_14637c050 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5->f0xd0_32 == 0) {
                sub_145d102c0(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = (struct s_142dddac0_33 *)a1->f0x168_64;
    if (v6->f0x18_32 == 0) {
        v6->f0x14_8 = 0;
        v6->f0x8_32 = v6->f0x4_32;
        v6->f0x10_32 = 0x3f800000;
    }
    v6->f0x18_32 = 1;
    return;
}

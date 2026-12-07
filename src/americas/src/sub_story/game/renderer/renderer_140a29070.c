#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29070.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/animation/animation_140140340.h"
#include "americas/src/sub_story/game/scene/scene_1409763d0.h"

int32_t sub_140a29070(struct s_140140130_0 *a1, uint32_t a2, int32_t a3, void *a4)
{
    uint64_t v1, v2, v3;

    if (!(a3 > 918680078)) {
        if (__builtin_expect(!!(a3 < 1176408751), 0)) {
            if (__builtin_expect(!!(a3 == -610786702), 1)) {
                *(uint32_u *)a4 = 0;
                return sub_140140340(a2, a4);
            }
            if (a3 == -550238283) {
                return sub_1409763d0(a1, a2, a4);
            }
            if (a3 != -408367631) {
                return 0;
            }
            v1 = (uint64_t)a2 | 0x200000000;
            *(uint32_u *)a4 = 0;
            return sub_140140130(a1, v1, a4);
        }
        if (a3 == -1076818914) {
            *(uint32_u *)a4 = 0;
            v2 = 0x500000000;
            v3 = a2;
        } else {
            if (a3 != -848833399) {
                return 0;
            }
            *(uint32_u *)a4 = 0;
            v2 = 0x300000000;
            v3 = a2;
        }
    } else {
        if (a3 < 1176408751) {
            if (__builtin_expect(!!(a3 == 918680079), 0)) {
                v1 = a2;
                *(uint32_u *)a4 = 0;
                return sub_140140130(a1, v1, a4);
            }
            if (__builtin_expect(!!(a3 == -550238283), 0)) {
                return 0;
            }
            return sub_1409763d0(a1, a2, a4);
        }
        if (a3 == 1176408751) {
            v1 = (uint64_t)a2 | 0x100000000;
            *(uint32_u *)a4 = 0;
            return sub_140140130(a1, v1, a4);
        }
        if (__builtin_expect(!!(a3 == -1076818914), 0)) {
            *(uint32_u *)a4 = 0;
            v2 = 0x700000000;
            v3 = a2;
        } else {
            if (a3 != 2005278622) {
                return 0;
            }
            *(uint32_u *)a4 = 0;
            v2 = 0x600000000;
            v3 = a2;
        }
    }
    return sub_140140130(a1, v2 | v3, a4);
}

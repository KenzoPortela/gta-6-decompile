#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1453591b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/scene/scene_140661330.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"

void sub_1453591b0(struct class_1466854c0 *a1, uint32_t a2, uint8_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v4;
    struct s_140661620_1 *v3;

    v1 = a5;
    v2 = a1->f0x48_64;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(a3 != 0 && (a1->f0x6c_8 & 0x10) != 0), 0)) {
        a1->vt->vf52(a1, v2, a2);
        a4 = (uint32_t)a4;
    }
    if ((uint8_t)a4 == 0 || (a1->f0x6c_8 & 0x20) == 0) {
        if (v1 == 0 || (a1->f0x6c_8 & 0x40) == 0) {
            return;
        }
        sub_140661750(a1, a1->f0x48_64, a2); return;
    }
    v3 = (struct s_140661620_1 *)a1->f0x48_64;
    v4 = (uint64_t)a1->vt->vf53;
    if (v4 != (uint64_t)class_1466854c0__vf53) {
        if (__builtin_expect(!!(v4 != (uint64_t)class_146685a80__vf53), 0)) {
            ((fn_t)v4)(a1, v3, a2);
        } else {
            class_146685a80__vf53((struct class_146685a80 *)a1, v3, a2);
        }
    } else {
        class_1466854c0__vf53(a1, v3, a2);
    }
    if (v1 != 0 && (a1->f0x6c_8 & 0x40) != 0) {
        sub_140661750(a1, a1->f0x48_64, a2); return;
    }
    return;
}

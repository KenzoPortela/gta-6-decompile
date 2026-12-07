#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14053f670.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"

uint64_t sub_14053f670(struct s_14053f670_0 *a1, struct s_145105fd0_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    bool v5;

    v1 = a1->f0x4_32;
    v2 = a1->f0x0_32;
    if (v1 == v2) {
        return v1;
    }
    v3 = a1->f0x4_32;
    for (;;) {
        if ((uint32_t)v3 == v2) {
            return v3;
        }
        v4 = atomic_cas32((uint64_t)&a1->f0x4_32, (uint32_t)v3, (uint32_t)(v3 + 1));
        v5 = (uint32_t)v3 == v4;
        v6 = v5 ? v3 : (uint64_t)v4;
        if ((uint32_t)v3 != v4) {
            v3 = v6;
        } else {
            break;
        }
    }
    return ((uint64_t)(((struct class_146334660 *)((struct class_146334660 *)((uint64_t)a1 + ((uint64_t)(uint32_t)v6 << 5) + 8)))->ctor_3(a2)));
}

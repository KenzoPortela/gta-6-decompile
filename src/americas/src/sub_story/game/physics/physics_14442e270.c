#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14442e270.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_14442e270(void *a1, struct s_144e6e530_1 *a2, struct s_14442e270_2 *a3)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5;
    struct class_146600350 *v6;

    *(uint64_u *)a1 = a3->f0x0_64;
    v1 = a3->f0x10_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = a3->f0x8_64 + v2;
        v6 = *(ptr_u *)(v5 + 8);
        if (v6 == NULL) goto continue_b5;
        if ((uint8_t)sub_14519fae0(v6, a2) != 0) {
            v4 = *(uint64_u *)v5;
            *(uint64_u *)a1 = v4;
            return v4;
        }
        v4 = a3->f0x10_16;
    continue_b5:
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < (uint16_t)v4);
    return v4;
}

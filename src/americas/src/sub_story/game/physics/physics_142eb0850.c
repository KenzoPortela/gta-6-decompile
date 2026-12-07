#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142eb0850.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int32_t sub_142eb0850(uint32_t a1, struct s_142eb0850_1 *a2, struct s_144e6e530_1 *a3, void *a4)
{
    uint64_t v1;
    struct class_146600350 *v2;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 4;
    do {
        v2 = (struct class_146600350 *)a2->f0x0_64;
        if (v2 == NULL) goto continue_b4;
        if ((uint8_t)sub_14519fae0(v2, a3) != 0) {
            *(uint32_u *)a4 = a2->f0xc_32;
            return a2->f0x8_32;
        }
    continue_b4:
        a2 = (void *)a2 + 16;
        v1 = v1 - 16;
    } while (v1 != 0);
    return 0;
}

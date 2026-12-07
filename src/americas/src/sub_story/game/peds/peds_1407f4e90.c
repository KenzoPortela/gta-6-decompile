#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407f4e90.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int8_t sub_1407f4e90(uint32_t a1, struct s_1407f4e90_1 *a2, struct s_144e6e530_1 *a3, void *a4)
{
    uint64_t v1;
    struct class_146600350 *v2;
    uint32_t v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 4;
    for (;;) {
        v2 = (struct class_146600350 *)a2->f0x0_64;
        if (v2 == NULL) break;
        if ((uint8_t)sub_14519fae0(v2, a3) != 0) break;
        if (v1 == 16) {
            return 0;
        }
        a2 = (void *)a2 + 16;
        v1 = v1 - 16;
    }
    v3 = a2->f0xc_32;
    *(uint32_u *)a4 = v3;
    return 1;
}

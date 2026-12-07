#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14530f0b0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_14530f0b0(struct s_144e6e530_1 *a1, struct s_14530f0b0_1 *a2, void *a3)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;
    struct class_146600350 *v6;

    *(uint64_u *)a3 = 0;
    if (a2 == NULL) {
        return;
    }
    *(uint64_u *)a3 = a2->f0x0_64;
    v1 = a2->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = a2->f0x8_64 + v2;
        v6 = *(ptr_u *)(v5 + 8);
        if (v6 == NULL) goto continue_b6;
        if ((uint8_t)sub_14519fae0(v6, a1) != 0) {
            *(uint64_u *)a3 = *(uint64_u *)v5;
            return;
        }
        v4 = a2->f0x10_16;
    continue_b6:
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < v4);
    return;
}

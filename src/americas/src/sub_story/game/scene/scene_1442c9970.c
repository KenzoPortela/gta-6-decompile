#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442c9970.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/network/network_1412e9bb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_1442c9970(void *a1, uint32_t a2, struct s_1442c9970_2 *a3, struct s_144e6e530_1 *a4)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct class_146600350 *v4;

    if (a2 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = a2;
    v3 = (v2 << 3) + (v2 << 4);
    for (;;) {
        v4 = (struct class_146600350 *)a3->f0x10_64;
        if (v4 == NULL) break;
        if ((uint8_t)sub_14519fae0(v4, a4) != 0) break;
        if (v3 == 24) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        a3 = (void *)a3 + 24;
        v3 = v3 - 24;
    }
    v1 = a3->f0x8_32;
    *(uint32_u *)a1 = v1;
    return;
}

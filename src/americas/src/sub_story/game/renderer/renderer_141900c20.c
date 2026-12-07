#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141900c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

int8_t sub_141900c20(struct s_141900c20_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (a1 == NULL) {
        return 0;
    }
    if (a2 == 0) {
        v1 = sub_144e8f2f0(a1, &g_149a9f7a0);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    if (a1->f0x30_8 == 2) {
        v1 = sub_14510e7b0(a1->f0x9c_32);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

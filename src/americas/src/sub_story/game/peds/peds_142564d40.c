#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142564d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_14130d4b0.h"

uint64_t sub_142564d40(uint32_t a1, void *a2, struct s_142564d40_2 *a3)
{
    uint64_t v1;

    if (a3 != NULL) {
        v1 = a3->f0x340_64;
        if (v1 != 0) {
            return sub_14130d4f0(a1, a2, v1);
        }
    }
    return (uint64_t)&g_14abb6900;
}

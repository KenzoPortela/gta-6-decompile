#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8ba50.h"
#include "americas/src/sub_story/game/scene/scene_141027e20.h"
#include "americas/src/sub_story/game/peds/peds_142eee520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d8ba50(void)
{
    struct s_142eee900_0 *v1;

    v1 = *(ptr_u *)&g_1492dfb80;
    if (v1 != NULL) {
        *(uint8_t *)&g_1492dfb88 = 0;
        sub_142eee900(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 208);
        *(uint64_u *)&g_1492dfb80 = 0;
    }
    return;
}

void sub_141d8ba90(void)
{
    struct s_142eee520_0 *v1;

    v1 = *(ptr_u *)&g_1492dfb90;
    if (v1 != NULL) {
        *(uint8_t *)&g_1492dfb98 = 0;
        sub_142eee520(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 184);
        *(uint64_u *)&g_1492dfb90 = 0;
        *(uint32_u *)&g_1492dfba4 = 0;
        *(uint32_u *)&g_1492dfbb4 = 0;
        *(uint32_u *)&g_1492dfbd4 = 0;
        *(uint64_u *)&g_1492dfbe0 = 0;
    }
    return;
}

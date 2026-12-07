#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1435529c0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"

uint64_t sub_1435529c0(void)
{
    struct s_144faf600_0 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;

    v1 = *(ptr_u *)&g_148d3b938;
    if (v1 != NULL) {
        sub_144faf600(v1);
        *(uint64_u *)&g_148d3b938 = 0;
    }
    v2 = *(ptr_u *)&g_148d3b940;
    if (v2 != NULL) {
        sub_144faf600(v2);
        *(uint64_u *)&g_148d3b940 = 0;
    }
    v3 = *(ptr_u *)&g_148d3b948;
    if (v3 != NULL) {
        sub_144faf600(v3);
        *(uint64_u *)&g_148d3b948 = 0;
    }
    return sub_142495980(&g_148d3b938);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14117d4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_14249e8d0(void)
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;

    v1 = *(ptr_u *)&g_147614058;
    if (v1 != NULL) {
        sub_1452e2b10(v1, *(uint16_u *)&g_147614050);
    }
    *(uint64_u *)&g_147614058 = 0;
    v2 = *(ptr_u *)&g_147614048;
    if (v2 != NULL) {
        sub_1452e2b10(v2, *(uint16_u *)&g_147614040);
    }
    *(uint64_u *)&g_147614048 = 0;
    v3 = *(ptr_u *)&g_147614038;
    if (v3 != NULL) {
        sub_1452e2b10(v3, *(uint16_u *)&g_147614030);
    }
    *(uint64_u *)&g_147614038 = 0;
    return;
}

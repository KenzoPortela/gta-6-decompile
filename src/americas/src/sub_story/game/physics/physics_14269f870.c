#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14269f870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_14269f870(void)
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;

    v1 = *(ptr_u *)&g_1477b1170;
    if (v1 != NULL) {
        sub_1452e2b10(v1, *(uint16_u *)&g_1477b1168);
    }
    *(uint64_u *)&g_1477b1170 = 0;
    v2 = *(ptr_u *)&g_1477b1140;
    if (v2 != NULL) {
        sub_1452e2b10(v2, *(uint16_u *)&g_1477b1138);
    }
    *(uint64_u *)&g_1477b1140 = 0;
    v3 = *(ptr_u *)&g_1477b1110;
    if (v3 != NULL) {
        sub_1452e2b10(v3, *(uint16_u *)&g_1477b1108);
    }
    *(uint64_u *)&g_1477b1110 = 0;
    v4 = *(ptr_u *)&g_1477b10e0;
    if (v4 != NULL) {
        sub_1452e2b10(v4, *(uint16_u *)&g_1477b10d8);
    }
    *(uint64_u *)&g_1477b10e0 = 0;
    return;
}

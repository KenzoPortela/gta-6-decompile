#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_14249e8a0(void)
{
    struct s_1452e2b10_0 *v1;

    v1 = *(ptr_u *)&g_147613fa8;
    if (v1 != NULL) {
        sub_1452e2b10(v1, *(uint16_u *)&g_147613fa0);
    }
    *(uint64_u *)&g_147613fa8 = 0;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409b1570.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"

int8_t sub_1409b1570(void *a1)
{
    uint8_t v1;
    struct s_1409b1570_32 *v2;

    if (__builtin_expect(!!(*(uint64_u *)&g_14a922f98 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_1409b1570_32 *)VCALL(a1, 21)(a1);
        v1 = v2->f0x14_32 != 0;
    }
    return v1;
}

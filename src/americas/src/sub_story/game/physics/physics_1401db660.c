#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401db660.h"
#include "americas/src/sub_story/game/physics/physics_1401db700.h"
#include "americas/src/sub_story/game/scene/scene_1450994d0.h"
#include "americas/src/sub_story/game/scene/scene_1450995b0.h"

int8_t sub_1401db660(void)
{
    sub_1401db670();
    return 1;
}

void sub_1401db670(void)
{
    sub_1401db680(*(uint8_t *)&g_149e52038); return;
}

void sub_1401db680(uint8_t a1)
{
    struct s_1401db700_0 *v1;

    v1 = *(ptr_u *)&g_147528e08;
    if (a1 != 0) {
        sub_1401db700(v1);
    } else {
        sub_1450994d0(v1);
        sub_1450994d0(*(uint64_u *)&g_147528e08);
        sub_1450994d0(*(uint64_u *)&g_147528e08);
        sub_1450994d0(*(uint64_u *)&g_147528e08);
        sub_1450994d0(*(uint64_u *)&g_147528e08);
        sub_1450994d0(*(uint64_u *)&g_147528e08);
        sub_1450994d0(*(uint64_u *)&g_147528e08);
        sub_1450994d0(*(uint64_u *)&g_147528e08);
    }
    sub_1450995b0(); return;
}

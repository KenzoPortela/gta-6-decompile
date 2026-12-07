#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141743390.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_141743390(void)
{
    return sub_1417433a0();
}

struct class_14659e650 *sub_1417433a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b6aea0;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146b6aea0, sub_140a982a0);
    }
    return v1;
}

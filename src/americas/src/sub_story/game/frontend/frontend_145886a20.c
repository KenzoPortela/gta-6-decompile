#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145886a20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_145886a20(void)
{
    return sub_145886a30();
}

struct class_14659e650 *sub_145886a30(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c03f98;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146c03f98, sub_140a982a0);
    }
    return v1;
}

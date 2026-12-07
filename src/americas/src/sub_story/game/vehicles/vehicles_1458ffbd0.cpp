#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ffbd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/scene/scene_14434ca40.h"
#include "americas/src/sub_story/game/system/system_1457e5f70.h"

uint64_t sub_1458ffbd0(void)
{
    return sub_1458ffbe0();
}

uint64_t sub_1458ffbe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce34c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce34c8)), ((uint64_t)(sub_140979f70)));
        sub_141293be0(&g_146ce3307, 0xe074396a);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457e5f70());
    }
    return (uint64_t)v1;
}

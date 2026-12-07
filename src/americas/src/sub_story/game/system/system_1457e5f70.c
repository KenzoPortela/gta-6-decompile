#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1457e5f70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/scene/scene_14434c4c0.h"

uint64_t sub_1457e5f70(void)
{
    return sub_1457e5f80();
}

uint64_t sub_1457e5f80(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ce2af8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ce2af8, sub_140979f70);
        sub_141293be0(&g_146ce2aa5, 0x8451f94f);
    }
    return (uint64_t)v1;
}

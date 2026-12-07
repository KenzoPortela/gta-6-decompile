#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145885dc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_1442886f0.h"
#include "americas/src/sub_story/game/system/system_1442888a0.h"
#include "americas/src/sub_story/game/system/system_1442888b0.h"
#include "americas/src/sub_story/game/system/system_1442888f0.h"
#include "americas/src/sub_story/game/camera/camera_145885e20.h"

uint64_t sub_145885dc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb8ab8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb8ab8)), ((uint64_t)(class_1465c3660__vf1)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442888b0)), ((uint64_t)(sub_1442888f0)), ((uint64_t)(sub_1442886f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145885e20());
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b3aa0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c5a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c5a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c5b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c5b30.h"

uint64_t sub_1459b3aa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468bcb88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468bcb88)), ((uint64_t)(sub_1425c5a60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c5a70)), ((uint64_t)(sub_1425c5aa0)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_1468bcaad = sub_1459b3b10();
        *(uint64_u *)&g_1468bcb49 = sub_1459b3b10();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3b10(void)
{
    return sub_1459b3b20();
}

uint64_t sub_1459b3b20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468bca28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468bca28)), ((uint64_t)(sub_1425c5b20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c5b30)), ((uint64_t)(sub_1425c5b60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

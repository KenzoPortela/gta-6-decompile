#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aaa030.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fb20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fb30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fb70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fbe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fc10.h"

uint64_t sub_145aaa030(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d81ac8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d81ac8, sub_14483fb20);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14483fb30, sub_14483fb70, sub_140004380);
        *(uint64_u *)&g_146d81a4f = sub_145aaa090();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aaa090(void)
{
    return sub_145aaa0a0();
}

uint64_t sub_145aaa0a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d819f8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d819f8, sub_14483fbd0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14483fbe0, sub_14483fc10, sub_140004380);
    }
    return (uint64_t)v1;
}

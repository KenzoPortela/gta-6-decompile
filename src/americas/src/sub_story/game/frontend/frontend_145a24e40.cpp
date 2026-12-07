#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a24e40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7a5e0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f4c0.h"
#include "americas/src/sub_story/game/peds/peds_14256f4d0.h"
#include "americas/src/sub_story/game/peds/peds_14256f520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f5c0.h"
#include "americas/src/sub_story/game/peds/peds_14256f5d0.h"
#include "americas/src/sub_story/game/peds/peds_14256f600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f610.h"
#include "americas/src/sub_story/game/peds/peds_14256f620.h"
#include "americas/src/sub_story/game/peds/peds_14256f650.h"

uint64_t sub_145a24e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ad850));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ad850)), ((uint64_t)(sub_14256f4c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256f4d0)), ((uint64_t)(sub_14256f520)), ((uint64_t)(sub_14256f550)));
        *(uint64_u *)&g_1468ad75b = sub_145a24ec0();
        *(uint64_u *)&g_1468ad7b7 = sub_145a24ed0();
        *(uint64_u *)&g_1468ad813 = sub_145a24ee0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a24ec0(void)
{
    return sub_145a24ef0();
}

uint64_t sub_145a24ed0(void)
{
    return sub_145a24f40();
}

uint64_t sub_145a24ee0(void)
{
    return sub_145a24f90();
}

uint64_t sub_145a24ef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ad410));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ad410)), ((uint64_t)(sub_14256f610)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256f620)), ((uint64_t)(sub_14256f650)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a24f40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ad5a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ad5a0)), ((uint64_t)(sub_14256f5c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256f5d0)), ((uint64_t)(sub_14256f600)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a24f90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ad710));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ad710)), ((uint64_t)(sub_14256f570)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_1468ad693 = sub_145a24ff0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a24ff0(void)
{
    return sub_145a25000();
}

uint64_t sub_145a25000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ad648));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ad648)), ((uint64_t)(sub_14256f580)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256f590)), ((uint64_t)(sub_141f7a5e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

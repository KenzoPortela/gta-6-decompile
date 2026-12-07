#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1459268f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0140.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0150.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0180.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0210.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0220.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a02a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0310.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0400.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0410.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0420.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0430.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0470.h"
#include "americas/src/sub_story/game/system/system_1424a04a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0540.h"
#include "americas/src/sub_story/game/animation/animation_1424a0550.h"
#include "americas/src/sub_story/game/animation/animation_1424a0580.h"
#include "americas/src/sub_story/game/animation/animation_1424a0590.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0940.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0950.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0980.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0990.h"
#include "americas/src/sub_story/game/animation/animation_1424a09a0.h"
#include "americas/src/sub_story/game/animation/animation_1424a09d0.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

uint64_t sub_1459268f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a4b58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a4b58)), ((uint64_t)(sub_1424a0540)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0550)), ((uint64_t)(sub_1424a0580)), ((uint64_t)(sub_1424a0590)));
        *(uint64_u *)&g_1468a47d1 = sub_1459269b0();
        *(uint64_u *)&g_1468a482d = sub_1459269c0();
        *(uint64_u *)&g_1468a4889 = sub_1459269a0();
        *(uint64_u *)&g_1468a4925 = sub_145926990();
        *(uint64_u *)&g_1468a49e9 = sub_1459269d0();
        *(uint64_u *)&g_1468a4a89 = sub_1459269e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145926990(void)
{
    return sub_1459269f0();
}

uint64_t sub_1459269a0(void)
{
    return sub_145926a60();
}

uint64_t sub_1459269b0(void)
{
    return sub_145926ae0();
}

uint64_t sub_1459269c0(void)
{
    return sub_145926c20();
}

uint64_t sub_1459269d0(void)
{
    return sub_145926bd0();
}

uint64_t sub_1459269e0(void)
{
    return sub_145926b30();
}

uint64_t sub_1459269f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a5fd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a5fd8)), ((uint64_t)(sub_1424a0210)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0220)), ((uint64_t)(sub_1424a02a0)), ((uint64_t)(sub_1424a0310)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2, (uint64_t)(160), (uint64_t)(sub_1424a0310));
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145926a60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a57f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a57f0)), ((uint64_t)(sub_1424a0420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0430)), ((uint64_t)(sub_1424a0470)), ((uint64_t)(sub_1424a04a0)));
        *(uint64_u *)&g_1468a5617 = sub_145926ad0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145926ad0(void)
{
    return sub_145926b80();
}

uint64_t sub_145926ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a40a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a40a0)), ((uint64_t)(sub_1424a0990)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a09a0)), ((uint64_t)(sub_1424a09d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145926b30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a4778));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a4778)), ((uint64_t)(sub_1424a08d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145926b80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a5938));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a5938)), ((uint64_t)(sub_1424a0400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0410)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145926bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a6598));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a6598)), ((uint64_t)(sub_1424a0140)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0150)), ((uint64_t)(sub_1424a0180)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145926c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a46b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a46b8)), ((uint64_t)(sub_1424a08e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a08f0)), ((uint64_t)(sub_1424a0920)), ((uint64_t)(sub_1424a0930)));
        *(uint64_u *)&g_1468a42bf = sub_140435740();
        *(uint64_u *)&g_1468a431b = sub_140435740();
        *(uint64_u *)&g_1468a45b3 = sub_145926ca0();
        *(uint64_u *)&g_1468a460f = sub_145926ca0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145926ca0(void)
{
    return sub_145926cb0();
}

uint64_t sub_145926cb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a4218));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a4218)), ((uint64_t)(sub_1424a0940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0950)), ((uint64_t)(sub_145eb3140)), ((uint64_t)(sub_1424a0980)));
        *(uint64_u *)&g_1468a415b = sub_140435740();
    }
    return (uint64_t)v1;
}

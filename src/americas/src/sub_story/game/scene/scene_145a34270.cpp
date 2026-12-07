#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a34270.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411174b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127e930.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/script/script_14281dff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281e810.h"
#include "americas/src/sub_story/game/renderer/renderer_14281e820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281e850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281e860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281e870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281e8a0.h"
#include "americas/src/sub_story/game/physics/physics_145ebd040.h"

uint64_t sub_145a34270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469249f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469249f8)), ((uint64_t)(sub_145ebd040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281dff0)), ((uint64_t)(sub_14281e020)), ((uint64_t)(sub_14281e030)));
        *(uint64_u *)&g_146924387 = sub_145a342f0();
        *(uint64_u *)&g_1469247b4 = sub_145a34300();
        *(uint64_u *)&g_1469248e0 = sub_145a34310();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a342f0(void)
{
    return sub_145a34370();
}

uint64_t sub_145a34300(void)
{
    return sub_145a34320();
}

uint64_t sub_145a34310(void)
{
    return sub_145a343c0();
}

uint64_t sub_145a34320(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146924098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146924098)), ((uint64_t)(sub_14281e860)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281e870)), ((uint64_t)(sub_14281e8a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a34370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469241d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469241d8)), ((uint64_t)(sub_14281e850)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14222faf0)), ((uint64_t)(sub_14127e930)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a343c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469242d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469242d0)), ((uint64_t)(sub_14281e810)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281e820)), ((uint64_t)(sub_1411174b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

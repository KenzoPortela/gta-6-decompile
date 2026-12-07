#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a377f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428def60.h"
#include "americas/src/sub_story/game/renderer/renderer_1428def90.h"
#include "americas/src/sub_story/game/renderer/renderer_1428defa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428defb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428defe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428deff0.h"
#include "americas/src/sub_story/game/vfx/vfx_1428df000.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df070.h"
#include "americas/src/sub_story/game/vfx/vfx_1428df080.h"
#include "americas/src/sub_story/game/vfx/vfx_1428df0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_145765bd0.h"
#include "americas/src/sub_story/game/physics/physics_145ebe0b0.h"

uint64_t sub_145a377f0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14693e6a0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14693e6a0, sub_145ebe0b0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1428def60, sub_1428def90, sub_140004380);
        *(uint64_u *)&g_14693e4bd = sub_145a37860();
        *(uint64_u *)&g_14693e559 = sub_145a37870();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a37860(void)
{
    return sub_145a378d0();
}

uint64_t sub_145a37870(void)
{
    return sub_145a37880();
}

uint64_t sub_145a37880(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14693e3a0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14693e3a0, sub_1428defa0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1428defb0, sub_1428defe0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a378d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14693e230;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14693e230, sub_1428deff0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1428df000, sub_1428df030, sub_140004380);
        *(uint64_u *)&g_14693e1b1 = sub_145a37930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a37930(void)
{
    return sub_145a37940();
}

uint64_t sub_145a37940(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14693dfb0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14693dfb0, sub_1428df070);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1428df080, sub_1428df0b0, sub_140004380);
    }
    return (uint64_t)v1;
}

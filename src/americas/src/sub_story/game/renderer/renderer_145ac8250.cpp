#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac8250.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419fec60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f70100.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c46d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3f640.h"

uint64_t sub_145ac8250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aca8e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aca8e0)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c4660)), ((uint64_t)(sub_145d3f640)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146aca8a3 = sub_145ac82c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1419fec60());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac82c0(void)
{
    return sub_145ac82d0();
}

uint64_t sub_145ac82d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146acb3d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146acb3d0)), ((uint64_t)(sub_1431c4270)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142514210)), ((uint64_t)(sub_141f70100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

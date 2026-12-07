#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1458f3fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/audio/audio_142a214f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2a60.h"
#include "americas/src/sub_story/game/system/system_143ae1330.h"
#include "americas/src/sub_story/game/system/system_143ae1340.h"
#include "americas/src/sub_story/game/system/system_143ae1390.h"
#include "americas/src/sub_story/game/system/system_143ae16f0.h"
#include "americas/src/sub_story/game/system/system_143ae1700.h"
#include "americas/src/sub_story/game/system/system_143ae1730.h"
#include "americas/src/sub_story/game/system/system_143ae1760.h"
#include "americas/src/sub_story/game/system/system_143ae1770.h"
#include "americas/src/sub_story/game/frontend/frontend_143ae1780.h"
#include "americas/src/sub_story/game/frontend/frontend_145800f60.h"
#include "americas/src/sub_story/game/animation/animation_1458725c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145886a20.h"
#include "americas/src/sub_story/game/scene/scene_14591f910.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd550.h"

uint64_t sub_1458f3fc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c04ef8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c04ef8)), ((uint64_t)(sub_143ae1330)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_143ae1340)));
        *(uint64_u *)&g_146c04de5 = sub_1458f4020();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f4020(void)
{
    return sub_1458f4030();
}

uint64_t sub_1458f4030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c04d40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c04d40)), ((uint64_t)(sub_143ae16a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ae16b0)), ((uint64_t)(sub_1458725c0)), ((uint64_t)(sub_143ae16e0)));
        *(uint64_u *)&g_146c049bd = sub_1458f40d0();
        *(uint64_u *)&g_146c04a19 = sub_1458f40d0();
        *(uint64_u *)&g_146c04a75 = sub_1458f40d0();
        *(uint64_u *)&g_146c04b08 = sub_14591f970();
        *(uint64_u *)&g_146c04b64 = sub_145886a20();
        *(uint64_u *)&g_146c04c18 = sub_1458f40e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f40d0(void)
{
    return ((uint64_t)(sub_1458f40f0()));
}

uint64_t sub_1458f40e0(void)
{
    return sub_1458f4110();
}

struct class_14659e650 *sub_1458f40f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c042c8));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c042c8)), ((uint64_t)(sub_14067edf0)));
    }
    return v1;
}

uint64_t sub_1458f4110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c04918));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c04918)), ((uint64_t)(sub_143ae16f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ae1700)), ((uint64_t)(sub_145800f60)), ((uint64_t)(sub_143ae1730)));
        *(uint64_u *)&g_146c047b9 = sub_1458f4190();
        *(uint64_u *)&g_146c04815 = sub_1458f4190();
        *(uint64_u *)&g_146c04871 = sub_1458f41a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f4190(void)
{
    return sub_1458f41b0();
}

uint64_t sub_1458f41a0(void)
{
    return sub_1458f4200();
}

uint64_t sub_1458f41b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c04630));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c04630)), ((uint64_t)(sub_143ae1770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ae1780)), ((uint64_t)(sub_142dd2a60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f4200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c046b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c046b8)), ((uint64_t)(sub_143ae1760)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a214f0)), ((uint64_t)(sub_145cdd550)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

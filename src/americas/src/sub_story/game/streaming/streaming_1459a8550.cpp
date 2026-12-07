#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8550.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/scene/scene_142779fb0.h"
#include "americas/src/sub_story/game/scene/scene_142779fc0.h"
#include "americas/src/sub_story/game/scene/scene_14277a020.h"
#include "americas/src/sub_story/game/scene/scene_14277a030.h"
#include "americas/src/sub_story/game/scene/scene_14277a050.h"
#include "americas/src/sub_story/game/scene/scene_14277a060.h"
#include "americas/src/sub_story/game/scene/scene_14277a090.h"

uint64_t sub_1459a8550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146911340));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146911340)), ((uint64_t)(sub_142779fb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_142779fc0)));
        *(uint64_u *)&g_146911225 = sub_1459a85c0();
        *(uint64_u *)&g_1469112c5 = sub_1459a85d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a85c0(void)
{
    return sub_1459a85e0();
}

uint64_t sub_1459a85d0(void)
{
    return sub_1459a8630();
}

uint64_t sub_1459a85e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469111b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469111b0)), ((uint64_t)(sub_14277a020)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14277a030)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a8630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146911080));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146911080)), ((uint64_t)(sub_14277a050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14277a060)), ((uint64_t)(sub_14277a090)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

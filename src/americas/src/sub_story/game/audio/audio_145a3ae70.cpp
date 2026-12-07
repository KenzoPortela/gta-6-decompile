#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3ae70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/peds/peds_142273950.h"
#include "americas/src/sub_story/game/peds/peds_142273980.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/scene/scene_14238d2f0.h"
#include "americas/src/sub_story/game/peds/peds_14281ef80.h"
#include "americas/src/sub_story/game/task/ai_143c59490.h"
#include "americas/src/sub_story/game/network/network_145efc270.h"

uint64_t sub_145a3ae70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c29140));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c29140)), ((uint64_t)(sub_145efc270)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_143c59860)));
        *(uint64_u *)&g_146c290bf = sub_145a3aed0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3aed0(void)
{
    return sub_145a3aee0();
}

uint64_t sub_145a3aee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c29048));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c29048)), ((uint64_t)(sub_143c599d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238d2f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_143c599e0)));
        *(uint64_u *)&g_146c28fcf = sub_145a3af40();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3af40(void)
{
    return sub_145a3af50();
}

uint64_t sub_145a3af50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c28f28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c28f28)), ((uint64_t)(sub_143c599f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142273950)), ((uint64_t)(sub_142273980)), ((uint64_t)(sub_143c59a00)));
        *(uint64_u *)&g_146c28ead = sub_145a3afb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3afb0(void)
{
    return sub_145a3afc0();
}

uint64_t sub_145a3afc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c28dd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c28dd8)), ((uint64_t)(sub_143c59a10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281ef80)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac2b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"

uint64_t sub_1458ac2b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ac2a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ac2a0)), ((uint64_t)(sub_142513ec0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2080)), ((uint64_t)(sub_141f7ada0)), ((uint64_t)(sub_142513ed0)));
        *(uint64_u *)&g_1468ac179 = sub_140435740();
        *(uint64_u *)&g_1468ac1d5 = sub_1458ac330();
        *(uint64_u *)&g_1468ac231 = sub_1458ac330();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ac330(void)
{
    return sub_1458ac2b0();
}

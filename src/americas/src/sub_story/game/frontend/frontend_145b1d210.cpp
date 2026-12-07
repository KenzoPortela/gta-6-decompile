#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1d210.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4ce0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ac56a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14364d4e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14364d880.h"
#include "americas/src/sub_story/game/vfx/vfx_14364d890.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/text/text_1458d0f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46dd0.h"

uint64_t sub_145b1d210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b67e08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b67e08)), ((uint64_t)(sub_1403b4ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14364d4e0)), ((uint64_t)(sub_145a46dd0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b67d2d = sub_140435740();
        *(uint64_u *)&g_146b67d89 = sub_145b1d290();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141ac56a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b1d290(void)
{
    return sub_145b1d2a0();
}

uint64_t sub_145b1d2a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b67cd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b67cd8)), ((uint64_t)(sub_14364d880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14364d890)), ((uint64_t)(sub_14364d8c0)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146b67bed = sub_140435740();
        *(uint64_u *)&g_146b67c71 = sub_1458d0f50();
    }
    return (uint64_t)v1;
}

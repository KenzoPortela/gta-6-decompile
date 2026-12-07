#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa5ad0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14097a1c0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141606fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad2590.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad25c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad25d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad25e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ec13f0.h"

uint64_t sub_145aa5ad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146998088));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146998088)), ((uint64_t)(sub_145ec13f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad2590)), ((uint64_t)(sub_142ad25c0)), ((uint64_t)(sub_142ad25d0)));
        *(uint64_u *)&g_146998009 = sub_145aa5b30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa5b30(void)
{
    return sub_145aa5b40();
}

uint64_t sub_145aa5b40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146997f88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146997f88)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141606fd0)), ((uint64_t)(sub_142ad25e0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

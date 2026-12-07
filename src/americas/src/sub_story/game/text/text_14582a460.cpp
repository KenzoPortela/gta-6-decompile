#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14582a460.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4ce0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ac56a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14364d160.h"

uint64_t sub_14582a460(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b67f10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b67f10)), ((uint64_t)(sub_1403b4ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14364d160)), ((uint64_t)(sub_14364d190)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b67ed7 = sub_141ac56a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141ac56a0());
    }
    return (uint64_t)v1;
}

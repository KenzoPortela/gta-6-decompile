#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145d78b10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_1437285d0.h"
#include "americas/src/sub_story/game/animation/animation_145752080.h"
#include "americas/src/sub_story/game/audio/audio_1458dbeb0.h"

uint64_t sub_145d78b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b8f0b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b8f0b0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437285d0)), ((uint64_t)(sub_143728600)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b8f033 = sub_145752080();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458dbf30());
    }
    return (uint64_t)v1;
}

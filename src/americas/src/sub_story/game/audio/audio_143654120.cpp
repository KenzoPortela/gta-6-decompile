#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143654120.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1412ff0f0.h"
#include "americas/src/sub_story/game/stats/stats_1418b4890.h"
#include "americas/src/sub_story/game/animation/animation_14367e180.h"
#include "americas/src/sub_story/game/animation/animation_14367e1b0.h"

uint64_t sub_143654120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b75d28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b75d28)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14367e180)), ((uint64_t)(sub_14367e1b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b75caf = sub_1412ff0f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1418b4890());
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d0ed0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4ce0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ac56a0.h"
#include "americas/src/sub_story/game/network/network_14364d900.h"
#include "americas/src/sub_story/game/audio/audio_14364d960.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/text/text_1458d0f50.h"
#include "americas/src/sub_story/game/network/network_145a55cf0.h"

uint64_t sub_1458d0ed0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b67b98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b67b98)), ((uint64_t)(sub_1403b4ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14364d900)), ((uint64_t)(sub_145a55cf0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b67a57 = sub_140435740();
        *(uint64_u *)&g_146b67b1b = sub_1458d0f50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141ac56a0());
    }
    return (uint64_t)v1;
}

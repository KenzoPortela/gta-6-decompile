#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0f0f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_14135e460.h"
#include "americas/src/sub_story/game/streaming/streaming_141980190.h"
#include "americas/src/sub_story/game/network/network_141a35880.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_145823960.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"

uint64_t sub_145d0f0f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a26688));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a26688)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145823960)), ((uint64_t)(sub_145d100a0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146a26593 = sub_141980190();
        *(uint64_u *)&g_146a265ef = sub_140435740();
        *(uint64_u *)&g_146a2664b = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a35880());
    }
    return (uint64_t)v1;
}

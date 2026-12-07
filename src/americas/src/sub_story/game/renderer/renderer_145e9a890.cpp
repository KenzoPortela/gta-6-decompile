#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9a890.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312fc00.h"
#include "americas/src/sub_story/game/streaming/streaming_144ca3c20.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145861470.h"
#include "americas/src/sub_story/game/audio/audio_1458bd3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12930.h"

uint64_t sub_145e9a890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ded0b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ded0b8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca3c20)), ((uint64_t)(sub_145a12930)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ded07f = sub_1458bd3c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458614e0());
    }
    return (uint64_t)v1;
}

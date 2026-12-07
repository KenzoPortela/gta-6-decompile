#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acc0d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6f50.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6f60.h"
#include "americas/src/sub_story/game/streaming/streaming_144ca6fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ca7070.h"
#include "americas/src/sub_story/game/audio/audio_1458b7960.h"

uint64_t sub_145acc0d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de80a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de80a0)), ((uint64_t)(sub_144ca6f50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_144ca6f60)));
        *(uint64_u *)&g_146de8027 = sub_145acc130();
    }
    return (uint64_t)v1;
}

uint64_t sub_145acc130(void)
{
    return sub_145acc140();
}

uint64_t sub_145acc140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de7f20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de7f20)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca6fd0)), ((uint64_t)(sub_144ca7000)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458b7ca0());
    }
    return (uint64_t)v1;
}

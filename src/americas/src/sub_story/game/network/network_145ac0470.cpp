#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac0470.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ffbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ffbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1422ffbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457c6680.h"
#include "americas/src/sub_story/game/audio/audio_145ea9ad0.h"

uint64_t sub_145ac0470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686a608));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686a608)), ((uint64_t)(sub_145ea9ad0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1422ffbc0)));
        *(uint64_u *)&g_146859cff = sub_145ac04d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac04d0(void)
{
    return sub_145ac04e0();
}

uint64_t sub_145ac04e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146859b70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146859b70)), ((uint64_t)(sub_1422ffbe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1422ffbf0)));
        *(uint64_u *)&g_146859af3 = sub_1457c6680();
    }
    return (uint64_t)v1;
}

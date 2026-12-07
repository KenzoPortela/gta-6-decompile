#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac9830.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_1401184d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141523b60.h"
#include "americas/src/sub_story/game/streaming/streaming_1433dcbc0.h"
#include "americas/src/sub_story/game/audio/audio_1433dcd30.h"
#include "americas/src/sub_story/game/audio/audio_1433dcd40.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae2c0.h"

uint64_t sub_145ac9830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1f428));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b1f428)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433dcbc0)), ((uint64_t)(sub_1459ae2c0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146b1f2ef = sub_145ac98a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141523b60());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac98a0(void)
{
    return sub_145ac98b0();
}

uint64_t sub_145ac98b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1f290));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b1f290)), ((uint64_t)(sub_1433dcd30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433dcd40)), ((uint64_t)(sub_1433dcd70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac06e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/renderer/renderer_145a41b20.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad2d0.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

uint64_t sub_145ac06e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689ed58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689ed58)), ((uint64_t)(sub_145eb3270)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1424a2de0)));
        *(uint64_u *)&g_14689ecd9 = sub_145ac0740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac0740(void)
{
    return sub_145ac0750();
}

uint64_t sub_145ac0750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689ec60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689ec60)), ((uint64_t)(sub_1424a2e30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2e40)), ((uint64_t)(sub_145cad2d0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_14689ec23 = sub_140435740();
    }
    return (uint64_t)v1;
}

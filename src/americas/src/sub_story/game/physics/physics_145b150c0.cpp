#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145b150c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f730.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/stats/stats_141fedb20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fcc0.h"
#include "americas/src/sub_story/game/script/script_1436494b0.h"
#include "americas/src/sub_story/game/script/script_1436494e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb3a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145ee0d70.h"

uint64_t sub_145b150c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6aa80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6aa80)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436494b0)), ((uint64_t)(sub_145ee0d70)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b6aa03 = sub_145b15130();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457cb3a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b15130(void)
{
    return sub_145b15140();
}

uint64_t sub_145b15140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6a9b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6a9b8)), ((uint64_t)(sub_1436494e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_14237fcc0)));
        *(uint64_u *)&g_146b6a91d = sub_140435740();
        *(uint64_u *)&g_146b6a979 = sub_1457cb3a0();
    }
    return (uint64_t)v1;
}

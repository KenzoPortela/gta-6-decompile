#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e7e00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/network/network_1446191c0.h"
#include "americas/src/sub_story/game/audio/audio_1446191f0.h"
#include "americas/src/sub_story/game/audio/audio_144619200.h"
#include "americas/src/sub_story/game/audio/audio_144619230.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/peds/peds_1459d7e70.h"
#include "americas/src/sub_story/game/network/network_145ab5a50.h"

uint64_t sub_1459e7e00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d40670));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d40670)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446191c0)), ((uint64_t)(sub_145ab5a50)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d404d1 = sub_1459e7e80();
        *(uint64_u *)&g_146d4052d = sub_1459e7e80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459d8090());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e7e80(void)
{
    return sub_1459e7e90();
}

uint64_t sub_1459e7e90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d40470));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d40470)), ((uint64_t)(sub_1446191f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619200)), ((uint64_t)(sub_144619230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

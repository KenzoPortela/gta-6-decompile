#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145976a60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/peds/peds_14179ef70.h"
#include "americas/src/sub_story/game/audio/audio_144619d60.h"
#include "americas/src/sub_story/game/audio/audio_14461a140.h"
#include "americas/src/sub_story/game/audio/audio_14461a150.h"
#include "americas/src/sub_story/game/audio/audio_14461a180.h"
#include "americas/src/sub_story/game/audio/audio_14461a1d0.h"
#include "americas/src/sub_story/game/audio/audio_14461a1e0.h"
#include "americas/src/sub_story/game/audio/audio_14461a210.h"
#include "americas/src/sub_story/game/audio/audio_14461a300.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458e3fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5c6f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e69320.h"

uint64_t sub_145976a60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d3b1a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d3b1a0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619d60)), ((uint64_t)(sub_145b5c6f0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145976ac0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145976ac0(void)
{
    return sub_145976ad0();
}

uint64_t sub_145976ad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d345b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d345b0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14461a300)), ((uint64_t)(sub_145e69320)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d344b9 = sub_145976b60();
        *(uint64_u *)&g_146d34515 = sub_145976b70();
        *(uint64_u *)&g_146d34571 = sub_1458e4070();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179ef70());
    }
    return (uint64_t)v1;
}

uint64_t sub_145976b60(void)
{
    return sub_145976bd0();
}

uint64_t sub_145976b70(void)
{
    return sub_145976b80();
}

uint64_t sub_145976b80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d353e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d353e8)), ((uint64_t)(sub_14461a1d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14461a1e0)), ((uint64_t)(sub_14461a210)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145976bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d35798));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d35798)), ((uint64_t)(sub_14461a140)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14461a150)), ((uint64_t)(sub_14461a180)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

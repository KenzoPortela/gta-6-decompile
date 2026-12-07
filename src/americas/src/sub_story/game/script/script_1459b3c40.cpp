#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b3c40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_14363d9c0.h"
#include "americas/src/sub_story/game/peds/peds_14363d9f0.h"
#include "americas/src/sub_story/game/peds/peds_14363da00.h"
#include "americas/src/sub_story/game/audio/audio_14363da70.h"
#include "americas/src/sub_story/game/audio/audio_14363dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456ded40.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/animation/animation_145a06d70.h"
#include "americas/src/sub_story/game/renderer/renderer_145a479b0.h"
#include "americas/src/sub_story/game/peds/peds_145ee0860.h"
#include "americas/src/sub_story/game/peds/peds_145ee0880.h"

uint64_t sub_1459b3c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b70b68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b70b68)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14363d9c0)), ((uint64_t)(sub_145a06d70)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b70acf = sub_1459b3d80();
        *(uint64_u *)&g_146b70b2b = sub_1459b3cc0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459b3cd0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3cc0(void)
{
    return sub_1459b3d20();
}

uint64_t sub_1459b3cd0(void)
{
    return sub_1459b3ce0();
}

uint64_t sub_1459b3ce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b709b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b709b8)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a47a30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3d20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b70988));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b70988)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14363da70)), ((uint64_t)(sub_145ee0860)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459b3d80());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3d80(void)
{
    return sub_1459b3d90();
}

uint64_t sub_1459b3d90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b708b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b708b8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14363dab0)), ((uint64_t)(sub_145ee0880)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}

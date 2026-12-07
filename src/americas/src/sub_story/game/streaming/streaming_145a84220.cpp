#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_14179e8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/audio/audio_143e26b80.h"
#include "americas/src/sub_story/game/audio/audio_143e26b90.h"
#include "americas/src/sub_story/game/system/system_143e30800.h"
#include "americas/src/sub_story/game/system/system_143e31630.h"
#include "americas/src/sub_story/game/system/system_143e31640.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_145a3b9f0.h"

uint64_t sub_145a84220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c3f980));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c3f980)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e30800)), ((uint64_t)(sub_145a3b9f0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c3f695 = sub_145a842a0();
        *(uint64_u *)&g_146c3f75d = sub_145a842b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179e8d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a842a0(void)
{
    return sub_145a842c0();
}

uint64_t sub_145a842b0(void)
{
    return sub_145a84310();
}

uint64_t sub_145a842c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c511f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c511f8)), ((uint64_t)(sub_143e26b80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e26b90)), ((uint64_t)(sub_143e26bc0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a84310(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c3f608));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c3f608)), ((uint64_t)(sub_143e31630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e31640)), ((uint64_t)(sub_143e31670)), ((uint64_t)(sub_1422a4670)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146c3f551, 0x8451f94f, 112, sub_1422a4670);
    }
    return (uint64_t)v1;
}

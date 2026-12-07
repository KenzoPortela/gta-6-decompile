#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599cc40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_140fad9a0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_14179e8d0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/animation/animation_1423cdab0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdae0.h"
#include "americas/src/sub_story/game/renderer/renderer_143e324f0.h"
#include "americas/src/sub_story/game/streaming/streaming_143e32520.h"
#include "americas/src/sub_story/game/renderer/renderer_143e32530.h"
#include "americas/src/sub_story/game/renderer/renderer_143e32560.h"
#include "americas/src/sub_story/game/streaming/streaming_143e32570.h"
#include "americas/src/sub_story/game/streaming/streaming_143e32580.h"
#include "americas/src/sub_story/game/streaming/streaming_143e325e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143e32630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143e32640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143e32670.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b1afb0.h"

uint64_t sub_14599cc40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc9bc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc9bc0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e324f0)), ((uint64_t)(sub_145b1afb0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c3ad57 = sub_14599ccf0();
        *(uint64_u *)&g_146c3adb3 = sub_14599ccf0();
        *(uint64_u *)&g_146c3ae0f = sub_14599ccf0();
        *(uint64_u *)&g_146c3b9bf = sub_14599cd00();
        *(uint64_u *)&g_146c3ba5f = sub_14599cd10();
        *(uint64_u *)&g_146c3babb = sub_14599cd20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179e8d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14599ccf0(void)
{
    return sub_14599cd30();
}

uint64_t sub_14599cd00(void)
{
    return sub_14599cdd0();
}

uint64_t sub_14599cd10(void)
{
    return sub_14599cd80();
}

uint64_t sub_14599cd20(void)
{
    return sub_14599ce20();
}

uint64_t sub_14599cd30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c3a7e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c3a7e8)), ((uint64_t)(sub_143e32520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e32530)), ((uint64_t)(sub_143e32560)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14599cd80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c3a498));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c3a498)), ((uint64_t)(sub_143e325e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdab0)), ((uint64_t)(sub_1423cdae0)), ((uint64_t)(sub_14222fd30)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14599cdd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c3a638));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c3a638)), ((uint64_t)(sub_143e32570)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e32580)), ((uint64_t)(sub_143e325b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14599ce20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c3a0b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c3a0b8)), ((uint64_t)(sub_143e32630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e32640)), ((uint64_t)(sub_143e32670)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146c39e7d, 0xe4df46d5, 112, sub_140004380);
    }
    return (uint64_t)v1;
}

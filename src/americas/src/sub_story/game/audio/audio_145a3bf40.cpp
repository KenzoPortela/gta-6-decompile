#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3bf40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_141569e30.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/task/ai_142022260.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/renderer/renderer_143257f10.h"
#include "americas/src/sub_story/game/streaming/streaming_14494fa20.h"
#include "americas/src/sub_story/game/streaming/streaming_14494fa60.h"
#include "americas/src/sub_story/game/streaming/streaming_14494fa70.h"
#include "americas/src/sub_story/game/streaming/streaming_14494fa80.h"
#include "americas/src/sub_story/game/streaming/streaming_14494fa90.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6db0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e86050.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"

uint64_t sub_145a3bf40(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146db1148));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146db1148)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145e86050)), ((uint64_t)(sub_14494fa20)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146db1025 = sub_145a3bfd0();
        *(uint64_u *)&g_146db1081 = sub_145a3bfe0();
        *(uint64_u *)&g_146db10dd = sub_145a3bff0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141569e30());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3bfd0(void)
{
    return sub_145a3c050();
}

uint64_t sub_145a3bfe0(void)
{
    return sub_145a3c000();
}

uint64_t sub_145a3bff0(void)
{
    return sub_145a3c110();
}

uint64_t sub_145a3c000(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146db0fd0));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146db0fd0)), ((uint64_t)(sub_14494fa60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3c050(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146db0f20));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146db0f20)), ((uint64_t)(sub_14494fa70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146db0ee3 = sub_145a3c0b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3c0b0(void)
{
    return sub_145a3c0c0();
}

uint64_t sub_145a3c0c0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146db0e88));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146db0e88)), ((uint64_t)(sub_14494fa80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3c110(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146db0d18));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146db0d18)), ((uint64_t)(sub_14494fa90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143257f10)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146db0a7f, 0x60f3a6c0, 144, sub_140004380);
    }
    return (uint64_t)v1;
}

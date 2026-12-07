#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a768e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/task/ai_14173d390.h"
#include "americas/src/sub_story/game/system/system_141f7af20.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a4030.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a4060.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4090.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a40a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a40d0.h"
#include "americas/src/sub_story/game/audio/audio_145ea82d0.h"

uint64_t sub_145a768e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146858be0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146858be0, sub_145ea82d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1422a4030, sub_1422a4060, sub_1422a4070);
        *(uint64_u *)&g_146858b31 = sub_145a76940();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a76940(void)
{
    return sub_145a76950();
}

uint64_t sub_145a76950(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146858ab0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146858ab0, sub_1422a4090);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1422a40a0, sub_14173d390, sub_140004380);
        sub_141293be0(&g_146858a13, 0xd29db882, 144, sub_140004380);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a769c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a769c0(void)
{
    return sub_145a769d0();
}

uint64_t sub_145a769d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468589b8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468589b8, sub_1422a40d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141f7af20, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a48260.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/audio/audio_142c2a3c0.h"
#include "americas/src/sub_story/game/audio/audio_142c2a420.h"
#include "americas/src/sub_story/game/audio/audio_142c2a4a0.h"
#include "americas/src/sub_story/game/audio/audio_142c2a4b0.h"
#include "americas/src/sub_story/game/audio/audio_142c2a4e0.h"
#include "americas/src/sub_story/game/audio/audio_142c2a4f0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/task/ai_145ec5790.h"

uint64_t sub_145a48260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d04c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d04c0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c2a3c0)), ((uint64_t)(sub_145ec5790)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_1469d0443 = sub_145a482d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a482d0(void)
{
    return sub_145a482e0();
}

uint64_t sub_145a482e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d03f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d03f8)), ((uint64_t)(sub_142c2a480)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_142c2a490)));
        *(uint64_u *)&g_1469d037d = sub_145a48340();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a48340(void)
{
    return sub_145a48350();
}

uint64_t sub_145a48350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d02f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d02f8)), ((uint64_t)(sub_142c2a4a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c2a4b0)), ((uint64_t)(sub_142c2a4e0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469d02bc = sub_145a483b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a483b0(void)
{
    return sub_145a483c0();
}

uint64_t sub_145a483c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d0190));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d0190)), ((uint64_t)(sub_142c2a4f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

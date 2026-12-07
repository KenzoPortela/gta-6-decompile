#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1e580.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141a5bf10.h"
#include "americas/src/sub_story/game/task/ai_141f6d930.h"
#include "americas/src/sub_story/game/task/ai_141f6d9a0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/audio/audio_14224e6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142353d80.h"
#include "americas/src/sub_story/game/frontend/frontend_142354030.h"
#include "americas/src/sub_story/game/frontend/frontend_142354040.h"
#include "americas/src/sub_story/game/frontend/frontend_142354090.h"
#include "americas/src/sub_story/game/frontend/frontend_1423540d0.h"
#include "americas/src/sub_story/game/scene/scene_142385d20.h"
#include "americas/src/sub_story/game/scene/scene_1423869e0.h"
#include "americas/src/sub_story/game/scene/scene_142386a20.h"
#include "americas/src/sub_story/game/scene/scene_142386ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14576ef70.h"
#include "americas/src/sub_story/game/renderer/renderer_1457746c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457c6680.h"
#include "americas/src/sub_story/game/stats/stats_1457d2d90.h"
#include "americas/src/sub_story/game/stats/stats_1458b3000.h"
#include "americas/src/sub_story/game/stats/stats_14595d4a0.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca7360.h"

uint64_t sub_145a1e580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468612c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468612c8)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145bc9420)), ((uint64_t)(sub_142353d80)), ((uint64_t)(sub_14224e6e0)));
        *(uint64_u *)&g_14686128f = sub_145a1e5f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c6680());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1e5f0(void)
{
    return sub_145a1e600();
}

uint64_t sub_145a1e600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146861248));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146861248)), ((uint64_t)(sub_142354030)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142354040)), ((uint64_t)(sub_142354090)), ((uint64_t)(sub_1423540d0)));
        *(uint64_u *)&g_146861209 = sub_145a1e670();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576ef70());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1e670(void)
{
    return sub_145a1e680();
}

uint64_t sub_145a1e680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687b840));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687b840)), ((uint64_t)(class_1461c5130__vf2)));
        *(uint64_u *)&g_14687b66d = sub_145a1e6f0();
        *(uint64_u *)&g_14687b6c9 = sub_141a5bf10();
        *(uint64_u *)&g_14687b725 = sub_145a1e700();
        *(uint64_u *)&g_14687b781 = sub_14595d630();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457d2d90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1e6f0(void)
{
    return sub_145a1e750();
}

uint64_t sub_145a1e700(void)
{
    return sub_145a1e710();
}

uint64_t sub_145a1e710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687b8b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687b8b8)), ((uint64_t)(class_1461c5180__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458b30a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1e750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687bb18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687bb18)), ((uint64_t)(sub_1423865d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1423865e0)));
        *(uint64_u *)&g_14687ba99 = sub_145a1e7b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1e7b0(void)
{
    return sub_145a1e7c0();
}

uint64_t sub_145a1e7c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687ba48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687ba48)), ((uint64_t)(class_1461cc7a0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ca7360)), ((uint64_t)(sub_1423867f0)), ((uint64_t)(sub_142386840)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a1e820());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1e820(void)
{
    return sub_145a1e830();
}

uint64_t sub_145a1e830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687b9e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687b9e8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142386920)), ((uint64_t)(sub_142386990)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14687b969 = sub_145a1e8a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457746c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1e8a0(void)
{
    return sub_145a1e8b0();
}

uint64_t sub_145a1e8b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687bc08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687bc08)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f6d930)), ((uint64_t)(sub_142386310)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a1e910());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1e910(void)
{
    return sub_145a1e920();
}

uint64_t sub_145a1e920(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687bbe8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687bbe8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142386510)), ((uint64_t)(sub_142386580)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14687bb69 = sub_145a1e990();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457746c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1e990(void)
{
    return sub_145a1e9a0();
}

uint64_t sub_145a1e9a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687b918));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687b918)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f6d9a0)), ((uint64_t)(sub_1423869e0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457746c0());
    }
    return (uint64_t)v1;
}

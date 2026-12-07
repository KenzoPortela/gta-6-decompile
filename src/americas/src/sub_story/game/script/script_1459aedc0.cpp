#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459aedc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/scene/scene_14095c7a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fab810.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdab0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22e0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/network/network_1429cb7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143336c40.h"
#include "americas/src/sub_story/game/streaming/streaming_143336c50.h"
#include "americas/src/sub_story/game/streaming/streaming_143337240.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7550.h"
#include "americas/src/sub_story/game/audio/audio_145823a70.h"
#include "americas/src/sub_story/game/animation/animation_145935880.h"
#include "americas/src/sub_story/game/streaming/streaming_14597d4b0.h"
#include "americas/src/sub_story/game/task/ai_145a671f0.h"

uint64_t sub_1459aedc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b11aa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b11aa0)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143337340)), ((uint64_t)(sub_145a671f0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b11a67 = sub_1459aee30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14597d5f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aee30(void)
{
    return sub_1459aee40();
}

uint64_t sub_1459aee40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b10cb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b10cb8)), ((uint64_t)(sub_1433377c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433377d0)), ((uint64_t)(sub_143337800)), ((uint64_t)(sub_143337810)));
        *(uint64_u *)&g_146b10aa5 = sub_1459aeed0();
        *(uint64_u *)&g_146b10b6d = sub_1459aeee0();
        *(uint64_u *)&g_146b10c35 = sub_1459aeec0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aeec0(void)
{
    return sub_1459aeef0();
}

uint64_t sub_1459aeed0(void)
{
    return sub_1459aef50();
}

uint64_t sub_1459aeee0(void)
{
    return sub_1459aefc0();
}

uint64_t sub_1459aeef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b10a00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b10a00)), ((uint64_t)(sub_1433378d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab810)), ((uint64_t)(sub_14095c7a0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146b109c5 = sub_145823a70();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aef50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b10128));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b10128)), ((uint64_t)(sub_143337d70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143337d80)), ((uint64_t)(sub_143337db0)), ((uint64_t)(sub_143337dc0)));
        *(uint64_u *)&g_146b10019 = sub_1459aefb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aefb0(void)
{
    return sub_1459af0f0();
}

uint64_t sub_1459aefc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b10468));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b10468)), ((uint64_t)(sub_143337ca0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143337cb0)), ((uint64_t)(sub_143337ce0)), ((uint64_t)(sub_143337cf0)));
        *(uint64_u *)&g_146b102cd = sub_1459af030();
        *(uint64_u *)&g_146b103ed = sub_1459af040();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459af030(void)
{
    return sub_1459af0a0();
}

uint64_t sub_1459af040(void)
{
    return sub_1459af050();
}

uint64_t sub_1459af050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0fe98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0fe98)), ((uint64_t)(sub_143337f40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459af0a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b101f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b101f8)), ((uint64_t)(sub_143337d60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256c820)), ((uint64_t)(sub_14256c850)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459af0f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0fe40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0fe40)), ((uint64_t)(sub_143337f50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a22a0)), ((uint64_t)(sub_1424a22e0)), ((uint64_t)(sub_143337f60)));
        *(uint64_u *)&g_146b0fc8b = sub_1459af170();
        *(uint64_u *)&g_146b0fd27 = sub_1459af180();
        *(uint64_u *)&g_146b0fdc3 = sub_1459af190();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459af170(void)
{
    return sub_1459af2b0();
}

uint64_t sub_1459af180(void)
{
    return sub_1459af1f0();
}

uint64_t sub_1459af190(void)
{
    return sub_1459af1a0();
}

uint64_t sub_1459af1a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0fc40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0fc40)), ((uint64_t)(sub_143338070)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459af1f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0fbf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0fbf0)), ((uint64_t)(sub_143338080)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146b0fb71 = sub_1459af250();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459af250(void)
{
    return sub_1459af260();
}

uint64_t sub_1459af260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0faf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0faf8)), ((uint64_t)(sub_143338090)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb7a0)), ((uint64_t)(sub_1429cb7d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459af2b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b127f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b127f8)), ((uint64_t)(sub_143336c40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdab0)), ((uint64_t)(sub_1423cdae0)), ((uint64_t)(sub_143336c50)));
        *(uint64_u *)&g_146b1277d = sub_145935d40();
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145816a90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140795e60.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141a755a0.h"
#include "americas/src/sub_story/game/peds/peds_1448b8e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7c80.h"
#include "americas/src/sub_story/game/text/text_144ca7ad0.h"
#include "americas/src/sub_story/game/text/text_144ca7ca0.h"
#include "americas/src/sub_story/game/text/text_144ca7e10.h"
#include "americas/src/sub_story/game/network/network_144ca7f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca80a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca80d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca80e0.h"
#include "americas/src/sub_story/game/network/network_144ca8150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca8280.h"
#include "americas/src/sub_story/game/network/network_144ca82f0.h"
#include "americas/src/sub_story/game/network/network_144ca83c0.h"
#include "americas/src/sub_story/game/network/network_144ca8440.h"
#include "americas/src/sub_story/game/network/network_144ca8450.h"
#include "americas/src/sub_story/game/network/network_144ca8480.h"
#include "americas/src/sub_story/game/scene/scene_14576efd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef080.h"
#include "americas/src/sub_story/game/renderer/renderer_14586ee60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894e00.h"
#include "americas/src/sub_story/game/audio/audio_1458acbe0.h"
#include "americas/src/sub_story/game/audio/audio_1458b7da0.h"
#include "americas/src/sub_story/game/peds/peds_1458c0450.h"
#include "americas/src/sub_story/game/scene/scene_145a0ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_145e7df50.h"
#include "americas/src/sub_story/game/renderer/renderer_145e7df90.h"
#include "americas/src/sub_story/game/peds/peds_145f39ca0.h"
#include "americas/src/sub_story/game/peds/peds_145f39d00.h"
#include "americas/src/sub_story/game/peds/peds_145f39d20.h"
#include "americas/src/sub_story/game/peds/peds_145f39d40.h"

uint64_t sub_145816a90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d90b98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d90b98)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c7b50)), ((uint64_t)(sub_145e7df50)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d90b5c = sub_145816b00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14586ee70());
    }
    return (uint64_t)v1;
}

uint64_t sub_145816b00(void)
{
    return sub_145816b10();
}

uint64_t sub_145816b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9ca0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd9ca0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c7c80)), ((uint64_t)(sub_145e7df90)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145816b70());
    }
    return (uint64_t)v1;
}

uint64_t sub_145816b70(void)
{
    return sub_145816b80();
}

uint64_t sub_145816b80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d908a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d908a8)), ((uint64_t)(sub_140a64340)));
        *(uint64_u *)&g_146d8f89b = sub_1458b7da0();
        *(uint64_u *)&g_146d8f8f7 = sub_1458acd00();
        *(uint64_u *)&g_146d8f953 = sub_141a755a0();
        *(uint64_u *)&g_146d8f9af = sub_141a755a0();
        *(uint64_u *)&g_146d8fa0b = sub_141a755a0();
        *(uint64_u *)&g_146d8fa67 = sub_141a755a0();
        *(uint64_u *)&g_146d8fac3 = sub_141a755a0();
        *(uint64_u *)&g_146d8fb1f = sub_141a755a0();
        *(uint64_u *)&g_146d8fb7b = sub_141a755a0();
        *(uint64_u *)&g_146d8fbd7 = sub_141a755a0();
        *(uint64_u *)&g_146d8fc33 = sub_141a755a0();
        *(uint64_u *)&g_146d8fc8f = sub_141a755a0();
        *(uint64_u *)&g_146d8fceb = sub_141a755a0();
        *(uint64_u *)&g_146d8fd47 = sub_1458accf0();
        *(uint64_u *)&g_146d8fda3 = sub_1458accf0();
        *(uint64_u *)&g_146d8fdff = sub_145816e20();
        *(uint64_u *)&g_146d8fe5b = sub_141a755a0();
        *(uint64_u *)&g_146d8feb7 = sub_141a755a0();
        *(uint64_u *)&g_146d8ff13 = sub_145816df0();
        *(uint64_u *)&g_146d8ff6f = sub_141a755a0();
        *(uint64_u *)&g_146d8ffcb = sub_141a755a0();
        *(uint64_u *)&g_146d90027 = sub_141a755a0();
        *(uint64_u *)&g_146d90083 = sub_141a755a0();
        *(uint64_u *)&g_146d900df = sub_141a755a0();
        *(uint64_u *)&g_146d9013b = sub_141a755a0();
        *(uint64_u *)&g_146d90197 = sub_141a755a0();
        *(uint64_u *)&g_146d901f3 = sub_141a755a0();
        *(uint64_u *)&g_146d9024f = sub_145816df0();
        *(uint64_u *)&g_146d902ab = sub_145816e00();
        *(uint64_u *)&g_146d90307 = sub_145816e00();
        *(uint64_u *)&g_146d90363 = sub_141a755a0();
        *(uint64_u *)&g_146d903bf = sub_145816e10();
        *(uint64_u *)&g_146d9041b = sub_145816e10();
        *(uint64_u *)&g_146d90477 = sub_141a755a0();
        *(uint64_u *)&g_146d904d3 = sub_141a755a0();
        *(uint64_u *)&g_146d9052f = sub_141a755a0();
        *(uint64_u *)&g_146d9058b = sub_141a755a0();
        *(uint64_u *)&g_146d905e7 = sub_141a755a0();
        *(uint64_u *)&g_146d90643 = sub_141a755a0();
        *(uint64_u *)&g_146d9069f = sub_141a755a0();
        *(uint64_u *)&g_146d906fb = sub_141a755a0();
        *(uint64_u *)&g_146d90757 = sub_141a755a0();
        *(uint64_u *)&g_146d907b3 = sub_141a755a0();
        *(uint64_u *)&g_146d9080f = sub_141a755a0();
        *(uint64_u *)&g_146d9086b = sub_1458c0450();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145816de0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145816de0(void)
{
    return ((uint64_t)(sub_145816e30()));
}

uint64_t sub_145816df0(void)
{
    return sub_145816e60();
}

uint64_t sub_145816e00(void)
{
    return sub_145816ee0();
}

uint64_t sub_145816e10(void)
{
    return sub_145816f60();
}

uint64_t sub_145816e20(void)
{
    return sub_145816fe0();
}

struct class_14659e650 *sub_145816e30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de6ba8));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de6ba8)), ((uint64_t)(sub_140a64340)));
    }
    return v1;
}

uint64_t sub_145816e50(void)
{
    return sub_145817060();
}

uint64_t sub_145816e60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de7098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de7098)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca7ca0)), ((uint64_t)(sub_145f39d00)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146de701f = sub_145816ed0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457ef080());
    }
    return (uint64_t)v1;
}

uint64_t sub_145816ed0(void)
{
    return sub_1458171e0();
}

uint64_t sub_145816ee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de6ee8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de6ee8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca7e10)), ((uint64_t)(sub_145f39d20)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146de6e6f = sub_145816f50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457ef080());
    }
    return (uint64_t)v1;
}

uint64_t sub_145816f50(void)
{
    return sub_145817180();
}

uint64_t sub_145816f60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de6d68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de6d68)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca7f30)), ((uint64_t)(sub_145f39d40)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146de6cef = sub_145816fd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457ef080());
    }
    return (uint64_t)v1;
}

uint64_t sub_145816fd0(void)
{
    return sub_1458170c0();
}

uint64_t sub_145816fe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de73b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de73b8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca7ad0)), ((uint64_t)(sub_145f39ca0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146de733f = sub_145817050();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145816de0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145817050(void)
{
    return sub_145817120();
}

uint64_t sub_145817060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de6798));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de6798)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca8450)), ((uint64_t)(sub_145a0ad90)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576efd0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458170c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de67e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de67e8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca83c0)), ((uint64_t)(sub_144ca83f0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576efd0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145817120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de68e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de68e8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca8280)), ((uint64_t)(sub_144ca82b0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576efd0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145817180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de6a18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de6a18)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca80e0)), ((uint64_t)(sub_144ca8110)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576efd0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458171e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de6a68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de6a68)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca80a0)), ((uint64_t)(sub_145894e00)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576efd0());
    }
    return (uint64_t)v1;
}

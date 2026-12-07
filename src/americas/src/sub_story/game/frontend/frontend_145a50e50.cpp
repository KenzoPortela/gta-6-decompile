#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a50e50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0410.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/task/ai_142644740.h"
#include "americas/src/sub_story/game/renderer/renderer_142e54dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e567c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e567d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e56800.h"
#include "americas/src/sub_story/game/renderer/renderer_142e56820.h"
#include "americas/src/sub_story/game/audio/audio_142e56830.h"
#include "americas/src/sub_story/game/audio/audio_142e56840.h"
#include "americas/src/sub_story/game/audio/audio_142e56850.h"
#include "americas/src/sub_story/game/audio/audio_142e568a0.h"
#include "americas/src/sub_story/game/audio/audio_142e568b0.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"
#include "americas/src/sub_story/game/text/text_1458c9330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458dd620.h"

uint64_t sub_145a50e50(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a43d18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a43d18)), ((uint64_t)(sub_142e561a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e561b0)), ((uint64_t)(sub_142e561e0)), ((uint64_t)(sub_142e561f0)));
        *(uint64_u *)&g_146a43b65 = sub_145a50f10();
        *(uint64_u *)&g_146a43c01 = sub_145a50f20();
        *(uint64_u *)&g_146a43c9d = sub_145a50f30();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a50f10(void)
{
    return sub_145a51000();
}

uint64_t sub_145a50f20(void)
{
    return sub_145a50f40();
}

uint64_t sub_145a50f30(void)
{
    return sub_145a50fa0();
}

uint64_t sub_145a50f40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a43278));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a43278)), ((uint64_t)(sub_142e568a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_142e568b0)));
        *(uint64_u *)&g_146a431fb = sub_1458c9330();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a50fa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a43368));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a43368)), ((uint64_t)(sub_142e56840)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_142e56850)));
        *(uint64_u *)&g_146a432ed = sub_1458dd620();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a51000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a43808));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a43808)), ((uint64_t)(sub_142e567c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e567d0)), ((uint64_t)(sub_142e56800)), ((uint64_t)(sub_142644740)));
        *(uint64_u *)&g_146a4363f = sub_145a51070();
        *(uint64_u *)&g_146a436db = sub_145a51080();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a51070(void)
{
    return sub_145a51090();
}

uint64_t sub_145a51080(void)
{
    return sub_145a510e0();
}

uint64_t sub_145a51090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a433f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a433f0)), ((uint64_t)(sub_142e56830)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a510e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a435a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a435a8)), ((uint64_t)(sub_142e56820)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0410)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14595f2a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/audio/audio_141fefca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/task/ai_14295f060.h"
#include "americas/src/sub_story/game/streaming/streaming_142f121e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142f122a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142f134e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142f134f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142f13500.h"
#include "americas/src/sub_story/game/streaming/streaming_142f13620.h"
#include "americas/src/sub_story/game/streaming/streaming_142f13630.h"
#include "americas/src/sub_story/game/streaming/streaming_142f13660.h"
#include "americas/src/sub_story/game/streaming/streaming_142f13670.h"
#include "americas/src/sub_story/game/streaming/streaming_142f13680.h"
#include "americas/src/sub_story/game/streaming/streaming_142f136d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142f13710.h"
#include "americas/src/sub_story/game/streaming/streaming_142f13720.h"
#include "americas/src/sub_story/game/streaming/streaming_142f13730.h"
#include "americas/src/sub_story/game/streaming/streaming_142f13790.h"
#include "americas/src/sub_story/game/streaming/streaming_142f137e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142f137f0.h"
#include "americas/src/sub_story/game/physics/physics_142f13860.h"
#include "americas/src/sub_story/game/physics/physics_142f13870.h"
#include "americas/src/sub_story/game/physics/physics_142f13890.h"
#include "americas/src/sub_story/game/physics/physics_142f138a0.h"
#include "americas/src/sub_story/game/physics/physics_142f138b0.h"
#include "americas/src/sub_story/game/physics/physics_142f138c0.h"
#include "americas/src/sub_story/game/physics/physics_142f139f0.h"
#include "americas/src/sub_story/game/network/network_1458923c0.h"

uint64_t sub_14595f2a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a630c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a630c0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f121e0)), ((uint64_t)(sub_142f12220)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a63025 = sub_14595f320();
        *(uint64_u *)&g_146a63081 = sub_14595f420();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14595f330());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595f320(void)
{
    return sub_14595f3a0();
}

uint64_t sub_14595f330(void)
{
    return sub_14595f340();
}

uint64_t sub_14595f340(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a62fd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a62fd8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f13450)), ((uint64_t)(sub_142f13490)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458923c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595f3a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a62f50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a62f50)), ((uint64_t)(sub_142f134f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f13500)), ((uint64_t)(sub_142f13530)), ((uint64_t)(sub_142960200)));
        *(uint64_u *)&g_146a62e01 = sub_14595f430();
        *(uint64_u *)&g_146a62e5d = sub_14595f440();
        *(uint64_u *)&g_146a62eb9 = sub_14595f500();
        *(uint64_u *)&g_146a62f15 = sub_14595f420();
    }
    return (uint64_t)v1;
}

uint64_t sub_14595f420(void)
{
    return sub_14595f450();
}

uint64_t sub_14595f430(void)
{
    return sub_14595f650();
}

uint64_t sub_14595f440(void)
{
    return sub_14595f4a0();
}

uint64_t sub_14595f450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a624f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a624f0)), ((uint64_t)(sub_142f138c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14595f4a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a62db0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a62db0)), ((uint64_t)(sub_142f13620)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f13630)), ((uint64_t)(sub_142f13660)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14595f500());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595f500(void)
{
    return sub_14595f510();
}

uint64_t sub_14595f510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a62d20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a62d20)), ((uint64_t)(sub_142f13670)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f13680)), ((uint64_t)(sub_142f136d0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a62bdf = sub_14595f7d0();
        *(uint64_u *)&g_146a62c3b = sub_14595f590();
        *(uint64_u *)&g_146a62c97 = sub_14595f5a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14595f590(void)
{
    return sub_14595f5b0();
}

uint64_t sub_14595f5a0(void)
{
    return sub_14595f600();
}

uint64_t sub_14595f5b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a622d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a622d8)), ((uint64_t)(sub_142f139f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14595f600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a62b88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a62b88)), ((uint64_t)(sub_142f13710)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14595f650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a62ad8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a62ad8)), ((uint64_t)(sub_142f13720)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f13730)), ((uint64_t)(sub_142f13790)), ((uint64_t)(sub_142960200)));
        *(uint64_u *)&g_146a62949 = sub_14595f6d0();
        *(uint64_u *)&g_146a629a5 = sub_14595f6d0();
        *(uint64_u *)&g_146a62a01 = sub_14595f6e0();
        *(uint64_u *)&g_146a62a5d = sub_14595f6f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14595f6d0(void)
{
    return sub_14595f700();
}

uint64_t sub_14595f6e0(void)
{
    return sub_14595f830();
}

uint64_t sub_14595f6f0(void)
{
    return sub_14595f890();
}

uint64_t sub_14595f700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a626d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a626d0)), ((uint64_t)(sub_142f13890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefca0)), ((uint64_t)(sub_142f13870)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a62669 = sub_14595f760();
    }
    return (uint64_t)v1;
}

uint64_t sub_14595f760(void)
{
    return sub_14595f770();
}

uint64_t sub_14595f770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a62620));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a62620)), ((uint64_t)(sub_142f138a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a625e7 = sub_14595f7d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14595f7d0(void)
{
    return sub_14595f7e0();
}

uint64_t sub_14595f7e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a62598));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a62598)), ((uint64_t)(sub_142f138b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14595f830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a62780));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a62780)), ((uint64_t)(sub_142f13860)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefca0)), ((uint64_t)(sub_142f13870)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a6271d = sub_14595f760();
    }
    return (uint64_t)v1;
}

uint64_t sub_14595f890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a628e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a628e8)), ((uint64_t)(sub_142f137e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f137f0)), ((uint64_t)(sub_142f13820)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a628a9 = sub_14595f7d0();
    }
    return (uint64_t)v1;
}

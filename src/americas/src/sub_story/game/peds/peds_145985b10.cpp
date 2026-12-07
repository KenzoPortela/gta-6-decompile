#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145985b10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/network/network_1420ab6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256ec00.h"
#include "americas/src/sub_story/game/task/ai_142644150.h"
#include "americas/src/sub_story/game/task/ai_142644160.h"
#include "americas/src/sub_story/game/task/ai_1426441a0.h"
#include "americas/src/sub_story/game/task/ai_1426441d0.h"
#include "americas/src/sub_story/game/task/ai_1426443d0.h"
#include "americas/src/sub_story/game/task/ai_1426443e0.h"
#include "americas/src/sub_story/game/task/ai_142644420.h"
#include "americas/src/sub_story/game/task/ai_142644440.h"
#include "americas/src/sub_story/game/task/ai_1426444f0.h"
#include "americas/src/sub_story/game/task/ai_142644500.h"
#include "americas/src/sub_story/game/task/ai_142644510.h"
#include "americas/src/sub_story/game/task/ai_142644520.h"
#include "americas/src/sub_story/game/task/ai_142644530.h"
#include "americas/src/sub_story/game/task/ai_142644560.h"
#include "americas/src/sub_story/game/task/ai_142644570.h"
#include "americas/src/sub_story/game/task/ai_142644580.h"
#include "americas/src/sub_story/game/task/ai_142644620.h"
#include "americas/src/sub_story/game/task/ai_142644630.h"
#include "americas/src/sub_story/game/task/ai_142644660.h"
#include "americas/src/sub_story/game/task/ai_142644680.h"
#include "americas/src/sub_story/game/task/ai_1426446e0.h"
#include "americas/src/sub_story/game/task/ai_1426446f0.h"
#include "americas/src/sub_story/game/task/ai_142644720.h"
#include "americas/src/sub_story/game/task/ai_142644740.h"

uint64_t sub_145985b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ee288));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ee288)), ((uint64_t)(sub_142644150)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142644160)), ((uint64_t)(sub_1426441a0)), ((uint64_t)(sub_1426441d0)));
        *(uint64_u *)&g_1468ee193 = sub_145985b90();
        *(uint64_u *)&g_1468ee1ef = sub_145985ba0();
        *(uint64_u *)&g_1468ee24b = sub_145985bb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145985b90(void)
{
    return sub_145985cf0();
}

uint64_t sub_145985ba0(void)
{
    return sub_145985bc0();
}

uint64_t sub_145985bb0(void)
{
    return sub_145985db0();
}

uint64_t sub_145985bc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468edae0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468edae0)), ((uint64_t)(sub_142644570)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_142644580)));
        *(uint64_u *)&g_1468eda63 = sub_145985c20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145985c20(void)
{
    return sub_145985c30();
}

uint64_t sub_145985c30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468eda18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468eda18)), ((uint64_t)(sub_142644620)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142644630)), ((uint64_t)(sub_142644660)), ((uint64_t)(sub_142644680)));
        *(uint64_u *)&g_1468ed971 = sub_145985c90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145985c90(void)
{
    return sub_145985ca0();
}

uint64_t sub_145985ca0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ed918));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ed918)), ((uint64_t)(sub_1426446e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426446f0)), ((uint64_t)(sub_142644720)), ((uint64_t)(sub_142644740)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145985cf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468edc58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468edc58)), ((uint64_t)(sub_142644510)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_1468edbdf = sub_145985d50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145985d50(void)
{
    return sub_145985d60();
}

uint64_t sub_145985d60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468edb90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468edb90)), ((uint64_t)(sub_142644520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142644530)), ((uint64_t)(sub_142644560)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145985db0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ee148));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ee148)), ((uint64_t)(sub_1426443b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14222f590)), ((uint64_t)(sub_14222f5c0)), ((uint64_t)(sub_1426443c0)));
        *(uint64_u *)&g_1468ee0c7 = sub_145985e10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145985e10(void)
{
    return sub_145985e20();
}

uint64_t sub_145985e20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ee048));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ee048)), ((uint64_t)(sub_1426443d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426443e0)), ((uint64_t)(sub_142644420)), ((uint64_t)(sub_142644440)));
        *(uint64_u *)&g_1468ede53 = sub_145985f20();
        *(uint64_u *)&g_1468edeaf = sub_145985f20();
        *(uint64_u *)&g_1468edf73 = sub_145985ea0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145985ea0(void)
{
    return sub_145985eb0();
}

uint64_t sub_145985eb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ede00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ede00)), ((uint64_t)(sub_1426444f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab6e0)), ((uint64_t)(sub_14256ec00)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_1468edd25 = sub_145985f20();
        *(uint64_u *)&g_1468edd81 = sub_145985f20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145985f20(void)
{
    return sub_145985f30();
}

uint64_t sub_145985f30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468edcd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468edcd8)), ((uint64_t)(sub_142644500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422c3740)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

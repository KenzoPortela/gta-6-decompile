#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459ffba0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6ce0.h"
#include "americas/src/sub_story/game/task/ai_14235e880.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/peds/peds_1424a52e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/task/ai_142647be0.h"
#include "americas/src/sub_story/game/task/ai_142647c90.h"
#include "americas/src/sub_story/game/task/ai_142647ca0.h"
#include "americas/src/sub_story/game/task/ai_142647cb0.h"
#include "americas/src/sub_story/game/task/ai_142647cc0.h"
#include "americas/src/sub_story/game/task/ai_142647cd0.h"
#include "americas/src/sub_story/game/task/ai_142647ce0.h"
#include "americas/src/sub_story/game/task/ai_142647cf0.h"
#include "americas/src/sub_story/game/task/ai_142647d00.h"
#include "americas/src/sub_story/game/task/ai_142647d10.h"
#include "americas/src/sub_story/game/task/ai_142647d40.h"
#include "americas/src/sub_story/game/task/ai_142647d50.h"
#include "americas/src/sub_story/game/task/ai_142647d60.h"
#include "americas/src/sub_story/game/task/ai_142647d70.h"
#include "americas/src/sub_story/game/task/ai_142647d80.h"
#include "americas/src/sub_story/game/task/ai_142647d90.h"
#include "americas/src/sub_story/game/task/ai_142647da0.h"
#include "americas/src/sub_story/game/task/ai_142647db0.h"
#include "americas/src/sub_story/game/scene/scene_14277c100.h"
#include "americas/src/sub_story/game/scene/scene_14277c110.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145818b50.h"
#include "americas/src/sub_story/game/network/network_145863b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18460.h"

uint64_t sub_1459ffba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d71bb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d71bb8)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b18460)), ((uint64_t)(sub_142647c90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468c7795 = sub_1459ffcb0();
        *(uint64_u *)&g_1468c77f1 = sub_1459ffcc0();
        *(uint64_u *)&g_1468c784d = sub_1459ffcd0();
        *(uint64_u *)&g_1468c78a9 = sub_1459ffce0();
        *(uint64_u *)&g_1468c7905 = sub_1459ffcf0();
        *(uint64_u *)&g_1468c7961 = sub_1459ffd00();
        *(uint64_u *)&g_1468c79bd = sub_1459ffd10();
        *(uint64_u *)&g_1468c7a19 = sub_1459ffd20();
        *(uint64_u *)&g_1468c7a75 = sub_1459ffd30();
        *(uint64_u *)&g_1468c7ad1 = sub_1459ffd40();
        *(uint64_u *)&g_1468c7b2d = sub_1459ffd50();
        *(uint64_u *)&g_1468c7b89 = sub_1459ffd60();
        *(uint64_u *)&g_1468c7be5 = sub_1459ffd70();
        *(uint64_u *)&g_1468c7c41 = sub_1459ffd80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ffcb0(void)
{
    return sub_1459ffd90();
}

uint64_t sub_1459ffcc0(void)
{
    return sub_1459ffde0();
}

uint64_t sub_1459ffcd0(void)
{
    return sub_1459ffe30();
}

uint64_t sub_1459ffce0(void)
{
    return sub_1459ffe80();
}

uint64_t sub_1459ffcf0(void)
{
    return sub_1459ffed0();
}

uint64_t sub_1459ffd00(void)
{
    return sub_1459fff20();
}

uint64_t sub_1459ffd10(void)
{
    return sub_1459fff70();
}

uint64_t sub_1459ffd20(void)
{
    return sub_145a001a0();
}

uint64_t sub_1459ffd30(void)
{
    return sub_1459fffc0();
}

uint64_t sub_1459ffd40(void)
{
    return sub_145a00010();
}

uint64_t sub_1459ffd50(void)
{
    return sub_145a00060();
}

uint64_t sub_1459ffd60(void)
{
    return sub_145a000b0();
}

uint64_t sub_1459ffd70(void)
{
    return sub_145a00100();
}

uint64_t sub_1459ffd80(void)
{
    return sub_145a00150();
}

uint64_t sub_1459ffd90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468c4fb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468c4fb8)), ((uint64_t)(sub_142647db0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6ce0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ffde0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468c5080));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468c5080)), ((uint64_t)(sub_142647da0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ffe30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468c54d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468c54d0)), ((uint64_t)(sub_142647d90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142647be0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ffe80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468c5778));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468c5778)), ((uint64_t)(sub_142647d80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c55f0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ffed0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468c5a20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468c5a20)), ((uint64_t)(sub_142647d70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e880)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fff20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468c5b58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468c5b58)), ((uint64_t)(sub_142647d60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fff70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468c5c70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468c5c70)), ((uint64_t)(sub_142647d50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fffc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468c6d68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468c6d68)), ((uint64_t)(sub_142647ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142647cf0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468c70f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468c70f8)), ((uint64_t)(sub_142647cd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e880)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468c7290));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468c7290)), ((uint64_t)(sub_142647cc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a52e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a000b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468c73b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468c73b0)), ((uint64_t)(sub_142647cb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468c7558));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468c7558)), ((uint64_t)(sub_142647ca0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6ce0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690e420));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690e420)), ((uint64_t)(sub_14277c100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14277c110)), ((uint64_t)(sub_145863b80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a001a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468c6038));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468c6038)), ((uint64_t)(sub_142647d00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142647d10)), ((uint64_t)(sub_142647d40)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_1468c5fe9, 0x2935d83f, 64, sub_140004380);
        sub_141293be0(&g_1468c6011, 0x2935d83f);
    }
    return (uint64_t)v1;
}

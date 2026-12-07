#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3c170.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/system/system_140b02750.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/weapons/weapons_141508be0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4780.h"
#include "americas/src/sub_story/game/peds/peds_1424a47c0.h"
#include "americas/src/sub_story/game/task/ai_142cb9260.h"
#include "americas/src/sub_story/game/task/ai_142cb9270.h"
#include "americas/src/sub_story/game/task/ai_142cb92a0.h"
#include "americas/src/sub_story/game/task/ai_142cb92b0.h"
#include "americas/src/sub_story/game/task/ai_142cb92c0.h"
#include "americas/src/sub_story/game/task/ai_142cb92f0.h"
#include "americas/src/sub_story/game/task/ai_142cb9300.h"
#include "americas/src/sub_story/game/task/ai_142cb9310.h"
#include "americas/src/sub_story/game/task/ai_142cb9340.h"
#include "americas/src/sub_story/game/task/ai_142cb9350.h"
#include "americas/src/sub_story/game/task/ai_142cb9360.h"
#include "americas/src/sub_story/game/task/ai_142cb9390.h"
#include "americas/src/sub_story/game/task/ai_142cb93a0.h"
#include "americas/src/sub_story/game/task/ai_142cb93b0.h"
#include "americas/src/sub_story/game/audio/audio_142cb9440.h"
#include "americas/src/sub_story/game/task/ai_142cb94c0.h"
#include "americas/src/sub_story/game/task/ai_142cb94d0.h"
#include "americas/src/sub_story/game/task/ai_142cb94e0.h"
#include "americas/src/sub_story/game/weapons/weapons_142cb94f0.h"
#include "americas/src/sub_story/game/task/ai_145ec61d0.h"

uint64_t sub_145a3c170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a0bcc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a0bcc8)), ((uint64_t)(sub_145ec61d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4780)), ((uint64_t)(sub_1424a47c0)), ((uint64_t)(sub_142cb9440)));
        *(uint64_u *)&g_146a0bb81 = sub_145a3c1e0();
        *(uint64_u *)&g_146a0bc45 = sub_145a3c1f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3c1e0(void)
{
    return sub_145a3c2d0();
}

uint64_t sub_145a3c1f0(void)
{
    return sub_145a3c200();
}

uint64_t sub_145a3c200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a0bb38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a0bb38)), ((uint64_t)(sub_142cb94c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_142cb94d0)));
        *(uint64_u *)&g_146a0babb = sub_145a3c260();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3c260(void)
{
    return sub_145a3c270();
}

uint64_t sub_145a3c270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a0ba50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a0ba50)), ((uint64_t)(sub_142cb94e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141508be0)), ((uint64_t)(sub_142cb94f0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146a0b8b1 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3c2d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a0bec8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a0bec8)), ((uint64_t)(sub_142cb93a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cb93b0)), ((uint64_t)(sub_140b02750)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a0bd45 = sub_145a3c350();
        *(uint64_u *)&g_146a0bda1 = sub_145a3c360();
        *(uint64_u *)&g_146a0bdfd = sub_145a3c370();
        *(uint64_u *)&g_146a0be59 = sub_145a3c380();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3c350(void)
{
    return sub_145a3c390();
}

uint64_t sub_145a3c360(void)
{
    return sub_145a3c3e0();
}

uint64_t sub_145a3c370(void)
{
    return sub_145a3c430();
}

uint64_t sub_145a3c380(void)
{
    return sub_145a3c480();
}

uint64_t sub_145a3c390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a0d4d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a0d4d8)), ((uint64_t)(sub_142cb9350)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cb9360)), ((uint64_t)(sub_142cb9390)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3c3e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a0e810));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a0e810)), ((uint64_t)(sub_142cb9300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cb9310)), ((uint64_t)(sub_142cb9340)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3c430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a0eac0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a0eac0)), ((uint64_t)(sub_142cb92b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cb92c0)), ((uint64_t)(sub_142cb92f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3c480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a0ef30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a0ef30)), ((uint64_t)(sub_142cb9260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cb9270)), ((uint64_t)(sub_142cb92a0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146a0eb4d, 0xce7f7450, 160, sub_140004380);
        sub_141293be0(&g_146a0eb9d, 0xa91c068d);
        sub_141293be0(&g_146a0ee95, 0x8541e929aecfe23);
        sub_141293be0(&g_146a0eebd, 0x5e7ebc6f);
        sub_141293be0(&g_146a0ef0d, 0x564bd921);
    }
    return (uint64_t)v1;
}

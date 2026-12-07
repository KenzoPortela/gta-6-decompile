#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f0d00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/scene/scene_14095c7a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_14186d1b0.h"
#include "americas/src/sub_story/game/script/script_1418ce630.h"
#include "americas/src/sub_story/game/peds/peds_141fab810.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a040.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/task/ai_142ac5ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfbc0.h"
#include "americas/src/sub_story/game/script/script_142aeb800.h"
#include "americas/src/sub_story/game/script/script_142aeb840.h"
#include "americas/src/sub_story/game/script/script_142aeb860.h"
#include "americas/src/sub_story/game/audio/audio_1457c2d20.h"
#include "americas/src/sub_story/game/script/script_1457f5870.h"
#include "americas/src/sub_story/game/network/network_145817450.h"
#include "americas/src/sub_story/game/frontend/frontend_14584bce0.h"
#include "americas/src/sub_story/game/script/script_145ec2420.h"

uint64_t sub_1459f0d00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697bda8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697bda8)), ((uint64_t)(sub_145ec2420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aeb800)), ((uint64_t)(sub_142aeb840)), ((uint64_t)(sub_142aeb860)));
        *(uint64_u *)&g_14697bb2f = sub_1459f0d80();
        *(uint64_u *)&g_14697bbf7 = sub_1459f0d90();
        *(uint64_u *)&g_14697bce7 = sub_1459f0da0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f0d80(void)
{
    return sub_1459f0fc0();
}

uint64_t sub_1459f0d90(void)
{
    return sub_1459f0db0();
}

uint64_t sub_1459f0da0(void)
{
    return sub_1459f0e20();
}

uint64_t sub_1459f0db0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697ba08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697ba08)), ((uint64_t)(sub_142aebb70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142acfbc0)), ((uint64_t)(sub_1457c2d20)), ((uint64_t)(sub_142aebb80)));
        *(uint64_u *)&g_14697b98a = sub_1459f0e10();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f0e10(void)
{
    return sub_1459f0e80();
}

uint64_t sub_1459f0e20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697bab8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697bab8)), ((uint64_t)(sub_142aebb60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab810)), ((uint64_t)(sub_14095c7a0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_14697ba7d = sub_14584bce0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f0e80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697b8c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697b8c0)), ((uint64_t)(sub_142aebbd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aebbe0)), ((uint64_t)(sub_14186d1b0)), ((uint64_t)(sub_142aebc10)));
        *(uint64_u *)&g_14697b697 = sub_14584bce0();
        *(uint64_u *)&g_14697b6f3 = sub_1459f0f00();
        *(uint64_u *)&g_14697b74f = sub_140435740();
        *(uint64_u *)&g_14697b7ab = sub_1459f0f10();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f0f00(void)
{
    return sub_1459f0f20();
}

uint64_t sub_1459f0f10(void)
{
    return sub_1459f0f70();
}

uint64_t sub_1459f0f20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697b470));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697b470)), ((uint64_t)(sub_142aebc30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aebc40)), ((uint64_t)(sub_142aebc70)), ((uint64_t)(sub_14224a040)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f0f70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697b5c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697b5c0)), ((uint64_t)(sub_142aebc20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_1422a4670)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f0fc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697b310));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697b310)), ((uint64_t)(sub_142aebc80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aebc90)), ((uint64_t)(sub_145817450)), ((uint64_t)(sub_142aebcc0)));
        *(uint64_u *)&g_14697b0dd = sub_14584bce0();
        *(uint64_u *)&g_14697b139 = sub_1459f1070();
        *(uint64_u *)&g_14697b195 = sub_1459f1080();
        *(uint64_u *)&g_14697b1f1 = sub_1459f1090();
        *(uint64_u *)&g_14697b24d = sub_1459f1060();
        *(uint64_u *)&g_14697b2a9 = sub_1459f1060();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f1060(void)
{
    return sub_1459f10a0();
}

uint64_t sub_1459f1070(void)
{
    return sub_1459f1140();
}

uint64_t sub_1459f1080(void)
{
    return sub_1459f1210();
}

uint64_t sub_1459f1090(void)
{
    return sub_1459f10f0();
}

uint64_t sub_1459f10a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697b000));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697b000)), ((uint64_t)(sub_142aebcd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aebce0)), ((uint64_t)(sub_142aebd10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f10f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697ae48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697ae48)), ((uint64_t)(sub_142aebd20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aebd30)), ((uint64_t)(sub_142ac5ed0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f1140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697a9b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697a9b0)), ((uint64_t)(sub_142aebfa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aebfb0)), ((uint64_t)(sub_142aebfe0)), ((uint64_t)(sub_142aebff0)));
        *(uint64_u *)&g_14697a851 = sub_1459f11a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f11a0(void)
{
    return sub_1459f11b0();
}

uint64_t sub_1459f11b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697a7e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697a7e8)), ((uint64_t)(sub_142aec040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aec050)), ((uint64_t)(sub_1418ce630)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_14697a68d = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f1210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697ac80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697ac80)), ((uint64_t)(sub_142aebec0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aebed0)), ((uint64_t)(sub_142aebf00)), ((uint64_t)(sub_142aebf10)));
        *(uint64_u *)&g_14697ab75 = sub_1459f1270();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459f1270(void)
{
    return sub_1459f1280();
}

uint64_t sub_1459f1280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697ab18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697ab18)), ((uint64_t)(sub_142aebf60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aebf70)), ((uint64_t)(sub_1457f5870)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_14697aa13 = sub_140435740();
    }
    return (uint64_t)v1;
}

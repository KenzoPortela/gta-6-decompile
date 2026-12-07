#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145968f30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140ca3a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cafa40.h"
#include "americas/src/sub_story/game/scene/scene_14100d2b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/system/system_141f7a5e0.h"
#include "americas/src/sub_story/game/system/system_141f7a5f0.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0190.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a01a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a01b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a01c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a01d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0200.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0370.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0380.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a03b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a03c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a03d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a04b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a04e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a04f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0500.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0510.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0520.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0530.h"
#include "americas/src/sub_story/game/task/ai_1459268f0.h"
#include "americas/src/sub_story/game/animation/animation_145969320.h"

uint64_t sub_145968f30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a5590));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a5590)), ((uint64_t)(sub_1424a04b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a5f0)), ((uint64_t)(sub_1424a04c0)), ((uint64_t)(sub_14100d2b0)));
        *(uint64_u *)&g_1468a53dd = sub_145968fb0();
        *(uint64_u *)&g_1468a5479 = sub_1459269a0();
        *(uint64_u *)&g_1468a5515 = sub_145926990();
    }
    return (uint64_t)v1;
}

uint64_t sub_145968fb0(void)
{
    return sub_145968fc0();
}

uint64_t sub_145968fc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a5320));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a5320)), ((uint64_t)(sub_1424a04e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_140cafa40)), ((uint64_t)(sub_1424a04f0)), ((uint64_t)(sub_1424a0500)));
        *(uint64_u *)&g_1468a4dcb = sub_145969080();
        *(uint64_u *)&g_1468a4fd7 = sub_1459269a0();
        *(uint64_u *)&g_1468a5073 = sub_145926990();
        *(uint64_u *)&g_1468a510f = sub_145969090();
        *(uint64_u *)&g_1468a51ab = sub_1459690a0();
        *(uint64_u *)&g_1468a5247 = sub_1459690b0();
        *(uint64_u *)&g_1468a52e3 = sub_1459690c0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145969080(void)
{
    return sub_145969120();
}

uint64_t sub_145969090(void)
{
    return sub_1459691e0();
}

uint64_t sub_1459690a0(void)
{
    return sub_1459692b0();
}

uint64_t sub_1459690b0(void)
{
    return sub_145969170();
}

uint64_t sub_1459690c0(void)
{
    return sub_1459690d0();
}

uint64_t sub_1459690d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a4c50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a4c50)), ((uint64_t)(sub_1424a0520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0530)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145969120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a4d08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a4d08)), ((uint64_t)(sub_1424a0510)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145969170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a6448));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a6448)), ((uint64_t)(sub_1424a0190)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_140ca3a50)), ((uint64_t)(sub_1424a01a0)), ((uint64_t)(sub_1424a01b0)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2, (uint64_t)(160), (uint64_t)(sub_1424a01b0));
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459691e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a5a38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a5a38)), ((uint64_t)(sub_1424a03c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1424a03d0)));
        *(uint64_u *)&g_1468a59b9 = sub_145969250();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145969250(void)
{
    return sub_145969260();
}

uint64_t sub_145969260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a5a88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a5a88)), ((uint64_t)(sub_1424a0370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0380)), ((uint64_t)(sub_1424a03b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459692b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a6158));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a6158)), ((uint64_t)(sub_1424a01c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a01d0)), ((uint64_t)(sub_141f7a5e0)), ((uint64_t)(sub_1424a0200)));
        *(uint64_u *)&g_1468a60df = sub_145969320();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cc2b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127e930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/text/text_141be6350.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/control/control_1422f25f0.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/network/network_144033eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145805010.h"
#include "americas/src/sub_story/game/text/text_1458d0260.h"
#include "americas/src/sub_story/game/network/network_145ea6e80.h"

uint64_t sub_1458cc2b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468493c0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468493c0, sub_145ea6e80);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14222f8d0, sub_14222f900, sub_14222f920);
        *(uint64_u *)&g_146849341 = sub_1458cc310();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cc310(void)
{
    return sub_1458cc320();
}

uint64_t sub_1458cc320(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468491d8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468491d8, sub_14222fa90);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14222faa0, sub_1458d0260, sub_14222fad0);
        *(uint64_u *)&g_146848a97 = sub_1458cc470();
        *(uint64_u *)&g_146848c9b = sub_1458cc480();
        sub_141be6350(&g_146848b17, "initValue", "English");
        sub_141be6350(&g_146848b3f, "initValue", "american");
        sub_141be6350(&g_146848b67, "initValue", "american.txt");
        sub_141be6350(&g_146848b8f, "initValue", "en");
        sub_141be6350(&g_146848bb7, "initValue", "en-US");
        sub_141be6350(&g_146848bdf, "initValue", "en-US");
        sub_141be6350(&g_146848c07, "initValue", "en-US");
        sub_141293be0(&g_146848c2f, 0x6bd1b480);
        sub_141293be0(&g_146848c57, 0xc37db3d1);
        sub_141be6350(&g_146848d1b, "initValue", "latin");
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cc470(void)
{
    return sub_1458cc490();
}

uint64_t sub_1458cc480(void)
{
    return sub_1458cc550();
}

uint64_t sub_1458cc490(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468489a0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468489a0, sub_14222fae0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14222faf0, sub_14127e930, sub_140004380);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458cc4f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cc4f0(void)
{
    return sub_1458cc500();
}

uint64_t sub_1458cc500(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c6fdb0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c6fdb0, sub_144033eb0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1422f25f0, sub_1422f2620, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cc550(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146848940;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146848940, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14222fb20, sub_145805010, sub_140c10490);
        sub_141be6350(&g_1468488e7, "initValue", "efigs", sub_140c10490);
    }
    return (uint64_t)v1;
}

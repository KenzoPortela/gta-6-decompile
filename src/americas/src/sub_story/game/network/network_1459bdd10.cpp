#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459bdd10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6e70.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/audio/audio_142257160.h"
#include "americas/src/sub_story/game/peds/peds_1422740e0.h"
#include "americas/src/sub_story/game/peds/peds_142274120.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/animation/animation_1423cdba0.h"
#include "americas/src/sub_story/game/system/system_1423ce930.h"
#include "americas/src/sub_story/game/system/system_1423ce940.h"
#include "americas/src/sub_story/game/system/system_1423cea20.h"
#include "americas/src/sub_story/game/system/system_1423cea30.h"
#include "americas/src/sub_story/game/system/system_1423ceaa0.h"
#include "americas/src/sub_story/game/system/system_1423ceab0.h"
#include "americas/src/sub_story/game/system/system_1423ceb50.h"
#include "americas/src/sub_story/game/system/system_1423ceb60.h"
#include "americas/src/sub_story/game/system/system_1423cebd0.h"
#include "americas/src/sub_story/game/system/system_1423cebe0.h"
#include "americas/src/sub_story/game/system/system_1423cec70.h"
#include "americas/src/sub_story/game/system/system_1423cec80.h"
#include "americas/src/sub_story/game/system/system_1423cecb0.h"
#include "americas/src/sub_story/game/system/system_1423cecc0.h"
#include "americas/src/sub_story/game/system/system_1423cecd0.h"

uint64_t sub_1459bdd10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468884c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468884c8)), ((uint64_t)(sub_1423ce930)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422740e0)), ((uint64_t)(sub_142274120)), ((uint64_t)(sub_1423ce940)));
        *(uint64_u *)&g_1468883d3 = sub_1459bdd90();
        *(uint64_u *)&g_14688842f = sub_1459bdda0();
        *(uint64_u *)&g_14688848b = sub_1459bddb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bdd90(void)
{
    return sub_1459bddc0();
}

uint64_t sub_1459bdda0(void)
{
    return sub_1459bdf40();
}

uint64_t sub_1459bddb0(void)
{
    return sub_1459bde80();
}

uint64_t sub_1459bddc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468874e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468874e0)), ((uint64_t)(sub_1423cecb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146887467 = sub_1459bde20();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bde20(void)
{
    return sub_1459bde30();
}

uint64_t sub_1459bde30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146887400));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146887400)), ((uint64_t)(sub_1423cecc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cecd0)), ((uint64_t)(sub_1423ced00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bde80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146888388));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146888388)), ((uint64_t)(sub_1423cea20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_1423cea30)));
        *(uint64_u *)&g_14688830f = sub_1459bdee0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bdee0(void)
{
    return sub_1459bdef0();
}

uint64_t sub_1459bdef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146888268));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146888268)), ((uint64_t)(sub_1423ceaa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423ceab0)), ((uint64_t)(sub_1423ceae0)), ((uint64_t)(sub_1423ceaf0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bdf40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146887da0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146887da0)), ((uint64_t)(sub_1423ceb50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_1423ceb60)));
        *(uint64_u *)&g_146887c89 = sub_1459bdfc0();
        *(uint64_u *)&g_146887d25 = sub_1459bdfb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bdfb0(void)
{
    return sub_1459bdfd0();
}

uint64_t sub_1459bdfc0(void)
{
    return sub_1459be020();
}

uint64_t sub_1459bdfd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688b898));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688b898)), ((uint64_t)(sub_1423cdba0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459be020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146887bc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146887bc0)), ((uint64_t)(sub_1423cebd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cebe0)), ((uint64_t)(sub_1423cec10)), ((uint64_t)(sub_1422571a0)));
        *(uint64_u *)&g_146887b87 = sub_1459be080();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459be080(void)
{
    return sub_1459be090();
}

uint64_t sub_1459be090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146887560));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146887560)), ((uint64_t)(sub_1423cec70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cec80)), ((uint64_t)(sub_141fb6e70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

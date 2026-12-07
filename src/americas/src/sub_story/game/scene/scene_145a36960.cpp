#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a36960.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f0e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_1417ac600.h"
#include "americas/src/sub_story/game/task/ai_141824cd0.h"
#include "americas/src/sub_story/game/task/ai_1418be840.h"
#include "americas/src/sub_story/game/animation/animation_1418d53e0.h"
#include "americas/src/sub_story/game/text/text_141ab1d90.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/task/ai_143410b30.h"
#include "americas/src/sub_story/game/task/ai_143410b60.h"
#include "americas/src/sub_story/game/task/ai_143410b70.h"
#include "americas/src/sub_story/game/task/ai_143410bf0.h"
#include "americas/src/sub_story/game/task/ai_143410c00.h"
#include "americas/src/sub_story/game/task/ai_143410c30.h"
#include "americas/src/sub_story/game/task/ai_143410c40.h"
#include "americas/src/sub_story/game/task/ai_143410c70.h"
#include "americas/src/sub_story/game/task/ai_143410c80.h"
#include "americas/src/sub_story/game/task/ai_143410cb0.h"
#include "americas/src/sub_story/game/task/ai_143410cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_14593f680.h"
#include "americas/src/sub_story/game/streaming/streaming_145a144d0.h"
#include "americas/src/sub_story/game/task/ai_145d57dc0.h"
#include "americas/src/sub_story/game/task/ai_145edcaf0.h"

uint64_t sub_145a36960(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2d950));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2d950)), ((uint64_t)(sub_145edcaf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143410b30)), ((uint64_t)(sub_143410b60)), ((uint64_t)(sub_143410b70)));
        *(uint64_u *)&g_146b2d6e1 = sub_145a369f0();
        *(uint64_u *)&g_146b2d781 = sub_145a369e0();
        *(uint64_u *)&g_146b2d805 = sub_145a369e0();
        *(uint64_u *)&g_146b2d8cd = sub_145a36a00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a369e0(void)
{
    return sub_145a36a10();
}

uint64_t sub_145a369f0(void)
{
    return sub_145a36a90();
}

uint64_t sub_145a36a00(void)
{
    return sub_145a36ae0();
}

uint64_t sub_145a36a10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2d460));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2d460)), ((uint64_t)(sub_143410c70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143410c80)), ((uint64_t)(sub_141824cd0)), ((uint64_t)(sub_143410cb0)));
        *(uint64_u *)&g_146b2d3c5 = sub_140435740();
        *(uint64_u *)&g_146b2d421 = sub_145a36a80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a36a80(void)
{
    return sub_145a36b50();
}

uint64_t sub_145a36a90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2d520));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2d520)), ((uint64_t)(sub_143410c30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143410c40)), ((uint64_t)(sub_1418d53e0)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a36ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2d660));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2d660)), ((uint64_t)(sub_143410bf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143410c00)), ((uint64_t)(sub_1418be840)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b2d571 = sub_1417ac600();
        *(uint64_u *)&g_146b2d5cd = sub_1417ac600();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a36b50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2d2d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2d2d8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143410cc0)), ((uint64_t)(sub_145d57dc0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b2cb49 = sub_141ab1d90();
        *(uint64_u *)&g_146b2d268 = sub_145a14580();
        sub_141293be0(&g_146b2cb05, 0xda2f9f6c);
        sub_141293be0(&g_146b2cb89, 0x251df52);
        sub_141293be0(&g_146b2cbd9, 0x6865debc);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14593f680());
    }
    return (uint64_t)v1;
}

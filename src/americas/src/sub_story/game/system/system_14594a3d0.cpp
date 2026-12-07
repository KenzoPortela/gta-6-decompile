#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14594a3d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/peds/peds_142273940.h"
#include "americas/src/sub_story/game/peds/peds_142273950.h"
#include "americas/src/sub_story/game/peds/peds_142273980.h"
#include "americas/src/sub_story/game/peds/peds_1422739a0.h"
#include "americas/src/sub_story/game/peds/peds_142273f50.h"
#include "americas/src/sub_story/game/peds/peds_142273f60.h"
#include "americas/src/sub_story/game/peds/peds_1422740d0.h"
#include "americas/src/sub_story/game/peds/peds_1422740e0.h"
#include "americas/src/sub_story/game/peds/peds_142274120.h"
#include "americas/src/sub_story/game/peds/peds_142274150.h"
#include "americas/src/sub_story/game/peds/peds_1422741c0.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/peds/peds_1422741f0.h"
#include "americas/src/sub_story/game/peds/peds_142274220.h"
#include "americas/src/sub_story/game/streaming/streaming_14287ab20.h"
#include "americas/src/sub_story/game/streaming/streaming_14287ab50.h"
#include "americas/src/sub_story/game/audio/audio_142e80b30.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"

uint64_t sub_14594a3d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684ee38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684ee38)), ((uint64_t)(sub_142273940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142273950)), ((uint64_t)(sub_142273980)), ((uint64_t)(sub_1422739a0)));
        *(uint64_u *)&g_14684edb9 = sub_14594a430();
    }
    return (uint64_t)v1;
}

uint64_t sub_14594a430(void)
{
    return sub_14594a440();
}

uint64_t sub_14594a440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684ecd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684ecd8)), ((uint64_t)(sub_142273ec0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142273ed0)), ((uint64_t)(sub_142273f00)), ((uint64_t)(sub_142273f10)));
        *(uint64_u *)&g_14684eb89 = sub_14594a4a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14594a4a0(void)
{
    return sub_14594a4b0();
}

uint64_t sub_14594a4b0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684eac8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684eac8)), ((uint64_t)(sub_142273f50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142273f60)), ((uint64_t)(sub_142273f90)), ((uint64_t)(sub_142273fa0)));
        *(uint64_u *)&g_14684e19b = sub_14594a5e0();
        *(uint64_u *)&g_14684e1f7 = sub_14594a5e0();
        *(uint64_u *)&g_14684e253 = sub_14594a5e0();
        *(uint64_u *)&g_14684e2af = sub_14594a5e0();
        *(uint64_u *)&g_14684e64b = sub_14594a5f0();
        *(uint64_u *)&g_14684e6e7 = sub_14594a5f0();
        *(uint64_u *)&g_14684e7ab = sub_14594a600();
        *(uint64_u *)&g_14684e873 = sub_14594a600();
        *(uint64_u *)&g_14684e913 = sub_14594a610();
        *(uint64_u *)&g_14684e9af = sub_14594a610();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        local_30 = 0;
        sub_14574f970(&local_30);
        local_38 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xc685f232, &local_38);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_14594a5e0(void)
{
    return sub_14594a620();
}

uint64_t sub_14594a5f0(void)
{
    return sub_14594a670();
}

uint64_t sub_14594a600(void)
{
    return sub_14594a6c0();
}

uint64_t sub_14594a610(void)
{
    return sub_14594a710();
}

uint64_t sub_14594a620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684dc00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684dc00)), ((uint64_t)(sub_1422741c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1422741f0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14594a670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684dad0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684dad0)), ((uint64_t)(sub_142274220)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14594a6c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684ddd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684ddd0)), ((uint64_t)(sub_1422740d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422740e0)), ((uint64_t)(sub_142274120)), ((uint64_t)(sub_142274150)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14594a710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ade568));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ade568)), ((uint64_t)(sub_143257890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432578a0)), ((uint64_t)(sub_1432578e0)), ((uint64_t)(sub_142e80de0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14594a770());
    }
    return (uint64_t)v1;
}

uint64_t sub_14594a770(void)
{
    return sub_14594a780();
}

uint64_t sub_14594a780(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ade4a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ade4a0)), ((uint64_t)(sub_143257900)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143257910)), ((uint64_t)(sub_143257940)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ade435 = sub_14594a7e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14594a7e0(void)
{
    return sub_14594a7f0();
}

uint64_t sub_14594a7f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ade3e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ade3e0)), ((uint64_t)(sub_143257960)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14287ab20)), ((uint64_t)(sub_14287ab50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

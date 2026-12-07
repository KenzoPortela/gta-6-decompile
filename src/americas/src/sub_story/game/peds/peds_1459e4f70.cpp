#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e4f70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_14179e8d0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/peds/peds_1424a4710.h"
#include "americas/src/sub_story/game/peds/peds_1427d1320.h"
#include "americas/src/sub_story/game/audio/audio_142a214f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432ccec0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bf60.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2c990.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2c9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2c9d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2c9e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2c9f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2ca30.h"
#include "americas/src/sub_story/game/audio/audio_143e2ca40.h"
#include "americas/src/sub_story/game/audio/audio_143e2ca70.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2ca80.h"
#include "americas/src/sub_story/game/audio/audio_143e2ca90.h"
#include "americas/src/sub_story/game/audio/audio_143e2cac0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2cad0.h"
#include "americas/src/sub_story/game/audio/audio_143e2cae0.h"
#include "americas/src/sub_story/game/audio/audio_143e2cb10.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2cb20.h"
#include "americas/src/sub_story/game/audio/audio_143e2cb30.h"
#include "americas/src/sub_story/game/audio/audio_143e2cb60.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2cb70.h"
#include "americas/src/sub_story/game/audio/audio_143e2cb80.h"
#include "americas/src/sub_story/game/audio/audio_143e2cbb0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2cbc0.h"
#include "americas/src/sub_story/game/scene/scene_143e2cbd0.h"
#include "americas/src/sub_story/game/scene/scene_143e2cc00.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2cc10.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2cc20.h"
#include "americas/src/sub_story/game/audio/audio_143e2cc30.h"
#include "americas/src/sub_story/game/audio/audio_143e2cc60.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2cc70.h"
#include "americas/src/sub_story/game/scene/scene_143e2cc80.h"
#include "americas/src/sub_story/game/scene/scene_143e2ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2ccc0.h"
#include "americas/src/sub_story/game/scene/scene_143e2ccd0.h"
#include "americas/src/sub_story/game/scene/scene_143e2cd00.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2cd10.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2cd20.h"
#include "americas/src/sub_story/game/audio/audio_143e2cd30.h"
#include "americas/src/sub_story/game/audio/audio_143e2cd60.h"
#include "americas/src/sub_story/game/text/text_143e2cd70.h"
#include "americas/src/sub_story/game/scene/scene_143e2cd80.h"
#include "americas/src/sub_story/game/scene/scene_143e2cdb0.h"
#include "americas/src/sub_story/game/text/text_143e2cdc0.h"
#include "americas/src/sub_story/game/audio/audio_143e2cdd0.h"
#include "americas/src/sub_story/game/audio/audio_143e2ce00.h"
#include "americas/src/sub_story/game/text/text_143e2ce10.h"
#include "americas/src/sub_story/game/audio/audio_143e2ce20.h"
#include "americas/src/sub_story/game/audio/audio_143e2ce50.h"
#include "americas/src/sub_story/game/text/text_143e2ce60.h"
#include "americas/src/sub_story/game/audio/audio_143e2ce70.h"
#include "americas/src/sub_story/game/audio/audio_143e2cea0.h"
#include "americas/src/sub_story/game/text/text_143e2ceb0.h"
#include "americas/src/sub_story/game/scene/scene_143e2cec0.h"
#include "americas/src/sub_story/game/scene/scene_143e2cef0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_145a39540.h"

uint64_t sub_1459e4f70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c481c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c481c0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2bf60)), ((uint64_t)(sub_145a39540)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c477f9 = sub_1459e50c0();
        *(uint64_u *)&g_146c47855 = sub_1459e50d0();
        *(uint64_u *)&g_146c478b1 = sub_1459e50e0();
        *(uint64_u *)&g_146c4790d = sub_1459e50f0();
        *(uint64_u *)&g_146c47969 = sub_1459e5100();
        *(uint64_u *)&g_146c479c5 = sub_1459e5110();
        *(uint64_u *)&g_146c47a21 = sub_1459e5120();
        *(uint64_u *)&g_146c47a7d = sub_1459e5130();
        *(uint64_u *)&g_146c47ad9 = sub_1459e5140();
        *(uint64_u *)&g_146c47b35 = sub_1459e5150();
        *(uint64_u *)&g_146c47b91 = sub_1459e5160();
        *(uint64_u *)&g_146c47bed = sub_1459e5170();
        *(uint64_u *)&g_146c47c49 = sub_1459e5180();
        *(uint64_u *)&g_146c47ca5 = sub_1459e5190();
        *(uint64_u *)&g_146c47d01 = sub_1459e51a0();
        *(uint64_u *)&g_146c47d5d = sub_1459e51b0();
        *(uint64_u *)&g_146c47db9 = sub_1459e51c0();
        *(uint64_u *)&g_146c47e15 = sub_1459e51d0();
        *(uint64_u *)&g_146c47fa5 = sub_1459e51e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179e8d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e50c0(void)
{
    return sub_1459e54c0();
}

uint64_t sub_1459e50d0(void)
{
    return sub_1459e5470();
}

uint64_t sub_1459e50e0(void)
{
    return sub_1459e55b0();
}

uint64_t sub_1459e50f0(void)
{
    return sub_1459e5380();
}

uint64_t sub_1459e5100(void)
{
    return sub_1459e53d0();
}

uint64_t sub_1459e5110(void)
{
    return sub_1459e5420();
}

uint64_t sub_1459e5120(void)
{
    return sub_1459e5510();
}

uint64_t sub_1459e5130(void)
{
    return sub_1459e5240();
}

uint64_t sub_1459e5140(void)
{
    return sub_1459e5290();
}

uint64_t sub_1459e5150(void)
{
    return sub_1459e51f0();
}

uint64_t sub_1459e5160(void)
{
    return sub_1459e52e0();
}

uint64_t sub_1459e5170(void)
{
    return sub_1459e5330();
}

uint64_t sub_1459e5180(void)
{
    return sub_1459e5560();
}

uint64_t sub_1459e5190(void)
{
    return sub_1459e5600();
}

uint64_t sub_1459e51a0(void)
{
    return sub_1459e5650();
}

uint64_t sub_1459e51b0(void)
{
    return sub_1459e56a0();
}

uint64_t sub_1459e51c0(void)
{
    return sub_1459e56f0();
}

uint64_t sub_1459e51d0(void)
{
    return sub_1459e5740();
}

uint64_t sub_1459e51e0(void)
{
    return sub_1459e5790();
}

uint64_t sub_1459e51f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c45878));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c45878)), ((uint64_t)(sub_143e2ceb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2cec0)), ((uint64_t)(sub_143e2cef0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e5240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c459e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c459e8)), ((uint64_t)(sub_143e2ce60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2ce70)), ((uint64_t)(sub_143e2cea0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e5290(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c45b68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c45b68)), ((uint64_t)(sub_143e2ce10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2ce20)), ((uint64_t)(sub_143e2ce50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e52e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c45e60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c45e60)), ((uint64_t)(sub_143e2cdc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2cdd0)), ((uint64_t)(sub_143e2ce00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e5330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c46030));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c46030)), ((uint64_t)(sub_143e2cd70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2cd80)), ((uint64_t)(sub_143e2cdb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e5380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c463d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c463d8)), ((uint64_t)(sub_143e2cd20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2cd30)), ((uint64_t)(sub_143e2cd60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e53d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c464a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c464a0)), ((uint64_t)(sub_143e2cd10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4710)), ((uint64_t)(sub_1432ccec0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e5420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c46528));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c46528)), ((uint64_t)(sub_143e2ccc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2ccd0)), ((uint64_t)(sub_143e2cd00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e5470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c46638));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c46638)), ((uint64_t)(sub_143e2cc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2cc80)), ((uint64_t)(sub_143e2ccb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e54c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c46910));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c46910)), ((uint64_t)(sub_143e2cc20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2cc30)), ((uint64_t)(sub_143e2cc60)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e5510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c469c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c469c0)), ((uint64_t)(sub_143e2cc10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a214f0)), ((uint64_t)(sub_1427d1380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e5560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c46a48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c46a48)), ((uint64_t)(sub_143e2cbc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2cbd0)), ((uint64_t)(sub_143e2cc00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e55b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c46cf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c46cf8)), ((uint64_t)(sub_143e2cb70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2cb80)), ((uint64_t)(sub_143e2cbb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e5600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c46e38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c46e38)), ((uint64_t)(sub_143e2cb20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2cb30)), ((uint64_t)(sub_143e2cb60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e5650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c46f58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c46f58)), ((uint64_t)(sub_143e2cad0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2cae0)), ((uint64_t)(sub_143e2cb10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e56a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c471d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c471d0)), ((uint64_t)(sub_143e2ca80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2ca90)), ((uint64_t)(sub_143e2cac0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e56f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c474c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c474c8)), ((uint64_t)(sub_143e2ca30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2ca40)), ((uint64_t)(sub_143e2ca70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e5740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c47590));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c47590)), ((uint64_t)(sub_143e2c9e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2c9f0)), ((uint64_t)(sub_143e2ca20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e5790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c47760));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c47760)), ((uint64_t)(sub_143e2c990)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2c9a0)), ((uint64_t)(sub_143e2c9d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

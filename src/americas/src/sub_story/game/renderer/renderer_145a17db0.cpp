#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a17db0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/camera/camera_1404ddd00.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc680.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ceb0.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/peds/peds_1427d1320.h"
#include "americas/src/sub_story/game/audio/audio_142a214f0.h"
#include "americas/src/sub_story/game/camera/camera_1433d6a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1446049e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144604ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144604be0.h"
#include "americas/src/sub_story/game/renderer/renderer_144604bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144604c20.h"
#include "americas/src/sub_story/game/renderer/renderer_144604c30.h"
#include "americas/src/sub_story/game/renderer/renderer_144604c40.h"
#include "americas/src/sub_story/game/renderer/renderer_144604c50.h"
#include "americas/src/sub_story/game/renderer/renderer_144604c80.h"
#include "americas/src/sub_story/game/renderer/renderer_144604c90.h"
#include "americas/src/sub_story/game/renderer/renderer_144604ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_144604cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144604ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144604cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144604d20.h"
#include "americas/src/sub_story/game/renderer/renderer_144604d30.h"
#include "americas/src/sub_story/game/renderer/renderer_144604d40.h"
#include "americas/src/sub_story/game/renderer/renderer_144604d50.h"
#include "americas/src/sub_story/game/renderer/renderer_144604d80.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/physics/physics_14582de10.h"
#include "americas/src/sub_story/game/audio/audio_1458bdaf0.h"
#include "americas/src/sub_story/game/audio/audio_1458bebb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8bee0.h"
#include "americas/src/sub_story/game/peds/peds_145cf6fe0.h"

uint64_t sub_145a17db0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d551e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d551e8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446049e0)), ((uint64_t)(sub_145a8bee0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d54aa9 = sub_145a17e80();
        *(uint64_u *)&g_146d54b45 = sub_145a17e90();
        *(uint64_u *)&g_146d54ca9 = sub_145a17ea0();
        *(uint64_u *)&g_146d54d05 = sub_145a17eb0();
        *(uint64_u *)&g_146d54f8d = sub_145a17ec0();
        *(uint64_u *)&g_146d55055 = sub_145a17ed0();
        *(uint64_u *)&g_146d550f1 = sub_145a17ee0();
        *(uint64_u *)&g_146d5514d = sub_145a17ef0();
        *(uint64_u *)&g_146d551a9 = sub_145a17f00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14186ceb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a17e80(void)
{
    return sub_145a18110();
}

uint64_t sub_145a17e90(void)
{
    return sub_145a18050();
}

uint64_t sub_145a17ea0(void)
{
    return sub_145a17f60();
}

uint64_t sub_145a17eb0(void)
{
    return sub_145a17fb0();
}

uint64_t sub_145a17ec0(void)
{
    return sub_145a181d0();
}

uint64_t sub_145a17ed0(void)
{
    return sub_145a18170();
}

uint64_t sub_145a17ee0(void)
{
    return sub_145a18230();
}

uint64_t sub_145a17ef0(void)
{
    return sub_145a17f10();
}

uint64_t sub_145a17f00(void)
{
    return sub_145a18000();
}

uint64_t sub_145a17f10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d53c38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d53c38)), ((uint64_t)(sub_144604d30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a214f0)), ((uint64_t)(sub_1427d1380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a17f60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d54440));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d54440)), ((uint64_t)(sub_144604c90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144604ca0)), ((uint64_t)(sub_144604cd0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a17fb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d546b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d546b8)), ((uint64_t)(sub_144604c40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144604c50)), ((uint64_t)(sub_144604c80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d54840));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d54840)), ((uint64_t)(sub_144604be0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144604bf0)), ((uint64_t)(sub_144604c20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d53fb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d53fb8)), ((uint64_t)(sub_144604ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144604cf0)), ((uint64_t)(sub_144604d20)), ((uint64_t)(sub_1433d6a60)));
        *(uint64_u *)&g_146d53ca1 = sub_145a180b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a180b0(void)
{
    return sub_145a180c0();
}

uint64_t sub_145a180c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d53ba0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d53ba0)), ((uint64_t)(sub_144604d40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144604d50)), ((uint64_t)(sub_144604d80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d547b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d547b8)), ((uint64_t)(sub_144604c30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a20e0)), ((uint64_t)(sub_140ddc680)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146d54753 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d54958));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d54958)), ((uint64_t)(sub_144604b80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144604b90)), ((uint64_t)(sub_144604bc0)), ((uint64_t)(sub_144604bd0)));
        *(uint64_u *)&g_146d548b7 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a181d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d54a38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d54a38)), ((uint64_t)(sub_144604b00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144604b10)), ((uint64_t)(sub_144604b40)), ((uint64_t)(sub_144604b50)));
        *(uint64_u *)&g_146d549ab = sub_1458bdaf0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e9798));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e9798)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458bebb0)), ((uint64_t)(sub_145cf6fe0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14582dec0());
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4e6d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140607760.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/network/network_1411913c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/streaming/streaming_144cad000.h"
#include "americas/src/sub_story/game/streaming/streaming_144cad720.h"
#include "americas/src/sub_story/game/renderer/renderer_144cad730.h"
#include "americas/src/sub_story/game/renderer/renderer_144cad760.h"
#include "americas/src/sub_story/game/frontend/frontend_144cad770.h"
#include "americas/src/sub_story/game/streaming/streaming_144cad780.h"
#include "americas/src/sub_story/game/streaming/streaming_144cad790.h"
#include "americas/src/sub_story/game/streaming/streaming_144cad800.h"
#include "americas/src/sub_story/game/renderer/renderer_144cada60.h"
#include "americas/src/sub_story/game/streaming/streaming_144cada90.h"
#include "americas/src/sub_story/game/streaming/streaming_144cadaf0.h"
#include "americas/src/sub_story/game/streaming/streaming_144cadb00.h"
#include "americas/src/sub_story/game/renderer/renderer_144cadbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cadbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cadc70.h"
#include "americas/src/sub_story/game/renderer/renderer_144cadc80.h"
#include "americas/src/sub_story/game/renderer/renderer_144cadd30.h"
#include "americas/src/sub_story/game/renderer/renderer_144cae1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cae210.h"
#include "americas/src/sub_story/game/renderer/renderer_144cae220.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458a95c0.h"
#include "americas/src/sub_story/game/peds/peds_1458bff30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918390.h"
#include "americas/src/sub_story/game/script/script_1459a1aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a42be0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9c150.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9c200.h"

uint64_t sub_145a4e6d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df5248));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df5248)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a42be0)), ((uint64_t)(sub_145e9c150)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146df50c1 = sub_1458bff30();
        *(uint64_u *)&g_146df51b3 = sub_145a4e760();
        *(uint64_u *)&g_146df520f = sub_145a4e770();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459a1b20());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a4e760(void)
{
    return sub_145a4e780();
}

uint64_t sub_145a4e770(void)
{
    return sub_145a4e8e0();
}

uint64_t sub_145a4e780(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df5060));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df5060)), ((uint64_t)(sub_144cad720)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cad730)), ((uint64_t)(sub_144cad760)), ((uint64_t)(sub_144cad770)));
        *(uint64_u *)&g_146df4f03 = sub_145a4e800();
        *(uint64_u *)&g_146df4fc7 = sub_145918390();
        *(uint64_u *)&g_146df5023 = sub_145a4e810();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a4e800(void)
{
    return sub_145a4e870();
}

uint64_t sub_145a4e810(void)
{
    return sub_145a4e820();
}

uint64_t sub_145a4e820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df4e88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df4e88)), ((uint64_t)(sub_144cad780)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cad790)), ((uint64_t)(sub_144cad800)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a4e870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df3d38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df3d38)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cae220)), ((uint64_t)(sub_144cae250)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146df3cfb = sub_145918390();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a4e8e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df4bb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df4bb8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cada60)), ((uint64_t)(sub_145e9c200)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146df4757 = sub_1458a95c0();
        *(uint64_u *)&g_146df47ea = sub_140d859a0();
        *(uint64_u *)&g_146df4846 = sub_140d859a0();
        *(uint64_u *)&g_146df48a2 = sub_140d859a0();
        *(uint64_u *)&g_146df48fe = sub_140d859a0();
        *(uint64_u *)&g_146df495a = sub_145a4e9c0();
        *(uint64_u *)&g_146df4a66 = sub_145a4e9d0();
        *(uint64_u *)&g_146df4ac2 = sub_145a4e9e0();
        *(uint64_u *)&g_146df4b1e = sub_145a4e9f0();
        *(uint64_u *)&g_146df4b7a = sub_145a4ea00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a4e9c0(void)
{
    return sub_145a4ea10();
}

uint64_t sub_145a4e9d0(void)
{
    return sub_145a4eb90();
}

uint64_t sub_145a4e9e0(void)
{
    return sub_145a4ea70();
}

uint64_t sub_145a4e9f0(void)
{
    return sub_145a4eb30();
}

uint64_t sub_145a4ea00(void)
{
    return sub_145a4ead0();
}

uint64_t sub_145a4ea10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df3df0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df3df0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cae1b0)), ((uint64_t)(sub_144cae1e0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a4ea70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df4408));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df4408)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cadc80)), ((uint64_t)(sub_144cadcb0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a4ead0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df44d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df44d8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cadbc0)), ((uint64_t)(sub_144cadbf0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a4eb30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df45f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df45f8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cadb00)), ((uint64_t)(sub_144cadb30)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a4eb90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df46e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df46e8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cada90)), ((uint64_t)(sub_144cadac0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}

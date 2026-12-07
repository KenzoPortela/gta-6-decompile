#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c6820.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_141569e30.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419bcc60.h"
#include "americas/src/sub_story/game/control/control_141a1aea0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfc10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf7b90.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6ce0.h"
#include "americas/src/sub_story/game/task/ai_142022260.h"
#include "americas/src/sub_story/game/task/ai_1420222b0.h"
#include "americas/src/sub_story/game/task/ai_14235eaf0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/peds/peds_1424a52e0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/task/ai_1426454d0.h"
#include "americas/src/sub_story/game/task/ai_142646900.h"
#include "americas/src/sub_story/game/task/ai_1426472b0.h"
#include "americas/src/sub_story/game/task/ai_142647be0.h"
#include "americas/src/sub_story/game/peds/peds_1427fad50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d320.h"
#include "americas/src/sub_story/game/animation/animation_143095900.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/scene/scene_144952440.h"
#include "americas/src/sub_story/game/scene/scene_144952450.h"
#include "americas/src/sub_story/game/scene/scene_144952460.h"
#include "americas/src/sub_story/game/scene/scene_144952470.h"
#include "americas/src/sub_story/game/scene/scene_1449524b0.h"
#include "americas/src/sub_story/game/scene/scene_1449524f0.h"
#include "americas/src/sub_story/game/scene/scene_144952500.h"
#include "americas/src/sub_story/game/scene/scene_144952510.h"
#include "americas/src/sub_story/game/scene/scene_144952520.h"
#include "americas/src/sub_story/game/scene/scene_144952530.h"
#include "americas/src/sub_story/game/scene/scene_144952540.h"
#include "americas/src/sub_story/game/scene/scene_144952550.h"
#include "americas/src/sub_story/game/scene/scene_144952660.h"
#include "americas/src/sub_story/game/scene/scene_144952670.h"
#include "americas/src/sub_story/game/animation/animation_144952680.h"
#include "americas/src/sub_story/game/animation/animation_144952690.h"
#include "americas/src/sub_story/game/animation/animation_1449526a0.h"
#include "americas/src/sub_story/game/animation/animation_1449526b0.h"
#include "americas/src/sub_story/game/animation/animation_1449526c0.h"
#include "americas/src/sub_story/game/animation/animation_1449526d0.h"
#include "americas/src/sub_story/game/animation/animation_1449526e0.h"
#include "americas/src/sub_story/game/animation/animation_1449526f0.h"
#include "americas/src/sub_story/game/animation/animation_144952700.h"
#include "americas/src/sub_story/game/animation/animation_144952710.h"
#include "americas/src/sub_story/game/animation/animation_144952720.h"
#include "americas/src/sub_story/game/animation/animation_144952730.h"
#include "americas/src/sub_story/game/animation/animation_144952740.h"
#include "americas/src/sub_story/game/audio/audio_1458bd780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145901ef0.h"

uint64_t sub_1458c6820(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146da3438));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146da3438)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458bd780)), ((uint64_t)(sub_144952440)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146da2629 = sub_1458c6980();
        *(uint64_u *)&g_146da2685 = sub_1458c6990();
        *(uint64_u *)&g_146da26e1 = sub_1458c69a0();
        *(uint64_u *)&g_146da273d = sub_1458c69b0();
        *(uint64_u *)&g_146da2799 = sub_1458c6960();
        *(uint64_u *)&g_146da27f5 = sub_1458c6950();
        *(uint64_u *)&g_146da2851 = sub_1458c6950();
        *(uint64_u *)&g_146da28ad = sub_1458c69c0();
        *(uint64_u *)&g_146da2909 = sub_1458c69d0();
        *(uint64_u *)&g_146da2965 = sub_1458c69e0();
        *(uint64_u *)&g_146da29c1 = sub_1458c6970();
        *(uint64_u *)&g_146da2a1d = sub_1458c6970();
        *(uint64_u *)&g_146da2a79 = sub_1458c69f0();
        *(uint64_u *)&g_146da2ad5 = sub_1458c6a00();
        *(uint64_u *)&g_146da2b31 = sub_1458c6a10();
        *(uint64_u *)&g_146da2b8d = sub_1458c6a20();
        *(uint64_u *)&g_146da2be9 = sub_145902010();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141569e30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c6950(void)
{
    return sub_1458c6a30();
}

uint64_t sub_1458c6960(void)
{
    return sub_1458c6a80();
}

uint64_t sub_1458c6970(void)
{
    return sub_1458c6ad0();
}

uint64_t sub_1458c6980(void)
{
    return sub_1458c6c80();
}

uint64_t sub_1458c6990(void)
{
    return sub_1458c6bc0();
}

uint64_t sub_1458c69a0(void)
{
    return sub_1458c6ec0();
}

uint64_t sub_1458c69b0(void)
{
    return sub_1458c6b70();
}

uint64_t sub_1458c69c0(void)
{
    return sub_1458c6ff0();
}

uint64_t sub_1458c69d0(void)
{
    return sub_1458c6b20();
}

uint64_t sub_1458c69e0(void)
{
    return sub_1458c7200();
}

uint64_t sub_1458c69f0(void)
{
    return sub_1458c70c0();
}

uint64_t sub_1458c6a00(void)
{
    return sub_1458c6d40();
}

uint64_t sub_1458c6a10(void)
{
    return sub_1458c6e00();
}

uint64_t sub_1458c6a20(void)
{
    return sub_1458c6e60();
}

uint64_t sub_1458c6a30(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146da04e0));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146da04e0)), ((uint64_t)(sub_141bf85b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142646900)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c6a80(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146da0160));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146da0160)), ((uint64_t)(sub_1449526b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c6ad0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146da1388));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146da1388)), ((uint64_t)(sub_144952530)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420222b0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c6b20(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146da0d28));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146da0d28)), ((uint64_t)(sub_144952670)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235eaf0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c6b70(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146da2540));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146da2540)), ((uint64_t)(sub_144952450)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426472b0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c6bc0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146d9f4b8));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146d9f4b8)), ((uint64_t)(sub_144952700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426454d0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d9f26b = sub_1458c6c20();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c6c20(void)
{
    return sub_1458c6c30();
}

uint64_t sub_1458c6c30(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146d9f1f0));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146d9f1f0)), ((uint64_t)(sub_144952710)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6ce0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c6c80(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146d9f910));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146d9f910)), ((uint64_t)(sub_1449526f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142647be0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d9f557 = sub_1458c6ce0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c6ce0(void)
{
    return sub_1458c6cf0();
}

uint64_t sub_1458c6cf0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146d9f058));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146d9f058)), ((uint64_t)(sub_144952720)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c6d40(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146da1700));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146da1700)), ((uint64_t)(sub_144952500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146da16c7 = sub_1458c6da0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c6da0(void)
{
    return sub_1458c6db0();
}

uint64_t sub_1458c6db0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146da1670));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146da1670)), ((uint64_t)(sub_144952510)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c6e00(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146da1838));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146da1838)), ((uint64_t)(sub_1449524f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6ce0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146da174f = sub_1458c6da0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c6e60(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146da22d8));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146da22d8)), ((uint64_t)(sub_144952460)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144952470)), ((uint64_t)(sub_1449524b0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146da1d9d = sub_141bdfc10();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c6ec0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146d9ff68));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146d9ff68)), ((uint64_t)(sub_1449526c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427fad50)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d9fcb9 = sub_1458c6f30();
        *(uint64_u *)&g_146d9fd15 = sub_1458c6f40();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c6f30(void)
{
    return sub_1458c6fa0();
}

uint64_t sub_1458c6f40(void)
{
    return sub_1458c6f50();
}

uint64_t sub_1458c6f50(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146d9fb20));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146d9fb20)), ((uint64_t)(sub_1449526e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a52e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c6fa0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146d9fc48));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146d9fc48)), ((uint64_t)(sub_1449526d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c6ff0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146da0b18));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146da0b18)), ((uint64_t)(sub_144952680)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144952690)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146da094f = sub_1458c7060();
        *(uint64_u *)&g_146da09ab = sub_1458c7060();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c7060(void)
{
    return sub_1458c7070();
}

uint64_t sub_1458c7070(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146da08b0));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146da08b0)), ((uint64_t)(sub_1449526a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143095900)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c70c0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146da1550));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146da1550)), ((uint64_t)(sub_144952520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143257b70)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146da13d9 = sub_1458c7140();
        *(uint64_u *)&g_146da1435 = sub_1458c7140();
        *(uint64_u *)&g_146da1491 = sub_1458c7150();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c7140(void)
{
    return sub_1458c7160();
}

uint64_t sub_1458c7150(void)
{
    return sub_1458c71b0();
}

uint64_t sub_1458c7160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d9ee28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d9ee28)), ((uint64_t)(sub_144952740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c71b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d9ef28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d9ef28)), ((uint64_t)(sub_144952730)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281d320)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c7200(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146da12f8));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146da12f8)), ((uint64_t)(sub_144952540)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144952550)), ((uint64_t)(sub_144952580)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146da0e7f = sub_1458c72d0();
        *(uint64_u *)&g_146da0edb = sub_1458c72d0();
        *(uint64_u *)&g_146da0f37 = sub_1458c72d0();
        *(uint64_u *)&g_146da0f93 = sub_1458c72d0();
        *(uint64_u *)&g_146da0fef = sub_141bdfc10();
        *(uint64_u *)&g_146da104b = sub_141bdfc10();
        *(uint64_u *)&g_146da10a7 = sub_141bdfc10();
        *(uint64_u *)&g_146da1103 = sub_141bdfc10();
        *(uint64_u *)&g_146da115f = sub_141a1aea0();
        sub_141293be0(&g_146da119f, 0x42aa5943);
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c72d0(void)
{
    return sub_1458c72e0();
}

uint64_t sub_1458c72e0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146da0e10));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146da0e10)), ((uint64_t)(sub_144952660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c55d0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599aec0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a41a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a41d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a41e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4450.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a4460.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a4490.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a44a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a44b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a44e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a44f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4500.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4540.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4570.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a45b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a45c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4630.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a46b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a46c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4790.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a47a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a47d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a47e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a47f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4820.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4830.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4860.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4870.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a4880.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a48b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a48c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4900.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a4910.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a4940.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4950.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4960.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4990.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a49a0.h"
#include "americas/src/sub_story/game/control/control_1422f7fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142a4d000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7830.h"
#include "americas/src/sub_story/game/camera/camera_1457f39e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a58c0.h"
#include "americas/src/sub_story/game/text/text_1458d2190.h"
#include "americas/src/sub_story/game/audio/audio_145c9b030.h"
#include "americas/src/sub_story/game/audio/audio_145ea82f0.h"
#include "americas/src/sub_story/game/audio/audio_145ea8300.h"
#include "americas/src/sub_story/game/audio/audio_145ea8320.h"

uint64_t sub_14599aec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146858788));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146858788)), ((uint64_t)(sub_145ea82f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a41a0)), ((uint64_t)(sub_1422a41d0)), ((uint64_t)(sub_1422a41e0)));
        *(uint64_u *)&g_146857f49 = sub_14599afb0();
        *(uint64_u *)&g_146857fa5 = sub_14599afc0();
        *(uint64_u *)&g_146858001 = sub_14599afd0();
        *(uint64_u *)&g_14685805d = sub_14599afe0();
        *(uint64_u *)&g_1468580b9 = sub_14599aff0();
        *(uint64_u *)&g_146858115 = sub_14599b000();
        *(uint64_u *)&g_146858199 = sub_14599afa0();
        *(uint64_u *)&g_146858261 = sub_14599b010();
        *(uint64_u *)&g_146858329 = sub_14599b020();
        *(uint64_u *)&g_1468583f1 = sub_14599b030();
        *(uint64_u *)&g_1468584c8 = sub_14599b040();
    }
    return (uint64_t)v1;
}

uint64_t sub_14599afa0(void)
{
    return sub_14599b050();
}

uint64_t sub_14599afb0(void)
{
    return sub_14599b3a0();
}

uint64_t sub_14599afc0(void)
{
    return sub_14599b540();
}

uint64_t sub_14599afd0(void)
{
    return sub_14599b2e0();
}

uint64_t sub_14599afe0(void)
{
    return sub_14599b190();
}

uint64_t sub_14599aff0(void)
{
    return sub_14599b1e0();
}

uint64_t sub_14599b000(void)
{
    return sub_14599b230();
}

uint64_t sub_14599b010(void)
{
    return sub_14599b0a0();
}

uint64_t sub_14599b020(void)
{
    return sub_14599b0f0();
}

uint64_t sub_14599b030(void)
{
    return sub_14599b280();
}

uint64_t sub_14599b040(void)
{
    return sub_14599b140();
}

uint64_t sub_14599b050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696e5c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696e5c0)), ((uint64_t)(sub_142a4d280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4d290)), ((uint64_t)(sub_142a4d2c0)), ((uint64_t)(sub_1422f8020)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14599b0a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468570c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468570c0)), ((uint64_t)(sub_1422a4860)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_145ea8320)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14599b0f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146857150));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146857150)), ((uint64_t)(sub_1422a4820)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4830)), ((uint64_t)(sub_145c9b030)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14599b140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468572c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468572c8)), ((uint64_t)(sub_1422a47e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a47f0)), ((uint64_t)(sub_1458a58c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14599b190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146857cb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146857cb8)), ((uint64_t)(sub_1422a44f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4500)), ((uint64_t)(sub_1422a4540)), ((uint64_t)(sub_1422a4570)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14599b1e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146857d20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146857d20)), ((uint64_t)(sub_1422a44a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a44b0)), ((uint64_t)(sub_1422a44e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14599b230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146857eb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146857eb8)), ((uint64_t)(sub_1422a4450)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4460)), ((uint64_t)(sub_1422a4490)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14599b280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468578f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468578f0)), ((uint64_t)(sub_1422a46b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_145ea8320)), ((uint64_t)(sub_1422a46c0)));
        *(uint64_u *)&g_146857873 = sub_1458d21f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14599b2e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146857af0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146857af0)), ((uint64_t)(sub_1422a45b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a45c0)));
        *(uint64_u *)&g_146857a73 = sub_14599b340();
    }
    return (uint64_t)v1;
}

uint64_t sub_14599b340(void)
{
    return sub_14599b350();
}

uint64_t sub_14599b350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146857a00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146857a00)), ((uint64_t)(sub_1422a4630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_145ea8300)), ((uint64_t)(sub_1422a4670)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14599b3a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146857000));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146857000)), ((uint64_t)(sub_1422a4870)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4880)), ((uint64_t)(sub_1422a48b0)), ((uint64_t)(sub_1422a48c0)));
        *(uint64_u *)&g_146856d53 = sub_14599b420();
        *(uint64_u *)&g_146856e1b = sub_14599b430();
        *(uint64_u *)&g_146856ebb = sub_14599b440();
    }
    return (uint64_t)v1;
}

uint64_t sub_14599b420(void)
{
    return sub_14599b4a0();
}

uint64_t sub_14599b430(void)
{
    return sub_14599b450();
}

uint64_t sub_14599b440(void)
{
    return sub_14599b4f0();
}

uint64_t sub_14599b450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146856750));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146856750)), ((uint64_t)(sub_1422a4990)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a49a0)), ((uint64_t)(sub_1457d7830)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14599b4a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146856a80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146856a80)), ((uint64_t)(sub_1422a4950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4960)), ((uint64_t)(sub_1457f39e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14599b4f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146856cb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146856cb0)), ((uint64_t)(sub_1422a4900)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4910)), ((uint64_t)(sub_1422a4940)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14599b540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146857650));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146857650)), ((uint64_t)(sub_1422a4790)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a47a0)), ((uint64_t)(sub_1422a47d0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146857331, 0xf5b011d4, 208, sub_140004380);
        sub_141293be0(&g_146857359, 0x45757068);
        sub_141293be0(&g_146857381, 0x7cb9547e);
        sub_141293be0(&g_1468573a9, 0x318c617c);
        sub_141293be0(&g_1468573d1, 0xec972124);
        sub_141293be0(&g_1468573f9, 0x318c617c);
    }
    return (uint64_t)v1;
}

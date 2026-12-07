#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a479b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/control/control_1408cf320.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_14363dae0.h"
#include "americas/src/sub_story/game/audio/audio_14363db10.h"
#include "americas/src/sub_story/game/script/script_1436480a0.h"
#include "americas/src/sub_story/game/script/script_1436480b0.h"
#include "americas/src/sub_story/game/script/script_1436480e0.h"
#include "americas/src/sub_story/game/script/script_143648770.h"
#include "americas/src/sub_story/game/script/script_143648780.h"
#include "americas/src/sub_story/game/script/script_1436487b0.h"
#include "americas/src/sub_story/game/script/script_143648860.h"
#include "americas/src/sub_story/game/script/script_143648870.h"
#include "americas/src/sub_story/game/script/script_1436488a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dedb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_145816880.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b0e0.h"
#include "americas/src/sub_story/game/peds/peds_145d6ecd0.h"

uint64_t sub_145a479b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b70838));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b70838)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14363dae0)), ((uint64_t)(sub_145a8b0e0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b707d1 = sub_145a47a30();
        sub_141293be0(&g_146b70811, 0x85e301c);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145816880());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a47a30(void)
{
    return sub_145a47a40();
}

uint64_t sub_145a47a40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b70778));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b70778)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14363db10)), ((uint64_t)(sub_145d6ecd0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b7073b = sub_145a47ab0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145816880());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a47ab0(void)
{
    return sub_145a47ac0();
}

uint64_t sub_145a47ac0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6c658));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6c658)), ((uint64_t)(sub_1436480a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436480b0)), ((uint64_t)(sub_1436480e0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b6c597 = sub_145a47b40();
        *(uint64_u *)&g_146b6c5f3 = sub_145a47b50();
        sub_141293be0(&g_146b6c633, 0x2144cfb1);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a47b40(void)
{
    return sub_145a47b60();
}

uint64_t sub_145a47b50(void)
{
    return sub_145a47be0();
}

uint64_t sub_145a47b60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6b950));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6b950)), ((uint64_t)(sub_143648860)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143648870)), ((uint64_t)(sub_1436488a0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146b6b8b1, 0x5e36f77f, 160, sub_140004380);
        sub_141293be0(&g_146b6b8d9, 0x6bb8d65f);
        sub_141293be0(&g_146b6b929, 0xbee6683);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a47be0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6bc68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6bc68)), ((uint64_t)(sub_143648770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143648780)), ((uint64_t)(sub_1436487b0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146b6bbf7, 0x83d7afcc, 176, sub_140004380);
        sub_141293be0(&g_146b6bc1f, 0xc126fb04);
        sub_141293be0(&g_146b6bc47, 0x82d4be85);
    }
    return (uint64_t)v1;
}

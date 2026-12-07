#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459963d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/frontend/frontend_142b450e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b45230.h"
#include "americas/src/sub_story/game/frontend/frontend_142b452c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b452d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b452e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b45320.h"
#include "americas/src/sub_story/game/frontend/frontend_142b45350.h"
#include "americas/src/sub_story/game/frontend/frontend_142b45360.h"
#include "americas/src/sub_story/game/frontend/frontend_142b45390.h"
#include "americas/src/sub_story/game/audio/audio_1458f7050.h"
#include "americas/src/sub_story/game/script/script_1459b0500.h"

uint64_t sub_1459963d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b1528));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b1528)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b450e0)), ((uint64_t)(sub_142b45110)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469b1452 = sub_145996450();
        *(uint64_u *)&g_1469b14ee = sub_145996460();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459b0500());
    }
    return (uint64_t)v1;
}

uint64_t sub_145996450(void)
{
    return sub_145996470();
}

uint64_t sub_145996460(void)
{
    return sub_1459964c0();
}

uint64_t sub_145996470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b0948));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b0948)), ((uint64_t)(sub_142b452c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459964c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b0890));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b0890)), ((uint64_t)(sub_142b452d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b452e0)), ((uint64_t)(sub_142b45320)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469b07f5 = sub_145996530();
        *(uint64_u *)&g_1469b0851 = sub_145996530();
    }
    return (uint64_t)v1;
}

uint64_t sub_145996530(void)
{
    return sub_145996540();
}

uint64_t sub_145996540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b0798));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b0798)), ((uint64_t)(sub_142b45350)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b45360)), ((uint64_t)(sub_142b45390)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469b075d = sub_1458f74d0();
        sub_141293be0(&g_1469b0695, 0xec2f71e1);
    }
    return (uint64_t)v1;
}

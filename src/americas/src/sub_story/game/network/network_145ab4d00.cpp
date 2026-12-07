#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab4d00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/control/control_14232c3b0.h"
#include "americas/src/sub_story/game/control/control_14232c610.h"
#include "americas/src/sub_story/game/text/text_1458c85f0.h"

uint64_t sub_145ab4d00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146868b58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146868b58)), ((uint64_t)(class_1461bebd0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14232cd30)), ((uint64_t)(sub_14232cdb0)), ((uint64_t)(sub_14232c3b0)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146868b37, 0xf45b030d, 176, sub_14232c3b0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145ab4d70());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ab4d70(void)
{
    return sub_145ab4d80();
}

uint64_t sub_145ab4d80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146868b10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146868b10)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c8650());
    }
    return (uint64_t)v1;
}

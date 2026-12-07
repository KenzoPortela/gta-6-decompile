#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b5a290.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/network/network_1416431f0.h"
#include "americas/src/sub_story/game/task/ai_1419d4a30.h"
#include "americas/src/sub_story/game/audio/audio_141b37ad0.h"
#include "americas/src/sub_story/game/audio/audio_1422b73b0.h"
#include "americas/src/sub_story/game/audio/audio_1422b73c0.h"
#include "americas/src/sub_story/game/audio/audio_1422b73d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbac0.h"
#include "americas/src/sub_story/game/audio/audio_1458fa5f0.h"
#include "americas/src/sub_story/game/audio/audio_145b176f0.h"

uint64_t sub_145b5a290(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146855cb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146855cb8)), ((uint64_t)(sub_1422b73b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b176f0)), ((uint64_t)(sub_1422b73c0)), ((uint64_t)(sub_1422b73d0)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146855bed, 0x87b9b3fd, 192, sub_1422b73d0);
        sub_141293be0(&g_146855c15, 0x79f58188);
        sub_141293be0(&g_146855c3d, 0x8e27e28d);
        sub_141293be0(&g_146855c65, 0x68054ed6);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145b5a350());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b5a350(void)
{
    return sub_145b5a360();
}

uint64_t sub_145b5a360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468557e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468557e0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1416431f0)), ((uint64_t)(sub_1422bbac0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146855473 = sub_1458fa7d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141b37ad0());
    }
    return (uint64_t)v1;
}

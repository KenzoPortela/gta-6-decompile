#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145e01640.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/text/text_1442cc2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e6df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eb710.h"

uint64_t sub_145e01640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccb940));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccb940)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458eb710)), ((uint64_t)(sub_1442cc2f0)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146ccb7df, 0xeee0a2b6, 240, sub_140c10490);
        sub_141293be0(&g_146ccb807, 0x71de4c68);
        sub_141293be0(&g_146ccb82f, 0x4c5dd09a);
        sub_141293be0(&g_146ccb857, 0xce7c6bfe);
        sub_141293be0(&g_146ccb87f, 0xcadd9676);
        sub_141293be0(&g_146ccb8a7, 0x6bed04df);
        sub_141293be0(&g_146ccb8cf, 0x26bf08af);
        sub_141293be0(&g_146ccb8f7, 0x1d624164);
        sub_141293be0(&g_146ccb91f, 0x95deb802);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458e6e80());
    }
    return (uint64_t)v1;
}

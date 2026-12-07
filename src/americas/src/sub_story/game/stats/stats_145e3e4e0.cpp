#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145e3e4e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/stats/stats_1413d78f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1443f1200.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ab4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e48ac0.h"

uint64_t sub_145e3e4e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d20e88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d20e88)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1459ab4d0)), ((uint64_t)(sub_145e48ac0)), ((uint64_t)(sub_1457980f0)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146d20dff, 0x36c1f20f, 192, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1413d78f0());
    }
    return (uint64_t)v1;
}

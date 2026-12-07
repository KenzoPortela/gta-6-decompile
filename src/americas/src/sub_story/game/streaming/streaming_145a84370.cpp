#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84370.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/audio/audio_14179e8d0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/stats/stats_143e2fe10.h"
#include "americas/src/sub_story/game/system/system_143e30700.h"
#include "americas/src/sub_story/game/system/system_143e30710.h"
#include "americas/src/sub_story/game/system/system_143e30770.h"
#include "americas/src/sub_story/game/system/system_143e30780.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_145aab610.h"

uint64_t sub_145a84370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c400c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c400c0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2fe10)), ((uint64_t)(sub_145aab610)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c3fdd1 = sub_145a843f0();
        *(uint64_u *)&g_146c3fe99 = sub_145a84400();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179e8d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a843f0(void)
{
    return sub_145a84410();
}

uint64_t sub_145a84400(void)
{
    return sub_145a84460();
}

uint64_t sub_145a84410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c3fb88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c3fb88)), ((uint64_t)(sub_143e30770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e30780)), ((uint64_t)(sub_143e307b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a84460(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c3fc68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c3fc68)), ((uint64_t)(sub_143e30700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e30710)), ((uint64_t)(sub_143e30740)), ((uint64_t)(sub_141fc3d20)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146c3fc41, 0x8451f94f, 64, sub_141fc3d20);
    }
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145a60770.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"
#include "americas/src/sub_story/game/audio/audio_143e26980.h"
#include "americas/src/sub_story/game/peds/peds_143e26990.h"
#include "americas/src/sub_story/game/stats/stats_145969d70.h"
#include "americas/src/sub_story/game/audio/audio_145a3dcc0.h"
#include "americas/src/sub_story/game/stats/stats_145efe200.h"
#include "americas/src/sub_story/game/stats/stats_145efe220.h"

uint64_t sub_145a60770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c51ae0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c51ae0)), ((uint64_t)(sub_143e26980)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e26990)), ((uint64_t)(sub_143e269c0)), ((uint64_t)(sub_140c10b30)));
        *(uint64_u *)&g_146c519cb = sub_145a607e0();
        *(uint64_u *)&g_146c51a67 = sub_145a607f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a607e0(void)
{
    return sub_145a60800();
}

uint64_t sub_145a607f0(void)
{
    return sub_145a60860();
}

uint64_t sub_145a60800(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c57348));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c57348)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e23280)), ((uint64_t)(sub_145efe220)), ((uint64_t)(sub_145a3dcc0)));
        *(uint64_u *)&g_146c572cf = sub_145969e90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a60860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c57408));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c57408)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e222c0)), ((uint64_t)(sub_145efe200)), ((uint64_t)(sub_145a3dcc0)));
        *(uint64_u *)&g_146c5738f = sub_145a608c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a608c0(void)
{
    return sub_145a608d0();
}

uint64_t sub_145a608d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c57278));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c57278)), ((uint64_t)(sub_143e24750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e24760)), ((uint64_t)(sub_143e247b0)), ((uint64_t)(sub_143e247f0)));
        *(uint64_u *)&g_146c571a7 = sub_14596a0d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145969f60());
    }
    return (uint64_t)v1;
}

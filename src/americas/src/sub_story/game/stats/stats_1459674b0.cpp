#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1459674b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_1422740e0.h"
#include "americas/src/sub_story/game/peds/peds_142274120.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca530.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca560.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42870.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42880.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44820.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44830.h"
#include "americas/src/sub_story/game/audio/audio_1459be420.h"

uint64_t sub_1459674b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b8b28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b8b28)), ((uint64_t)(sub_142b42870)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422740e0)), ((uint64_t)(sub_142274120)), ((uint64_t)(sub_142b42880)));
        *(uint64_u *)&g_1469b88d5 = sub_145967530();
        *(uint64_u *)&g_1469b8971 = sub_145967530();
        *(uint64_u *)&g_1469b8a0d = sub_145967530();
        *(uint64_u *)&g_1469b8aa9 = sub_1459be490();
    }
    return (uint64_t)v1;
}

uint64_t sub_145967530(void)
{
    return sub_145967540();
}

uint64_t sub_145967540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b23d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b23d8)), ((uint64_t)(sub_142b44820)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aca530)), ((uint64_t)(sub_142aca560)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_1469b2321 = sub_1459675a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459675a0(void)
{
    return sub_1459675b0();
}

uint64_t sub_1459675b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b22a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b22a8)), ((uint64_t)(sub_142b44830)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

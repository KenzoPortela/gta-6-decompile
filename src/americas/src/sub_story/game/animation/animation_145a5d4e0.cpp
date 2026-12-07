#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5d4e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/script/script_142ac94b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d03a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d03b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d03c0.h"
#include "americas/src/sub_story/game/network/network_145884030.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"
#include "americas/src/sub_story/game/peds/peds_145ef5bf0.h"

uint64_t sub_145a5d4e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be1cf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be1cf8)), ((uint64_t)(sub_145ef5bf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_142ac94b0)));
        *(uint64_u *)&g_146be1c77 = sub_145a5d540();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5d540(void)
{
    return sub_145a5d550();
}

uint64_t sub_145a5d550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be1c08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be1c08)), ((uint64_t)(sub_1439d03a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146be1b8b = sub_145a5d5b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5d5b0(void)
{
    return sub_145a5d5c0();
}

uint64_t sub_145a5d5c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be1b28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be1b28)), ((uint64_t)(sub_1439d03b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439d03c0)), ((uint64_t)(sub_145884030)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

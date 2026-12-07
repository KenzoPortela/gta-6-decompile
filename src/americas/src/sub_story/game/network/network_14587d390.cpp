#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587d390.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/script/script_14364a710.h"
#include "americas/src/sub_story/game/vfx/vfx_14364c880.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_1458167b0.h"
#include "americas/src/sub_story/game/peds/peds_14581cf20.h"
#include "americas/src/sub_story/game/script/script_1459b6130.h"
#include "americas/src/sub_story/game/system/system_145d6f480.h"

uint64_t sub_14587d390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b687b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b687b8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14364cdb0)), ((uint64_t)(sub_1459b6130)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b6873b = sub_14587d400();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14587d410());
    }
    return (uint64_t)v1;
}

uint64_t sub_14587d400(void)
{
    return sub_14587d420();
}

uint64_t sub_14587d410(void)
{
    return sub_14587d480();
}

uint64_t sub_14587d420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b697c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b697c0)), ((uint64_t)(sub_140979f70)));
        sub_141293be0(&g_146b69745, 0xe4df46d5);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14581cf20());
    }
    return (uint64_t)v1;
}

uint64_t sub_14587d480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b686f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b686f0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14364ce50)), ((uint64_t)(sub_145d6f480)), ((uint64_t)(sub_1457980f0)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146b686cd, 0xe4df46d5, 128, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458167b0());
    }
    return (uint64_t)v1;
}

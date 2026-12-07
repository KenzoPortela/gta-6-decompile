#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145964640.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_14179e8d0.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd0410.h"
#include "americas/src/sub_story/game/stats/stats_141fedaf0.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/network/network_14256d200.h"
#include "americas/src/sub_story/game/network/network_14256d230.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27720.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27750.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27890.h"
#include "americas/src/sub_story/game/frontend/frontend_143e278a0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e278e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e278f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27940.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_145efe440.h"

uint64_t sub_145964640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c507b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c507b8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e27720)), ((uint64_t)(sub_145efe440)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c5073f = sub_1459646b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179e8d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459646b0(void)
{
    return sub_1459646c0();
}

uint64_t sub_1459646c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c506f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c506f0)), ((uint64_t)(sub_143e27890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256d200)), ((uint64_t)(sub_14256d230)), ((uint64_t)(sub_143e278a0)));
        *(uint64_u *)&g_146c505db = sub_145964740();
        *(uint64_u *)&g_146c50677 = sub_145964730();
    }
    return (uint64_t)v1;
}

uint64_t sub_145964730(void)
{
    return sub_145964750();
}

uint64_t sub_145964740(void)
{
    return sub_1459647a0();
}

uint64_t sub_145964750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c50548));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c50548)), ((uint64_t)(sub_143e278e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedaf0)), ((uint64_t)(sub_141fd0410)), ((uint64_t)(sub_143e278f0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459647a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c50300));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c50300)), ((uint64_t)(sub_143e27940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

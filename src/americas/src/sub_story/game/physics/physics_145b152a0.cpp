#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145b152a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/stats/stats_141fedb20.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/stats/stats_143682150.h"
#include "americas/src/sub_story/game/stats/stats_1436821c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcbd0.h"
#include "americas/src/sub_story/game/network/network_14589eab0.h"
#include "americas/src/sub_story/game/network/network_1458dd7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ec2c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145ee3410.h"

uint64_t sub_145b152a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b73140));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b73140)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143682150)), ((uint64_t)(sub_145ee3410)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b73025 = sub_1458ec400();
        *(uint64_u *)&g_146b730c5 = sub_145b15320();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14589eab0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b15320(void)
{
    return sub_145b15330();
}

uint64_t sub_145b15330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b72fb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b72fb0)), ((uint64_t)(sub_1436821c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146b72f71 = sub_1458dd7c0();
    }
    return (uint64_t)v1;
}

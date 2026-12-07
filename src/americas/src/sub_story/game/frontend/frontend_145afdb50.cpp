#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145afdb50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbb490.h"
#include "americas/src/sub_story/game/network/network_141642290.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144615070.h"
#include "americas/src/sub_story/game/renderer/renderer_1446150b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145888a40.h"
#include "americas/src/sub_story/game/renderer/renderer_145f27f20.h"

uint64_t sub_145afdb50(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d4c390;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d4c390, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144615070, sub_145f27f20, sub_1457980f0);
        *(uint64_u *)&g_146d4c313 = sub_145afdbc0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141642290());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afdbc0(void)
{
    return sub_145afdbd0();
}

uint64_t sub_145afdbd0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d4c2c8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d4c2c8, sub_144615120);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420cc970, sub_1422741d0, sub_144615130);
        *(uint64_u *)&g_146d4c24d = sub_145888a40();
    }
    return (uint64_t)v1;
}

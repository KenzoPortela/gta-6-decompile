#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145d9f980.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/system/system_143ae17b0.h"
#include "americas/src/sub_story/game/system/system_143ae18d0.h"
#include "americas/src/sub_story/game/scene/scene_1458f3fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad06f0.h"

uint64_t sub_145d9f980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c04558));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c04558)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ad06f0)), ((uint64_t)(sub_143ae17b0)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146c04353, 0x6e3c5c6b, 176, sub_140c10490);
        sub_141293be0(&g_146c0437b, 0xc4a54fcc);
        sub_141293be0(&g_146c043a3, 0x411ac539);
        sub_141293be0(&g_146c043cb, 0xa4220602);
        sub_141293be0(&g_146c043f3, 0x745874d2);
        sub_141293be0(&g_146c0441b, 0x898f1ddf);
        sub_141293be0(&g_146c04443, 0xc03c9089);
        sub_141293be0(&g_146c0446b, 0x9874f3b3);
        sub_141293be0(&g_146c04493, 0x4a2ada90);
        sub_141293be0(&g_146c044bb, 0xe73b0e7e);
        sub_141293be0(&g_146c044e3, 0x90484ccf);
        sub_141293be0(&g_146c0450b, 0x9ef271a3);
        sub_141293be0(&g_146c04533, 0x3f88b1a9);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458f40d0());
    }
    return (uint64_t)v1;
}

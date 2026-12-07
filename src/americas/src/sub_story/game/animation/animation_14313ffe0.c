#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14313ffe0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194b0a0.h"
#include "americas/src/sub_story/game/stats/stats_141d81510.h"
#include "americas/src/sub_story/game/scene/scene_141db1b50.h"
#include "americas/src/sub_story/game/animation/animation_142bcd830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

void sub_14313ffe0(void)
{
    struct s_145376d50_0 *v1;
    struct s_145376d50_0 *v2;
    struct s_14194b0a0_0 *v3;
    struct s_14194b0a0_0 *v4;
    struct s_145ec42c0_0 *v5;
    struct s_142bcd830_0 *v6;

    v1 = *(ptr_u *)&g_1480028e8;
    if (v1 != NULL) {
        sub_145376d50(v1);
        v2 = *(ptr_u *)&g_1480028e8;
        if (v2 != NULL) {
            sub_145376d50(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 8);
        }
        *(uint64_u *)&g_1480028e8 = 0;
    }
    v3 = *(ptr_u *)&g_1480028d0;
    if (v3 != NULL) {
        sub_14194b0a0(v3);
        v4 = *(ptr_u *)&g_1480028d0;
        if (v4 != NULL) {
            sub_14194b0a0(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
        }
        *(uint64_u *)&g_1480028d0 = 0;
    }
    v5 = *(ptr_u *)&g_1480028c8;
    if (v5 != NULL) {
        sub_145ec42c0(v5);
        v6 = *(ptr_u *)&g_1480028c8;
        if (v6 != NULL) {
            sub_142bcd830(v6);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
        }
        *(uint64_u *)&g_1480028c8 = 0;
    }
    sub_140abe350(); return;
}

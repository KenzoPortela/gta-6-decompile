#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204f920.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/animation/animation_1411030c0.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14204f920(struct s_14204f920_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5, v7;
    uint32_t v4, v6;

    sub_140004b40(&g_148fc31f0);
    v1 = *(int32_u *)&g_14a210d10;
    v2 = v1 * 8008;
    v3 = v2 + (uint64_t)g_148fc326c;
    v4 = *(uint32_u *)v3;
    v5 = v2 + (uint64_t)g_148fc3268;
    if (v4 != *(uint32_u *)v5) {
        *(uint32_u *)v3 = v4 + 1;
        v6 = a1->f0x4_32;
        v7 = v5 + ((uint64_t)v4 << 3);
        *(uint32_u *)(v7 + 12) = v6;
        *(uint32_u *)(v7 + 8) = a2;
        memcpy((uint64_t)a2 * 48 + *(uint64_u *)(g_148fc70f8 + (v1 << 3)), a1->f0x8_64, ((uint64_t)v6 << 4) + ((uint64_t)v6 << 5));
    }
    sub_144d9dab0(&g_148fc31f0); return;
}

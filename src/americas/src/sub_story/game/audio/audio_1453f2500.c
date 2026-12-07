#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453f2500.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/network/network_140d5aec0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/audio/audio_1451d9750.h"

void sub_1453f2500(struct s_1453f2500_0 *a1)
{
    uint32_t v1, v2;
    void *v3, *v5, *v7;
    uint64_t v4, v6;

    if ((uint8_t)sub_1451d9750(a1->f0x28_64) == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14aabc4c4;
    if (v1 != 0) {
        v2 = a1->f0x30_32;
        v3 = (void *)&g_14aabc4d0;
        v4 = v1;
        do {
            if (*(uint32_u *)(v3 + 48) == v2) {
                v5 = v3 + 64;
                *(float_u *)v5 = f32_max_x86(*(float_u *)v5, a1->f0x40_f32);
                return;
            }
            v3 = v3 + 80;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    if (v1 != *(uint32_u *)&g_14aabc4c0) {
        *(uint32_u *)&g_14aabc4c4 = v1 + 1;
        v6 = (uint64_t)v1 * 80;
        v7 = (void *)&g_14aabc4d0 + v6;
        *(uint32_u *)(g_14aabc500 + v6) = 0xfffcffff;
        sub_1451159a0((void *)&g_14aabc4e0 + v6);
        sub_1451159c0(v7, a1); return;
    }
    return;
}

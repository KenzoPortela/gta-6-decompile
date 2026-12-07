#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14404e6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/renderer/renderer_14404e660.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"

void sub_14404e6e0(struct s_14404e6e0_0 *a1, struct s_141899670_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_14404e6e0_32 *v2;
    void *v5;
    uint64_t v6;

    v1 = a1->f0x38_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (((v5 == NULL) | (a2 == NULL)) == 0) {
            v6 = v3 * v2->f0x8_32;
            a1->f0x50_8 = a1->f0x50_8 | 4;
            sub_141899670(a1->f0x44_32, a2, v5 + v6, 3);
            a1->f0x38_32 = 0x1ffff;
            sub_14509c650(7, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0); return;
        }
    }
    return;
}

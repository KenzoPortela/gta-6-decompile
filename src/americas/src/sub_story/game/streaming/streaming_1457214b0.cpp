#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457214b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee79d0.h"
#include "americas/src/sub_story/game/audio/audio_1412d1540.h"
#include "americas/src/sub_story/game/animation/animation_1413c38c0.h"

int32_t class_1463fed70::vf4(struct s_14007cb10_16 *a2)
{
    struct s_1413c39e0_0 *v1;

    v1 = (struct s_1413c39e0_0 *)sub_140ee79d0();
    if (v1 != NULL) {
        sub_1413c39e0(v1, this);
    }
    return sub_1457214f0(a2, v1);
}

int32_t sub_1457214f0(struct s_1457214f0_0 *a1, void *a2)
{
    struct s_1457214f0_32 *v1;
    uint32_t v2, v3, v4, v7, v12;
    uint64_t v5, v6, v11;
    bool v8, v13;
    int32_t v9, v10;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e320));
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    v3 = a1->f0x54_32;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v2 & 0x7fff) << 2)) << 7) & 0xffc00000) | v2 | 0x150000;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v5 = 0;
        for (;;) {
            v6 = (uint64_t)a1 + (v5 << 2) + 64;
            v7 = atomic_cas32(v6, 0xffffffff, v4);
            v8 = v7 == -1;
            if (v8) {
                return v8 ? 0xffffffff : (uint64_t)v7;
            }
            v5 = v5 + 1;
            if (v3 == v5) break;
        }
    }
    for (;;) {
        v9 = atomic_add32((uint64_t)&a1->f0x54_32, 1);
        v10 = v9 + 1;
        if (v10 > 5) break;
        v11 = (uint64_t)a1 + ((int64_t)v9 << 2) + 64;
        v12 = atomic_cas32(v11, 0xffffffff, v4);
        v13 = v12 == -1;
        if (v12 == -1) {
            return v13 ? 0xffffffff : (uint64_t)v12;
        }
    }
    __trap("bp");
}

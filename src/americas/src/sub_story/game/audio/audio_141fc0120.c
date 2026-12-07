#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc0120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417630.h"

void sub_141fc0120(struct class_14631e160 *a1, int32_t a2)
{
    uint32_t v1, v4, v5, v6, v8, v9, v10;
    uint8_t v2;
    struct s_141fc0120_33 *v3;
    struct s_141fc0120_32 *v7;
    void *v11;

    v1 = a1->f0x8_32;
    v2 = 1;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)&g_149eddc80;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v4) <= 0x1ffff && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
            v2 = v3->f0x0_64 == 0;
        }
    }
    if (a2 > 12 || v2 == 0) {
        return;
    }
    v6 = *(uint32_u *)(g_149e71a08 + (int64_t)a2 * 40);
    if (v6 == 0x1ffff) {
        sub_141417630(a1, 0); return;
    }
    v7 = *(ptr_u *)&g_149eddc80;
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((v6 ^ v9) > 0x1ffff) {
        sub_141417630(a1, 0); return;
    }
    v10 = v7->f0x30_32;
    if (__builtin_expect(!!((v9 & v10) != v10), 0)) {
        sub_141417630(a1, 0); return;
    }
    v11 = (void *)(v8 * v7->f0x8_32 + v7->f0x0_64);
    sub_141417630(a1, v11); return;
}

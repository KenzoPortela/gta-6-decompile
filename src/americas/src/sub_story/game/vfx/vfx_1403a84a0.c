#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a84a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/stats/stats_1423d1d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d1dd0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"

void sub_1403a84a0(struct s_1403a84a0_0 *a1, void *a2, uint64_t a3, void *a4)
{
    if ((a1->f0x28_8 & 1) != 0) {
        sub_1403a84b0(a1, a2, a3, a4); return;
    }
    sub_1423d1d90(a1, a2, a3); return;
}

void sub_1403a84b0(struct s_1403a84b0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint16_t v1;
    int64_t v2;
    uint32_t v3, v4, v6, v7, v8;
    uint64_t v5;
    uint16_t local_aa;
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = a1->f0x4c_16;
    v2 = a3;
    v3 = v1 + (uint64_t)v2;
    if (v3 >= a1->f0x2a_16) {
        return;
    }
    a1->f0x4c_16 = v3;
    v4 = f32_to_i64_trunc(f32_round_ceil((float)v2 * 0.015625f));
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v5 = (uint64_t)local_99 & 0xfffffffffffffff0;
        if (v5 == 0) {
            for (;;) {
                *(ptr_u *)&local_99[65] = (void *)sub_1423d1dd0;
                *(ptr_u *)&local_99[73] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_99[81] = (void *)sub_140004380;
                VCALL(a4, 1)(a4, local_a8);
                v6 = v4 - 1;
                if (v4 == 1) break;
                v4 = v6;
            }
        } else {
            v7 = 0;
            do {
                *(ptr_u *)v5 = a1;
                *(ptr_u *)(v5 + 8) = a2;
                *(uint32_u *)(v5 + 16) = a3;
                *(uint32_u *)(v5 + 20) = v7;
                *(uint32_u *)(v5 + 24) = v1;
                *(ptr_u *)&local_99[65] = (void *)sub_1423d1dd0;
                *(ptr_u *)&local_99[73] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_99[81] = (void *)sub_140004380;
                VCALL(a4, 1)(a4, local_a8);
                v8 = v7 + 1;
                v7 = v8;
            } while (v4 != v7);
        }
    }
    local_aa = a1->f0x4c_16;
    sub_1401ddf90(*(uint64_u *)sub_144e3bfa0(a1), &local_aa);
    return;
}

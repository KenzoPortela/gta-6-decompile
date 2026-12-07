#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144033d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/animation/animation_1418e4cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144033d60(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v7;
    void *v3, *v5;
    uint64_t local_18;

    local_18 = a2;
    *(uint32_u *)a1 = 0x3fffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v1 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a2 % *(uint32_u *)&g_14ab42f20) << 2));
        if (v1 == -1) {
            v2 = 0x3fffff;
            *(uint32_u *)a1 = v2;
            return;
        }
        v3 = *(ptr_u *)&g_14ab42f08;
        v4 = v1;
        for (;;) {
            v5 = v3 + ((uint64_t)v4 << 4);
            if (*(uint64_u *)v5 == a2) break;
            v6 = *(uint32_u *)(v5 + 12);
            if (v6 == -1) {
                v2 = 0x3fffff;
                *(uint32_u *)a1 = v2;
                return;
            }
            v4 = v6;
        }
        v7 = *(uint32_u *)(v5 + 8);
        if (v7 == -1) {
            v2 = 0x3fffff;
        } else {
            v2 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | (v7 & 0x3fffff);
        }
        *(uint32_u *)a1 = v2;
    } else {
        sub_144033e30(*(uint64_u *)&g_14999abf8, a1, &local_18);
    }
    return;
}

void sub_144033e30(struct s_144033e30_0 *a1, void *a2, void *a3)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;
    struct s_144033e30_32 *v5;
    struct s_144033e30_33 *v6;

    v1 = (void *)a1 + 48;
    sub_140c75480(v1);
    *(uint32_u *)a2 = 0x3fffff;
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        sub_144e9b630(v1); return;
    }
    v3 = *(uint64_u *)a3;
    v4 = (void *)(a1->f0x0_64 + ((v3 % v2) << 3));
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        sub_144e9b630(v1); return;
    }
    while (v3 != v5->f0x0_64) {
        v5 = (struct s_144033e30_32 *)v5->f0x10_64;
        if (v5 == NULL) {
            sub_144e9b630(v1); return;
        }
    }
    do {
        v6 = *(ptr_u *)v4;
        v4 = (void *)v6 + 16;
    } while (v3 != v6->f0x0_64);
    *(uint32_u *)a2 = v6->f0xc_32;
    sub_144e9b630(v1); return;
}

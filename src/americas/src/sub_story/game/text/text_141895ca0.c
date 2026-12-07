#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141895ca0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_141895ca0(void)
{
    uint32_t v1;
    struct s_141895ca0_32 *v2;
    uint16_t v3;

    if (*(uint32_u *)&g_1476d4fd8 != 0) {
        v1 = atomic_add32((uint64_t)&g_1476d4fd8, 0x80000000);
        if (v1 != 0) {
            sub_1401784d0(*(uint64_u *)&g_1476d4fe0);
        }
        *(uint32_u *)&g_1476d4fd8 = 0;
    }
    v2 = *(ptr_u *)&g_1476d4fd0;
    if (v2 != NULL) {
        v3 = v2->f0x390_16;
        if (v3 != 0) {
            sub_141895d60(v2->f0x388_64, v3, *(uint32_u *)(v2->f0x188_64 + 160), 0);
        }
        v2->f0x3fe_8 = v2->f0x3fe_8 | 4;
        sub_144fefc30((void *)v2 + 1008);
        sub_144fefc30((void *)v2 + 1012);
        sub_144fefc30((void *)v2 + 1016);
    }
    *(uint64_u *)&g_1476d4fd0 = 0;
    return;
}

uint64_t sub_141895d60(void *a1, uint16_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1;
    uint128_t v2, v3;
    uint64_t v4, v5, v6, v9;
    void *v7;
    int32_t v8;
    uint8_t local_98[68];

    if (a2 == 0) {
        v1 = 0;
        v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v4 = (uint32_t)a2 << 6;
        v5 = 0;
        do {
            if ((*(uint8_t *)(a1 + v5 + 52) & 8) != 0) {
                return v4;
            }
            v5 = v5 + 64;
        } while (v4 != v5);
        v6 = 0;
        v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v7 = a1 + v6;
            v6 = v6 + 64;
            v2 = v_fmin_x86_32x4(*(uint128_t *)v7, v2);
            v3 = v_fmax_x86_32x4(*(uint128_t *)(v7 + 16), v3);
        } while (v4 != v6);
        v1 = a2;
    }
    v4 = sub_144da24a0(&g_14a024230, a3);
    if (a4 != 0) {
        *(ptr_u *)local_98 = a1;
        *(uint32_u *)&local_98[8] = v1;
        *(uint64_u *)&local_98[16] = v4;
        *(uint128_t *)&local_98[32] = v2;
        *(uint128_t *)&local_98[48] = v3;
        *(uint32_u *)&local_98[64] = a3;
        v4 = sub_143258ae0(local_98);
        return v4;
    }
    v8 = *(uint32_u *)&g_148019584;
    *(uint32_u *)&g_148019580 = *(uint32_u *)&g_148019580 + v1;
    v9 = (int64_t)v8 << 6;
    *(uint32_u *)&g_148019584 = v8 + 1;
    *(ptr_u *)(g_148019590 + v9) = a1;
    *(uint32_u *)(g_148019598 + v9) = v1;
    *(uint64_u *)(g_1480195a0 + v9) = v4;
    *(uint128_t *)(g_1480195b0 + v9) = v2;
    *(uint128_t *)(g_1480195c0 + v9) = v3;
    return v4;
}

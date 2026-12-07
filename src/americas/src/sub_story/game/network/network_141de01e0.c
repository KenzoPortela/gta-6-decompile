#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de01e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd6750.h"

void sub_141de01e0(uint32_t a1)
{
    struct s_1454793f0_0 *v1;
    uint8_t v2, v9, v10;
    void *v3, *v6;
    uint64_t v4, v11, v12, v14, v15, v17, v18;
    struct s_141de01e0_35 *v5, *v7;
    struct s_141de01e0_39 *v8;
    uint16_t v13, v19;
    uint32_t v16;

    sub_145cd6750();
    v1 = *(ptr_u *)&g_147b9a710;
    v2 = *(uint8_t *)&g_147b9a718;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    sub_1454793f0(v1, *(uint64_u *)v4, v2, a1);
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)v4;
    if (v5->f0x1237d_8 != 4) {
        v5->f0x1237d_8 = 4;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123fd_8 != 4) << 18) | (v5->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v4;
    }
    if (v5->f0x12320_64 != 0) {
        v5->f0x12320_64 = 0;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x80;
    }
    if (v5->f0x12530_32 != 0) {
        *(v256_t *)((void *)v5 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12618) = v256(0, 0, 0, 0);
        v5->f0x12523_8 = v5->f0x12523_8 | 0x20;
    }
    v5->f0x12530_32 = 0;
    sub_14517acc0(v5, 3, 0);
    if ((*(uint32_u *)v5->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v5) != 0) {
            v6 = (void *)v5->f0x12198_64;
            while ((*(uint32_u *)v6 & 0xe000000) != 0x2000000) {
                sub_140037a50(v6, 0, 1);
            }
            sub_140056cb0(v5, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)v4;
    v8 = (struct s_141de01e0_39 *)v7->f0x12748_64;
    if (v8 == NULL) {
        v7->f0x12748_64 = 0;
        return;
    }
    v9 = v8->f0xa_8;
    if ((v9 & 0xf) == 0) {
        v7->f0x12748_64 = 0;
        return;
    }
    if ((v9 & 1) != 0) {
        v10 = v7->f0x12750_8;
        if (v7->f0x1236c_8 != v10) {
            v7->f0x1236c_8 = v10;
            v11 = v7->f0x12520_64;
            if (v7->f0x123ec_8 == v10) {
                v12 = v11 & 0xfffffffffff7ffff;
            } else {
                v12 = v11 | 0x80000;
            }
            v7->f0x12520_64 = v12;
        }
    }
    if ((v9 & 2) != 0) {
        v13 = v7->f0x12752_16;
        if (v7->f0x1236e_16 != v13) {
            v7->f0x1236e_16 = v13;
            v14 = v7->f0x12520_64;
            if (v7->f0x123ee_16 == v13) {
                v15 = v14 & 0xffffffffffefffff;
            } else {
                v15 = v14 | 0x100000;
            }
            v7->f0x12520_64 = v15;
        }
    }
    if ((v9 & 8) != 0) {
        v16 = v7->f0x12758_32;
        if (v7->f0x12368_32 != v16) {
            v7->f0x12368_32 = v16;
            v17 = v7->f0x12520_64;
            if (v7->f0x123e8_32 == v16) {
                v18 = v17 & 0xfffffffffdffffff;
            } else {
                v18 = v17 | 0x2000000;
            }
            v7->f0x12520_64 = v18;
        }
    }
    if ((v9 & 4) != 0) {
        v19 = v7->f0x12754_16;
        if (v7->f0x12378_16 != v19) {
            v7->f0x12378_16 = v19;
            v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
        }
    }
    v7->f0x12748_64 = 0;
    return;
}

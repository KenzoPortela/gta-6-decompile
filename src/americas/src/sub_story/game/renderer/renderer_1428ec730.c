#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ec730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1428ec730(struct s_1428ec730_0 *a1, uint64_t a2, struct s_1428ec730_2 *a3)
{
    void *v1, *v14;
    uint64_t v2, v7, v8, v9, v11, v18, v19, v21, v22, v24, v25, v27, v28;
    struct s_1428ec730_35 *v3, *v4, *v12;
    struct s_1428ec730_38 *v5;
    uint16_t v6, v10, v20, v26;
    struct s_1428ec730_41 *v13;
    struct s_1428ec730_42 *v15;
    uint8_t v16, v17;
    uint32_t v23;
    uint8_t local_58[32];
    uint64_t local_38;

    if (a1->f0x118_64 == 0 || a2 == 0) {
        return;
    }
    if (a1->f0x4_8 == 0) {
        return;
    }
    if (a3->f0x0_8 != 1) {
        return;
    }
    if (0.0f >= a3->f0x34_f32) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4776;
        v3 = *(ptr_u *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)v2;
        } else {
            v4 = v3;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v4 = *(ptr_u *)v2;
        v3 = v4;
    }
    if (v4->f0x12360_64 != -1) {
        v4->f0x12360_64 = 0xffffffffffffffff;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v2;
    }
    if (v4->f0x12368_32 != 255) {
        v4->f0x12368_32 = 255;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123e8_32 != 255) << 25) | (v4->f0x12520_64 & 0xfffffffffdffffff);
    }
    v5 = (struct s_1428ec730_38 *)a1->f0x128_64;
    v6 = a1->f0x122_16;
    if (v5 == NULL) {
        v7 = 0;
    } else {
        v7 = *(uint64_u *)(v5->f0x8_64 + 40);
    }
    if (v6 != 0) {
        v8 = (uint32_t)v6 >> 2;
        v9 = (uint64_t)v3 + (v8 << 3) + 64;
        if (*(uint64_u *)v9 != v7) {
            *(uint64_u *)v9 = v7;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(v3, v6, 0);
            *(uint16_u *)((void *)v3 + (v8 << 1) + 0x6200) = 0;
        }
    }
    *(uint128_t *)local_58 = *(uint128_t *)((void *)a3 + 16);
    *(uint64_u *)&local_58[16] = a3->f0x20_64;
    *(uint64_u *)&local_58[24] = a3->f0x30_64;
    v10 = a1->f0x124_16;
    if (v10 != 0) {
        v11 = (uint32_t)v10 >> 2;
        sub_144da8e20(v3, v10, sub_144e3d460(v3, v10, local_58, 32));
        *(uint16_u *)((void *)v3 + (v11 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(ptr_u *)v2;
    local_38 = a2;
    sub_1453b60f0(v12, 1, &local_38, 0, 0, 0, 0);
    v13 = (struct s_1428ec730_41 *)a1->f0x118_64;
    sub_14517acd0(v13->f0xc68_64, v13->f0xc70_64, v3, a1->f0x138_64, a1->f0x121_8, 0);
    if (v3->f0x12320_64 != 0) {
        v3->f0x12320_64 = 0;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    if (v3->f0x12530_32 != 0) {
        *(v256_t *)((void *)v3 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12618) = v256(0, 0, 0, 0);
        v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
    }
    v3->f0x12530_32 = 0;
    sub_14517acc0(v3, 3, 0);
    if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v3) != 0) {
            v14 = (void *)v3->f0x12198_64;
            while ((*(uint32_u *)v14 & 0xe000000) != 0x2000000) {
                sub_140037a50(v14, 0, 1);
            }
            sub_140056cb0(v3, __noarg, __noarg);
        }
    }
    v15 = (struct s_1428ec730_42 *)v3->f0x12748_64;
    if (v15 != NULL) {
        v16 = v15->f0xa_8;
        if ((v16 & 0xf) != 0) {
            if ((v16 & 1) != 0) {
                v17 = v3->f0x12750_8;
                if (v3->f0x1236c_8 != v17) {
                    v3->f0x1236c_8 = v17;
                    v18 = v3->f0x12520_64;
                    if (v3->f0x123ec_8 == v17) {
                        v19 = v18 & 0xfffffffffff7ffff;
                    } else {
                        v19 = v18 | 0x80000;
                    }
                    v3->f0x12520_64 = v19;
                }
            }
            if ((v16 & 2) != 0) {
                v20 = v3->f0x12752_16;
                if (v3->f0x1236e_16 != v20) {
                    v3->f0x1236e_16 = v20;
                    v21 = v3->f0x12520_64;
                    if (v3->f0x123ee_16 == v20) {
                        v22 = v21 & 0xffffffffffefffff;
                    } else {
                        v22 = v21 | 0x100000;
                    }
                    v3->f0x12520_64 = v22;
                }
            }
            if ((v16 & 8) != 0) {
                v23 = v3->f0x12758_32;
                if (v3->f0x12368_32 != v23) {
                    v3->f0x12368_32 = v23;
                    v24 = v3->f0x12520_64;
                    if (v3->f0x123e8_32 == v23) {
                        v25 = v24 & 0xfffffffffdffffff;
                    } else {
                        v25 = v24 | 0x2000000;
                    }
                    v3->f0x12520_64 = v25;
                }
            }
            if ((v16 & 4) != 0) {
                v26 = v3->f0x12754_16;
                if (v3->f0x12378_16 != v26) {
                    v3->f0x12378_16 = v26;
                    v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v3->f0x12748_64 = 0;
    if (v3->f0x12330_64 != 0) {
        v3->f0x12330_64 = 0;
        v27 = v3->f0x12520_64;
        v3->f0x12520_64 = v3->f0x123b0_64 == 0 ? v27 & 0xfffffff37f46ffff : v27 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v28 == 1) {
        *(uint8_t *)v28 = 0;
    }
    return;
}

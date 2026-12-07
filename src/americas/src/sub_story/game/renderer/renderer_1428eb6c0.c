#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428eb6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140633770.h"
#include "americas/src/sub_story/game/control/control_140d02b40.h"
#include "americas/src/sub_story/game/audio/audio_1411a2940.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/EntityMask.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1428eb6c0_16 *sub_1428eb6c0(void)
{
    uint16_t v1, v19, v25;
    uint64_t v2, v4, v5, v6, v17, v18, v20, v21, v23, v24, v26;
    struct s_1428eb6c0_16 *v3, *v11, *v13;
    struct s_1453b60f0_3 *v7;
    struct s_1428eb6c0_36 *v8;
    int8_t v9, v15, v16;
    struct s_14517acd0_3 *v10;
    void *v12;
    struct s_1428eb6c0_40 *v14;
    uint32_t v22;
    uint8_t local_48[16];
    uint8_t local_38[16];

    *(uint32_u *)local_48 = (uint32_t)sub_143272ce0();
    *(uint32_u *)&local_48[4] = (uint32_t)sub_143272cf0();
    *(uint32_u *)&local_48[8] = (uint32_t)sub_143272d00();
    *(uint32_u *)&local_48[12] = *(uint8_t *)sub_1428ebb80();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_147b94414;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v1 != 0) {
        v3 = *(ptr_u *)v2;
        v4 = (uint32_t)v1 >> 2;
        sub_144da8e20(v3, v1, sub_144e3d460(v3, v1, local_48, 16));
        *(uint16_u *)((void *)v3 + (v4 << 1) + 0x70c0) = 0;
    }
    if ((uint8_t)sub_140633770() == 0) {
        v5 = 0;
    } else {
        v5 = *(uint64_u *)&g_149188c38;
    }
    *(uint64_u *)local_38 = v5;
    if ((uint8_t)sub_140633770() == 0) {
        v6 = 0;
    } else {
        v6 = *(uint64_u *)&g_148527e68;
    }
    *(uint64_u *)&local_38[8] = v6;
    v7 = *(ptr_u *)&g_1487598d0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453b60f0(*(uint64_u *)v2, 2, local_38, v7, 0, 0, 1);
    v8 = *(ptr_u *)&g_147b94408;
    v9 = *(uint8_t *)&g_14693dbf4;
    v10 = *(ptr_u *)&g_147b94418;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517acd0(v8->f0xc68_64, v8->f0xc70_64, *(uint64_u *)v2, v10, v9, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)v2;
    if (v11->f0x12320_64 != 0) {
        v11->f0x12320_64 = 0;
        v11->f0x12522_8 = v11->f0x12522_8 | 0x80;
    }
    if (v11->f0x12530_32 != 0) {
        *(v256_t *)((void *)v11 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v11 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v11 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v11 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v11 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v11 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v11 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v11 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v11 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v11 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v11 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v11 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v11 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v11 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v11 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v11 + 0x12618) = v256(0, 0, 0, 0);
        v11->f0x12523_8 = v11->f0x12523_8 | 0x20;
    }
    v11->f0x12530_32 = 0;
    sub_14517acc0(v11, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v11->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v11) != 0) {
            v12 = (void *)v11->f0x12198_64;
            while ((*(uint32_u *)v12 & 0xe000000) != 0x2000000) {
                sub_140037a50(v12, 0, 1);
            }
            sub_140056cb0(v11, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(ptr_u *)v2;
    v14 = (struct s_1428eb6c0_40 *)v13->f0x12748_64;
    if (v14 != NULL) {
        v15 = v14->f0xa_8;
        if ((v15 & 0xf) != 0) {
            if ((v15 & 1) != 0) {
                v16 = v13->f0x12750_8;
                if (v13->f0x1236c_8 != v16) {
                    v13->f0x1236c_8 = v16;
                    v17 = v13->f0x12520_64;
                    if (__builtin_expect(!!(v13->f0x123ec_8 == v16), 0)) {
                        v18 = v17 & 0xfffffffffff7ffff;
                    } else {
                        v18 = v17 | 0x80000;
                    }
                    v13->f0x12520_64 = v18;
                }
            }
            if (__builtin_expect(!!((v15 & 2) != 0), 0)) {
                v19 = v13->f0x12752_16;
                if (v13->f0x1236e_16 != v19) {
                    v13->f0x1236e_16 = v19;
                    v20 = v13->f0x12520_64;
                    if (__builtin_expect(!!(v13->f0x123ee_16 == v19), 0)) {
                        v21 = v20 & 0xffffffffffefffff;
                    } else {
                        v21 = v20 | 0x100000;
                    }
                    v13->f0x12520_64 = v21;
                }
            }
            if ((v15 & 8) != 0) {
                v22 = v13->f0x12758_32;
                if (v13->f0x12368_32 != v22) {
                    v13->f0x12368_32 = v22;
                    v23 = v13->f0x12520_64;
                    if (__builtin_expect(!!(v13->f0x123e8_32 == v22), 0)) {
                        v24 = v23 & 0xfffffffffdffffff;
                    } else {
                        v24 = v23 | 0x2000000;
                    }
                    v13->f0x12520_64 = v24;
                }
            }
            if ((v15 & 4) != 0) {
                v25 = v13->f0x12754_16;
                if (v13->f0x12378_16 != v25) {
                    v13->f0x12378_16 = v25;
                    v13->f0x12522_8 = v13->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v13->f0x12748_64 = 0;
    if (v13->f0x12330_64 != 0) {
        v13->f0x12330_64 = 0;
        v26 = v13->f0x12520_64;
        v13->f0x12520_64 = v13->f0x123b0_64 == 0 ? v26 & 0xfffffff37f46ffff : v26 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v2;
    }
    v13->f0x1237c_8 = 0;
    return v13;
}

void *sub_1428ebb80(void)
{
    return (void *)&g_147b94405 - *(uint32_u *)&g_147b94420;
}

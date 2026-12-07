#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e699d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/frontend/frontend_141d11c60.h"
#include "americas/src/sub_story/game/system/system_141e688c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141e699d0(void)
{
    void *v1, *v6, *v12;
    uint64_t v2, v4, v9, v10, v16, v17, v19, v20, v22, v23, v25, v26;
    struct s_141e699d0_35 *v3, *v5;
    uint32_t v7, v21;
    uint16_t v8, v18, v24;
    struct s_141e699d0_37 *v11;
    struct s_141e699d0_38 *v13;
    uint8_t v14, v15;
    uint8_t local_30[8];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = *(ptr_u *)v2;
    sub_1452d22e0(v3, 61);
    v4 = *(uint64_u *)&g_14766b210;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)v2;
    *(uint64_u *)local_30 = v4;
    sub_1452b8c20(v5, v4 != 0, local_30, 0, 0, 0, 0, 0);
    v6 = (void *)v3 + 0x12338;
    if ((((uint128_t)*(uint64_u *)&g_147669778 ^ (uint128_t)v3->f0x12348_64) | (*(uint128_u *)&g_147669768 ^ *(uint128_u *)v6)) != 0) {
        v3->f0x12348_64 = *(uint64_u *)&g_147669778;
        *(uint128_u *)v6 = *(uint128_u *)&g_147669768;
        v3->f0x12520_64 = ((uint32_t)((((uint128_t)v3->f0x12348_64 ^ (uint128_t)v3->f0x123c8_64) | (*(uint128_u *)v6 ^ *(uint128_u *)((void *)v3 + 0x123b8))) != 0) << 27) | (v3->f0x12520_64 & 0xfffffffff7ffffff);
    }
    v7 = *(uint32_u *)&g_147669780;
    *(uint32_u *)local_30 = v7;
    *(uint32_u *)&local_30[4] = v7;
    sub_145004770(local_30);
    v8 = *(uint16_u *)&g_14766b298;
    if (v8 != 0) {
        v9 = (uint32_t)v8 >> 2;
        v10 = (uint64_t)v3 + (v9 << 3) + 0x5540;
        if (*(uint64_u *)v10 != (uint64_t)&g_14766b248) {
            *(ptr_u *)v10 = (void *)&g_14766b248;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v8 & 3));
            sub_144da8e20(v3, v8, 0);
            *(uint16_u *)((void *)v3 + (v9 << 1) + 0x70c0) = 0;
        }
    }
    v11 = *(ptr_u *)&g_14766b240;
    sub_14517acd0(v11->f0xc68_64, v11->f0xc70_64, v3, *(uint64_u *)&g_14766b2b0, *(uint8_t *)&g_1468bba44, 1);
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
            v12 = (void *)v3->f0x12198_64;
            while ((*(uint32_u *)v12 & 0xe000000) != 0x2000000) {
                sub_140037a50(v12, 0, 1);
            }
            sub_140056cb0(v3, __noarg, __noarg);
        }
    }
    v13 = (struct s_141e699d0_38 *)v3->f0x12748_64;
    if (v13 != NULL) {
        v14 = v13->f0xa_8;
        if ((v14 & 0xf) != 0) {
            if ((v14 & 1) != 0) {
                v15 = v3->f0x12750_8;
                if (v3->f0x1236c_8 != v15) {
                    v3->f0x1236c_8 = v15;
                    v16 = v3->f0x12520_64;
                    if (v3->f0x123ec_8 == v15) {
                        v17 = v16 & 0xfffffffffff7ffff;
                    } else {
                        v17 = v16 | 0x80000;
                    }
                    v3->f0x12520_64 = v17;
                }
            }
            if ((v14 & 2) != 0) {
                v18 = v3->f0x12752_16;
                if (v3->f0x1236e_16 != v18) {
                    v3->f0x1236e_16 = v18;
                    v19 = v3->f0x12520_64;
                    if (v3->f0x123ee_16 == v18) {
                        v20 = v19 & 0xffffffffffefffff;
                    } else {
                        v20 = v19 | 0x100000;
                    }
                    v3->f0x12520_64 = v20;
                }
            }
            if ((v14 & 8) != 0) {
                v21 = v3->f0x12758_32;
                if (v3->f0x12368_32 != v21) {
                    v3->f0x12368_32 = v21;
                    v22 = v3->f0x12520_64;
                    if (v3->f0x123e8_32 == v21) {
                        v23 = v22 & 0xfffffffffdffffff;
                    } else {
                        v23 = v22 | 0x2000000;
                    }
                    v3->f0x12520_64 = v23;
                }
            }
            if ((v14 & 4) != 0) {
                v24 = v3->f0x12754_16;
                if (v3->f0x12378_16 != v24) {
                    v3->f0x12378_16 = v24;
                    v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v3->f0x12748_64 = 0;
    if (v3->f0x12330_64 != 0) {
        v3->f0x12330_64 = 0;
        v25 = v3->f0x12520_64;
        v3->f0x12520_64 = v3->f0x123b0_64 == 0 ? v25 & 0xfffffff37f46ffff : v25 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v26 == 1) {
        *(uint8_t *)v26 = 0;
    }
    sub_144fa7ab0(v3); return;
}

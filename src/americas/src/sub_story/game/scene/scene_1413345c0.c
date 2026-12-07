#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1413345c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013aae0.h"
#include "americas/src/sub_story/game/system/system_1404aa040.h"
#include "americas/src/sub_story/game/peds/peds_1404b6bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144e55390.h"
#include "americas/src/sub_story/game/audio/audio_144e58060.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fb0900.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550dc10.h"
#include "americas/src/sub_story/game/audio/audio_145578340.h"
#include "americas/src/sub_story/game/system/system_145578420.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1413345c0(uint32_t a1)
{
    uint64_t v1;

    if (*(uint64_u *)&g_1499f6f20 == 0 || *(uint32_u *)&g_1499f6f14 == 0) {
        return;
    }
    v1 = sub_1404b6bf0();
    sub_144e55390(0, 0);
    sub_14550dc10(0);
    if (a1 != 35 && a1 != 83 && a1 - 65 >= 18) {
        sub_141334c20(a1);
    } else {
        sub_1413352e0(a1);
        sub_141334640(a1);
    }
    sub_144e55390((uint32_t)v1, 0); return;
}

void sub_141334640(uint32_t a1)
{
    struct s_141334640_35 *v1;
    void *v2, *v11, *v12, *v14, *v15, *v16, *v25;
    uint64_t v3, v9, v10, v13, v22;
    uint8_t v4, v6, v17, v27;
    struct s_141334640_37 *v5;
    uint16_t v7, v20, v23, v26;
    struct s_141334640_40 *v8, *v18, *v21, *v24;
    uint32_t v19;
    uint8_t local_91;
    uint16_t local_90;
    uint16_t local_8e;
    uint32_t local_8c;
    uint8_t local_88[64];

    local_8c = a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    if (v1->f0x715_8 == 0) {
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[16] = 0x3f80000000000000;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0x3f800000;
        *(uint128_t *)&local_88[48] = 0;
        sub_144e3d5c0(v1, local_88, 0);
    }
    v1->f0x715_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 4776;
        v4 = *(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v5 = *(ptr_u *)v3;
        local_90 = v5->f0x12378_16;
        if (v4 == 0) {
            sub_1455db994();
            v5 = *(ptr_u *)v3;
            v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_8e = v5->f0x1236e_16;
            if (v6 == 0) {
                sub_1455db994();
                v5 = *(ptr_u *)v3;
            }
        } else {
            local_8e = v5->f0x1236e_16;
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v5 = *(ptr_u *)v3;
        local_90 = v5->f0x12378_16;
        local_8e = v5->f0x1236e_16;
    }
    local_91 = v5->f0x1236c_8;
    sub_14013aae0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint16_u *)&g_148769b78;
    v8 = *(ptr_u *)v3;
    if (v8->f0x1236e_16 != v7) {
        v8->f0x1236e_16 = v7;
        v8->f0x12520_64 = ((uint32_t)(v8->f0x123ee_16 != v7) << 20) | (v8->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint32_u *)&g_1499f6f14 != 0) {
        v9 = 148;
        v10 = 0;
        do {
            v11 = (void *)(*(uint64_u *)&g_1499f6f20 + v9);
            v12 = v11 + 141;
            v13 = sub_144e58060(*(uint8_t *)v12, 0);
            v14 = v11 - 148;
            v15 = *(ptr_u *)v14;
            if (((v15 == NULL) | (v13 == 0)) != 0) goto continue_b24;
            if ((((uint32_t (*)(FD_ANYARGS))VCALL(v15, 8))(v15, 0)   & 0xff00) == 0) goto continue_b24;
            v16 = *(ptr_u *)v14;
            if ((((uint8_t (*)(FD_ANYARGS))VCALL(v16, 8))(v16, 0)   & 8) == 0) goto continue_b24;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v17 = *(uint8_t *)(v11 + 52);
            v18 = *(ptr_u *)v3;
            v19 = (uint32_t)((uint64_t)v17 << 3) | *(uint8_t *)(v11 + 140);
            if (v18->f0x12368_32 != v19) {
                v18->f0x12368_32 = v19;
                v18->f0x12520_64 = ((uint32_t)(v18->f0x123e8_32 != v19) << 25) | (v18->f0x12520_64 & 0xfffffffffdffffff);
            }
            sub_145578340(local_8c, *(uint16_u *)(v11 + 16), *(uint32_u *)(v11 + 4), *(uint32_u *)(v11 + 8), *(uint32_u *)(v11 + 12), v17, *(uint16_u *)(v11 + 18), *(uint8_t *)v12);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v20 = *(uint16_u *)&g_1499f6fba;
            if (v20 != 0) {
                v21 = *(ptr_u *)v3;
                v22 = (uint32_t)v20 >> 2;
                sub_144da8e20(v21, v20, sub_144e3d460(v21, v20, v11, 4));
                *(uint16_u *)((void *)v21 + (v22 << 1) + 0x70c0) = 0;
            }
            sub_145578420(v14, 0xff08);
        continue_b24:
            v10 = v10 + 1;
            v9 = v9 + 304;
        } while (v10 < *(uint32_u *)&g_1499f6f14);
    }
    sub_14013a6f0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = local_90;
    v24 = *(ptr_u *)v3;
    if (v24->f0x12378_16 != v23) {
        v24->f0x12378_16 = v23;
        v24->f0x12522_8 = v24->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = *(ptr_u *)v3;
    }
    v25 = (void *)v24 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v25) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v25 = 0x3f8000003f800000;
        *(uint64_u *)(v25 + 8) = 0x3f8000003f800000;
        v24->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v24 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v24->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = *(ptr_u *)v3;
    }
    if (v24->f0x12360_64 != -1) {
        v24->f0x12360_64 = 0xffffffffffffffff;
        v24->f0x12522_8 = v24->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = *(ptr_u *)v3;
    }
    v26 = local_8e;
    if (v24->f0x1236e_16 != v26) {
        v24->f0x1236e_16 = v26;
        v24->f0x12520_64 = ((uint32_t)(v24->f0x123ee_16 != v26) << 20) | (v24->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = *(ptr_u *)v3;
    }
    if (v24->f0x12368_32 != 255) {
        v24->f0x12368_32 = 255;
        v24->f0x12520_64 = ((uint32_t)(v24->f0x123e8_32 != 255) << 25) | (v24->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = *(ptr_u *)v3;
    }
    v27 = local_91;
    if (v24->f0x1236c_8 != v27) {
        v24->f0x1236c_8 = v27;
        v24->f0x12520_64 = ((uint32_t)(v24->f0x123ec_8 != v27) << 19) | (v24->f0x12520_64 & 0xfffffffffff7ffff);
    }
    return;
}

void sub_141334c20(uint32_t a1)
{
    struct s_141334c20_35 *v1;
    void *v2, *v9, *v14, *v15, *v17, *v18, *v19, *v25;
    uint64_t v3, v12, v13, v16, v22;
    uint8_t v4, v6, v7, v10, v27;
    struct s_141334c20_37 *v5, *v21, *v24;
    uint16_t v8, v11, v20, v23, v26;
    uint8_t local_a1;
    uint16_t local_a0;
    uint16_t local_9e;
    uint32_t local_9c;
    uint8_t local_98[64];

    local_9c = a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    if (v1->f0x715_8 == 0) {
        *(uint64_u *)local_98 = 0x3f800000;
        *(uint64_u *)&local_98[8] = 0;
        *(uint64_u *)&local_98[16] = 0x3f80000000000000;
        *(uint64_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[32] = 0;
        *(uint64_u *)&local_98[40] = 0x3f800000;
        *(uint128_t *)&local_98[48] = 0;
        sub_144e3d5c0(v1, local_98, 0);
    }
    v1->f0x715_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 4776;
        v4 = *(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v5 = *(ptr_u *)v3;
        local_a0 = v5->f0x12378_16;
        if (v4 == 0) {
            sub_1455db994();
            v5 = *(ptr_u *)v3;
            v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_9e = v5->f0x1236e_16;
            if (v6 != 0) {
                local_a1 = v5->f0x1236c_8;
            } else {
                sub_1455db994();
                v5 = *(ptr_u *)v3;
                v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                local_a1 = v5->f0x1236c_8;
                if (v7 == 0) {
                    sub_1455db994();
                    v5 = *(ptr_u *)v3;
                }
            }
        } else {
            local_9e = v5->f0x1236e_16;
            local_a1 = v5->f0x1236c_8;
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v5 = *(ptr_u *)v3;
        local_a0 = v5->f0x12378_16;
        local_9e = v5->f0x1236e_16;
        local_a1 = v5->f0x1236c_8;
    }
    v8 = (uint16_t)sub_144fb0900();
    if (v5->f0x12378_16 != v8) {
        v5->f0x12378_16 = v8;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v3;
    }
    v9 = (void *)v5 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v9) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v9 = 0x3f8000003f800000;
        *(uint64_u *)(v9 + 8) = 0x3f8000003f800000;
        v5->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v5 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v5->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v3;
    }
    if (v5->f0x12360_64 != -1) {
        v5->f0x12360_64 = 0xffffffffffffffff;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v3;
    }
    v10 = *(uint8_t *)&g_149c3d7e4;
    if (v5->f0x1236c_8 != v10) {
        v5->f0x1236c_8 = v10;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ec_8 != v10) << 19) | (v5->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v3;
    }
    v11 = *(uint16_u *)&g_14909ebc0;
    if (v5->f0x1236e_16 != v11) {
        v5->f0x1236e_16 = v11;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ee_16 != v11) << 20) | (v5->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v3;
    }
    sub_1452d22e0(v5, 27);
    if (*(uint32_u *)&g_1499f6f14 != 0) {
        v12 = 148;
        v13 = 0;
        do {
            v14 = (void *)(*(uint64_u *)&g_1499f6f20 + v12);
            v15 = v14 + 141;
            v16 = sub_144e58060(*(uint8_t *)v15, 0);
            v17 = v14 - 148;
            v18 = *(ptr_u *)v17;
            if (((v18 == NULL) | (v16 == 0)) != 0) goto continue_b37;
            if ((((uint32_t (*)(FD_ANYARGS))VCALL(v18, 8))(v18, 0)   & 0xff00) == 0) goto continue_b37;
            v19 = *(ptr_u *)v17;
            if ((((uint8_t (*)(FD_ANYARGS))VCALL(v19, 8))(v19, 0)   & 2) == 0) goto continue_b37;
            sub_145578340(local_9c, *(uint16_u *)(v14 + 16), *(uint32_u *)(v14 + 4), *(uint32_u *)(v14 + 8), *(uint32_u *)(v14 + 12), *(uint8_t *)(v14 + 52), *(uint16_u *)(v14 + 18), *(uint8_t *)v15);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v20 = *(uint16_u *)&g_1499f6fba;
            if (v20 != 0) {
                v21 = *(ptr_u *)v3;
                v22 = (uint32_t)v20 >> 2;
                sub_144da8e20(v21, v20, sub_144e3d460(v21, v20, v14, 4));
                *(uint16_u *)((void *)v21 + (v22 << 1) + 0x70c0) = 0;
            }
            sub_145578420(v17, 0xff02);
        continue_b37:
            v13 = v13 + 1;
            v12 = v12 + 304;
        } while (v13 < *(uint32_u *)&g_1499f6f14);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = local_a0;
    v24 = *(ptr_u *)v3;
    if (v24->f0x12378_16 != v23) {
        v24->f0x12378_16 = v23;
        v24->f0x12522_8 = v24->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = *(ptr_u *)v3;
    }
    v25 = (void *)v24 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v25) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v25 = 0x3f8000003f800000;
        *(uint64_u *)(v25 + 8) = 0x3f8000003f800000;
        v24->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v24 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v24->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = *(ptr_u *)v3;
    }
    if (v24->f0x12360_64 != -1) {
        v24->f0x12360_64 = 0xffffffffffffffff;
        v24->f0x12522_8 = v24->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = *(ptr_u *)v3;
    }
    v26 = local_9e;
    if (v24->f0x1236e_16 != v26) {
        v24->f0x1236e_16 = v26;
        v24->f0x12520_64 = ((uint32_t)(v24->f0x123ee_16 != v26) << 20) | (v24->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = *(ptr_u *)v3;
    }
    v27 = local_a1;
    if (v24->f0x1236c_8 != v27) {
        v24->f0x1236c_8 = v27;
        v24->f0x12520_64 = ((uint32_t)(v24->f0x123ec_8 != v27) << 19) | (v24->f0x12520_64 & 0xfffffffffff7ffff);
    }
    return;
}

void sub_1413352e0(uint32_t a1)
{
    struct s_1413352e0_35 *v1;
    void *v2, *v9, *v14, *v15, *v17, *v18, *v19, *v30;
    uint64_t v3, v12, v13, v16, v25;
    uint8_t v4, v7, v10, v20, v29;
    struct s_1413352e0_37 *v5, *v21, *v24, *v28;
    uint16_t v6, v8, v11, v23, v26, v27;
    uint32_t v22;
    uint8_t local_a1;
    uint16_t local_a0;
    uint16_t local_9e;
    uint32_t local_9c;
    uint8_t local_98[64];

    local_9c = a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    if (v1->f0x715_8 == 0) {
        *(uint64_u *)local_98 = 0x3f800000;
        *(uint64_u *)&local_98[8] = 0;
        *(uint64_u *)&local_98[16] = 0x3f80000000000000;
        *(uint64_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[32] = 0;
        *(uint64_u *)&local_98[40] = 0x3f800000;
        *(uint128_t *)&local_98[48] = 0;
        sub_144e3d5c0(v1, local_98, 0);
    }
    v1->f0x715_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 4776;
        v4 = *(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v5 = *(ptr_u *)v3;
        local_a0 = v5->f0x12378_16;
        if (v4 == 0) {
            sub_1455db994();
            v5 = *(ptr_u *)v3;
            v6 = v5->f0x1236e_16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v7 = v5->f0x1236c_8;
            } else {
                sub_1455db994();
                v5 = *(ptr_u *)v3;
                v7 = v5->f0x1236c_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v5 = *(ptr_u *)v3;
                }
            }
        } else {
            v6 = v5->f0x1236e_16;
            v7 = v5->f0x1236c_8;
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v5 = *(ptr_u *)v3;
        local_a0 = v5->f0x12378_16;
        v6 = v5->f0x1236e_16;
        v7 = v5->f0x1236c_8;
    }
    v8 = *(uint16_u *)&g_149c3d7e8;
    if (v5->f0x12378_16 != v8) {
        v5->f0x12378_16 = v8;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v3;
    }
    v9 = (void *)v5 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v9) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v9 = 0x3f8000003f800000;
        *(uint64_u *)(v9 + 8) = 0x3f8000003f800000;
        v5->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v5 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v5->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v3;
    }
    if (v5->f0x12360_64 != -1) {
        v5->f0x12360_64 = 0xffffffffffffffff;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v3;
    }
    v10 = *(uint8_t *)&g_149c3d7e4;
    if (v5->f0x1236c_8 != v10) {
        v5->f0x1236c_8 = v10;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ec_8 != v10) << 19) | (v5->f0x12520_64 & 0xfffffffffff7ffff);
    }
    local_9e = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v3;
    }
    v11 = *(uint16_u *)&g_148769c7a;
    local_a1 = v7;
    if (v5->f0x1236e_16 != v11) {
        v5->f0x1236e_16 = v11;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ee_16 != v11) << 20) | (v5->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint32_u *)&g_1499f6f14 != 0) {
        v12 = 148;
        v13 = 0;
        do {
            v14 = (void *)(*(uint64_u *)&g_1499f6f20 + v12);
            v15 = v14 + 141;
            v16 = sub_144e58060(*(uint8_t *)v15, 0);
            v17 = v14 - 148;
            v18 = *(ptr_u *)v17;
            if (((v18 == NULL) | (v16 == 0)) != 0) goto continue_b39;
            if ((((uint32_t (*)(FD_ANYARGS))VCALL(v18, 8))(v18, 0)   & 0xff00) == 0) goto continue_b39;
            v19 = *(ptr_u *)v17;
            if ((((uint8_t (*)(FD_ANYARGS))VCALL(v19, 8))(v19, 0)   & 1) == 0) goto continue_b39;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v20 = *(uint8_t *)(v14 + 52);
            v21 = *(ptr_u *)v3;
            v22 = (uint32_t)((uint64_t)v20 << 3) | *(uint8_t *)(v14 + 140);
            if (v21->f0x12368_32 != v22) {
                v21->f0x12368_32 = v22;
                v21->f0x12520_64 = ((uint32_t)(v21->f0x123e8_32 != v22) << 25) | (v21->f0x12520_64 & 0xfffffffffdffffff);
            }
            sub_145578340(local_9c, *(uint16_u *)(v14 + 16), *(uint32_u *)(v14 + 4), *(uint32_u *)(v14 + 8), *(uint32_u *)(v14 + 12), v20, *(uint16_u *)(v14 + 18), *(uint8_t *)v15);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v23 = *(uint16_u *)&g_1499f6fba;
            if (v23 != 0) {
                v24 = *(ptr_u *)v3;
                v25 = (uint32_t)v23 >> 2;
                sub_144da8e20(v24, v23, sub_144e3d460(v24, v23, v14, 4));
                *(uint16_u *)((void *)v24 + (v25 << 1) + 0x70c0) = 0;
            }
            sub_145578420(v17, 0xff01);
        continue_b39:
            v13 = v13 + 1;
            v12 = v12 + 304;
        } while (v13 < *(uint32_u *)&g_1499f6f14);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = local_a0;
    v27 = local_9e;
    v28 = *(ptr_u *)v3;
    v29 = local_a1;
    if (v28->f0x12378_16 != v26) {
        v28->f0x12378_16 = v26;
        v28->f0x12522_8 = v28->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v28 = *(ptr_u *)v3;
    }
    v30 = (void *)v28 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v30) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v30 = 0x3f8000003f800000;
        *(uint64_u *)(v30 + 8) = 0x3f8000003f800000;
        v28->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v28 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v28->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v28 = *(ptr_u *)v3;
    }
    if (v28->f0x12360_64 != -1) {
        v28->f0x12360_64 = 0xffffffffffffffff;
        v28->f0x12522_8 = v28->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v28 = *(ptr_u *)v3;
    }
    if (v28->f0x1236e_16 != v27) {
        v28->f0x1236e_16 = v27;
        v28->f0x12520_64 = ((uint32_t)(v28->f0x123ee_16 != v27) << 20) | (v28->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v28 = *(ptr_u *)v3;
    }
    if (v28->f0x12368_32 != 255) {
        v28->f0x12368_32 = 255;
        v28->f0x12520_64 = ((uint32_t)(v28->f0x123e8_32 != 255) << 25) | (v28->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v28 = *(ptr_u *)v3;
    }
    if (v28->f0x1236c_8 != v29) {
        v28->f0x1236c_8 = v29;
        v28->f0x12520_64 = ((uint32_t)(v28->f0x123ec_8 != v29) << 19) | (v28->f0x12520_64 & 0xfffffffffff7ffff);
    }
    return;
}

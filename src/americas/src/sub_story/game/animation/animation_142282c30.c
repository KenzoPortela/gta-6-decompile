#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142282c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c14b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/audio/audio_141f8b140.h"
#include "americas/src/sub_story/game/peds/peds_141fa8910.h"
#include "americas/src/sub_story/game/scene/scene_142273160.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7cd20.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0d70.h"
#include "americas/src/sub_story/game/task/ai_14523a6d0.h"
#include "americas/src/sub_story/game/task/ai_1453bb610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_142282c30(uint16_t a1, uint64_t a2)
{
    uint128_t v1, v4, v5, v6;
    uint64_t v2, v3;

    v1 = ((float (*)(FD_ANYARGS))sub_142283100)(*(uint64_u *)&g_1485644e0, a2,   &v2);
    if (as_f32((uint32_t)v1) > -1.0f) {
        return v2;
    }
    v3 = (uint32_t)a2;
    v4 = ((float (*)(FD_ANYARGS))sub_142283100)(*(uint64_u *)&g_1485644e8, v3,   &v2);
    if (!(as_f32((uint32_t)v4) > -1.0f)) {
        v5 = ((float (*)(FD_ANYARGS))sub_142283100)(*(uint64_u *)&g_148564500, v3,   &v2);
        if (!(as_f32((uint32_t)v5) > -1.0f)) {
            v6 = ((float (*)(FD_ANYARGS))sub_142283100)(*(uint64_u *)&g_148564508, v3,   &v2);
            if (!(as_f32((uint32_t)v6) > -1.0f)) {
                return sub_14523a6d0(a1, (uint32_t)a2);
            }
        }
    }
    return v2;
}

int32_t sub_142282cb0(struct s_142282cb0_0 *a1)
{
    struct s_142282cb0_32 *v1;
    uint32_t v2;
    uint64_t v3, v7, v8;
    uint8_t v4, v5, v6;

    v1 = (struct s_142282cb0_32 *)a1->f0x0_64;
    v2 = v1->f0xcc_32;
    if ((v1->f0xb4_32 & 0x3e) != 24) {
        v3 = VCALL(v1, 10)(v1);
        v4 = 0;
        v5 = (uint8_t)v3 ^ 1;
        v1 = (struct s_142282cb0_32 *)__clobbered_rcx;
    } else {
        v4 = v1->f0x30_8 == 2;
        v5 = 0;
    }
    v6 = a1->f0x10_8;
    if ((~v2 & 0x3fffff) != 0) {
        v7 = sub_1453bb610(v2);
        v1 = (struct s_142282cb0_32 *)__clobbered_rcx;
    } else {
        v7 = 0;
    }
    if ((v4 | v5) != 0) {
        v8 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v8 = (uint32_t)((v7 & 0xffffffffffffff00) | ((uint8_t)v7 | v6));
    }
    return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
}

uint128_t sub_142282d20(uint64_t a1, struct s_142282d20_1 *a2, struct s_142282d20_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint64_t a11)
{
    uint64_t v1, v3, v9, v14, v15;
    uint32_t v2, v5, v6, v8, v13;
    void *v4, *v7, *v19;
    struct s_142282d20_34 *v10;
    struct s_142282d20_35 *v11;
    uint128_t v12, v17, v18;
    uint8_t v16;
    uint32_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c0;
    uint8_t local_b8;
    uint64_t local_b0;
    uint8_t local_a4[4];
    uint8_t local_a0[8];
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = *(uint64_t __seg_gs *)0x58;
    if (__builtin_expect(!!(*(int32_u *)&g_147455e48 > *(int32_u *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147455e48);
        if (*(uint32_u *)&g_147455e48 != -1) {
            v1 = __clobbered_r8;
        } else {
            *(uint8_t *)&g_147455e44 = (uint8_t)sub_1409d3e70(0x646ef585, 0);
            sub_1455db934(&g_147455e48);
            v1 = __clobbered_r8;
        }
    }
    v2 = a9;
    v3 = a11;
    v4 = (void *)a8;
    v5 = a6;
    v6 = a5;
    if ((a2->f0xb4_32 & 0x3e) == 24) {
        v7 = (void *)a7;
        v8 = a10;
    } else {
        v9 = VCALL(a2, 10)(a2, v6, v1, v3);
        v8 = a10;
        v7 = (void *)a7;
        if ((uint8_t)v9 == 0) goto L_b4;
    }
    if ((a3->f0x8_64 & 0x1e00000000) != 0x400000000) {
        v10 = *(ptr_u *)&g_1485644e0;
        v11 = (struct s_142282d20_35 *)a2->f0x20_64;
        if (((uint8_t)sub_142283000(v10->f0x20_32, v10->f0x28_64, v11->f0x5c_32) | (uint8_t)a4) != 0) {
            return 0x40e00000;
        }
        if (((((uint64_t)1 << (*(uint8_t *)&g_1476d5590 & 0x3f)) | ((uint64_t)1 << (((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&g_1476d558c) & 0x3f))) & (a3->f0x0_64 >> 8)) != 0) {
            return 0x3f800000;
        }
        if ((*(uint8_t *)&g_14ab44325 & 0x10) != 0) {
            local_68 = *(uint128_t *)a8;
            v12 = *(uint128_t *)v7;
            local_d0 = (uint64_t)&local_68;
            v13 = a5;
            local_c0 = v8;
            local_c8 = v2;
            local_d8 = (uint64_t)local_78;
            local_e0 = v5;
            local_b0 = 0;
            local_b8 = 1;
            local_e8 = v13;
            v14 = (uint64_t)local_78;
            v15 = 0;
            goto L_b5;
        }
        v16 = v11->f0x84_8;
        if ((v16 & 7) != 4) {
            sub_144fd0d70(v11->f0x58_32, v16, local_a4);
            ((void (*)(FD_ANYARGS))sub_141f8b140)(local_a4, local_a0,   &v17);
            v18 = insert128(v17, as_u32((float)(int64_t)(uint64_t)(*(uint32_u *)local_a0 + *(uint32_u *)&local_a0[4])), 0, 32) | u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v18 = 0xbf800000;
        }
        v19 = (void *)a11;
        if (v19 == NULL) {
            return v18;
        }
        if (*(uint8_t *)&g_147455e44 != 1) {
            return v18;
        }
        *(uint8_t *)v19 = 1;
        return v18;
    }
L_b4:
    local_88 = *(uint128_t *)v4;
    v12 = *(uint128_t *)v7;
    local_b0 = v3;
    local_e8 = v6;
    local_d8 = (uint64_t)local_98;
    local_c0 = v8;
    local_c8 = v2;
    local_d0 = (uint64_t)&local_88;
    local_e0 = v5;
    local_b8 = 1;
    v14 = (uint64_t)local_98;
    v15 = (uint32_t)a4;
L_b5:
    *(uint128_t *)v14 = v12;
    v18 = sub_144e7cd20(a1, a2, a3, v15, local_e8, local_e0, local_d8, local_d0, local_c8, local_c0, local_b8, local_b0);
    return v18;
}

int8_t sub_142283000(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v6, v7, v10, v12, v13, v14, v15;
    bool v2;
    uint128_t v5, v9;
    void *v8, *v11;
    uint32_t local_2c;

    sub_144d9edb0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3)) + 8), &local_2c, a3);
    if (a1 == 0) {
        return 0;
    }
    v1 = local_2c & 0xfffffff;
    v2 = v1 != 0xfffffff;
    v3 = v2 ? v1 : 0xffffffff;
    v4 = a1 - 1;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = a2 + (uint64_t)v7 * 528;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                v14 = *(uint32_u *)(v11 + (v13 << 5)) & 0xfffffff;
                if ((uint8_t)(v14 != 0xfffffff ? (uint32_t)((v1 == v14) & v2) : (uint32_t)(v1 == 0xfffffff)) != 0) {
                    return (v13 | (v7 << 4)) != -1;
                }
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

float sub_142283100(struct s_142283100_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v22;
    void *v2, *v11;
    bool v6;
    uint128_t v8, v12;
    uint64_t v21;
    uint8_t v23;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 13))(a1)   == 0) {
        return -1.0f;
    }
    v1 = a1->f0x30_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x38_64;
        v3 = v1 << 4;
    } else {
        v2 = (void *)a1->f0x38_64;
        v4 = a2 & 0xfffffff;
        v5 = v1 - 1;
        v6 = v4 != 0xfffffff;
        v7 = v6 ? v4 : 0xffffffff;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v5;
            v11 = v2 + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v13 != 0), 0)) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) & 0xfffffff;
                    if ((uint8_t)(v16 != 0xfffffff ? (uint32_t)((v4 == v16) & v6) : (uint32_t)(v4 == 0xfffffff)) == 0) goto continue_1422831bf;
                    v17 = v15 | (v10 << 4);
                    if (v17 == -1) {
                        v3 = v1 << 4;
                        goto L_b11;
                    }
                    v18 = v1 << 4;
                    if (v17 == v18) {
                        v3 = v17;
                        goto L_b11;
                    }
                    v3 = v17;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) goto L_b11;
                        v19 = v3 + 1;
                        if (v18 == v19) {
                            v3 = v18;
                            goto L_b11;
                        }
                        v3 = v19;
                    }
                continue_1422831bf:
                    v20 = (v14 - 1) & v14;
                    v14 = v20;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v3 = v1 << 4;
    }
L_b11:
    v21 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (v21 == (uint64_t)(v1 << 4) * 9) {
        v22 = 0xbf800000;
    } else {
        v23 = *(uint8_t *)(v2 + (v21 + 16) + 4);
        if (v23 > 7) {
            v22 = 0x40000000;
        } else {
            v22 = as_u32((float)(int32_t)(uint32_t)(uint8_t)(7 - v23));
        }
    }
    return as_f32(v22);
}

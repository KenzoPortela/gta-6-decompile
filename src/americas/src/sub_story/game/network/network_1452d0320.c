#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d0320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99c30.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1452d0320(struct s_1452d0320_0 *a1)
{
    struct s_1452d08d0_0 *v1;
    struct s_1452d0320_32 *v2;
    struct s_1452d0320_33 *v3;
    uint16_t v4;
    void *v5, *v8, *v10, *v12, *v14;
    uint64_t v6, v7;
    uint128_t v9, v11, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26;
    uint8_t v25;
    v256_t v27;
    uint8_t local_e8[32];
    uint8_t local_c8[80];

    if (a1 == NULL) {
        return 1;
    }
    v1 = (struct s_1452d08d0_0 *)a1->f0xe0_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_1452d0320_32 *)a1->f0x110_64;
    if (__builtin_expect(!!(v2 != NULL && v2->f0x150_8 != 0), 1)) {
        return 1;
    }
    v3 = (struct s_1452d0320_33 *)a1->f0x20_64;
    sub_1452d0550(local_e8);
    if ((v3->f0xa4_32 & *(uint32_u *)local_e8) == 0) {
        return 1;
    }
    sub_140004b40(&g_149588618);
    v4 = *(uint16_u *)&g_149588640;
    if (v4 == 0) {
        sub_144d9dab0(&g_149588618);
        return 1;
    }
    v5 = *(ptr_u *)&g_149588638;
    v6 = (uint64_t)((uint32_t)v4 << 5) * 3;
    v7 = 0;
    do {
        v8 = v5 + v7;
        v9 = *(uint128_t *)v8;
        v10 = v8 + 16;
        v11 = *(uint128_t *)v10;
        v12 = v8 + 32;
        v13 = *(uint128_t *)v12;
        v14 = v8 + 48;
        v15 = *(uint128_t *)v14;
        v16 = *(uint128_t *)(v8 + 64);
        v17 = v_fmul32x4(v_fadd32x4(v11, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v18 = v_fmul32x4(v_fsub32x4(v11, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v19 = (uint32_t)v17;
        v20 = v_fmuladd32x4(v16, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v13)));
        v21 = (uint32_t)v18;
        v22 = v_fmuladd32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
        v23 = v_fsub32x4(v20, v22);
        v24 = v_fadd32x4(v20, v22);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)((void *)a1 + 240), v24) & v_fcmp_ole32x4(v23, *(uint128_u *)((void *)a1 + 256))) & 7) != 0) goto continue_b10;
        *(uint128_t *)local_e8 = v23;
        *(uint128_t *)&local_e8[16] = v24;
        if (__builtin_expect(!!((uint8_t)sub_1452d08d0(v1, local_e8) != 0), 0)) {
            v25 = *(uint8_t *)(v8 + 84);
            v26 = *(uint32_u *)(v8 + 80);
            *(uint128_t *)local_c8 = *(uint128_t *)v8;
            *(uint128_t *)&local_c8[16] = *(uint128_t *)v10;
            v27 = *(v256_u *)v12;
            *(v256_u *)&local_c8[48] = *(v256_u *)v14;
            *(v256_u *)&local_c8[32] = v27;
            sub_1404cff80(a1, local_c8, v26, v25);
        }
    continue_b10:
        v7 = v7 + 96;
    } while (v6 != v7);
    sub_144d9dab0(&g_149588618);
    return 1;
}

void sub_1452d0550(void *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint32_u *)a1 = 276;
    return;
}

int8_t sub_1452d0590(struct s_1452d0590_0 *a1, struct s_1452d0590_1 *a2)
{
    struct s_1452d0590_1 *rax;
    uint32_t v1, v7, v27;
    void *v2, *v8, *v10;
    uint128_t v3, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26;
    struct s_1452d0590_1 *v4;
    float v5, v21;
    struct s_144e9a620_0 *v6;
    uint64_t v9, v11;
    uint16_t v12;
    bool v22;
    uint8_t local_128[32];
    uint8_t local_108[144];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 1.0f > a2->f0x28_f32;
    }
    rax = (struct s_1452d0590_1 *)a1->f0x110_64;
    if (rax != NULL && rax->f0x150_8 != 0) {
        return 1.0f > a2->f0x28_f32;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    rax = (struct s_1452d0590_1 *)a1->f0x20_64;
    v1 = rax->f0xa4_32;
    if ((v1 & 0x11e) == 0) {
        return 1.0f > a2->f0x28_f32;
    }
    v2 = (void *)a2 + 16;
    v3 = v_shuffle32x4(*(uint128_t *)v2, (uint128_t)a2->f0x24_32, 0, 1, 2, 4);
    *(uint128_t *)local_128 = *(uint128_t *)((void *)rax + 48);
    *(uint128_t *)&local_128[16] = *(uint128_t *)((void *)rax + 64);
    v4 = (struct s_1452d0590_1 *)a1->f0x110_64;
    v5 = v4->f0xa4_f32 * 0.5f * (*(float_u *)&local_128[24] - *(float_u *)&local_128[8]);
    if (a2->f0x20_f32 > v5) {
        return 1;
    }
    v6 = (struct s_144e9a620_0 *)a1->f0xe0_64;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return 1.0f > a2->f0x28_f32;
    }
    local_78 = v3;
    rax = (struct s_1452d0590_1 *)sub_144e9a620(v6, &local_78);
    if ((uint8_t)(uint64_t)rax == 0) {
        return 1.0f > a2->f0x28_f32;
    }
    sub_1404cfde0(a1);
    if ((v1 & 0x110) != 0) {
        if (__builtin_expect(!!(((uint8_t)v1 & 0x10) != 0), 0)) {
            v7 = 0x3dcccccd;
        } else if (((uint8_t)v1 & 4) != 0) {
            v7 = 0x3e8ccccd;
        } else {
            v8 = (void *)&g_14615d048;
            v9 = !((v1 >> 8) & 1);
            v7 = *(uint32_u *)(v8 + (v9 << 2));
        }
    } else {
        v10 = (void *)&g_14615d050;
        v11 = ((uint8_t)v1 & 4) == 0;
        v7 = *(uint32_u *)(v10 + (v11 << 2));
    }
    v12 = v4->f0x180_16;
    if (v12 > 9999) {
        rax = a2;
        return 1;
    }
    v13 = rcpps(u128(0x477fff00477fff00, 0x477fff00477fff00));
    *(uint128_t *)&local_108[128] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x477fff00477fff00, 0x477fff00477fff00), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
    v14 = v4->f0x80_32;
    v15 = v4->f0x84_32;
    v16 = v4->f0x88_32;
    v17 = *(uint128_t *)&v4->f0x80_32;
    *(uint128_t *)local_108 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    *(uint128_t *)&local_108[16] = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    *(uint128_t *)&local_108[32] = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_fsub32x4(*(uint128_t *)((void *)v4 + 144), v17);
    v19 = (uint32_t)v18;
    *(uint128_t *)&local_108[48] = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    *(uint128_t *)&local_108[64] = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
    *(uint128_t *)&local_108[80] = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
    v21 = v4->f0xa4_f32 - v4->f0xa0_f32;
    v20 = v4->f0xa0_32;
    *(uint128_t *)&local_108[96] = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = f32_unordered(v21, 0.0f);
    v23 = (uint128_t)as_u32(v21 * 0.003921569f);
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    if (!f32_lessgreater(v21, 0.0f) && !v22) {
        v24 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    *(uint128_t *)&local_108[112] = v24;
    v25 = *(uint128_t *)a2;
    v26 = *(uint128_t *)v2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v25, v26)) & 7) != 0) {
        local_58 = v26;
        local_68 = v25;
        ((void (*)(FD_ANYARGS))sub_1404d1d10)(&local_68, &local_58, local_128, v12, v5, v7, local_108, a1, v4, a2,   &rax);
    } else {
        v27 = a2->f0x24_32;
        local_48 = v26;
        ((void (*)(FD_ANYARGS))sub_1452d0d00)(&local_48, v27, local_128, v12, v5, v7, local_108, a1, v4, a2,   &rax);
    }
    return 1.0f > a2->f0x28_f32;
}

int8_t sub_1452d08d0(struct s_1452d08d0_0 *a1, void *a2)
{
    v256_t v1, v2, v3;
    uint8_t v4, v23, v39, v41;
    uint128_t v5, v6, v17, v19, v33, v35;
    uint32_t v7, v9, v12, v15, v24, v30, v31, v40, v43, v47, v48;
    int8_t v8;
    bool v10;
    uint64_t v11, v13, v14, v16, v22, v25, v27, v28, v29, v32, v38, v42, v45, v46, v49;
    int32_t v18, v20, v21, v26, v34, v36, v37, v44;
    uint8_t local_148[32];
    uint8_t local_128[16];
    uint8_t local_118[128];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(v256_u *)a1;
    v2 = *(v256_u *)((void *)a1 + 32);
    v3 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&local_118[96] = *(v256_u *)((void *)a1 + 96);
    *(v256_u *)&local_118[64] = v3;
    *(v256_u *)&local_118[32] = v2;
    *(v256_u *)local_118 = v1;
    v4 = a1->f0xa2_8;
    if (__builtin_expect(!!(v4 != 32), 0)) {
        if (v4 != 16) {
            if (__builtin_expect(!!(v4 != 64), 0)) {
                return ne1_256(or256(or256(*(v256_u *)&local_118[64], *(v256_u *)local_118), or256(*(v256_u *)&local_118[96], *(v256_u *)&local_118[32])), v256(0, 0, 0, 0));
            }
            v5 = *(uint128_t *)a2;
            local_98 = *(uint128_t *)(a2 + 16);
            local_88 = v5;
            if ((uint8_t)sub_144eafb80(a1, &local_88, &local_98, local_128) != 0) {
                v6 = *(uint128_t *)local_128;
                v7 = (uint32_t)(v6 >> 32);
                memset(local_118, 0, (uint32_t)(v6 >> 32) << 3);
                v8 = a1->f0xa1_8;
                v9 = (uint32_t)(v6 >> 64) - (uint32_t)v6;
                v10 = (int32_t)(uint32_t)(v6 >> 32) >= (int32_t)(uint32_t)(v6 >> 96);
                if (__builtin_expect(!!(v10 || v9 == 64), 0)) {
                    if ((int32_t)(uint32_t)(v6 >> 96) < v8) {
                        memset(local_148 + ((uint64_t)(uint32_t)(v6 >> 96) << 3) + 48, 0, (int64_t)(int32_t)(128 - ((uint32_t)(v6 >> 96) << 3)));
                    }
                    v11 = v9 == 64 ? 0xffffffffffffffff : ~((uint64_t)0xffffffffffffffff << ((uint8_t)v9 & 0x3f)) << ((uint8_t)v6 & 0x3f);
                    if (v10) {
                        return ne1_256(or256(or256(*(v256_u *)&local_118[64], *(v256_u *)local_118), or256(*(v256_u *)&local_118[96], *(v256_u *)&local_118[32])), v256(0, 0, 0, 0));
                    }
                    do {
                        v12 = v7 + 1;
                        v13 = (uint64_t)local_148 + ((uint64_t)v7 << 3) + 48;
                        *(uint64_u *)v13 = *(uint64_u *)v13 & v11;
                        v7 = v12;
                    } while ((uint32_t)(v6 >> 96) != v7);
                    return ne1_256(or256(or256(*(v256_u *)&local_118[64], *(v256_u *)local_118), or256(*(v256_u *)&local_118[96], *(v256_u *)&local_118[32])), v256(0, 0, 0, 0));
                }
                if ((int32_t)(uint32_t)(v6 >> 96) < v8) {
                    memset(local_148 + ((uint64_t)(uint32_t)(v6 >> 96) << 3) + 48, 0, (int64_t)(int32_t)(128 - ((uint32_t)(v6 >> 96) << 3)));
                }
                v14 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)v9 & 0x3f)) << ((uint8_t)v6 & 0x3f);
                do {
                    v15 = v7 + 1;
                    v16 = (uint64_t)local_148 + ((uint64_t)v7 << 3) + 48;
                    *(uint64_u *)v16 = *(uint64_u *)v16 & v14;
                    v7 = v15;
                } while ((uint32_t)(v6 >> 96) != v7);
                return ne1_256(or256(or256(*(v256_u *)&local_118[64], *(v256_u *)local_118), or256(*(v256_u *)&local_118[96], *(v256_u *)&local_118[32])), v256(0, 0, 0, 0));
            }
        } else {
            v17 = *(uint128_t *)a2;
            local_58 = *(uint128_t *)(a2 + 16);
            local_48 = v17;
            if ((uint8_t)sub_144eafb80(a1, &local_48, &local_58, local_128) != 0) {
                v18 = *(uint32_u *)&local_128[4];
                v20 = *(uint32_u *)&local_128[12];
                v19 = *(uint128_t *)local_128;
                v21 = v18 >> 2;
                v22 = (uint64_t)local_148 + ((uint64_t)(uint32_t)v21 << 3) + 48;
                v23 = (uint8_t)(v18 << 4) & 0x3f;
                *(uint64_u *)v22 = shl64(lshr64(*(uint64_u *)v22, v23), v23);
                memset(local_118, 0, (uint32_t)(v21 << 3));
                if (v20 < (int8_t)a1->f0xa1_8) {
                    v24 = v20 >> 2;
                    v25 = (uint64_t)local_148 + ((uint64_t)v24 << 3) + 48;
                    *(uint64_u *)v25 = *(uint64_u *)v25 & ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v20 << 4) & 0x3f));
                    memset(local_148 + ((uint64_t)(v24 + 1) << 3) + 48, 0, 120 - (v24 << 3));
                }
                v26 = (v20 + 3) >> 2;
                if (v21 >= v26) {
                    return ne1_256(or256(or256(*(v256_u *)&local_118[64], *(v256_u *)local_118), or256(*(v256_u *)&local_118[96], *(v256_u *)&local_118[32])), v256(0, 0, 0, 0));
                }
                v27 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)((uint32_t)(v19 >> 64) - (uint32_t)v19) & 0x3f)) << ((uint8_t)v19 & 0x3f);
                v28 = (v27 << 16) | v27;
                v29 = (v28 << 32) | v28;
                v30 = v21;
                for (;;) {
                    v31 = v30 + 1;
                    v32 = (uint64_t)local_148 + ((uint64_t)v30 << 3) + 48;
                    *(uint64_u *)v32 = *(uint64_u *)v32 & v29;
                    if (__builtin_expect(!!((uint32_t)v26 == v31), 1)) {
                        return ne1_256(or256(or256(*(v256_u *)&local_118[64], *(v256_u *)local_118), or256(*(v256_u *)&local_118[96], *(v256_u *)&local_118[32])), v256(0, 0, 0, 0));
                    }
                    v30 = v31;
                }
            }
        }
    } else {
        v33 = *(uint128_t *)a2;
        local_78 = *(uint128_t *)(a2 + 16);
        local_68 = v33;
        if (__builtin_expect(!!((uint8_t)sub_144eafb80(a1, &local_68, &local_78, local_128) != 0), 1)) {
            v34 = *(uint32_u *)&local_128[4];
            v36 = *(uint32_u *)&local_128[12];
            v35 = *(uint128_t *)local_128;
            v37 = v34 >> 1;
            v38 = (uint64_t)local_148 + ((uint64_t)(uint32_t)v37 << 3) + 48;
            v39 = (uint8_t)(v34 << 5) & 0x3f;
            *(uint64_u *)v38 = shl64(lshr64(*(uint64_u *)v38, v39), v39);
            memset(local_118, 0, (uint32_t)(v37 << 3));
            if (v36 < (int8_t)a1->f0xa1_8) {
                v40 = v36 >> 1;
                v41 = (uint8_t)(v36 << 5) & 0x20;
                v42 = (uint64_t)local_148 + ((uint64_t)v40 << 3) + 48;
                v43 = *(uint32_u *)v42;
                *(uint64_u *)v42 = v41 > 31 ? v43 : v43 & (shl32(1, v41) - 1);
                memset(local_148 + ((uint64_t)(v40 + 1) << 3) + 48, 0, 120 - (v40 << 3));
            }
            v44 = (v36 + 1) >> 1;
            if (v37 >= v44) {
                return ne1_256(or256(or256(*(v256_u *)&local_118[64], *(v256_u *)local_118), or256(*(v256_u *)&local_118[96], *(v256_u *)&local_118[32])), v256(0, 0, 0, 0));
            }
            v45 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)((uint32_t)(v35 >> 64) - (uint32_t)v35) & 0x3f)) << ((uint8_t)v35 & 0x3f);
            v46 = (v45 << 32) | v45;
            v47 = v37;
            for (;;) {
                v48 = v47 + 1;
                v49 = (uint64_t)local_148 + ((uint64_t)v47 << 3) + 48;
                *(uint64_u *)v49 = *(uint64_u *)v49 & v46;
                if ((uint32_t)v44 == v48) {
                    return ne1_256(or256(or256(*(v256_u *)&local_118[64], *(v256_u *)local_118), or256(*(v256_u *)&local_118[96], *(v256_u *)&local_118[32])), v256(0, 0, 0, 0));
                }
                v47 = v48;
            }
        }
    }
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    return ne1_256(or256(or256(*(v256_u *)&local_118[64], *(v256_u *)local_118), or256(*(v256_u *)&local_118[96], *(v256_u *)&local_118[32])), v256(0, 0, 0, 0));
}

void sub_1452d0d00(struct s_1452d0d00_0 *a1, float a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1452d0d00_32 *v1;
    void *v2, *v6, *v29, *v35, *v45, *v51, *v86, *v91, *v98, *v108, *v134, *v135, *v144;
    uint64_t v3, v4, v30, v32, v87, v88, v130, v131, v133, v175;
    uint128_t v5, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26,
        v27, v28, v31, v33, v36, v37, v38, v39, v41, v42, v48, v49, v52, v53, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v89, v92, v93, v94, v101, v102, v103, v105, v109, v110, v111,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v126, v128, v138, v139,
        v140, v141, v142, v143, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v164, v165, v166;
    uint32_t v12, v22, v34, v40, v46, v47, v90, v95, v99, v100, v125, v132;
    uint16_t v43, v96, v104, v107;
    bool v44, v54, v97, v112;
    uint8_t v50, v106, v171;
    float v127, v136, v137, v163, v167, v168, v169, v172, v173, v174, v176;
    struct s_1452d0d00_33 *v129;
    struct s_1452d0d00_34 *v145;
    struct s_1452d0d00_35 *v162;
    int32_t v170;
    uint8_t local_228[128];
    uint8_t local_1a8[176];
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_1452d0d00_32 *)a9;
    v2 = (void *)a7;
    v3 = (uint64_t)((uint32_t)(a4 + 3) & 0xfffffffc) << 2;
    __chkstk();
    v4 = (uint64_t)local_228 - v3;
    v5 = a1->f0x8_32;
    v6 = v2 + 112;
    v7 = *(uint128_t *)v6;
    v8 = a1->f0x4_32;
    v9 = a1->f0x0_32;
    v10 = (uint128_t)as_u32(a2);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    *(uint128_t *)&local_1a8[144] = v11;
    v12 = (uint32_t)a4 >> 2;
    *(uint128_t *)&local_1a8[128] = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v13 = *(uint128_t *)(a3 + 16);
    *(uint128_t *)&local_1a8[80] = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    *(uint128_t *)&local_1a8[96] = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    *(uint128_t *)&local_1a8[112] = v19;
    v20 = (uint32_t)a4;
    *(uint128_t *)&local_1a8[64] = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    if (!((v_fcmp_une32x4(v7, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
        if (__builtin_expect(!!((uint32_t)a4 < 4), 0)) {
            v21 = u128(0x300000002, 0x100000000);
            v22 = 0;
        } else {
            v74 = v_fadd32x4(v19, v11);
            v75 = *(uint128_t *)(v2 + 80);
            v76 = *(uint128_t *)(v2 + 128);
            v77 = *(uint128_t *)v2;
            v78 = *(uint128_t *)(v2 + 16);
            v79 = *(uint128_t *)(v2 + 32);
            v80 = *(uint128_t *)(v2 + 48);
            v81 = *(uint128_t *)(v2 + 64);
            v82 = *(uint128_t *)&local_1a8[64];
            v83 = *(uint128_t *)&local_1a8[80];
            v84 = *(uint128_t *)&local_1a8[96];
            v85 = *(uint128_t *)&local_1a8[128];
            v86 = (void *)v1->f0x178_64;
            v87 = (uint64_t)(v12 + (v12 == 0)) << 6;
            *(uint128_t *)&local_1a8[160] = v_fmul32x4(v74, v74);
            *(uint128_t *)&local_1a8[48] = v75;
            v88 = 0;
            v89 = u128(0x300000002, 0x100000000);
            v90 = 0;
            do {
                v91 = v86 + v88;
                v92 = v_fadd32x4(v84, v_fmuladd32x4(v_fneg32x4(v81), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v76, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)(v91 + 2), *(uint16_u *)(v91 + 18), 32, 16), *(uint16_u *)(v91 + 34), 64, 16), *(uint16_u *)(v91 + 50), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v78)));
                v93 = v_fadd32x4(v83, v_fmuladd32x4(v_fneg32x4(v80), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v76, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)v91, *(uint16_u *)(v91 + 16), 32, 16), *(uint16_u *)(v91 + 32), 64, 16), *(uint16_u *)(v91 + 48), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v77)));
                v88 = v88 + 64;
                v94 = v_fadd32x4(v85, v_fmuladd32x4(v_fneg32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v76, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)(v91 + 4), *(uint16_u *)(v91 + 20), 32, 16), *(uint16_u *)(v91 + 36), 64, 16), *(uint16_u *)(v91 + 52), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_u *)&local_1a8[48], v_fneg32x4(v79)));
                v95 = movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v94, v94, v_fmuladd32x4(v92, v92, v_fmul32x4(v93, v93))), *(uint128_u *)&local_1a8[160]) & v_sgt32x4(v82, v89));
                v22 = popcnt32(v95) + v90;
                v21 = v_add32x4(v89, u128(0x400000004, 0x400000004));
                *(uint128_u *)(v4 + ((uint64_t)v90 << 2)) = pshufb(v89, *(uint128_u *)(g_1465f2250 + (v95 << 4)));
                v89 = v21;
                v90 = v22;
            } while (v87 != v88);
        }
        if (((uint8_t)a4 & 3) == 0) goto L_b16;
        v96 = v1->f0x180_16 & 3;
        v97 = v96 == 3;
        if (__builtin_expect(!!(v97), 0)) {
            v98 = (void *)v1->f0x178_64;
            v99 = (uint32_t)a4 & 0xfffffffc;
            v100 = v99;
            v101 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v98 + ((uint64_t)(v99 + 2) << 4) + 4));
            v102 = *(uint128_t *)&local_1a8[128];
            v103 = *(uint128_t *)&local_1a8[112];
            v104 = *(uint16_u *)(v98 + ((uint64_t)(v100 | 1) << 4) + 4);
            v105 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v104);
            v106 = 1;
        } else {
            v102 = *(uint128_t *)&local_1a8[128];
            v103 = *(uint128_t *)&local_1a8[112];
            v98 = (void *)v1->f0x178_64;
            v100 = (uint32_t)a4 & 0xfffffffc;
            if (v96 < 2) {
                v105 = 0x3f800000;
                v101 = 0x3f800000;
                v106 = 0;
            } else {
                v101 = 0x3f800000;
                v107 = *(uint16_u *)(v98 + ((uint64_t)(v100 | 1) << 4) + 4);
                v105 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v107);
                v106 = 1;
            }
        }
        v108 = v98 + ((uint64_t)v100 << 4);
        v109 = *(uint128_t *)(v2 + 128);
        v110 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v108 + 4)), v105, 0, 4, 2, 3), v101, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4);
        if (__builtin_expect(!!(v97), 0)) {
            v111 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v98 + ((uint64_t)(v100 | 2) << 4) + 2));
        } else {
            v111 = 0x3f800000;
        }
        v112 = v106 == 0;
        if (v112) {
            v113 = 0x3f800000;
        } else {
            v113 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v98 + ((uint64_t)(v100 | 1) << 4) + 2));
        }
        v114 = v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v108 + 2)), v113, 0, 4, 2, 3), v111, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), v109), 0);
        if (v97) {
            v115 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v98 + ((uint64_t)(v100 | 2) << 4)));
        } else {
            v115 = 0x3f800000;
        }
        v116 = *(uint128_t *)(v2 + 32);
        v117 = *(uint128_t *)(v2 + 80);
        v118 = *(uint128_t *)(v2 + 16);
        v119 = *(uint128_t *)(v2 + 64);
        if (v112) {
            v120 = 0x3f800000;
        } else {
            v120 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v98 + ((uint64_t)(v100 | 1) << 4)));
        }
        v121 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v117), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v110, v109), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v116)), v102);
        v122 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v119), v_fmin_x86_32x4(v114, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v118)), *(uint128_u *)&local_1a8[96]);
        v123 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)v108), v120, 0, 4, 2, 3), v115, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), v109), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_t *)(v2 + 48), v_fneg32x4(*(uint128_u *)v2)), *(uint128_u *)&local_1a8[80]);
        v124 = v_fadd32x4(v103, *(uint128_u *)&local_1a8[144]);
        v42 = *(uint128_t *)&local_1a8[64];
        v73 = v_fcmp_ole32x4(v_fmuladd32x4(v121, v121, v_fmuladd32x4(v122, v122, v_fmul32x4(v123, v123))), v_fmul32x4(v124, v124));
    } else {
        if (__builtin_expect(!!((uint32_t)a4 < 4), 0)) {
            v21 = u128(0x300000002, 0x100000000);
            v22 = 0;
        } else {
            v23 = *(uint128_t *)(v2 + 128);
            v24 = *(uint128_t *)(v2 + 64);
            v25 = *(uint128_t *)&local_1a8[128];
            v26 = *(uint128_t *)&local_1a8[112];
            v27 = *(uint128_t *)&local_1a8[96];
            v28 = *(uint128_t *)&local_1a8[64];
            xmm14 = *(uint128_t *)&local_1a8[144];
            v29 = (void *)v1->f0x178_64;
            v30 = (uint64_t)(v12 + (v12 == 0)) << 6;
            *(uint128_t *)&local_1a8[160] = *(uint128_t *)(v2 + 96);
            *(uint128_t *)&local_1a8[48] = *(uint128_t *)(v2 + 80);
            *(uint128_t *)&local_228[64] = *(uint128_t *)v2;
            *(uint128_t *)&local_228[96] = *(uint128_t *)(v2 + 16);
            *(uint128_t *)&local_228[80] = *(uint128_t *)(v2 + 32);
            *(uint128_t *)&local_228[112] = *(uint128_t *)(v2 + 48);
            v31 = *(uint128_t *)&local_1a8[80];
            v32 = 0;
            v33 = u128(0x300000002, 0x100000000);
            v34 = 0;
            do {
                v35 = v29 + v32;
                v36 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v24), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v23, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)(v35 + 2), *(uint16_u *)(v35 + 18), 32, 16), *(uint16_u *)(v35 + 34), 64, 16), *(uint16_u *)(v35 + 50), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(*(uint128_u *)&local_228[96])), v27);
                v37 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(*(uint128_t *)&local_228[112]), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v23, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)v35, *(uint16_u *)(v35 + 16), 32, 16), *(uint16_u *)(v35 + 32), 64, 16), *(uint16_u *)(v35 + 48), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(*(uint128_u *)&local_228[64])), v31);
                v38 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v23, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint16_u *)(v35 + 4), *(uint16_u *)(v35 + 20), 32, 16), *(uint16_u *)(v35 + 36), 64, 16), *(uint16_u *)(v35 + 52), 96, 16))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_u *)&local_1a8[48], v_fneg32x4(*(uint128_t *)&local_228[80])), v25);
                v32 = v32 + 64;
                v39 = v_fmuladd32x4(v26, v_fmuladd32x4(v7, v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint8_t *)(v35 + 11), *(uint8_t *)(v35 + 27), 32, 8), *(uint8_t *)(v35 + 43), 64, 8), *(uint8_t *)(v35 + 59), 96, 8)), *(uint128_u *)&local_1a8[160]), xmm14);
                v40 = movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v38, v38, v_fmuladd32x4(v36, v36, v_fmul32x4(v37, v37))), v_fmul32x4(v39, v39)) & v_sgt32x4(v28, v33));
                v22 = popcnt32(v40) + v34;
                v21 = v_add32x4(v33, u128(0x400000004, 0x400000004));
                *(uint128_u *)(v4 + ((uint64_t)v34 << 2)) = pshufb(v33, *(uint128_u *)(g_1465f2250 + (v40 << 4)));
                v33 = v21;
                v34 = v22;
            } while (v30 != v32);
        }
        if (((uint8_t)a4 & 3) == 0) goto L_b16;
        v41 = *(uint128_t *)&local_1a8[96];
        v42 = *(uint128_t *)&local_1a8[64];
        v43 = v1->f0x180_16 & 3;
        v44 = v43 == 3;
        if (v44) {
            v45 = (void *)v1->f0x178_64;
            v46 = (uint32_t)a4 & 0xfffffffc;
            v47 = v46;
            v48 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v45 + ((uint64_t)(v46 + 2) << 4) + 11));
            v49 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v45 + ((uint64_t)(v47 | 1) << 4) + 11));
            v50 = 1;
        } else {
            v45 = (void *)v1->f0x178_64;
            v47 = (uint32_t)a4 & 0xfffffffc;
            if (v43 > 1) {
                v48 = 0x3f800000;
                v49 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v45 + ((uint64_t)(v47 | 1) << 4) + 11));
                v50 = 1;
            } else {
                v49 = 0x3f800000;
                v50 = 0;
                v48 = 0x3f800000;
            }
        }
        v51 = v45 + ((uint64_t)v47 << 4);
        v52 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v51 + 11));
        if (v44) {
            v53 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v45 + ((uint64_t)(v47 | 2) << 4) + 4));
        } else {
            v53 = 0x3f800000;
        }
        v54 = v50 != 0;
        if (v54) {
            v55 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v45 + ((uint64_t)(v47 | 1) << 4) + 4));
        } else {
            v55 = 0x3f800000;
        }
        v56 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v51 + 4)), v55, 0, 4, 2, 3), v53, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4);
        v57 = *(uint128_t *)(v2 + 128);
        if (__builtin_expect(!!(v44), 0)) {
            xmm14 = 0;
            v58 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v45 + ((uint64_t)(v47 | 2) << 4) + 2));
        } else {
            v58 = 0x3f800000;
        }
        v59 = *(uint128_t *)v6;
        if (v54) {
            v60 = insert128(xmm14, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v45 + ((uint64_t)(v47 | 1) << 4) + 2)), 0, 32);
        } else {
            v60 = 0x3f800000;
        }
        v61 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v52, v49, 0, 4, 2, 3), v48, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), v59, *(uint128_u *)(v2 + 96));
        v62 = v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(xmm14, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v51 + 2)), 0, 32), v60, 0, 4, 2, 3), v58, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), v57), 0);
        if (__builtin_expect(!!(v97), 0)) {
            v63 = insert128(xmm14, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v45 + ((uint64_t)(v47 | 2) << 4))), 0, 32);
        } else {
            v63 = 0x3f800000;
        }
        v64 = *(uint128_t *)(v2 + 32);
        v65 = *(uint128_t *)(v2 + 80);
        v66 = *(uint128_t *)(v2 + 16);
        v67 = *(uint128_t *)(v2 + 64);
        *(uint128_t *)&local_1a8[160] = v_fmul32x4(v61, *(uint128_u *)&local_1a8[112]);
        if (v54) {
            v68 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v45 + ((uint64_t)(v47 | 1) << 4)));
        } else {
            v68 = 0x3f800000;
        }
        v69 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v65), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v56, v57), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v64)), *(uint128_u *)&local_1a8[128]);
        v70 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v67), v_fmin_x86_32x4(v62, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v66)), v41);
        v71 = v_fadd32x4(*(uint128_t *)&local_1a8[160], *(uint128_u *)&local_1a8[144]);
        v72 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v21, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)v51), 0, 32), v68, 0, 4, 2, 3), v63, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), v57), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_t *)(v2 + 48), v_fneg32x4(*(uint128_u *)v2)), *(uint128_u *)&local_1a8[80]);
        v73 = v_fcmp_ole32x4(v_fmuladd32x4(v69, v69, v_fmuladd32x4(v70, v70, v_fmul32x4(v72, v72))), v_fmul32x4(v71, v71));
    }
    v125 = movemask32x4(v_shl32x4(v73 & v_sgt32x4(v42, v21), 31));
    *(uint128_u *)(v4 + ((uint64_t)v22 << 2)) = pshufb(v21, *(uint128_u *)(g_1465f2250 + (v125 << 4)));
    v22 = v22 + popcnt32(v125);
L_b16:
    v126 = *(uint128_t *)&local_1a8[144];
    if (__builtin_expect(!!(v22 == 0), 1)) {
        return;
    }
    v127 = as_f32(a6);
    v128 = v_fmul32x4(v126, v126);
    v129 = (struct s_1452d0d00_33 *)a8;
    *(ptr_u *)&local_1a8[32] = a3;
    *(ptr_u *)&local_1a8[40] = a1;
    v130 = (uint64_t)v22 << 2;
    v131 = 0;
    for (;;) {
        v132 = *(uint32_u *)(v4 + v131);
        local_ec = 0;
        v133 = sub_1404d14e0(v129, v132, &local_ec);
        v134 = (void *)(((uint64_t)v132 << 4) + v1->f0x178_64);
        v135 = (void *)v129->f0x110_64;
        *(uint8_t *)&local_1a8[160] = v133;
        sub_1404d16a0(v135, local_228, v134);
        v136 = as_f32((uint32_t)*(uint128_t *)((void *)v1 + 160));
        v137 = v1->f0xa4_f32 - v136;
        if (!(v137 > 0.0f)) {
            v138 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v139 = (uint128_t)as_u32(f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(v134 + 11), 0.003921569f * v137, v136));
            v138 = v_shuffle32x4(v139, v139, 0, 0, 0, 0);
        }
        v140 = *(uint128_t *)&local_228[16];
        v141 = *(uint128_t *)local_228;
        v142 = *(uint128_t *)&local_228[32];
        v143 = *(uint32_u *)&local_228[56];
        v144 = *(ptr_u *)&local_1a8[32];
        v145 = *(ptr_u *)&local_1a8[40];
        v146 = v145->f0x8_32;
        v147 = v_shuffle32x4(v141, v142, 0, 4, 1, 5);
        v148 = v_shuffle32x4(v140, 0, 0, 4, 1, 5);
        v149 = v_shuffle32x4(v_shuffle32x4(v141, v142, 2, 6, 3, 7), v_shuffle32x4(v140, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v150 = v_shuffle32x4(v147, v148, 0, 4, 1, 5);
        v151 = v_shuffle32x4(v147, v148, 2, 6, 3, 7);
        v152 = *(uint32_u *)&local_228[48];
        v153 = *(uint32_u *)&local_228[52];
        v154 = v145->f0x4_32;
        v155 = v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v149), v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v151, v_shuffle32x4(v153, v153, 0, 0, 0, 0), v_fmul32x4(v150, v_shuffle32x4(v152, v152, 0, 0, 0, 0))))));
        v156 = v_fmuladd32x4(*(uint128_t *)v144, v138, v155);
        v157 = v_fmuladd32x4(v138, *(uint128_u *)(v144 + 16), v155);
        v158 = v145->f0x0_32;
        v159 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v156, v157), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v157, v156), v_shuffle32x4(v_fmuladd32x4(v149, v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_fmuladd32x4(v151, v_shuffle32x4(v154, v154, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), v150))), v126, 0, 1, 2, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v160 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
        v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7)), v_shuffle32x4(v128, v128, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v162 = (struct s_1452d0d00_35 *)a10;
            v162->f0x30_f32 = f32_max_x86(as_f32(a5), v162->f0x30_f32);
            if (v162->f0x38_8 != 1) {
                v163 = v127;
            } else {
                v164 = v_fsub32x4(*(uint128_t *)v145, *(uint128_u *)v162);
                v165 = v_shuffle32x4(v_fmul32x4(v164, v164), 0, 0, 1, 2, 7);
                v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                v167 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7)));
                v168 = as_f32(rsqrtss(as_u32(v167)));
                *(uint64_u *)&local_1a8[8] = 0x417000003f800000;
                *(uint64_u *)&local_1a8[16] = 0x3fc000003dcccccd;
                *(uint64_u *)&local_1a8[24] = 0x3fa000003f800000;
                *(float_u *)local_1a8 = v127;
                *(uint32_u *)&local_1a8[4] = (uint32_t)-(int32_t)(1.1754944e-38f <= v167) & as_u32(f32_fma(f32_fma(v168 * v168 * v167, -0.5f, 0.5f), v168, v168) * v167);
                v163 = as_f32((uint32_t)sub_1404d1b30(local_1a8));
                v162 = (struct s_1452d0d00_35 *)a10;
            }
            v170 = v162->f0x34_32;
            v169 = v163 * v162->f0x2c_f32;
            v171 = *(uint8_t *)&local_1a8[160];
            v162->f0x34_32 = v170 + 1;
            v172 = (float)v170 * 0.01f;
            if (v171 == 0) {
                v173 = 1.0f;
            } else {
                v174 = 1.0f - as_f32(local_ec);
                v173 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v174 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v174)), 0, 32)));
            }
            v129 = (struct s_1452d0d00_33 *)a8;
            v175 = a10 + 40;
            v176 = f32_fma(v173, v172 + v169, *(float_u *)v175);
            *(float_u *)v175 = v176;
            if (v176 >= 1.0f) break;
        } else {
            v129 = (struct s_1452d0d00_33 *)a8;
        }
        v131 = v131 + 4;
        if (v130 == v131) break;
    }
    return;
}

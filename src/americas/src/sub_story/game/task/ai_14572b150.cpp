#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572b150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/network/network_1419087c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/task/ai_14572a9b0.h"
#include "americas/src/sub_story/game/peds/peds_145b5fb80.h"

__regs_t sub_14572b150(struct s_14572b150_0 *a1, struct s_14572b150_1 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm6;
    uint128_t xmm0;
    uint64_t v1, v8, v9, v10, v11, v12, v13, v14, v19, v20, v21, v23, v25, v26, v28, v30, v32, v34, v35,
        v36, v37;
    uint32_t v2, v17, v40, v44, v47, v48;
    uint128_t v3, v4, v7;
    float v5, v6, v15, v16, v18, v22, v24, v27, v29, v31, v33, v38, v41, v42, v43;
    int64_t v39;
    struct s_14572b150_32 *v45;
    uint8_t v46;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = sub_14572a9b0(a2->f0x9c_32, 563, a3, a4);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   xmm0);
    }
    v2 = (uint32_t)sub_14572ba90(a1);
    sub_144fe3470(local_78, a2, 0);
    v3 = *(uint128_t *)local_78;
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    v8 = sub_14572b7b0(a1, a2);
    v9 = (uint8_t)v8;
    local_88 = v2;
    if (v2 != 2) {
        v10 = (uint32_t)local_88 - 1;
        v11 = *(int32_u *)(g_146753f54 + (v10 << 2)) + (uint64_t)g_146753f54;
        switch (v10) {
        case 0:
            v12 = *(uint64_u *)&g_146df5b88;
            v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
            v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
            *(uint64_u *)&g_146df5b88 = v14;
            v15 = f32_fma(as_f32((uint32_t)v7), 0.05f, -0.5f);
            v16 = (float)(int32_t)((uint32_t)v14 & 0x7fff) * 0.006103702f;
            v17 = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(0x3d4ccccd, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32), u128(0x42c8000042c80000, 0x42c8000042c80000), insert128(0xc2480000, as_u32(f32_fma(f32_min_x86(1.0f, v15), -50.0f, 100.0f)), 0, 32))));
            v18 = f32_fma(f32_round_trunc((float)(int32_t)((uint32_t)v13 & 0x7fff) * 0.00012207031f), 0.2f, 0.4f);
            goto L_b3;
        case 1:
            __trap("bp");
        case 2:
            v19 = *(uint64_u *)&g_146df5b88;
            v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
            v21 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
            *(uint64_u *)&g_146df5b88 = v21;
            v22 = f32_fma(as_f32((uint32_t)v7), 0.05f, -0.5f);
            v16 = (float)(int32_t)((uint32_t)v21 & 0x7fff) * 0.009155553f;
            v17 = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(0x3d4ccccd, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32), u128(0x43c8000043c80000, 0x43c8000043c80000), insert128(0xc2c7ffff, as_u32(f32_fma(f32_min_x86(1.0f, v22), -99.99999f, 400.0f)), 0, 32))));
            v18 = f32_fma(f32_round_trunc((float)(int32_t)((uint32_t)v20 & 0x7fff) * 9.1552734e-5f), 0.4f, 0.4f);
            goto L_b3;
        case 3:
            v23 = *(uint64_u *)&g_146df5b88;
            v24 = f32_fma(0.05f, as_f32((uint32_t)v7), -0.5f);
            v25 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
            v26 = (uint32_t)v25;
            v27 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v24 < 0.0f), 0, 32), u128(0x4448000044480000, 0x4448000044480000), insert128(0xc2c80003, as_u32(f32_fma(f32_min_x86(1.0f, v24), -100.00002f, 800.0f)), 0, 32)));
            v18 = f32_fma((float)(int32_t)((uint32_t)v25 & 0x7fff), 1.5259255e-6f, 0.05f);
            break;
        case 4:
            v28 = *(uint64_u *)&g_146df5b88;
            v29 = f32_fma(as_f32((uint32_t)v7), 0.05f, -0.5f);
            v30 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
            *(uint64_u *)&g_146df5b88 = v30;
            v31 = as_f32((uint32_t)v_select32x4(insert128(0x3d4ccccd, (uint32_t)-(int32_t)(v29 < 0.0f), 0, 32), u128(0x4448000044480000, 0x4448000044480000), insert128(0xc347ffff, as_u32(f32_fma(f32_min_x86(1.0f, v29), -199.99998f, 800.0f)), 0, 32)));
            v16 = f32_round_trunc(v31) * 1.8311106e-5f * (float)(int32_t)((uint32_t)v30 & 0x7fff);
            v17 = f32_to_i64_trunc(v31);
            v18 = 0.1f;
            v9 = 3;
            goto L_b3;
        case 5:
            v32 = *(uint64_u *)&g_146df5b88;
            v25 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
            v33 = f32_fma(as_f32((uint32_t)v7), 0.05f, -0.5f);
            v26 = (uint32_t)v25;
            v27 = as_f32((uint32_t)v_select32x4(insert128(0x3d4ccccd, (uint32_t)-(int32_t)(v33 < 0.0f), 0, 32), u128(0x44fa000044fa0000, 0x44fa000044fa0000), insert128(0xc3fa0000, as_u32(f32_fma(f32_min_x86(1.0f, v33), -500.0f, 2000.0f)), 0, 32)));
            v18 = f32_fma((float)(int32_t)((uint32_t)v25 & 0x7fff), 1.2207404e-6f, 0.04f);
            break;
        default:
            __indirect_jump(__undef64(),   v11,   g_146753f54,   v2,   (uint32_t)v8,   a1,   a2,   v9);
        }
        v34 = v26 * 0x5cdcfaa7 + (v25 >> 32);
        *(uint64_u *)&g_146df5b88 = v34;
        v16 = f32_round_trunc(v27) * 1.5259255e-5f * (float)(int32_t)((uint32_t)v34 & 0x7fff);
        v17 = f32_to_i64_trunc(v27);
        v9 = 3;
    } else {
        v35 = *(uint64_u *)&g_146df5b88;
        v36 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
        v37 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + (v36 >> 32);
        *(uint64_u *)&g_146df5b88 = v37;
        v38 = f32_fma(as_f32((uint32_t)v7), 0.05f, -0.5f);
        v16 = (float)(int32_t)((uint32_t)v37 & 0x7fff) * 0.0076296274f;
        v17 = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(0x3d4ccccd, (uint32_t)-(int32_t)(v38 < 0.0f), 0, 32), u128(0x437a0000437a0000, 0x437a0000437a0000), insert128(0xc247ffff, as_u32(f32_fma(f32_min_x86(1.0f, v38), -49.999996f, 250.0f)), 0, 32))));
        v18 = f32_fma(f32_round_trunc((float)(int32_t)((uint32_t)v36 & 0x7fff) * 9.1552734e-5f), 0.3f, 0.5f);
    }
L_b3:
    v39 = (uint32_t)f32_to_i64_trunc(v16) + v17;
    v40 = a1->f0x6c_32;
    if (v40 == 2) {
        v41 = 0.8f;
        v42 = 1.0f;
    } else if (v40 == 1) {
        v41 = 0.6f;
        v42 = 0.8f;
    } else {
        v41 = 1.0f;
        v42 = 1.0f;
    }
    v43 = v41 * v18;
    *(uint32_u *)local_78 = 10;
    v44 = f32_to_i64_trunc(v42 * (float)v39);
    *(uint32_u *)&local_78[4] = v44;
    *(uint8_t *)&local_78[8] = 0;
    v45 = (struct s_14572b150_32 *)sub_14130ca10();
    local_68 = 0;
    local_60 = 0;
    ((struct class_1466c2770 *)((struct class_1466c2770 *)v45))->ctor(((struct s_1419087c0_1 *)(local_78)), (uint32_t)v9, 0, 0, ((uint64_t)(&local_68)), ((uint64_t)(&local_60)), 1, 0x3e800000, 0x3dcccccd, 0, 4, 0x7f7fffff, 1, 0);
    local_80 = (uint64_t)v45;
    v45->f0x2ac_f32 = v43;
    if ((uint32_t)v9 == 3) {
        v45->f0x2a8_f32 = v43;
    }
    v46 = (uint8_t)v8 ^ 1;
    v45->f0x29a_8 = v46;
    ((void (*)(FD_ANYARGS))sub_140379840)(a2, &local_80,   &xmm0);
    v47 = local_88;
    a1->f0x70_32 = v44 + *(uint32_u *)&g_14abbef40;
    a1->f0x68_32 = v47;
    v48 = a1->f0x60_32;
    a1->f0x64_32 = v48;
    a1->f0x74_8 = v46;
    return __regs(  v48,   xmm0);
}

uint64_t sub_14572b7b0(struct s_14572b7b0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v6, v10, v11, v12, v13;
    uint8_t v4;
    uint128_t v5, v7, v8;
    float v9;
    uint128_t local_58;
    uint64_t local_48;
    uint128_t local_38;

    if (a1->f0x64_32 != 2) {
        if ((uint32_t)sub_145b5fb80(a1->f0x70_32) <= 2999) {
            v1 = *(uint64_u *)&g_146df5b88;
            v2 = v1 >> 32;
            v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + v2;
            *(uint64_u *)&g_146df5b88 = v3;
            v4 = a1->f0x74_8;
            if (0.65f > (float)(int32_t)((uint32_t)v3 & 0x7fff) * 3.051851e-5f) {
                return (v2 & 0xffffffffffffff00) | v4;
            }
            return (v2 & 0xffffffffffffff00) | (v4 ^ 1);
        }
    }
    local_58 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_58, &local_38);
    v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 80), local_38);
    v6 = VCALL(a2, 143)(a2, &local_48, 0);
    v7 = v_fmul32x4((uint128_t)local_48, v5);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000)));
    if (!(f32_max_x86(v9, as_f32((uint32_t)v8)) > 0.5f)) {
        v10 = *(uint64_u *)&g_146df5b88;
        v11 = v10 >> 32;
        v12 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + v11;
        *(uint64_u *)&g_146df5b88 = v12;
        v13 = (v11 & 0xffffffffffffff00) | (uint8_t)(((uint32_t)v12 & 0x7fff) < 0x3fff);
    } else {
        v13 = (v6 & 0xffffffffffffff00) | (uint8_t)(v9 > as_f32((uint32_t)v8));
    }
    return v13;
}

struct class_1466c2770 *class_1466c2770::ctor(struct s_1419087c0_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint8_t a14, uint8_t a15)
{
    uint8_t v1, v2, v6, v7;
    uint32_t v3, v8, v9, v10, v11;
    void *v4, *v5;
    uint64_t v12, v13;

    v1 = a14;
    v2 = a15;
    v3 = a12;
    v4 = (void *)a6;
    v5 = (void *)a7;
    v6 = a5;
    v7 = a8;
    v8 = a11;
    v9 = a9;
    v10 = a10;
    v11 = a13;
    ((struct class_1466c1e70 *)((struct class_1466c1e70 *)this))->ctor(a2);
    this->vt = ((struct class_1466c2770_vtbl *)((void *)&g_1466c2770));
    this->f0x280_64 = *(uint64_u *)v4;
    this->f0x288_64 = *(uint64_u *)v5;
    this->f0x290_32 = a3;
    this->f0x294_32 = 0;
    this->f0x298_8 = a4;
    this->f0x299_8 = v6;
    this->f0x29a_8 = 0;
    this->f0x29b_8 = v7;
    this->f0x29c_8 = 0;
    this->f0x2a0_32 = v8;
    this->f0x2a4_32 = v9;
    this->f0x2a8_32 = v10;
    this->f0x2ac_64 = 0x3e800000;
    this->f0x2b4_32 = v11;
    this->f0x2b8_32 = v3;
    this->f0x2bc_64 = 0;
    this->f0x2c4_32 = 4000;
    this->f0x2c8_8 = v2;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x233;
    if ((*(uint8_t *)&g_14a955056 & 8) == 0) {
        v12 = atomic_or64((uint64_t)&g_14a955050, 0x8000000000000);
    }
    if ((*(uint64_u *)&g_14a9550d0 & 0x8000000000000) == 0) {
        v13 = atomic_or64((uint64_t)&g_14a9550d0, 0x8000000000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    this->f0x258_8 = (v1 << 7) | (this->f0x258_8 & 0x7f);
    return this;
}

uint64_t sub_14572ba90(struct s_14572ba90_0 *a1)
{
    uint64_t v1, v10, v11, v13;
    uint32_t v2;
    float v3, v4, v5, v6, v7, v12, v14, v15, v16, v17, v18, v19, v20;
    bool v8;
    int32_t v9;

    v1 = sub_145b5fb80(a1->f0x70_32);
    v2 = a1->f0x60_32;
    if (v2 != 1) {
        if (v2 != 0) {
            v3 = 0.0f;
            v4 = 0.0f;
            v5 = 0.0f;
            v6 = 0.0f;
            v7 = 0.0f;
        } else if ((uint32_t)v1 < 0x4e20) {
            v3 = 0.5f;
            v4 = 0.0f;
            v5 = 0.0f;
            v6 = 0.5f;
            v7 = 0.5f;
        } else if (a1->f0x64_32 == 2) {
            v3 = 0.5f;
            v4 = 0.0f;
            v5 = 0.0f;
            v6 = 0.5f;
            v7 = 0.5f;
        } else {
            v3 = 1.0f;
            v4 = 0.25f;
            v5 = 0.5f;
            v6 = 1.0f;
            v7 = 0.5f;
        }
    } else {
        v8 = (((uint32_t)v1 < 1000) & (a1->f0x64_32 == 0)) != 0;
        if (v8) {
            v3 = 0.0f;
        } else {
            v3 = 0.15f;
        }
        if (v8) {
            v6 = 0.0f;
        } else {
            v6 = 0.5f;
        }
        v4 = 0.0f;
        v5 = 0.0f;
        v7 = 1.0f;
    }
    v9 = a1->f0x6c_32;
    if (v9 <= 2) {
        v4 = v4 * 0.5f;
        v3 = v3 * 0.5f;
    }
    if (v9 < 2) {
        v4 = 0.0f;
    }
    v10 = *(uint64_u *)&g_146df5b88;
    v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
    *(uint64_u *)&g_146df5b88 = v11;
    v12 = f32_fma(v5, 2.0f, v6) + v4 + (v7 + v3);
    if (1e-6f > f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12)) {
        v13 = 2 - (uint32_t)(((uint32_t)v11 & 0x7fff) < 0x3fff);
    } else {
        v14 = (float)(int32_t)((uint32_t)v11 & 0x7fff) * 3.051851e-5f;
        v15 = 1.0f / v12;
        v16 = v7 * v15;
        if (v16 > v14) {
            v13 = 1;
        } else {
            v17 = f32_fma(v15, v6, v16);
            if (!(v17 > v14)) {
                v18 = f32_fma(v15, v3, v17);
                if (v18 > v14) {
                    v13 = 3;
                } else {
                    v19 = v5 * v15;
                    v20 = v18 + v19;
                    if (v20 > v14) {
                        v13 = 4;
                    } else {
                        v13 = (uint32_t)!(v20 + v19 > v14) + 5;
                    }
                }
            } else {
                v13 = 2;
            }
        }
    }
    return v13;
}

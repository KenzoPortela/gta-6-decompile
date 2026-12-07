#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/physics/physics_140341590.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1404a4f40.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_1404fecb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142407870.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/audio/audio_14461b310.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"
#include "americas/src/sub_story/game/renderer/renderer_145272b00.h"
#include "americas/src/sub_story/game/audio/audio_1452deef0.h"
#include "americas/src/sub_story/game/audio/audio_1454bfbc0.h"

struct s_1404fe0a0_1 *sub_1404fe0a0(struct s_1404fe0a0_0 *a1, struct s_1404fe0a0_1 *a2, struct s_1404fe0a0_2 *a3)
{
    uint32_t v1, v4, v5, v12, v14, v20, v21, v28, v30, v31, v35, v36, v37, v41, v55;
    struct s_1404fecb0_1 *v2;
    struct s_1404fe0a0_32 *v3;
    float v6, v9, v15, v16, v22, v58;
    uint8_t v7, v8, v17, v18, v33, v34, v53;
    bool v10, v13;
    void *v11, *v24, *v32, *v42;
    int32_t v19, v25;
    uint64_t v23, v26, v27, v52;
    struct s_1404fe0a0_38 *v29;
    struct s_1404fe0a0_36 *v38;
    uint128_t v39, v40, v43, v44, v45, v46, v47, v48, v49, v50, v57;
    struct s_1404fe0a0_37 *v51;
    struct s_1404fe0a0_33 *v54;
    struct s_1404fecb0_1 *v56;
    struct s_1404fe0a0_35 *v59;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[98];
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[64];
    uint8_t local_78[16];

    if ((uint8_t)sub_1404fe960(a3, &local_154) != 0) {
        v1 = *(uint32_u *)&g_147599c74;
        if (v1 == 0x1ffff) {
            v2 = NULL;
        } else {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v4 = v1 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) != 0) {
                v2 = NULL;
            } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
                v2 = NULL;
            } else {
                v2 = (struct s_1404fecb0_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
        sub_1404fe9a0(((struct s_1404fe9a0_0 *)(local_148)));
        local_bc = 0;
        sub_1404fea20(((struct s_1404a5170_0 *)(sub_144da31b0(((struct s_140837590_37 *)(a3))))), 0x63730c09, &local_bc);
        v6 = as_f32(local_bc);
        v7 = *(uint8_t *)&local_148[96];
        local_c0 = 0;
        v8 = (v7 & 0xfd) | ((f32_lessgreater(0.0f, v6) | f32_unordered(0.0f, v6)) << 1);
        *(uint8_t *)&local_148[96] = v8;
        sub_1404fea20(((struct s_1404a5170_0 *)(((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(a3, v8))), 0x33fb05fd, &local_c0);
        *(uint8_t *)&local_148[52] = f32_to_i32_trunc(as_f32(local_c0));
        local_c4 = 0;
        sub_1404fea20(((struct s_1404a5170_0 *)(sub_144da31b0(((struct s_140837590_37 *)(a3))))), 0x4b53684e, &local_c4);
        v9 = as_f32(local_c4);
        v10 = f32_unordered(v9, 0.0f);
        if (f32_lessgreater(v9, 0.0f) || v10) {
            *(uint8_t *)&local_148[97] = *(uint8_t *)&local_148[97] | 1;
            *(uint32_u *)&local_148[48] = 3;
        }
        v11 = ((char *)((void *)a1)) - 32;
        local_150 = 0;
        sub_1404fea20(((struct s_1404a5170_0 *)(sub_144da31b0(((struct s_140837590_37 *)(a3))))), 0xbb098dcd, &local_150);
        v12 = local_154;
        if (__builtin_expect(!!(v12 != 0xec888790), 0)) {
            if (v12 == 0xec779bbf || v12 == 0xd5470a9c) {
                v13 = v12 != 0xec779bbf;
                *(uint8_t *)&local_148[96] = ((v13 << 7) | (*(uint8_t *)&local_148[96] & 0x3f)) - 64;
                if (!v13) {
                    *(uint32_u *)local_b8 = 0;
                    sub_1404fea20(((struct s_1404a5170_0 *)(sub_144da31b0(((struct s_140837590_37 *)(a3))))), 0xd94521b0, local_b8);
                    v14 = f32_to_i64_trunc(*(float_u *)local_b8);
                    *(uint32_u *)&local_148[88] = v14 > 1 ? v14 : 1;
                }
                *(uint32_u *)local_b8 = 0;
                if ((uint8_t)sub_1404fea20(((struct s_1404a5170_0 *)(sub_144da31b0(((struct s_140837590_37 *)(a3))))), 0x1f137403, local_b8) != 0) {
                    v15 = *(float_u *)local_b8;
                    if (__builtin_expect(!!(v15 >= 0.0f), 0)) {
                        *(uint32_u *)&local_148[84] = f32_to_i32_trunc(v15);
                    }
                }
                local_14c = 0x3f800000;
                if ((uint8_t)sub_1404fea20(((struct s_1404a5170_0 *)(sub_144da31b0(((struct s_140837590_37 *)(a3))))), 0x9327a7c2, &local_14c) != 0) {
                    *(uint32_u *)&local_148[72] = local_14c;
                }
                local_c8 = 0;
                sub_1404fea20(((struct s_1404a5170_0 *)(sub_144da31b0(((struct s_140837590_37 *)(a3))))), 0xa0910bed, &local_c8);
                local_cc = 0;
                sub_1404fea20(((struct s_1404a5170_0 *)(sub_144da31b0(((struct s_140837590_37 *)(a3))))), 0x31ffcb4a, &local_cc);
                v16 = as_f32(local_cc);
                v17 = *(uint8_t *)&local_148[97];
                local_d0 = 0;
                v18 = (v17 & 0xfd) | ((f32_lessgreater(0.0f, v16) | f32_unordered(0.0f, v16)) << 1);
                *(uint8_t *)&local_148[97] = v18;
                sub_1404fea20(((struct s_1404a5170_0 *)(((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(a3, v18))), 0xc42f6078, &local_d0);
                *(uint32_u *)&local_148[76] = local_d0;
                sub_1404fe960(a3, &local_154);
                v19 = local_154;
                *(uint32_u *)&local_148[60] = v19;
                sub_1404fe960(a3, &local_154);
                if (__builtin_expect(!!(as_f32(local_c8) > 0.0f), 0)) {
                    v20 = 5;
                } else {
                    v21 = local_154;
                    if (v21 == 0xd19a5391) {
                        v20 = 0;
                    } else {
                        v22 = as_f32(local_150);
                        if (__builtin_expect(!!(v22 != 0.0f), 1)) {
                            v20 = 0;
                        } else if (v21 == 0x150b2893) {
                            v20 = 2;
                        } else if (v21 == 0xa1960d7d) {
                            v20 = (uint32_t)sub_1410ab770((uint8_t)a1->f0xaef8_32);
                        } else {
                            v20 = 1;
                        }
                    }
                }
                *(uint32_u *)&local_148[92] = v20;
                sub_1404fe960(a3, &local_154);
                if (local_154 == 0x9480336d) {
                    *(uint32_u *)&local_148[56] = 0x9480336d;
                }
                if (__builtin_expect(!!(*(uint32_u *)&local_148[84] != -1), 0)) {
                    v2 = (struct s_1404fecb0_1 *)sub_140e0ac30(((struct class_1461d7020 *)(v11)), ((struct s_140e07f40_1 *)(local_148)));
                } else {
                    if (__builtin_expect(!!(v19 > 1484109275), 1)) {
                        if (v19 != 1484109276) {
                            *(uint32_u *)&g_147599c74 = 0x1ffff;
                            a2->f0x0_64 = 0xffffffffffffffff;
                            return a2;
                        }
                        v23 = 0;
                    } else if (v19 != 697126448) {
                        if (__builtin_expect(!!(v19 != -1685621503), 0)) {
                            if (v19 != -231184868) {
                                *(uint32_u *)&g_147599c74 = 0x1ffff;
                                a2->f0x0_64 = 0xffffffffffffffff;
                                return a2;
                            }
                            v23 = 2;
                        } else {
                            v23 = 3;
                        }
                    } else {
                        v23 = 1;
                    }
                    *(uint32_u *)&g_147599c74 = 0x1ffff;
                    v24 = ((char *)((void *)a1)) + v23 * 40;
                    v25 = *(uint32_u *)(((char *)(v24)) + 0x73a8);
                    if (v25 == 0) {
                        a2->f0x0_64 = 0xffffffffffffffff;
                        return a2;
                    }
                    v26 = *(uint64_u *)&g_146df5b88;
                    v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
                    *(uint64_u *)&g_146df5b88 = v27;
                    v28 = *(uint32_u *)(((char *)(v24)) + 0x73a4 + ((uint64_t)f32_to_i32_trunc((float)v25 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v27 & 0x7fff)) << 2) + 8);
                    *(uint32_u *)&g_147599c74 = v28;
                    if (v28 == 0x1ffff) {
                        a2->f0x0_64 = 0xffffffffffffffff;
                        return a2;
                    }
                    v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v30 = v28 & 0x1ffff;
                    v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
                    if ((~v31 & v29->f0x30_32) != 0) {
                        a2->f0x0_64 = 0xffffffffffffffff;
                        return a2;
                    }
                    if ((v31 & 0x7fe0000) != (v28 & 0xfffe0000)) {
                        a2->f0x0_64 = 0xffffffffffffffff;
                        return a2;
                    }
                    v32 = (void *)v29->f0x0_64;
                    if (v32 == NULL) {
                        a2->f0x0_64 = 0xffffffffffffffff;
                        return a2;
                    }
                    v2 = ((struct s_1400016d0_33 *)(((char *)(v32)) + v30 * v29->f0x8_32));
                }
            }
        } else {
            v33 = *(uint8_t *)&local_148[97];
            v34 = *(uint8_t *)&local_148[96] & 0xbf;
            *(uint8_t *)&local_148[96] = v34;
            if (__builtin_expect(!!(v2 == NULL && (v33 & 1) == 0), 0)) {
                a2->f0x0_64 = 0xffffffffffffffff;
                return a2;
            }
            if (__builtin_expect(!!(a3->f0x164_32 < a3->f0xc_32), 0)) {
                sub_1404fe960(a3, &local_154);
                v35 = local_154;
                if (v35 == 0xc4599ea3) {
                    *(uint8_t *)&local_148[96] = v34 | 2;
                    if (a3->f0x164_32 < a3->f0xc_32) {
                        sub_1404fe960(a3, &local_154);
                        v36 = local_154;
                        *(uint32_u *)&local_148[56] = v36;
                    }
                } else {
                    v37 = v35;
                    *(uint32_u *)&local_148[56] = v37;
                }
            }
        }
        if (__builtin_expect(!!(v2 == NULL || (*(uint8_t *)&local_148[97] & 1) != 0), 0)) {
            v38 = (struct s_1404fe0a0_36 *)sub_144da31b0(((struct s_140837590_37 *)(a3)));
            if (v38 == NULL) {
                v39 = 0;
                v40 = 0;
            } else {
                v41 = *(uint32_u *)&g_14ab73a8c;
                v42 = *(ptr_u *)&g_14ab73aa0;
                sub_1450202d0(((void *)(v38->f0xd4_16 * v41 + *(uint64_u *)(((char *)(v42)) + (uint64_t)v38->f0x7e_8 * 0x8ad0 + 0x8ac0))), local_78);
                v43 = *(uint128_t *)local_78;
                v44 = *(uint32_u *)&local_78[12];
                v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                v46 = v_fadd32x4(v43, v43);
                v47 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
                v48 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
                v49 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
                v50 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
                v51 = (struct s_1404fe0a0_37 *)sub_144da31b0(((struct s_140837590_37 *)(a3)));
                sub_145272b00(((void *)(v51->f0xd4_16 * v41 + *(uint64_u *)(((char *)(v42)) + (uint64_t)v51->f0x7e_8 * 0x8ad0 + 0x8ac0))), local_b8);
                v39 = *(uint128_t *)local_b8;
                v40 = v_shuffle32x4(v_fmuladd32x4(v48, v46, v_fmul32x4(v49, v45)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v45), v50, v_fmul32x4(v47, v46)), v_fmuladd32x4(v_fneg32x4(v50), v48, v_fneg32x4(v_fmuladd32x4(v47, v49, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3);
            }
            *(uint128_t *)local_148 = v39;
            if (v2 != NULL) {
                v52 = sub_144ebbeb0(v2);
            } else {
                v52 = 0;
            }
        } else {
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_b8 = 0x3f800000;
            *(uint32_u *)&local_b8[20] = 0x3f800000;
            *(uint32_u *)&local_b8[40] = 0x3f800000;
            sub_1404fecb0(((struct class_1461d7020 *)(v11)), v2, ((struct s_140066da0_32 *)(local_b8)));
            v39 = *(uint128_t *)&local_b8[48];
            v40 = *(uint128_t *)&local_b8[16];
            *(uint128_t *)local_148 = v39;
            v52 = sub_144ebbeb0(v2);
        }
        v53 = *(uint8_t *)&local_148[96];
        *(uint8_t *)&local_148[96] = (v53 & 0xfe) | (uint8_t)v52;
        *(uint128_t *)&local_148[32] = v40;
        *(uint128_t *)&local_148[16] = v_fadd32x4(v39, v40);
        *(uint32_u *)&local_148[48] = 3;
        v54 = (struct s_1404fe0a0_33 *)sub_144da31b0(((struct s_140837590_37 *)(a3)));
        if (__builtin_expect(!!(v54 == NULL), 0)) {
            v55 = 0;
        } else {
            v55 = v54->f0x8c_16;
        }
        *(uint32_u *)&local_148[80] = v55;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v39, 0)) & 7) == 0), 0)) {
            v56 = (struct s_1404fecb0_1 *)sub_1403174a0((v53 & 2) == 0 ? (uint32_t)0x2c9c4e99 : 0x3a5504c2);
            if (v56 != NULL) {
                *(v256_u *)local_b8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_b8 = 0x3f800000;
                *(uint32_u *)&local_b8[20] = 0x3f800000;
                *(uint32_u *)&local_b8[40] = 0x3f800000;
                sub_1404fecb0(((struct class_1461d7020 *)(v11)), v56, ((struct s_140066da0_32 *)(local_b8)));
                v57 = *(uint128_t *)&local_b8[16];
                *(uint128_t *)local_148 = *(uint128_t *)&local_b8[48];
                *(uint128_t *)&local_148[32] = v57;
            }
        }
        v58 = as_f32(local_150);
        if (v58 != 0.0f) {
            v59 = ((struct s_14003d620_32 *)(*(ptr_u *)(a1->f0x7478_64 + 0xb010)));
            if (v59 != NULL) {
                *(uint8_t *)&local_148[96] = (*(uint8_t *)&local_148[96] & 0xbf) | ((v59->f0xa4_8 == 0) << 6);
            }
        }
        sub_1404feb60(((struct s_142407870_0 *)(local_148)));
    }
    a2->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a2->f0x4_32 = 0xffffffff;
    return a2;
}

int8_t sub_1404fe960(struct s_1404fe960_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x164_32;
    if (v1 < a1->f0xc_32) {
        v2 = sub_1454bfbc0(a1, v1, a2);
        if ((uint8_t)v2 != 0) {
            a1->f0x164_32 = a1->f0x164_32 + 1;
            return 1;
        }
    }
    return 0;
}

struct s_1404fe9a0_0 *sub_1404fe9a0(struct s_1404fe9a0_0 *a1)
{
    a1->f0x38_64 = 0;
    sub_1404fe9c0(a1);
    return a1;
}

void sub_1404fe9c0(struct s_1404fe9c0_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x30_32 = 0xffffffff;
    a1->f0x34_8 = 2;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x44_64 = 0x3f80000000000000;
    a1->f0x60_8 = 2;
    a1->f0x61_8 = a1->f0x61_8 & 0xf8;
    a1->f0x5c_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 76) = 0xffffffffbf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 84) = 0x1ffffffff;
    return;
}

int8_t sub_1404fea20(struct s_1404fea20_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v8;
    void *v2, *v5, *v6;
    struct s_1404fea20_32 *v3;
    uint16_t v4;
    struct s_14461b310_0 *v7;
    uint128_t v9;

    v1 = VCALL(a1, 20)(a1, a2, 0);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (void *)VCALL(a1, 8)(a1, (uint32_t)a2, 2);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return 0;
        }
    } else {
        v3 = (struct s_1404fea20_32 *)sub_145046be0(a1);
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            v2 = (void *)(v1 + 4);
        } else if ((v3->f0xfb_8 & 1) != 0) {
            v4 = v3->f0xd6_16;
            if (v4 == 0xffff) {
                v2 = (void *)(v1 + 4);
            } else {
                v5 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v3->f0x7e_8 * 0x8ad0 + 0x8ac0);
                if (v5 == NULL) {
                    v2 = (void *)(v1 + 4);
                } else {
                    v6 = ((char *)(v5)) + v4 * *(uint32_u *)&g_14ab73a8c;
                    if ((*(uint8_t *)(((char *)(v6)) + 1594) & 0x20) != 0) {
                        v2 = (void *)(v1 + 4);
                    } else {
                        v7 = ((struct s_142f3fa20_35 *)(*(ptr_u *)(((char *)(v6)) + 800)));
                        if (v7 == NULL) {
                            v2 = (void *)(v1 + 4);
                        } else if ((uint8_t)sub_144ebef60(((struct s_140004850_16 *)(v7)), (uint32_t)a2) == 0) {
                            v2 = (void *)(v1 + 4);
                        } else {
                            v8 = ((uint64_t)(sub_14461b310(v7, (uint32_t)a2)));
                            v2 = (void *)(v8 != 0 ? v8 : v1 + 4);
                        }
                    }
                }
            }
        } else {
            v2 = (void *)(v1 + 4);
        }
    }
    v9 = sub_144ddfdc0(a1, v2, __noarg, __noarg);
    *(uint32_u *)a3 = v9;
    return 1;
}

uint64_t class_1465f9ee0::vf8(uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_144f23910(this, a2);
    if (v1 == 0) {
        v1 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf8(a2, a3);
    }
    return sub_144f23770(this, v1);
}

void sub_1404feb60(struct s_142407870_1 *a1)
{
    uint32_t v1, v2, v4, v7, v9, v11;
    bool v3, v8, v13, v17;
    void *v5;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_147596400;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147596400, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147596464;
            if (v4 != *(uint32_u *)&g_147596460) {
                *(uint32_u *)&g_147596464 = v4 + 1;
                v5 = ((char *)((void *)&g_147596470)) + (uint64_t)v4 * 112;
                sub_1404fe9a0(((struct s_1404fe9a0_0 *)(v5)));
                sub_142407870(((struct s_142407870_0 *)(v5)), a1);
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_147596400))); return;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&g_147596400, v1, v1 + 0x10000);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)*(uint64_u *)&g_147596410 >> 7) & 0xffffff;
        if (v9 != 0) {
            v10 = *(uint64_u *)&g_147596410;
            v11 = v9;
            for (;;) {
                if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                    pause();
                    v10 = *(uint64_u *)&g_147596410;
                } else {
                    v12 = atomic_cas64((uint64_t)&g_147596410, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b17;
                    v10 = v14;
                }
                if (v11 == 1) break;
                v11 = v11 - 1;
            }
        }
        v15 = *(uint64_u *)&g_147596410;
        do {
            local_38 = v15;
            for (; v15 <= 4294967295; v15 = local_38) {
                if ((uint8_t)sub_140006180(&g_147596410, 1, &local_38) != 0) goto L_b17;
            }
            v16 = atomic_cas64((uint64_t)&g_147596410, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (local_38 != (uint64_t)v15);
    L_b17:
        v1 = v6;
    }
}

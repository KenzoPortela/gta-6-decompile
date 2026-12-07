#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416af880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/text/text_140a2bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfc9d0.h"
#include "americas/src/sub_story/game/animation/animation_1413746c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311020.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int32_t class_14653d470::vf1()
{
    this->f0x109_8 = (uint8_t)sub_1416af8b0(this);
    sub_1416afa70(this);
    sub_1416afe00(this);
    return 0;
}

int32_t sub_1416af8b0(struct class_14653d470 *a1)
{
    uint64_t rsi;
    struct s_1416af8b0_32 *v1;
    uint64_t v2, v4, v9, v12, v17, v18;
    uint32_t v3, v6, v7, v15;
    struct s_1416af8b0_33 *v5;
    void *v8, *v11;
    struct s_1451d0260_0 *v10;
    struct s_1416af8b0_34 *v13;
    uint128_t v14, v20, v21, v22, v23;
    struct s_1416af8b0_35 *v16;
    float v19;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1416af8b0_32 *)a1->f0x70_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 128) == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = a1->f0xc8_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v9 = (uint32_t)v4 * v5->f0x8_32;
    v10 = (struct s_1451d0260_0 *)sub_145311f50(v1->f0x9c_32);
    if (v10 != NULL) {
        v11 = ((char *)(v8)) + v9;
        v12 = ((uint64_t)(sub_1451d0260(v10, v11)));
        if (v12 == 0) {
            v10 = NULL;
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)(uint64_t)v10);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v13 = ((struct s_140006c10_32 *)(*(ptr_u *)v12));
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v15 = v13->f0xc_32;
            v16 = (struct s_1416af8b0_35 *)sub_144ed0b20(v15);
            if (v16 != NULL) {
                v17 = sub_144fd5390(v16->f0x50_32);
                if ((uint8_t)v17 != 0) {
                    v2 = 0;
                    v10 = (struct s_1451d0260_0 *)((v17 & 0xffffffffffffff00) | 1);
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)(uint64_t)v10);
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
            v18 = ((uint64_t)(sub_144ed0b20(v15)));
            if (v18 == 0) {
                v14 = 0;
            } else {
                v14 = *(uint128_t *)(v18 + 16);
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) != 0) {
            v19 = *(float_u *)(g_1492dceb8 + ((uint64_t)((uint32_t)a1->f0x109_8 ^ 1) << 2));
            local_78 = *(uint128_t *)(((char *)(v11)) + 112);
            v20 = (uint128_t)as_u32(v19 * v19);
            sub_144dc3790(&local_78, &local_68);
            v21 = v_fsub32x4(v14, local_68);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v10 = NULL;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)(uint64_t)v10);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
        v2 = 0;
        v10 = NULL;
    }
    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)(uint64_t)v10);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1416afa70(struct class_14653d470 *a1)
{
    struct s_1416afa70_32 *v1, *v12;
    struct s_1416afa70_33 *v2;
    uint128_t v3, v6, v7, v8, v13, v14, v15, v16, v17;
    float v4, v10;
    void *v5, *v11, *v20;
    int32_t v9;
    struct s_1416afa70_34 *v18;
    uint64_t v19;
    struct s_1416afa70_35 *v21;
    uint8_t v22;
    uint32_t v23, v24;
    uint32_t local_130;
    uint8_t local_12c[4];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];

    if (a1->f0x8_32 == 2) {
        return;
    }
    if (a1->f0x108_8 != 1) {
        return;
    }
    v1 = (struct s_1416afa70_32 *)a1->f0xf0_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x14_32 < 1) {
        return;
    }
    v2 = (struct s_1416afa70_33 *)a1->f0x70_64;
    local_e8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_e8, &local_118);
    ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v1, &local_118,   &v3);
    v4 = as_f32((uint32_t)v3) + *(float_u *)&g_1492dce84;
    v5 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)local_88 = 0;
    local_98 = 0;
    local_a8 = *(uint128_t *)v5;
    sub_1453110b0(v1, &local_a8, &local_98, local_68, ((uint64_t)(local_78)), ((uint64_t)(local_12c)), 0, 0xffffffff, ((uint64_t)(local_88)), 0, 0, 0, 0, 0);
    if (v4 > *(float_u *)local_88) {
        v6 = *(uint32_u *)&g_1492dce84;
        v7 = local_118;
        local_108 = 0;
        local_130 = 0;
        v8 = *(uint128_t *)v5;
        local_b8 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        local_c8 = v7;
        local_128 = v8;
        if ((uint8_t)sub_1453110b0(v1, &local_c8, &local_b8, &local_128, ((uint64_t)(&local_108)), ((uint64_t)(&local_130)), 0, 0xffffffff, 0, 0, 0, 0, 0, 0) != 0) {
            *(uint128_t *)v5 = local_128;
            v9 = local_130;
            if (v9 >= (int32_t)(v1->f0x14_32 - 1)) {
                v10 = a1->f0x38_f32;
            } else {
                v11 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)(v9 + 1) << 6);
                v10 = *(float_u *)(((char *)(v11)) + 40);
                *(uint128_t *)v5 = *(uint128_t *)(((char *)(v11)) + 32);
            }
            a1->f0x38_f32 = v10 + as_f32((uint32_t)sub_1416b05a0(v2, a1->f0xc8_32, 0));
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) == 0) {
        return;
    }
    v12 = (struct s_1416afa70_32 *)a1->f0xf0_64;
    local_d8 = *(uint128_t *)v5;
    sub_145311020(v12, &local_128, &local_d8, 0);
    v13 = local_128;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) == 0) {
        return;
    }
    v14 = *(uint128_t *)v5;
    v15 = v_fsub32x4(v13, v14);
    v16 = v_fmul32x4(v15, v15);
    v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), u128(0x3e8000003e800000, 0x3e8000003e800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v18 = (struct s_1416afa70_34 *)sub_144f20050(*(uint32_u *)(a1->f0x70_64 + 156));
    if (v18 == NULL) {
        return;
    }
    v19 = v18->f0x8_64;
    local_f8 = v14;
    v20 = (void *)(v19 & 0xfffffffffffffff0);
    v21 = (struct s_1416afa70_35 *)sub_141375150(((struct s_1400016d0_33 *)(v20)), &local_f8, 0x104002410, 0);
    if (v21 != NULL) {
        v22 = v21->f0x104_8;
        if (((v22 == 2) | (v21->f0xfc_32 != 0)) == 0) {
            v21->f0xfc_32 = *(uint32_u *)&g_14abbef40;
        }
        if (v22 == 1) {
            a1->f0xf8_32 = *(uint32_u *)&g_14abbef40;
        }
    } else {
        v23 = atomic_add32((uint64_t)&g_14a952bc8, 1);
        if (v23 > 255) {
            v24 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
        } else {
            local_108 = *(uint128_t *)v5;
            sub_1413750e0(((struct s_140152900_33 *)(g_14a952bd0 + ((uint64_t)v23 << 5))), ((struct s_1400016d0_33 *)(v20)), &local_108, 0x104002410);
        }
    }
    return;
}

void sub_1416afe00(struct class_14653d470 *a1)
{
    struct s_1416afe00_32 *v1, *v13;
    uint128_t v2, v3, v10, v11, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v39, v42, v46,
        v47, v48, v49, v50, v51, v52, v53, v56, v57, v59, v60;
    void *v4, *v15, *v55;
    uint32_t v5, v16, v19, v20, v54;
    struct s_1416afe00_33 *v6;
    struct s_1416afe00_34 *v7;
    struct s_1416afe00_35 *v8;
    struct s_1416afe00_36 *v9;
    float v12, v36, v37, v43, v58;
    struct s_1416afe00_37 *v14;
    uint64_t v17, v21;
    struct s_1416afe00_38 *v18;
    struct s_1416afe00_39 *v22;
    struct s_1416afe00_40 *v23, *v38;
    struct s_1416afe00_41 *v24;
    struct s_1416afe00_42 *v40;
    struct s_1416afe00_43 *v41;
    struct s_140079270_0 *v44;
    struct s_144e40a00_0 *v45;
    uint8_t local_218[16];
    uint8_t local_1fc[4];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[92];

    v1 = (struct s_1416afe00_32 *)a1->f0x70_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_1492dce94;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(uint128_t *)local_218 = 0;
    v4 = ((char *)((void *)a1)) + 80;
    *(uint128_t *)v4 = 0;
    v5 = v1->f0x9c_32;
    v6 = (struct s_1416afe00_33 *)sub_144da10f0(v5);
    if (v6 != NULL) {
        if (sub_145203a10(((void *)(v6->f0x660_64)), 435) != 0) goto L_b12;
    }
    v7 = (struct s_1416afe00_34 *)sub_144dd79f0(v5);
    if (v7 != NULL) {
        v8 = (struct s_1416afe00_35 *)v7->f0x13b0_64;
        if (v8 != NULL) {
            v9 = (struct s_1416afe00_36 *)v7->f0x11e8_64;
            if (v9 != NULL && (int32_t)v8->f0x14_32 >= 1) {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_108))->ctor_5();
                if ((uint8_t)sub_145156580(v9->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v9->f0x2760_8, *(uint32_u *)&local_108[64], *(uint32_u *)&local_108[88]) != 0) {
                    v10 = *(uint32_u *)&g_1492dce98;
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v9)) + 0x2800)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v11 = *(uint32_u *)&g_1492dce8c;
                        local_118 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                        local_198 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        sub_144dc3790(&local_198, local_128);
                        if ((uint8_t)sub_1453110b0(v8, local_128, &local_118, v4, ((uint64_t)(local_108)), ((uint64_t)(local_1fc)), 0, 0xffffffff, 0, 0, 0, 0, 0, 0) != 0 && (v_fcmp_uge32x4(v3, *(uint128_u *)local_108) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v12 = a1->f0x58_f32;
                            a1->f0x58_f32 = v12 + as_f32((uint32_t)sub_1416b05a0(((struct s_14013dfc0_33 *)(a1->f0x70_64)), a1->f0xc8_32, 1));
                        }
                    }
                }
            }
        }
    }
L_b12:
    v13 = (struct s_1416afe00_32 *)a1->f0x70_64;
    v14 = (struct s_1416afe00_37 *)sub_145311f50(v13->f0x9c_32);
    if (v14 != NULL) {
        v15 = ((char *)((void *)a1)) + 128;
        if ((uint8_t)sub_145311e60(v15) != 0) {
            v16 = a1->f0xc8_32;
            v17 = (uint64_t)v16 & 0x1ffff;
            if (v17 != 0x1ffff) {
                v18 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                if (v18 != NULL) {
                    v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                    if (((v19 >> 17) & 0x3ff) == v16 >> 22) {
                        v20 = v18->f0x30_32;
                        if ((v19 & v20) == v20) {
                            v21 = v18->f0x0_64;
                            if (v21 != 0) {
                                v22 = (struct s_1416afe00_39 *)sub_1451d0260(((struct class_146377de0 *)(v14)), ((void *)(v21 + (uint32_t)v17 * v18->f0x8_32)));
                                if (v22 != NULL) {
                                    v23 = (struct s_1416afe00_40 *)v22->f0x0_64;
                                    if (v23 != NULL) {
                                        v24 = (struct s_1416afe00_41 *)sub_144ed0b20(v23->f0xc_32);
                                        if (v24 != NULL && (v24->f0x214_8 & 0x40) != 0) goto L_1416b00c1;
                                    }
                                    if (a1->f0x109_8 != 1) goto L_b31;
                                L_1416b00c1:
                                    sub_144ff9ee0(((struct class_1464029b0 *)(v15)), &local_1e8, 0);
                                    v13 = (struct s_1416afe00_32 *)a1->f0x70_64;
                                    local_1a8 = *(uint128_t *)(((char *)((void *)v13)) + 112);
                                    sub_144dc3790(&local_1a8, &local_138);
                                    v25 = v_fsub32x4(local_1e8, local_138);
                                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                                    v29 = *(uint128_t *)(((char *)((void *)v13)) + 96);
                                    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                    v33 = rsqrtps(v32);
                                    v34 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v29, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v28) & v_fmul32x4(rsqrtps(v28), v25)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33)), 0, 0, 1, 2, 7);
                                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                                    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                                    if (*(float_u *)&g_1492dceac > f32_max_x86(as_f32(as_u32(v36) ^ 0x80000000), v36) && (v37 = *(float_u *)&g_1492dcec4, v22->f0x60_f32 > v37 * v37)) {
                                        v38 = (struct s_1416afe00_40 *)v22->f0x0_64;
                                        if (v38 == NULL) {
                                            a1->f0x100_32 = *(uint32_u *)&g_14abbef40;
                                            v39 = 0;
                                            *(uint128_t *)(((char *)((void *)a1)) + 64) = v39;
                                            return;
                                        }
                                        v40 = (struct s_1416afe00_42 *)sub_144ed0b20(v38->f0xc_32);
                                        if (v40 != NULL) {
                                            if ((uint8_t)sub_144fd5390(v40->f0x50_32) != 0) {
                                                a1->f0x100_32 = 0;
                                                *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
                                                return;
                                            }
                                        }
                                        a1->f0x100_32 = *(uint32_u *)&g_14abbef40;
                                        if (sub_144ed0b20(v38->f0xc_32) == 0) {
                                            v39 = 0;
                                            *(uint128_t *)(((char *)((void *)a1)) + 64) = v39;
                                            return;
                                        }
                                        v39 = *(uint128_t *)(((char *)(sub_144ed0b20(*(uint32_u *)(v22->f0x0_64 + 12)))) + 16);
                                        *(uint128_t *)(((char *)((void *)a1)) + 64) = v39;
                                        return;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b31:
        v41 = (struct s_1416afe00_43 *)v14->f0xe0_64;
        if (v41 != NULL && (int32_t)v41->f0x14_32 >= 1) {
            v42 = *(uint32_u *)&g_1492dce8c;
            local_148 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            local_1b8 = *(uint128_t *)(((char *)((void *)v13)) + 112);
            sub_144dc3790(&local_1b8, local_158);
            if ((uint8_t)sub_1453110b0(v41, local_158, &local_148, local_218, ((uint64_t)(local_108)), ((uint64_t)(local_1fc)), 0, 0xffffffff, 0, 0, 0, 0, 0, 0) != 0) {
                if ((v_fcmp_uge32x4(v3, *(uint128_u *)local_108) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(uint128_t *)local_218 = 0;
                } else {
                    v43 = as_f32((uint32_t)sub_1416b05a0(v13, a1->f0xc8_32, 0));
                    *(float_u *)&local_218[8] = v43 + *(float_u *)&local_218[8];
                    v44 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x70_64 + 156));
                    if (v44 != NULL) {
                        if ((uint8_t)sub_144eea730(v44, 1, 0) == 0) {
                            v45 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(a1->f0x70_64 + 156));
                            if (v45 != NULL) {
                                sub_144e40a00(v45, &local_1e8);
                                v46 = local_1e8;
                                v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    v49 = *(uint128_t *)(a1->f0x70_64 + 112);
                                    local_1c8 = v49;
                                    sub_144dc3790(&local_1c8, &local_168);
                                    v50 = v_shuffle32x4(v_fmul32x4(v46, v_fsub32x4(*(uint128_t *)local_218, local_168)), 0, 0, 1, 2, 7);
                                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                        v52 = *(uint32_u *)&g_1492dce90;
                                        local_1f8 = 0;
                                        local_178 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
                                        local_1d8 = v49;
                                        sub_144dc3790(&local_1d8, local_188);
                                        if ((uint8_t)sub_1453110b0(v41, local_188, &local_178, &local_1f8, ((uint64_t)(local_108)), ((uint64_t)(local_1fc)), 0, 0xffffffff, 0, 0, 0, 0, 0, 0) != 0) {
                                            *(uint128_t *)local_218 = local_1f8;
                                            *(float_u *)&local_218[8] = v43 + *(float_u *)&local_218[8];
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v53 = *(uint128_t *)local_218;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v53, 0)) & 7) == 0) {
        v54 = a1->f0x100_32;
        if (v54 != 0) {
            if ((uint32_t)sub_144dc06c0(v54) >= 2001) {
                v39 = 0;
                *(uint128_t *)(((char *)((void *)a1)) + 64) = v39;
            }
        }
    } else {
        a1->f0x100_32 = *(uint32_u *)&g_14abbef40;
        v55 = ((char *)((void *)a1)) + 64;
        v56 = v_fsub32x4(v53, *(uint128_u *)v55);
        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v58 = *(float_u *)&g_1492dcea4;
        v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v60 = (uint128_t)as_u32(v58 * v58);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)v55 = *(uint128_t *)local_218;
        }
    }
    return;
}

float sub_1416b05a0(struct s_1416b05a0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1416b05a0_32 *v1;
    struct s_1416b05a0_33 *v2;
    struct s_1416b05a0_34 *v3;
    uint128_t v4;
    float v5;
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1416b05a0_32 *)sub_144f200a0(a2);
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = (struct s_1416b05a0_33 *)sub_144e63d10(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0.0f;
    }
    v3 = (struct s_1416b05a0_34 *)v2->f0x928_64;
    if (v3 == NULL) {
        return 0.0f;
    }
    sub_145225c60(((void *)(sub_144fa1020(a1->f0x9c_32))), local_58, 28);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    if (a3 != 0) {
        local_48 = v4;
        ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_48, local_68, 28);
        v5 = *(float_u *)&local_68[8];
    } else {
        local_38 = v4;
        ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_38, local_68, 28);
        v5 = *(float_u *)&local_68[8] - v3->f0x28_f32;
    }
    return *(float_u *)&local_58[8] - v5;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a40090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_14013d370.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/camera/camera_140a4e4b0.h"
#include "americas/src/sub_story/game/task/ai_140c4cfe0.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a5110.h"
#include "americas/src/sub_story/game/frontend/frontend_141616310.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7540.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8220.h"
#include "americas/src/sub_story/game/task/ai_142571130.h"
#include "americas/src/sub_story/game/peds/peds_143a958d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9f6c0.h"

void sub_145a40090(struct class_146527990 *a1, struct s_145a40090_1 *a2)
{
    uint32_t v1, v3, v13, v14, v15, v37, v38, v45;
    struct s_145a40090_32 *v2;
    struct s_145a40090_33 *v4;
    uint64_t v5, v12, v17, v18, v25, v41, v46, v47, v48, v49, v50, v53, v54;
    struct s_145a40090_34 *v6;
    void *v7, *v23, *v24, *v52;
    struct s_145a40090_35 *v8;
    uint8_t v9, v19, v20, v21, v42, v43, v44;
    bool v10, v16;
    struct s_145a40090_36 *v11;
    struct s_145a40090_37 *v22;
    struct s_1451c6f70_1 *v26;
    uint128_t v27, v28, v29, v32, v33, v34, v35, v36, v39, v40;
    float v30, v31;
    struct s_1403e5eb0_0 *v51;
    uint8_t local_132;
    uint8_t local_131;
    uint8_t local_130[8];
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_114;
    uint64_t local_110;
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_144ecf9d0(a1);
    sub_1405be180((void *)a1 + 256, a2);
    v1 = a2->f0x9c_32;
    v2 = (struct s_145a40090_32 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0x14_8 = v2->f0x14_8 | 0x10;
        v3 = a2->f0x9c_32;
    }
    v4 = (struct s_145a40090_33 *)sub_1450f21c0(v3);
    if (__builtin_expect(!!(v4 != NULL && (v4->f0x4ac_32 & 0xf) == 3), 0)) {
        sub_144ecf9b0();
        return;
    }
    *(ptr_u *)&local_108[24] = v2;
    v5 = sub_144edb7b0(v3);
    if (v5 != 0) {
        sub_14109b1c0(sub_145451dc0(v5), 83, 0, 1000, 5);
        v3 = a2->f0x9c_32;
    }
    v6 = (struct s_145a40090_34 *)sub_1450bd950(v3);
    v7 = (void *)v6 + 672;
    v8 = (struct s_145a40090_35 *)sub_145491cc0(v6->f0x3f0_32, v6->f0x3f4_8);
    v9 = 1;
    *(ptr_u *)&local_108[16] = v6;
    v10 = v8 == NULL;
    if (__builtin_expect(!!(!v10), 1)) {
        v11 = (struct s_145a40090_36 *)sub_14523d920(v8->f0x130_16);
        if (v11 != NULL) {
            v12 = sub_144eae720((void *)v11 + 336);
            v13 = v11->f0x160_32;
            v14 = v11->f0x1fc_32;
            local_120 = v12;
            local_128 = sub_140c4d3f0(v13, v14);
            v9 = 0;
            goto L_b9;
        }
    }
    local_120 = 0;
    local_128 = 0;
    v11 = NULL;
L_b9:
    sub_145a40690(v7, local_108);
    local_c8 = *(uint128_t *)local_108;
    local_132 = (uint8_t)sub_145a40700(a2, &local_c8, v8);
    if (v9 != 0) {
        v15 = 0;
    } else {
        v15 = ((uint64_t)local_108 & 0xffffffffffffff00) | (uint8_t)((v11->f0x204_8 & 0x18) != 0);
    }
    v16 = v8 != NULL;
    v17 = sub_145a407a0(a1->f0x10_64);
    v18 = local_120;
    local_131 = v17;
    local_110 = (uint64_t)v7;
    v19 = (v18 != 0) & v16;
    if (__builtin_expect(!!(v19 != 1), 0)) {
        v20 = local_128;
        *(uint64_u *)local_130 = 0;
    } else {
        v21 = a1->f0x1f0_8 & 1;
        local_114 = v15;
        if (v21 != 0) {
            v20 = local_128;
            v15 = local_114;
            *(uint64_u *)local_130 = 0;
        } else {
            v22 = (struct s_145a40090_37 *)sub_145a40650(a2->f0x9c_32);
            v23 = (void *)a2 + 112;
            v24 = (void *)v22->f0x0_64;
            v25 = (uint64_t)((uint32_t)v22->f0x8_16 - 1) * 88;
            local_d8 = *(uint128_t *)v23;
            sub_144dc3790(&local_d8, local_108);
            v26 = (struct s_1451c6f70_1 *)local_120;
            *(uint64_u *)local_130 = 0;
            sub_1451c6f70(&local_68, v26, 0, 0, 0);
            v27 = v_fsub32x4(*(uint128_t *)local_108, local_68);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
            v31 = as_f32(rsqrtss(as_u32(v30)));
            v20 = local_128;
            v15 = local_114;
            if (*(float_u *)(v24 + v25) + 1.0f >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v30), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30), 0, 32)))) {
                local_e8 = *(uint128_t *)v23;
                sub_144dc3790(&local_e8, local_108);
                sub_145a40690(local_110, &local_78);
                v32 = local_78;
                a1->f0x1f0_8 = a1->f0x1f0_8 | 1;
                v33 = v_fadd32x4(v32, u128(0x3f800000, 0x0));
                v34 = v_fsub32x4(*(uint128_t *)local_108, v33);
                v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > 0.25f)) {
                    *(uint64_u *)local_130 = 0;
                } else {
                    v37 = *(uint32_u *)&g_1492503e4;
                    v38 = *(uint32_u *)&g_1492503e0;
                    v39 = *(uint128_t *)&g_1492503d0;
                    v40 = *(uint128_t *)local_108;
                    local_a8 = v33;
                    local_98 = v40;
                    local_88 = v39;
                    *(uint64_u *)local_130 = sub_141ce8220(a2, v8, &local_a8, &local_98, v38, &local_88, v37);
                }
            }
        }
    }
    v41 = sub_1450e1ac0(a2->f0x9c_32);
    v42 = local_131;
    if ((uint8_t)v41 == 0) {
        v43 = local_132 | v20;
        v44 = v10 | v43;
        if (((uint8_t)v15 | v42 | v44) != 0) {
            if ((v43 | ((uint8_t)*(uint64_u *)local_130 | (uint8_t)v15)) == 1) {
                sub_141a8ca60(local_110, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            }
        } else {
            if (*(uint8_t *)local_130 == 0) goto L_145a4036e;
            sub_141a8ca60(local_110, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
        v45 = v44 != 0 ? (v16 ? (uint32_t)v20 ^ 0x25 : 10) : (uint32_t)(uint8_t)v15 ^ 0x27;
        *(uint32_u *)(*(uint64_u *)&local_108[16] + 1680) = ((v44 | (uint8_t)v15) & 1) != 0 ? v45 : (v42 != 0 ? v45 : 40);
        v46 = 7;
        sub_14546c910(a1, v46);
        sub_144ecf9b0();
        return;
    }
L_145a4036e:
    if (__builtin_expect(!!(v19 == 0), 1)) {
        v47 = 7;
        sub_14546c910(a1, v47);
    } else if (v8->f0x130_16 == 0xffff) {
        v48 = 7;
        sub_14546c910(a1, v48);
    } else if (sub_144eae720((void *)v8 + 32) == 0) {
        v49 = 7;
        sub_14546c910(a1, v49);
    } else if (v8->f0x130_16 == 0xffff) {
        v50 = 7;
        sub_14546c910(a1, v50);
    } else {
        v51 = *(ptr_u *)&local_108[24];
        if (__builtin_expect(!!(v51 == NULL), 0)) {
            sub_144ecf9b0();
            return;
        }
        v52 = (void *)a1 + 584;
        if ((uint8_t)sub_1407fb410(v51, v52) != 0) {
            if ((uint8_t)sub_144ff9ef0((void *)a1 + 816, local_108, 0) == 0) {
                *(uint128_t *)local_108 = 0;
            }
            sub_1451c6f70(local_b8, local_120, local_108, 0, a1->f0x10_64);
            *(float_u *)&local_b8[8] = *(float_u *)&local_b8[8] + 1.0f;
            if (__builtin_expect(!!((uint8_t)sub_145d9f6c0(a1, local_b8) != 0), 0)) {
                v53 = 2;
            } else {
                sub_141a8ca60(local_110, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                v53 = 7;
            }
            sub_14546c910(a1, v53);
        } else if ((uint8_t)sub_1403e5eb0(v51, v52) != 0) {
            sub_141a8ca60(local_110, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            v54 = 7;
            sub_14546c910(a1, v54);
        }
    }
    sub_144ecf9b0();
    return;
}

uint64_t sub_145a40650(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e238f0(a1);
    return sub_145a40670((uint8_t)v1);
}

uint64_t sub_145a40670(uint8_t a1)
{
    return (uint64_t)((uint32_t)(a1 ^ 1) << 4) + 0x14929c670;
}

void sub_145a40690(void *a1, struct s_142571130_0 *a2)
{
    uint128_t local_28;

    sub_1410a54f0(a1 + 288, &local_28);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        *(uint128_t *)a2 = local_28;
        return;
    }
    sub_14013d370(a1, a2); return;
}

int32_t sub_145a40700(struct s_141616730_0 *a1, void *a2, struct s_143a958d0_1 *a3)
{
    uint128_t v1, v2, v3, v5;
    float v4;
    uint128_t local_48;
    uint128_t local_38;

    if (*(uint64_u *)&g_14ab56e38 != 0) {
        v1 = *(uint128_t *)a2;
        local_38 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_38, &local_48);
        if (a3 != NULL) {
            v2 = v_fsub32x4(local_48, v1);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = *(float_u *)&g_1492503ec;
            v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v4 * v4)), 0)) {
                return sub_143a958d0(a1, a3);
            }
        }
    }
    return 0;
}

int32_t sub_145a407a0(struct s_145a407a0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_145a407a0_33 *v4;
    struct s_145a407a0_34 *v5;
    struct s_145a407a0_35 *v6;
    struct s_145a407a0_36 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
        sub_140004b40(&g_14abcdd78);
        v1 = *(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156);
        v2 = sub_144ef6280(v1);
        if (__builtin_expect(!!((*(uint8_t *)(v2 + 88) & 0x10) == 0 && (*(uint8_t *)(v2 + 228) & 0x10) == 0), 1)) {
            v3 = 0;
            sub_144d9dab0(&g_14abcdd78);
            return v3;
        }
        v4 = (struct s_145a407a0_33 *)sub_1450bd950(a1->f0x9c_32);
        v5 = (struct s_145a407a0_34 *)sub_1450bd950(v1);
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_145a407a0_35 *)sub_145491cc0(v5->f0x3f0_32, v5->f0x3f4_8);
        }
        if (v4 == NULL) {
            v3 = 0;
            sub_144d9dab0(&g_14abcdd78);
            return v3;
        }
        v7 = (struct s_145a407a0_36 *)sub_145491cc0(v4->f0x3f0_32, v4->f0x3f4_8);
        if (v7 == NULL) {
            v3 = 0;
            sub_144d9dab0(&g_14abcdd78);
            return v3;
        }
        if (v7->f0x130_16 == 0xffff) {
            v3 = 0;
            sub_144d9dab0(&g_14abcdd78);
            return v3;
        }
        if (sub_144eae720((void *)v7 + 32) == 0) {
            v3 = 0;
            sub_144d9dab0(&g_14abcdd78);
            return v3;
        }
        if (v6 == NULL || v7->f0x130_16 == 0xffff) {
            v3 = 0;
            sub_144d9dab0(&g_14abcdd78);
            return v3;
        }
        if (v6->f0x130_16 == 0xffff) {
            v3 = 0;
            sub_144d9dab0(&g_14abcdd78);
            return v3;
        }
        if (sub_144eae720((void *)v6 + 32) != 0 && v6->f0x130_16 != 0xffff) {
            local_68 = 0;
            sub_14057b8e0(v7, &local_68);
            local_78 = 0;
            sub_14057b8e0(v6, &local_78);
            v8 = local_68;
            v9 = *(uint128_t *)&g_1492503f0;
            v10 = v_fsub32x4(v8, local_78);
            v11 = (uint128_t)as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v9));
            v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                local_98 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_98, &local_88);
                v14 = v_fsub32x4(v8, local_88);
                v15 = v_fmul32x4(v9, v9);
                v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v3 = ((uint64_t)&local_68 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(&g_14abcdd78);
                    return v3;
                }
            }
        }
        v3 = 0;
        sub_144d9dab0(&g_14abcdd78);
        return v3;
    }
    return 0;
}

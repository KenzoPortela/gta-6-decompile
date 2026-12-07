#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409f7070.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/control/control_14075f820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/audio/audio_141568460.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144f578c0.h"
#include "americas/src/sub_story/game/physics/physics_144f578f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/stats/stats_145064d90.h"
#include "americas/src/sub_story/game/scene/scene_1451083a0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451a26e0.h"
#include "americas/src/sub_story/game/audio/audio_1451d9750.h"
#include "americas/src/sub_story/game/renderer/renderer_145371c70.h"
#include "americas/src/sub_story/game/audio/audio_1453f2500.h"
#include "americas/src/sub_story/game/renderer/renderer_145448050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454481a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1409f7070(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v7, v12, v13, v16, v20, v25, v32, v34;
    struct s_1409f7070_32 *v3;
    struct s_1409f7070_33 *v4;
    uint128_t v5, v6, v8, v23, v28, v29, v30;
    uint16_t v9, v10, v11;
    uint8_t v14, v15;
    struct s_1451159c0_0 *v17;
    struct s_1451159c0_0 *v18;
    uint64_t v19, v21, v22, v24, v27;
    void *v26;
    struct s_1409f7b10_0 *v31;
    float v33;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[52];
    uint8_t local_118[16];
    uint8_t local_108[56];
    uint128_t local_c8;
    uint8_t local_b8[56];
    uint32_t local_6c;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_41;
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
    local_41 = 0;
    *(uint32_u *)&local_158[32] = 0xfffcffff;
    *(uint64_u *)local_68 = 0x4cbebc204cbebc20;
    *(uint64_u *)&local_68[8] = 0x4cbebc204cbebc20;
    sub_1451159a0(local_158);
    sub_145115970(((struct s_14000b810_32 *)(local_168)));
    sub_144ec37c0(&local_58);
    v1 = *(uint32_u *)&g_14aab8510;
    v2 = v1 >> 16;
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v1, v2) != 0), 0)) {
        sub_144d9d8a0((uint16_t)v2, local_118);
        if (*(uint32_u *)local_118 != 0) {
            v3 = ((struct s_1409f7070_32 *)(*(ptr_u *)&g_14aab84f8));
            if (v3 == NULL) goto L_b7;
            v4 = (struct s_1409f7070_33 *)v3->f0xc8_64;
            if (v4 == NULL || (v4->f0x3fc_8 & 0x10) == 0) goto L_b7;
            *(uint32_u *)&local_108[32] = 0xfffcffff;
            sub_1451159a0(local_108);
            sub_145115970(((struct s_14000b810_32 *)(local_118)));
            sub_1409f7a50(((struct s_1409f7a50_0 *)(local_118)));
            *(uint32_u *)&local_b8[32] = 0xfffcffff;
            sub_1451159a0(local_b8);
            sub_145115970(((struct s_14000b810_32 *)(&local_c8)));
            sub_144d9d8a0((uint16_t)v2, &local_6c);
            ((void (*)(FD_ANYARGS))sub_1409f7760)(  &v5);
            v6 = local_58;
            v7 = local_6c;
            v8 = (uint128_t)as_u32(as_f32((uint32_t)v5) + as_f32((uint32_t)v5));
            local_1a8 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            local_198 = v6;
            if ((uint8_t)sub_1409f7b10(((struct s_1401decb0_36 *)(v4)), &local_198, ((uint64_t)(&local_1a8)), v7, ((uint64_t)(local_68)), ((uint64_t)(local_168)), ((uint64_t)(&local_41))) != 0 && *(uint64_u *)&local_158[16] != 0 && *(uint64_u *)&local_158[24] != 0) {
                sub_1451159c0(((struct s_14000b810_32 *)(&local_c8)), ((struct s_14000b810_32 *)(local_168)));
                *(uint32_u *)&local_b8[48] = 0x3f800000;
                *(float_u *)&local_108[52] = 1.0f - *(float_u *)&local_b8[52];
            }
            v9 = *(uint16_u *)&local_108[32];
            v10 = *(uint16_u *)&local_108[34];
            if (__builtin_expect(!!((uint8_t)sub_1409f7720(v9, v10) == 0), 1)) {
                if ((uint8_t)sub_1409f7720(*(uint16_u *)&local_b8[32], *(uint16_u *)&local_b8[34]) == 0) goto L_b4;
                v11 = v9;
                v12 = v10;
            } else {
                v13 = *(uint32_u *)&local_108[32];
                v12 = v13 >> 16;
                if (v13 == *(uint32_u *)&g_14aabed00) {
                    sub_1451159c0(((struct s_14000b810_32 *)(&g_14aabecd0)), ((struct s_14000b810_32 *)(local_118)));
                    sub_1453f2500(((struct s_1453f2500_0 *)(local_118)));
                    v11 = v13;
                    v14 = 1;
                    goto L_b24;
                }
                v11 = v13;
            }
            if (__builtin_expect(!!((uint8_t)sub_1409f7720(*(uint16_u *)&local_b8[32], *(uint16_u *)&local_b8[34]) != 0 && *(uint32_u *)&local_b8[32] == *(uint32_u *)&g_14aabed00), 0)) {
                sub_1451159c0(((struct s_14000b810_32 *)(&g_14aabecd0)), ((struct s_14000b810_32 *)(&local_c8)));
                sub_1453f2500(((struct s_1453f2500_0 *)(&local_c8)));
                v14 = 0;
                v15 = 1;
                goto L_b25;
            }
            sub_145115970(((struct s_14000b810_32 *)(&g_14aabecd0)));
            v14 = 0;
        L_b24:
            v15 = 0;
        L_b25:
            if ((uint8_t)sub_1409f7720(v11, v12) != 0) {
                v16 = *(uint32_u *)&local_108[32];
                if (__builtin_expect(!!(v16 == *(uint32_u *)&g_14aabed50), 0)) {
                    v17 = (struct s_1451159c0_0 *)&g_14aabed20;
                    goto L_b35;
                }
                v11 = v16;
                v12 = v16 >> 16;
            }
            if (__builtin_expect(!!((uint8_t)sub_1409f7720(*(uint16_u *)&local_b8[32], *(uint16_u *)&local_b8[34]) != 0), 0)) {
                if (*(uint32_u *)&local_b8[32] == *(uint32_u *)&g_14aabed50) {
                    sub_1451159c0(((struct s_14000b810_32 *)(&g_14aabed20)), ((struct s_14000b810_32 *)(&local_c8)));
                    sub_1453f2500(((struct s_1453f2500_0 *)(&local_c8)));
                    if (v14 != 0) goto L_b7;
                    v15 = 1;
                    goto L_b30;
                }
            }
            sub_145115970(((struct s_14000b810_32 *)(&g_14aabed20)));
            if (v14 == 0) {
            L_b30:
                if ((uint8_t)sub_1409f7720(v11, v12) == 0) goto L_b36;
                if (__builtin_expect(!!((uint8_t)sub_1409f7720(*(uint16_u *)&g_14aabed00, *(uint16_u *)&g_14aabed02) != 0), 0)) {
                    if ((uint8_t)sub_1409f7720(*(uint16_u *)&g_14aabed50, *(uint16_u *)&g_14aabed52) != 0) goto L_b36;
                    v17 = (struct s_1451159c0_0 *)&g_14aabed20;
                } else {
                    v17 = (struct s_1451159c0_0 *)&g_14aabecd0;
                }
            L_b35:
                sub_1451159c0(v17, ((struct s_14000b810_32 *)(local_118)));
                sub_1453f2500(((struct s_1453f2500_0 *)(local_118)));
            }
        L_b36:
            if (v15 != 0) goto L_b7;
            if ((uint8_t)sub_1409f7720(*(uint16_u *)&local_b8[32], *(uint16_u *)&local_b8[34]) == 0) goto L_b7;
            if ((uint8_t)sub_1409f7720(*(uint16_u *)&g_14aabed00, *(uint16_u *)&g_14aabed02) == 0) {
                v18 = (struct s_1451159c0_0 *)&g_14aabecd0;
            } else {
                if ((uint8_t)sub_1409f7720(*(uint16_u *)&g_14aabed50, *(uint16_u *)&g_14aabed52) != 0) goto L_b7;
                v18 = (struct s_1451159c0_0 *)&g_14aabed20;
            }
            sub_1451159c0(v18, ((struct s_14000b810_32 *)(&local_c8)));
            v19 = (uint64_t)&local_c8;
            goto L_b56;
        }
    }
    v20 = *(uint32_u *)&g_149edd988;
    v21 = (((uint64_t)v20 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v22 = (uint64_t)&local_1a8 - v21;
    v23 = v_shuffle32x4(local_58, 0x41a00000, 0, 1, 2, 4);
    *(uint32_u *)&local_118[4] = 0;
    *(uint64_u *)&local_118[8] = v22;
    *(uint32_u *)local_118 = v20;
    local_c8 = v23;
    v24 = v22 - 32;
    sub_145448050(&local_c8, ((struct s_1400095e0_32 *)(local_118)), 1);
    v25 = *(uint32_u *)&local_118[4];
    if (__builtin_expect(!!(v25 != 0), 0)) {
        v26 = *(ptr_u *)&local_118[8];
        v27 = 0;
        for (;;) {
            ((void (*)(FD_ANYARGS))sub_1409f7760)(  &v28);
            v29 = local_58;
            v30 = (uint128_t)as_u32(as_f32((uint32_t)v28) + as_f32((uint32_t)v28));
            local_188 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            local_178 = v29;
            v31 = ((struct s_1401decb0_36 *)(*(ptr_u *)(((char *)(v26)) + (v27 << 3))));
            *(ptr_u *)(v22 - 24) = local_168;
            *(ptr_u *)v24 = local_68;
            *(ptr_u *)(v22 - 16) = &local_41;
            sub_1409f7b10(v31, &local_178, ((uint64_t)(&local_188)), 0, __unset(stack_28), __unset(stack_30), __unset(stack_38));
            v27 = v27 + 1;
            if (v25 == v27) break;
        }
    }
    if (__builtin_expect(!!(*(uint64_u *)&local_158[16] != 0 && *(uint64_u *)&local_158[24] != 0), 0)) {
        if ((uint8_t)sub_144d9d7a0(*(uint16_u *)&local_158[32], *(uint16_u *)&local_158[34]) == 0) goto L_b4;
        v32 = *(uint32_u *)&local_158[32];
        if (*(uint32_u *)&g_14aabed00 == v32) goto L_b5;
        sub_145115970(((struct s_14000b810_32 *)(&g_14aabecd0)));
        if (*(uint32_u *)&g_14aabed50 == v32) goto L_b7;
        sub_145115970(((struct s_14000b810_32 *)(&g_14aabed20)));
        *(uint32_u *)&local_158[48] = 0x3f800000;
        sub_1451159c0(((struct s_14000b810_32 *)(&g_14aabecd0)), ((struct s_14000b810_32 *)(local_168)));
        *(uint32_u *)&g_14aabed14 = 0x3f800000;
        v19 = (uint64_t)local_168;
    L_b56:
        sub_1453f2500(((struct s_1453f2500_0 *)(v19)));
        goto L_b6;
    }
L_b4:
    sub_145115970(((struct s_14000b810_32 *)(&g_14aabecd0)));
L_b5:
    sub_145115970(((struct s_14000b810_32 *)(&g_14aabed20)));
L_b6:
L_b7:
    if (__builtin_expect(!!(local_41 == 1), 0)) {
        v33 = *(float_u *)local_68;
        v34 = ~(uint128_t)(uint32_t)-(int32_t)(v33 < 0.0f) & (uint128_t)rcpss(rsqrtss(as_u32(v33)));
    } else {
        v34 = 0x4cbebc20;
    }
    *(uint32_u *)&g_14aab8590 = v34;
    return;
}

int8_t sub_1409f7720(int16_t a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t local_14;

    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)a1, a2) == 0), 0)) {
        v1 = 0;
    } else {
        sub_144d9d8a0((uint16_t)a2, &local_14);
        v1 = local_14 != 0;
    }
    return v1;
}

void sub_1409f7760(void)
{
    uint32_t local_4;

    local_4 = 0;
    (void)((uint8_t)sub_145116c40(0x71c754c3, &local_4) != 0);
    return;
}

int8_t sub_1409f77a0(void *a1, struct s_1409f77a0_1 *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v14, v15, v16, v17, v18, v24, v25, v26, v27, v28;
    uint32_t v9, v30, v32, v35;
    void *v10, *v19;
    uint64_t v11, v13, v20, v29, v31;
    struct class_1462061c0 *v12;
    struct s_1409f77a0_32 *v21;
    struct s_1409f77a0_33 *v22;
    struct class_1462061c0 *v23;
    int32_t v33;
    struct s_1409f77a0_34 *v34;
    uint8_t v36, v37;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[32];

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 240);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 256);
    v3 = *(uint128_t *)a1;
    v4 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v1, v2), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v2, v1), v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fmul32x4(v3, v3);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v9 = a2->f0x124_32;
    if (v9 == 0) {
        return 0;
    }
    if (a3 == 0) {
        v10 = (void *)a2->f0x128_64;
        v11 = 0;
        do {
            v12 = ((struct class_1462061c0 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
            if (v12 != NULL) {
                ((struct class_1462061c0 *)(v12))->vf71(local_b8, (uint64_t)(&v13));
                v15 = *(uint128_t *)&local_b8[16];
                v14 = *(uint128_t *)local_b8;
                v16 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v14, v15), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v15, v14), v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return 1;
                }
            }
            v11 = v11 + 1;
        } while (v9 != v11);
        return 0;
    }
    v19 = (void *)a2->f0x128_64;
    v20 = 0;
    v21 = (struct s_1409f77a0_32 *)a2->f0x118_64;
    v22 = (struct s_1409f77a0_33 *)a2->f0x190_64;
    do {
        v23 = ((struct class_1462061c0 *)(*(ptr_u *)(((char *)(v19)) + (v20 << 3))));
        if (v23 == NULL) goto continue_b8;
        ((struct class_1462061c0 *)(v23))->vf71(local_b8);
        v25 = *(uint128_t *)&local_b8[16];
        v24 = *(uint128_t *)local_b8;
        v26 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v24, v25), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v25, v24), v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b8;
        v13 = (uint64_t)*(uint32_u *)(v21->f0x30_64 + (v20 << 2)) << 4;
        v29 = v22->f0x98_64 + v13;
        v30 = *(uint32_u *)(v29 + 4);
        if (v30 == 0) {
            return 1;
        }
        local_d0 = (uint64_t)v22;
        local_c8 = (uint64_t)v21;
        local_c0 = *(uint64_u *)(v29 + 8);
        v31 = 0;
        v32 = 0;
        v33 = 0;
        do {
            v34 = ((struct s_1409f77a0_34 *)(*(ptr_u *)(local_c0 + (v31 << 3))));
            if (v34->f0x30_8 != 4) goto continue_b15;
            v34 = (struct s_1409f77a0_34 *)sub_144fbbe70(v34->f0x9c_32);
            if (v34 != NULL) {
                v35 = *(uint32_u *)(v34->f0x40_64 + 52);
                v36 = ((v35 & 0x280000) != 0x80000) & (uint8_t)v35;
                v32 = v32 + 1;
                v33 = v33 + (uint32_t)v36;
                v34 = (struct s_1409f77a0_34 *)(uint64_t)v36;
            }
        continue_b15:
            v31 = v31 + 1;
        } while (v30 != v31);
        v37 = v33 > 0;
        if (__builtin_expect(!!((((uint32_t)v33 == v32) & v37) != 1), 1)) {
            v13 = ((uint64_t)v34 & 0xffffffffffffff00) | v37;
            return 1;
        }
        v21 = (struct s_1409f77a0_32 *)local_c8;
        v22 = (struct s_1409f77a0_33 *)local_d0;
    continue_b8:
        v20 = v20 + 1;
    } while (v20 < v9);
    return 0;
}

void sub_1409f7a50(struct s_1409f7a50_0 *a1)
{
    struct s_1409f7a50_32 *v1;
    struct s_14025a350_1 *v2;
    uint32_t v3, v5;
    struct s_1451d97d0_1 *v4;
    void *v6;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = ((struct s_14025b9a0_34 *)(*(ptr_u *)&g_14aab84f8));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14025a350_1 *)v1->f0xc8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)&g_14aab8510;
    v4 = ((struct s_141378390_39 *)(*(ptr_u *)&g_14aab8508));
    v5 = v3 >> 16;
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v3, v5) != 0 && v4 != NULL), 1)) {
        if ((uint8_t)sub_1451d9750(v4) != 0) {
            a1->f0x28_64 = (uint64_t)v4;
            a1->f0x20_64 = *(uint64_u *)&g_14aab8500;
            a1->f0x30_32 = v3;
            a1->f0x40_64 = 0x3f8000003f800000;
            sub_144d9d8a0((uint16_t)v5, &local_3c);
            sub_14025a350(&local_38, v2, v3, local_3c);
            v6 = ((char *)((void *)a1)) + 16;
            *(uint128_t *)a1 = *(uint128_t *)v6;
            *(uint128_t *)v6 = local_38;
        }
    }
    return;
}

int32_t sub_1409f7b10(struct s_1409f7b10_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3, v5, v35;
    void *v2, *v24;
    int32_t v4, v10;
    struct s_1409f7b10_32 *v6;
    uint32_t v7, v13, v14;
    uint8_t v8;
    struct s_1409f7b10_0 *v9, *v12;
    bool v11, v22;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v23, v25, v26, v27, v28;
    float v29, v32;
    struct s_1409f7b10_34 *v30;
    struct s_1451083a0_0 *v31;
    struct s_1409f7b10_33 *v33;
    int16_t v34;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint8_t local_1e4[12];
    uint8_t local_1d8[48];
    uint128_t local_1a8;
    uint8_t local_198[8];
    uint8_t local_188[16];
    uint8_t local_178[8];
    uint8_t local_170[12];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];

    *(uint64_u *)&local_1e4[4] = a3;
    if ((uint8_t)sub_145115570(a1, a4) != 0) {
        if (__builtin_expect(!!(*(float_u *)*(uint64_u *)&local_1e4[4] > 0.0f), 1)) {
            v1 = a1->f0x20_64;
            *(uint64_u *)&local_1d8[40] = v1;
            if (v1 != 0) {
                v2 = (void *)a1->f0x118_64;
                v3 = (uint64_t)a4 * 80;
                *(uint64_u *)&local_1d8[24] = v3;
                v4 = *(uint32_u *)(((char *)(v2)) + v3 + 44);
                *(uint64_u *)&local_1d8[32] = v4;
                if (v4 >= 1) {
                    *(ptr_u *)&local_1d8[16] = a2;
                    v5 = 0;
                    do {
                        v6 = ((struct s_1401a2ec0_34 *)(*(ptr_u *)&local_1d8[40]));
                        v7 = *(uint32_u *)(*(uint64_u *)(a1->f0x118_64 + *(uint64_u *)&local_1d8[24] + 48) + (v5 << 2));
                        *(uint32_u *)local_1e4 = 0;
                        local_1e8 = 0xffffffff;
                        local_1ec = 0xffffffff;
                        sub_144f578f0(((struct s_140040120_33 *)(v6->f0xe0_64)), v7, &local_1e8, &local_1ec, ((uint64_t)(local_1e4)));
                        v8 = *(uint32_u *)local_1e4;
                        if ((v8 & 4) != 0) goto continue_b12;
                        if ((v8 & 2) != 0) {
                            *(uint64_u *)local_198 = 0;
                            *(uint32_u *)local_f8 = 0xffffffff;
                            sub_140253970(a1, a4, v7, local_198, ((uint64_t)(local_f8)), 0);
                            v9 = ((struct s_1401decb0_36 *)(*(ptr_u *)local_198));
                            v10 = *(uint32_u *)local_f8;
                            v11 = ((v9 != NULL) & (v10 > -1)) == 0;
                            v12 = v11 ? NULL : v9;
                            v13 = v11 ? -1 : v10;
                        } else {
                            v14 = local_1e8;
                            if (v14 != a4) {
                                v13 = v14;
                            } else {
                                v13 = local_1ec;
                            }
                            v12 = a1;
                        }
                        sub_1451a26e0(a1, local_f8, a4, v7);
                        sub_144f578c0(local_f8, &local_108);
                        v15 = *(uint128_t *)local_f8;
                        v16 = *(uint128_t *)&local_f8[32];
                        local_1a8 = 0;
                        local_138 = v16;
                        local_128 = v15;
                        sub_145372160(&local_128, &local_138, &local_1a8);
                        v17 = *(uint128_t *)a2;
                        v18 = v_fsub32x4(v17, local_108);
                        if ((uint8_t)sub_145115570(v12, v13) == 0) goto continue_b12;
                        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        if ((v_fcmp_olt32x4(v21, *(uint128_u *)a5) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b12;
                        local_148 = v17;
                        v22 = a4 == 0;
                        sub_145115600(local_f8, &local_118, &local_148);
                        v23 = local_118;
                        v24 = (void *)a7;
                        *(uint128_t *)a5 = v_fmul32x4(v23, v23);
                        *(uint8_t *)v24 = (v13 == 0) | v22;
                        v25 = local_1a8;
                        v26 = v_fmul32x4(v25, v25);
                        v27 = *(uint128_t *)*(uint64_u *)&local_1e4[4];
                        if ((v_fcmp_olt32x4(v21, v_fmuladd32x4(v27, v27, v_shuffle32x4(v26, v26, 3, 3, 7, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (uint8_t)movemask32x4(v_fcmp_ole32x4(v23, v27)) != 0) {
                            v28 = rcpps(v27);
                            v29 = f32_fma(-f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v28), as_f32((uint32_t)v28)), as_f32((uint32_t)v23), 1.0f);
                            if (v29 > 0.0f) {
                                *(uint32_u *)&local_170[8] = 0xfffcffff;
                                sub_1451159a0(local_188);
                                sub_145115970(((struct s_14000b810_32 *)(local_198)));
                                sub_1402538c0(v12, v13, local_178, local_170);
                                if ((uint8_t)sub_1451d9750(((struct s_141378390_39 *)(*(uint64_u *)local_170))) != 0) {
                                    v30 = (struct s_1409f7b10_34 *)a6;
                                    sub_1451159c0(((struct s_14000b810_32 *)(v30)), ((struct s_14000b810_32 *)(local_198)));
                                    sub_145051b80(((struct s_1401decb0_0 *)(local_1d8)), ((void *)(v12->f0x188_64)), v13);
                                    v30->f0x30_32 = *(uint32_u *)local_1d8;
                                    v31 = (struct s_1451083a0_0 *)sub_1407603d0((uint32_t)sub_145064d90(((struct s_1407c0290_34 *)(v12->f0x188_64))), (uint16_t)a4, v7);
                                    if (v31 == NULL) {
                                        v32 = 1.0f;
                                    } else {
                                        v32 = as_f32((uint32_t)sub_1451083a0(v31, v30->f0x20_64, ((struct s_140256780_32 *)(v30->f0x28_64)), 0));
                                    }
                                    v30->f0x44_f32 = v29 * 0.5f * (1.0f - v32);
                                    sub_144f578c0(local_f8, local_1d8);
                                    *(uint128_t *)v30 = *(uint128_t *)local_1d8;
                                    sub_14025a350(local_1d8, v12, v30->f0x30_32, v13);
                                    *(uint128_t *)(((char *)((void *)v30)) + 16) = *(uint128_t *)local_1d8;
                                }
                            }
                        }
                        a2 = *(ptr_u *)&local_1d8[16];
                    continue_b12:
                        v5 = v5 + 1;
                    } while (*(uint64_u *)&local_1d8[32] != v5);
                }
            }
        }
    }
    v33 = (struct s_1409f7b10_33 *)a6;
    v34 = v33->f0x32_16;
    v35 = sub_144d9d7a0(v33->f0x30_16, v34);
    if (__builtin_expect(!!((uint8_t)v35 != 0 && ((v34 > 0xfffb) | (((uint8_t)v34 & 1) == 0)) == 0), 1)) {
        sub_14025b9a0(((struct s_1401decb0_0 *)(local_198)), v33->f0x30_32);
        v33->f0x30_32 = *(uint32_u *)local_198;
        v35 = (uint32_t)v35;
    }
    return v35;
}

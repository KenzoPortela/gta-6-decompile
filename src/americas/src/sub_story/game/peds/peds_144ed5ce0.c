#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ed5ce0.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14005acb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/vfx/vfx_140072b50.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144e97680.h"
#include "americas/src/sub_story/game/vfx/vfx_144e976e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed6360.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

void sub_144ed5ce0(struct s_144ed5ce0_0 *a1, uint8_t a2)
{
    struct s_144ed5ce0_32 *v1;
    uint128_t v2, v3, v4, v6, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v26, v27,
        v30, v31, v34, v35, v39, v41, v42, v43, v45;
    uint32_t v5;
    struct s_144e976e0_0 *v7;
    uint64_t v8, v38;
    void *v9;
    struct s_144ed5ce0_33 *v10;
    float v24, v25, v28, v29, v32, v33, v36, v37, v46;
    int32_t v40, v44;
    uint128_t local_b8;
    uint128_t local_a8;

    if (a1->f0x103_8 != 0) {
        return;
    }
    v1 = (struct s_144ed5ce0_32 *)sub_1450c39a0(a2);
    v2 = *(uint128_t *)((void *)v1 + 0x24ca0);
    local_a8 = v2;
    if (__builtin_expect(!!((uint8_t)sub_144e97680(a1->f0x64_32, a1->f0x68_64, &local_a8) != 0), 0)) {
        sub_144ed62f0(a1, *(uint32_u *)g_149e74be8, v1->f0x12758_32);
        sub_144ed62f0(a1, *(uint32_u *)&g_149e74bec, v1->f0x1275c_32);
        sub_144ed62f0(a1, *(uint32_u *)&g_149e74bf0, v1->f0x12760_32);
        sub_144ed62f0(a1, *(uint32_u *)&g_149e74bf4, v1->f0x12764_32);
        sub_144ed62f0(a1, *(uint32_u *)&g_149e74bf8, v1->f0x12768_32);
        sub_144ed62f0(a1, *(uint32_u *)&g_149e74bfc, v1->f0x1276c_32);
        sub_144ed62f0(a1, *(uint32_u *)&g_149e74c00, v1->f0x12770_32);
        sub_144ed62f0(a1, *(uint32_u *)&g_149e74c04, v1->f0x12774_32);
        sub_144ed62f0(a1, *(uint32_u *)&g_149e74c08, v1->f0x12778_32);
        sub_144ed62f0(a1, *(uint32_u *)&g_149e74c0c, v1->f0x1277c_32);
        sub_144ed62f0(a1, *(uint32_u *)&g_149e74c10, v1->f0x12780_32);
        sub_144ed62f0(a1, *(uint32_u *)&g_149e74c14, v1->f0x12784_32);
        sub_144ed62f0(a1, *(uint32_u *)&g_149e74c18, v1->f0x12788_32);
        sub_144ed62f0(a1, *(uint32_u *)&g_149e74c1c, v1->f0x1278c_32);
        sub_144ed62f0(a1, *(uint32_u *)&g_149e74c20, v1->f0x12790_32);
        sub_144ed62f0(a1, *(uint32_u *)&g_149e74c24, v1->f0x12794_32);
        v3 = sub_144ed6350(&g_149e72828, sub_1450c39c0(7, 4));
        v4 = sub_1450c39c0(8, 4);
    } else {
        v5 = a1->f0x64_32;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v7 = (struct s_144e976e0_0 *)a1->f0x68_64;
            v8 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v6 = 0;
            for (;;) {
                v9 = (void *)v7 + ((uint32_t)((uint64_t)(uint8_t)(v8 - 1) * 3) << 4);
                v10 = *(ptr_u *)v9;
                v11 = v_shuffle32x4((uint128_t)*(uint32_u *)(v9 + 20), (uint128_t)*(uint64_u *)(v9 + 24), 0, 0, 4, 5);
                v12 = v_shuffle32x4((uint128_t)v10->f0x4_32, (uint128_t)v10->f0x8_64, 0, 0, 4, 5);
                v6 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 7, 5), v_shuffle32x4(v11, v11, 0, 2, 7, 5)), v6);
                if (v5 > (uint8_t)v8) {
                    v8 = (uint64_t)(uint8_t)v8 + 1;
                } else {
                    break;
                }
            }
        }
        v13 = (uint128_t)as_u32((float)(int32_t)v5);
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = rcpps(v14);
        v16 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v6), v_fmuladd32x4(v_fmuladd32x4(v15, v14, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v_fneg32x4(v2)), 0, 0, 1, 6, 3);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16), 0x3f800000);
        sub_14510d440(&local_b8, 0);
        v22 = v_shuffle32x4(v_fmul32x4(v21, local_b8), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))));
        v25 = v24 * v24;
        sub_14510d440(&local_b8, 1);
        v26 = v_shuffle32x4(v_fmul32x4(v21, local_b8), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))));
        v29 = v28 * v28;
        sub_14510d440(&local_b8, 2);
        v30 = v_shuffle32x4(v_fmul32x4(v21, local_b8), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))));
        v33 = v32 * v32;
        sub_14510d440(&local_b8, 3);
        v34 = v_shuffle32x4(v_fmul32x4(v21, local_b8), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))));
        v37 = v36 * v36;
        v38 = 0;
        do {
            if (__builtin_expect(!!(v25 > 0.0f), 0)) {
                v39 = (uint128_t)as_u32(v25 * *(float_u *)((void *)v1 + v38 + 0x12658));
                v40 = 1;
            } else {
                v39 = 0;
                v40 = 0;
            }
            if (__builtin_expect(!!(v29 > 0.0f), 0)) {
                v39 = insert128(v39, as_u32(f32_fma(v29, *(float_u *)((void *)v1 + v38 + 0x12698), as_f32((uint32_t)v39))), 0, 32);
                v40 = v40 + 1;
            }
            if (__builtin_expect(!!(v33 > 0.0f), 0)) {
                v39 = insert128(v39, as_u32(f32_fma(v33, *(float_u *)((void *)v1 + v38 + 0x126d8), as_f32((uint32_t)v39))), 0, 32);
                v40 = v40 + 1;
            }
            if (__builtin_expect(!!(v37 > 0.0f), 0)) {
                v40 = v40 + 1;
                v39 = insert128(v39, as_u32(f32_fma(v37, *(float_u *)((void *)v1 + v38 + 0x12718), as_f32((uint32_t)v39))), 0, 32);
            }
            if (v40 == 0) {
                v41 = 0;
            } else {
                v41 = insert128(v39, as_u32(as_f32((uint32_t)v39) / (float)v40), 0, 32);
            }
            sub_144ed62f0(a1, *(uint32_u *)(g_149e74be8 + v38), v41);
            v38 = v38 + 4;
        } while (v38 != 64);
        if (!(v25 > 0.0f)) {
            v42 = 0;
            v43 = 0;
            v44 = 0;
        } else {
            v42 = (uint128_t)as_u32(v25 * as_f32((uint32_t)sub_1450c39c0(7, 0)));
            v43 = (uint128_t)as_u32(v25 * as_f32((uint32_t)sub_1450c39c0(8, 0)));
            v44 = 1;
        }
        if (v29 > 0.0f) {
            v42 = insert128(v42, as_u32(f32_fma(v29, as_f32((uint32_t)sub_1450c39c0(7, 1)), as_f32((uint32_t)v42))), 0, 32);
            v43 = insert128(v43, as_u32(f32_fma(v29, as_f32((uint32_t)sub_1450c39c0(8, 1)), as_f32((uint32_t)v43))), 0, 32);
            v44 = v44 + 1;
        }
        if (v33 > 0.0f) {
            v42 = insert128(v42, as_u32(f32_fma(v33, as_f32((uint32_t)sub_1450c39c0(7, 2)), as_f32((uint32_t)v42))), 0, 32);
            v43 = insert128(v43, as_u32(f32_fma(v33, as_f32((uint32_t)sub_1450c39c0(8, 2)), as_f32((uint32_t)v43))), 0, 32);
            v44 = v44 + 1;
        }
        if (!(v37 > 0.0f)) {
            if (__builtin_expect(!!(v44 == 0), 0)) {
                v45 = 0;
                v3 = 0;
                sub_144ed62f0(a1, 0x1b281cb1, v45);
                sub_144ed62f0(a1, 0x254f2908, v3); return;
            }
        } else {
            v42 = insert128(v42, as_u32(f32_fma(v37, as_f32((uint32_t)sub_1450c39c0(7, 3)), as_f32((uint32_t)v42))), 0, 32);
            v43 = insert128(v43, as_u32(f32_fma(v37, as_f32((uint32_t)sub_1450c39c0(8, 3)), as_f32((uint32_t)v43))), 0, 32);
            v44 = v44 + 1;
        }
        v46 = 1.0f / (float)v44;
        v3 = sub_144ed6350(&g_149e72828, insert128(v42, as_u32(as_f32((uint32_t)v42) * v46), 0, 32));
        v4 = insert128(v43, as_u32(as_f32((uint32_t)v43) * v46), 0, 32);
    }
    v45 = sub_144ed6350(&g_149e727f0, v4);
    sub_144ed62f0(a1, 0x1b281cb1, v45);
    sub_144ed62f0(a1, 0x254f2908, v3); return;
}

uint64_t sub_144ed62f0(struct s_140072b50_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1;

    v1 = sub_144ed6360(a1, a2, a3, 0);
    if (__builtin_expect(!!((f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || f32_unordered(as_f32((uint32_t)a3), 0.0f)) && (uint8_t)v1 == 0), 0)) {
        return sub_140072b50(a1, a2, a3);
    }
    return v1;
}

uint128_t sub_144ed6350(struct s_144ed6350_0 *a1, uint128_t a2)
{
    if (a1->f0x20_64 != 0) {
        return sub_144d9ff70(a1, a2);
    }
    return a2;
}

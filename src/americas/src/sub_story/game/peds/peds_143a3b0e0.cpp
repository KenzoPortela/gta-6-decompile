#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a3b0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/peds/peds_141353ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"
#include "americas/src/sub_story/game/animation/animation_145b927c0.h"

int32_t class_146522510::sub_143a3b0e0(struct s_141c1f950_1 *a2, void *a3, uint64_t a4)
{
    struct s_143a3b0e0_32 *v1;
    uint64_t v2, v6;
    int64_t v3;
    uint32_t v4, v19, v27, v35, v45;
    void *v5, *v8, *v11;
    struct s_143a3b0e0_33 *v7;
    uint128_t v9, v10, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v28, v29,
        v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v46, v47;
    uint8_t v44;
    float v48, v49;
    uint64_t local_170;
    uint8_t local_168[20];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_143a3b0e0_32 *)sub_1415c6230(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_14abbef40;
        local_170 = a4;
        v4 = this->f0x200_32;
        v5 = (void *)(!(f32_fma(v1->f0x28_f32, 1000.0f, (float)(int64_t)(uint64_t)this->f0x4ec_32) > (float)v3) ? 0 : (uint64_t)v1 + 48);
        if (v4 != 0) {
            v6 = v4;
        } else {
            v6 = this->sub_145b927c0();
        }
        *(uint32_u *)a3 = v6;
        v7 = (struct s_143a3b0e0_33 *)this->f0x10_64;
        v8 = ((char *)((void *)v7)) + 112;
        v9 = *(uint128_t *)v8;
        local_f8 = v9;
        sub_144dc3790(&local_f8, &local_c8);
        v10 = local_c8;
        v11 = ((char *)((void *)this)) + 128;
        v12 = *(uint128_t *)v11;
        *(uint128_t *)local_168 = 0;
        *(uint32_u *)&local_168[16] = 0;
        v13 = v_fsub32x4(v10, v12);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
        sub_141353ae0(local_168, v18, v_shuffle32x4(v18, v18, 1, 1, 3, 3));
        v19 = *(uint32_u *)&local_168[16];
        local_108 = *(uint128_t *)local_168;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v19, 1,   &v20);
        v21 = *(uint128_t *)(((char *)((void *)this)) + 224);
        *(uint32_u *)&local_168[16] = 0;
        *(uint128_t *)local_168 = 0;
        v22 = v_fmul32x4(v21, v21);
        v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = rsqrtps(v24);
        v26 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000))), v25, v_fneg32x4(v25)), v21);
        sub_141353ae0(local_168, v26, v_shuffle32x4(v26, v26, 1, 1, 3, 3));
        v27 = *(uint32_u *)&local_168[16];
        local_118 = *(uint128_t *)local_168;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v27, 1,   &v28);
        local_128 = v9;
        sub_144dc3790(&local_128, &local_d8);
        v29 = v_fsub32x4(v12, local_d8);
        *(uint128_t *)local_168 = 0;
        *(uint32_u *)&local_168[16] = 0;
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
        sub_141353ae0(local_168, v34, v_shuffle32x4(v34, v34, 1, 1, 3, 3));
        v35 = *(uint32_u *)&local_168[16];
        local_138 = *(uint128_t *)local_168;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v35, 1,   &v36);
        v37 = v_fsub32x4(v_shuffle32x4(as_u128(atan2f(v7->f0x44_32, v7->f0x54_32)), v20, 0, 4, 2, 3), v_shuffle32x4(v36, v28, 0, 4, 2, 3));
        v38 = v_select32x4(v_fcmp_ole32x4(0, v37), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v39 = v_fadd32x4(v38, v37);
        v40 = fmodf(v39, 6.2831855f);
        v41 = v_fsub32x4(v_shuffle32x4(v40, as_u128(fmodf(v_shuffle32x4(v39, v39, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v38);
        v42 = v_select32x4(v_fcmp_ole32x4(v41, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v41);
        v43 = v_fcmp_olt32x4(v42, 0);
        v44 = movemask64x2(v_shuffle32x4(v43, v43, 0, 0, 5, 5));
        v45 = v_shuffle32x4(v42, v42, 1, 1, 3, 3);
        if ((v44 & 2) != 0) {
            v45 = v45 ^ 0x80000000;
        }
        if ((v44 & 1) != 0) {
            v42 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        local_148 = *(uint128_t *)v8;
        sub_144dc3790(&local_148, &local_e8);
        v46 = v_fsub32x4(*(uint128_t *)v11, local_e8);
        v47 = v_fmul32x4(v46, v46);
        v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
        v49 = as_f32(rsqrtss(as_u32(v48)));
        v2 = sub_14590de20(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct s_140164480_33 *)(v1)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v48), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v49 * v49 * v48, -0.5f, 0.5f), v49, v49) * v48), 0, 32), *(uint32_u *)(((char *)((void *)this)) + ((uint32_t)this->f0x264_8 << 5) + 348), v45, (uint32_t)v42, ((uint64_t)(a3)), ((uint64_t)(local_168)), ((uint64_t)(v5)));
        if ((uint8_t)v2 != 0) {
            *(uint32_u *)local_170 = v1->f0x8_32;
        }
    }
    return v2;
}

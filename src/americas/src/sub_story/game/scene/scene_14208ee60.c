#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14208ee60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/scene/scene_140874dd0.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

int8_t sub_14208ee60(struct s_14208ee60_0 *a1, struct s_14208ee60_1 *a2)
{
    int32_t v1, v16, v22, v24;
    struct s_14208ee60_32 *v2;
    bool v3, v21;
    struct s_14208ee60_33 *v4;
    struct s_14208ee60_34 *v5, *v12, *v17, *v23, *v26;
    uint64_t v6, v7, v9, v14;
    struct s_14208ee60_35 *v8;
    uint32_t v10, v27;
    uint16_t v11;
    int16_t v13;
    uint8_t v15, v20, v34, v35;
    uint128_t v18, v19, v25, v28, v29, v30, v31, v32, v33;
    uint128_t local_38;

    v1 = a2->f0x4_32;
    v2 = *(ptr_u *)((void *)a2 + ((int64_t)v1 << 3) + 32);
    v3 = v1 != 0;
    if ((v2->f0x154_8 & 1) == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_14208ee60_33 *)v2->f0x48_64;
    }
    v5 = (struct s_14208ee60_34 *)a2->f0x30_64;
    if (lshr32(v5->f0x8c_32, (uint32_t)v3) & 1) {
        v6 = 0xffff000000000000;
    } else {
        v6 = (uint64_t)*(uint16_u *)(a2->f0x38_64 + ((int64_t)v1 << 1) + 240) << 48;
    }
    v7 = sub_1401c0010(v2, *(uint16_u *)((void *)v5 + ((uint64_t)(uint32_t)v1 << 1) + 40));
    v8 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = v8->f0x10_32;
        v9 = v10 + (v10 == 0);
    }
    v11 = (uint16_t)sub_140193d70(v2, ((uint64_t)(uint16_t)v7 << 32) | (v9 | v6), 0);
    if (v11 != 0xffff) {
        v12 = (struct s_14208ee60_34 *)v2->f0x1a8_64;
        v13 = *(uint16_u *)(v12->f0x28_64 + ((uint32_t)((uint64_t)v11 * 5) << 4) + 72);
        if (v13 != -1) {
            v14 = v12->f0x20_64 + (int64_t)v13 * 112;
            v15 = *(uint64_u *)v14;
            if ((v15 & 8) != 0) {
                v16 = a2->f0x0_32;
                v17 = (struct s_14208ee60_34 *)a2->f0x30_64;
                v17->f0x40_8 = 0;
                *(uint32_u *)((void *)v17 + ((int64_t)v16 << 2) + 48) = 0;
                *(uint32_u *)((void *)v17 + ((int64_t)(1 - v16) << 2) + 48) = 0x3f800000;
            } else {
                v18 = *(uint16_u *)(v14 + 94);
                __unknown("unlifted vcvtph2ps",   v18,   &v19);
                if ((!f32_lessgreater(as_f32((uint32_t)v19), 1.0f) & !f32_unordered(as_f32((uint32_t)v19), 1.0f)) == 0) {
                    if (v2->f0x156_8 == 1) {
                        v20 = v2->f0x1a_8;
                        v21 = (v20 & 0x20) == 0;
                        if ((v20 & 0x10) == 0) {
                            if ((v21 | ((v2->f0x1c_8 & 8) >> 3)) != 0 && v2->f0x28_64 == 0) goto L_b11;
                        }
                    }
                    v22 = a2->f0x0_32;
                    v23 = (struct s_14208ee60_34 *)a2->f0x30_64;
                    v24 = 1 - v22;
                    __unknown("unlifted vcvtph2ps",   v18,   &v25);
                    *(uint32_u *)((void *)v23 + ((int64_t)v22 << 2) + 48) = 0x3f800000;
                    *(uint32_u *)((void *)v23 + ((int64_t)v24 << 2) + 48) = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < 0.01f), 0, 32), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, as_f32((uint32_t)v25))), 0, 32));
                    v23->f0x40_8 = 1;
                }
            }
        L_b11:
            if ((v2->f0x1b8_8 & 1) == 0 && (v15 & 0x10) != 0 && a1->f0xfa_8 != 8) {
                v26 = (struct s_14208ee60_34 *)a2->f0x38_64;
                v27 = a2->f0x0_32;
                v28 = *(uint128_t *)&v26->f0x40_8;
                if (v27 != 0) {
                    v28 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                if (0.0f > as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2))) {
                    v29 = v_shuffle32x4(v28, 0, 0, 1, 6, 3);
                    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = rsqrtps(v32);
                    local_38 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v32), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29), 0x3f800000);
                    sub_140874dd0(v26, v27, &local_38);
                }
            }
        }
    }
    if (v4 == NULL || (*(uint8_t *)(v4->f0x20_64 + 82) & 1) == 0) {
        return 0;
    }
    v34 = v2->f0x1a_8;
    v35 = v2->f0x1c_8;
    if ((((v34 & 0x10) == 0) & ((v2->f0x28_64 == 0) & ((v35 >> 3) | ((v34 & 0x20) == 0)))) != 0 || (v35 & 4) == 0) {
        return 0;
    }
    if (*(int32_u *)(a2->f0x38_64 + 76) >= 2) {
        sub_145166ee0(a2->f0x30_64, a2->f0x8_32);
        a2->f0x8_64 = v_add32x4((uint128_t)a2->f0x8_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
        a2->f0x38_64 = 0;
        return 1;
    }
    return 0;
}

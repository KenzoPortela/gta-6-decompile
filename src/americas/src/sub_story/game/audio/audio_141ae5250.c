#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ae5250.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/scene/scene_140f9cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_145821d00.h"

int8_t sub_141ae5250(struct s_141ae5250_0 *a1, uint32_t a2, struct s_141ae5250_2 *a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v27, *v33, *v41, *v42, *v43;
    uint8_t v3, v53, v65, v66, v71, v72;
    struct s_141ae5250_32 *v4;
    uint32_t v5, v25, v30, v34, v38;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v45, v46, v47, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v78;
    uint64_t v26, v35, v79;
    struct s_141ae5250_33 *v28;
    uint16_t v29, v37;
    bool v31, v32, v39, v40;
    struct s_141ae5250_34 *v36;
    struct s_141ae5250_35 *v44;
    float v64, v69, v70, v74, v76, v77;
    int32_t v67, v68, v73, v75;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = a5;
    v4 = (struct s_141ae5250_32 *)sub_144e929d0(a2);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145821d00(a2) == 0) {
        return 0;
    }
    if ((v4->f0x99_8 & 7) == 5) {
        v5 = v4->f0x1dc_32;
        if (v5 <= 6 && ((uint32_t)98 >> (v5 & 0x1f)) & 1) {
            return sub_142f2d050(a1->f0x3fac_32, v2, v1, __noarg);
        }
    }
    if ((uint8_t)sub_1409a6040(a3, &local_c8) == 0) {
        return 0;
    }
    v6 = sub_142f2d5b0(v4);
    if (a3->f0x20_16 == 0xffff) {
        sub_140f37030(a1->f0x3fac_32, &local_b8);
        v7 = local_c8;
        v8 = (uint32_t)v6;
        v9 = v_fsub32x4(local_b8, v7);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), 0x3f80000000000000);
        v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
        v16 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
        v17 = v_fmuladd32x4(v_fneg32x4(v16), 0x3f80000000000000, v_fmul32x4(v15, 0x3f800000));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v20), v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21)), 0x3f800000);
        v23 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_fmul32x4(v16, v_shuffle32x4(v22, v22, 1, 2, 4, 7)));
        v24 = v_fmuladd32x4(v23, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v7);
    } else {
        v25 = a3->f0x20_32;
        v26 = (uint64_t)v25 & 0xffff;
        if (v26 == 0xffff) {
            return 0;
        }
        if ((uint32_t)v26 > 4799) {
            return 0;
        }
        v27 = *(ptr_u *)&g_14a9e88c0;
        v28 = *(ptr_u *)(v27 + (v26 << 3) + 3120);
        if (v28 == NULL) {
            return 0;
        }
        v29 = v28->f0x8_16;
        v30 = v25 >> 16;
        v31 = v29 != 0;
        v32 = v28->f0x48_16 != 0;
        if (v30 >= v29 || (v31 | v32) == 0) {
            return 0;
        }
        v33 = (void *)v28->f0x0_64;
        if (v33 == NULL) {
            return 0;
        }
        v34 = a3->f0x24_32;
        v35 = (uint64_t)v34 & 0xffff;
        if (v35 == 0xffff || (uint32_t)v35 > 4799) {
            return 0;
        }
        v36 = *(ptr_u *)(v27 + (v35 << 3) + 3120);
        if (v36 == NULL) {
            return 0;
        }
        v37 = v36->f0x8_16;
        v38 = v34 >> 16;
        v39 = v37 != 0;
        v40 = v36->f0x48_16 != 0;
        if (v38 >= v37 || (v39 | v40) == 0) {
            return 0;
        }
        v41 = (void *)v36->f0x0_64;
        if (v41 == NULL) {
            return 0;
        }
        v42 = v41 + (uint64_t)v38 * 52;
        v43 = v33 + (uint64_t)v30 * 52;
        v44 = (struct s_141ae5250_35 *)sub_144eb5520(v27, v42, v43);
        if (v44 == NULL) {
            return 0;
        }
        v45 = *(uint128_u *)v43;
        v46 = *(uint128_u *)v42;
        v47 = v_fsub32x4(v46, v45);
        if (a4 == 0 && v44->f0x1b_8 != 0) {
            v47 = v_fsub32x4(v45, v46);
        }
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v50);
        if ((~(uint8_t)movemask32x4(v51) & 7) != 0) {
            return 0;
        }
        v52 = rsqrtps(v50);
        v53 = v44->f0x14_32;
        v14 = v_select32x4(v51, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v47), 0x3f80000000000000);
        v54 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
        v55 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
        v56 = v_fmuladd32x4(v55, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v54, 0x3f800000));
        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = rsqrtps(v59);
        v22 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v59), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56), 0x3f800000);
        v23 = v_fmuladd32x4(v_fneg32x4(v54), v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_fmul32x4(v55, v_shuffle32x4(v22, v22, 1, 2, 4, 7)));
        v61 = (uint32_t)v6;
        v62 = v_fmuladd32x4(v23, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v45);
        v63 = v_shuffle32x4(v62, v62, 1, 1, 3, 3);
        if (v3 == 0) {
            if ((v53 & 0x20) != 0) {
                v64 = 0.0f * v44->f0x8_f32;
            } else {
                v65 = v44->f0x1a_8;
                v66 = v44->f0x1b_8;
                if (v66 == 0) {
                    v67 = v65;
                    v64 = f32_fma(-(float)v67, 0.5f, 0.5f) * v44->f0x8_f32;
                } else if (v65 == 0) {
                    v68 = v66;
                    v64 = f32_fma(-(float)v68, 0.5f, 0.5f) * v44->f0x8_f32;
                } else {
                    v64 = (v44->f0xc_f32 + v44->f0x8_f32) * 0.5f;
                }
            }
        } else if ((v53 & 0x20) != 0) {
            v69 = v44->f0x8_f32 * 0.5f;
            v64 = v69 - v4->f0x40_f32;
        } else {
            v70 = v44->f0x8_f32;
            v71 = v44->f0x1b_8;
            v72 = v44->f0x1a_8;
            if (v71 == 0) {
                v73 = v72;
                v74 = (float)v73 * 0.5f * v70;
                v64 = v74 - v4->f0x40_f32;
            } else if (v72 == 0) {
                v75 = v71;
                v76 = (float)v75 * 0.5f * v70;
                v64 = v76 - v4->f0x40_f32;
            } else {
                v77 = f32_fma(v44->f0xc_f32, 0.5f, v70 * (float)(int32_t)(uint32_t)v71);
                v64 = v77 - v4->f0x40_f32;
            }
        }
        v78 = v_shuffle32x4(v14, v14, 1, 1, 3, 3);
        v24 = v_shuffle32x4(v_shuffle32x4(v62, insert128(v78, as_u32(f32_fma(v64, as_f32((uint32_t)v78), as_f32((uint32_t)v62))), 0, 32), 4, 5, 2, 3), insert128(v63, as_u32(f32_fma(-as_f32((uint32_t)v14), v64, as_f32((uint32_t)v63))), 0, 32), 0, 4, 2, 3);
    }
    v79 = sub_1409aa2a0(a2, v1);
    if ((uint8_t)v79 != 0) {
        *(uint128_t *)v2 = v22;
        *(uint128_t *)(v2 + 16) = v14;
        *(uint128_t *)(v2 + 32) = v23;
        *(uint128_t *)(v2 + 48) = v24;
        return 1;
    }
    return 0;
}

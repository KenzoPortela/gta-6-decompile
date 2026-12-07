#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ae2790.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e880.h"
#include "americas/src/sub_story/game/stats/stats_1408ad090.h"
#include "americas/src/sub_story/game/task/ai_1416a2f10.h"

void *class_1463247f0::vf14(void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v2 = a5;
    local_18 = *(uint128_t *)(((char *)((void *)this)) + 32);
    local_28 = v1;
    sub_142ae3300(a2, a3, a4, ((struct s_14005d3e0_1 *)(&local_18)), ((uint64_t)(&local_28)), v2);
    return a2;
}

int8_t class_1463247f0::vf16(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v59, v60, v61, v63, v67, v69, v70,
        v75, v76, v77;
    float v4, v25, v39, v55, v56, v57, v58, v62, v64, v65, v66, v68, v71, v72, v73, v74, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)(a3)) + 16);
    v3 = *(uint128_t *)(((char *)(a3)) + 32);
    v4 = this->f0x20_f32;
    v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 16), *(uint128_u *)(((char *)(a3)) + 48));
    v6 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 16), *(uint128_u *)a2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v7 = v_shuffle32x4(v_fmul32x4(v1, 0x3f800000), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v2, 0x3f800000), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v3, 0x3f800000), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v7, v8, 0, 2, 4, 6), v_shuffle32x4(v7, v8, 1, 3, 5, 7));
    v12 = v_shuffle32x4(v_fmul32x4(v1, v5), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v2, v5), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v5, v3), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v12, v13, 0, 2, 4, 6), v_shuffle32x4(v12, v13, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
    v19 = v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v20 = v_shuffle32x4(v_fmul32x4(v18, v17), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v19, v6), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (f32_max_x86(as_f32((uint32_t)v24), as_f32((uint32_t)v24 ^ 0x80000000)) > v4 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
        return 0;
    }
    v25 = this->f0x24_f32;
    v26 = v_shuffle32x4(v_fmul32x4(v1, u128(0x3f80000000000000, 0x3f80000000000000)), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v2, u128(0x3f80000000000000, 0x3f80000000000000)), 0, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v3, u128(0x3f80000000000000, 0x3f80000000000000)), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
    v32 = v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v33 = v_shuffle32x4(v_fmul32x4(v18, v31), 0, 0, 1, 2, 7);
    v34 = v_shuffle32x4(v_fmul32x4(v6, v32), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v38 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v37)), v37, v38)) > v25 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) {
        return 0;
    }
    v39 = this->f0x28_f32;
    v40 = v_shuffle32x4(v_fmul32x4(v1, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v41 = v_shuffle32x4(v_fmul32x4(v2, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v42 = v_shuffle32x4(v_fmul32x4(v3, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v41, 0, 2, 4, 6), v_shuffle32x4(v42, v41, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v40, v41, 0, 2, 4, 6), v_shuffle32x4(v40, v41, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
    v46 = v_shuffle32x4(v_fmul32x4(v18, v45), 0, 0, 1, 2, 7);
    v47 = v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v49 = v_shuffle32x4(v_fmul32x4(v47, v6), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v51)), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000))) > v39 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))) {
        return 0;
    }
    v52 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
    v56 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
    v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
    v58 = f32_fma(v57, as_f32((uint32_t)v38), -f32_fma(as_f32((uint32_t)v51), v56, as_f32((uint32_t)v24) * v55));
    if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)(insert128(v24, as_u32(v58), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v58) > f32_fma(as_f32((uint32_t)v47), v39, f32_fma(as_f32((uint32_t)v32), v25, f32_fma(as_f32((uint32_t)v19), v4, as_f32((uint32_t)v6))))), 0)) {
        return 0;
    }
    v59 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
    v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
    v65 = f32_fma(v64, as_f32((uint32_t)v38), -f32_fma(as_f32((uint32_t)v51), as_f32((uint32_t)v63), as_f32((uint32_t)v24) * v62));
    v66 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3));
    if (f32_max_x86(as_f32(as_u32(v65) ^ 0x80000000), v65) > f32_fma(as_f32((uint32_t)v_shuffle32x4(v47, v47, 1, 1, 3, 3)), v39, f32_fma(v25, as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3)), f32_fma(v4, as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3)), v66)))) {
        return 0;
    }
    v67 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
    v69 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v71 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)));
    v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
    v73 = f32_fma(v72, as_f32((uint32_t)v38), -f32_fma(as_f32((uint32_t)v51), v71, as_f32((uint32_t)v24) * v68));
    v74 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2));
    if (f32_max_x86(as_f32(as_u32(v73) ^ 0x80000000), v73) > f32_fma(as_f32((uint32_t)v_shuffle64x2(v47, v47, 1, 2)), v39, f32_fma(v25, as_f32((uint32_t)v_shuffle64x2(v32, v32, 1, 2)), f32_fma(v4, as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2)), v74)))) {
        return 0;
    }
    v75 = v_fadd32x4(v19, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v76 = v_fadd32x4(v32, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v77 = v_fadd32x4(v47, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v78 = as_f32((uint32_t)v_shuffle32x4(v75, v75, 1, 1, 3, 3));
    v79 = as_f32((uint32_t)v_shuffle64x2(v75, v75, 1, 2));
    v80 = -as_f32((uint32_t)v51);
    v81 = f32_fma(v80, v57, as_f32((uint32_t)v37) * v56);
    if (f32_max_x86(as_f32((uint32_t)(insert128(v37, as_u32(v81), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v81) >= f32_fma(as_f32((uint32_t)v77), v25, f32_fma(as_f32((uint32_t)v76), v39, f32_fma(v79, v66, v78 * v74)))) {
        return 0;
    }
    v82 = f32_fma(v80, v64, as_f32((uint32_t)v63) * as_f32((uint32_t)v37));
    v83 = as_f32((uint32_t)v_shuffle32x4(v76, v76, 1, 1, 3, 3));
    v84 = as_f32((uint32_t)v_shuffle32x4(v77, v77, 1, 1, 3, 3));
    if (f32_max_x86(as_f32((uint32_t)(insert128(v63, as_u32(v82), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v82) >= f32_fma(v84, v25, f32_fma(v83, v39, f32_fma(v79, as_f32((uint32_t)v6), as_f32((uint32_t)v75) * v74)))) {
        return 0;
    }
    v85 = f32_fma(v80, v72, as_f32((uint32_t)v37) * v71);
    v86 = as_f32((uint32_t)v_shuffle64x2(v76, v76, 1, 2));
    v87 = as_f32((uint32_t)v_shuffle64x2(v77, v77, 1, 2));
    if (!(f32_max_x86(as_f32((uint32_t)(insert128(v37, as_u32(v85), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v85) >= f32_fma(v87, v25, f32_fma(v86, v39, f32_fma(as_f32((uint32_t)v6), v78, as_f32((uint32_t)v75) * v66))))) {
        v88 = -as_f32((uint32_t)v24);
        v89 = f32_fma(v88, v56, as_f32((uint32_t)v51) * v55);
        if (!(f32_max_x86(as_f32(as_u32(v89) ^ 0x80000000), v89) >= f32_fma(as_f32((uint32_t)v77), v4, f32_fma(v86, v66, f32_fma(v83, v74, as_f32((uint32_t)v75) * v39))))) {
            v90 = f32_fma(v88, as_f32((uint32_t)v63), as_f32((uint32_t)v51) * v62);
            if (!(f32_max_x86(as_f32(as_u32(v90) ^ 0x80000000), v90) >= f32_fma(v84, v4, f32_fma(v86, as_f32((uint32_t)v6), f32_fma(as_f32((uint32_t)v76), v74, v78 * v39))))) {
                v91 = f32_fma(v88, v71, as_f32((uint32_t)v51) * v68);
                if (__builtin_expect(!!(!(f32_max_x86(as_f32(as_u32(v91) ^ 0x80000000), v91) >= f32_fma(v87, v4, f32_fma(as_f32((uint32_t)v6), v83, f32_fma(as_f32((uint32_t)v76), v66, v79 * v39))))), 1)) {
                    v92 = -as_f32((uint32_t)v37);
                    v93 = f32_fma(v92, v55, as_f32((uint32_t)v24) * v57);
                    if (!(f32_max_x86(as_f32(as_u32(v93) ^ 0x80000000), v93) >= f32_fma(v87, v66, f32_fma(v84, v74, f32_fma(v4, as_f32((uint32_t)v76), as_f32((uint32_t)v75) * v25))))) {
                        v94 = f32_fma(v92, v62, as_f32((uint32_t)v24) * v64);
                        if (!(f32_max_x86(as_f32(as_u32(v94) ^ 0x80000000), v94) >= f32_fma(as_f32((uint32_t)v6), v87, f32_fma(as_f32((uint32_t)v77), v74, f32_fma(v4, v83, v25 * v78))))) {
                            v95 = f32_fma(v92, v68, as_f32((uint32_t)v24) * v72);
                            return !(f32_max_x86(as_f32(as_u32(v95) ^ 0x80000000), v95) >= f32_fma(v84, as_f32((uint32_t)v6), f32_fma(as_f32((uint32_t)v77), v66, f32_fma(v4, v86, v25 * v79))));
                        }
                    }
                }
            }
        }
    }
    return 0;
}

void *class_1463247f0::vf17(void *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v7;
    float v6;
    uint64_t v8, v9, v10, v11;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 32);
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v2 = sub_1408adac0();
        v3 = this->f0x24_32;
        v4 = sub_1408adac0();
        v5 = this->f0x28_32;
        v6 = as_f32((uint32_t)sub_1408adac0());
        v7 = v_shuffle32x4(v2, v4, 0, 4, 2, 3);
    } else {
        v8 = *(uint64_u *)a3;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        *(uint64_u *)a3 = v11;
        v7 = v_fmul32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v9, (uint32_t)v10, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0x3400000034000000, 0x3400000034000000));
        v3 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
        v6 = (float)(int32_t)((uint32_t)v11 & 0x7fffff) * 1.1920929e-7f;
        v5 = v_shuffle64x2(v1, v1, 1, 2);
    }
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v7, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000)), v_shuffle32x4(v1, v3, 0, 4, 2, 3)), insert128(v5, as_u32(as_f32((uint32_t)v5) * f32_fma(v6, 2.0f, -1.0f)), 0, 32), 0, 1, 4, 3), *(uint128_u *)(((char *)((void *)this)) + 16));
    return a2;
}

uint64_t class_1463247f0::vf22()
{
    uint128_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[48];

    v1 = *(uint128_t *)(((char *)((void *)this)) + 32);
    local_48 = v_fadd32x4(v1, v1);
    *(uint64_u *)local_38 = 0x3f800000;
    *(uint64_u *)&local_38[8] = 0;
    *(uint64_u *)&local_38[24] = 0;
    *(uint64_u *)&local_38[16] = 0x3f80000000000000;
    *(uint64_u *)&local_38[32] = 0;
    *(uint64_u *)&local_38[40] = 0x3f800000;
    local_58 = *(uint128_t *)(((char *)((void *)this)) + 16);
    return ((uint64_t)(sub_1416a2f10(&local_58, local_38, &local_48)));
}

struct s_140118050_0 *class_1463247f0::vf23(struct s_140118050_0 *a2)
{
    void *v1, *v4;
    uint128_t v2, v3;

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a2)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    this->vt->vf4(this, ((char *)((void *)a2)) + 48);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v3 = v_fadd32x4(v2, v2);
    *(uint128_t *)a2 = v_fmul32x4(v3, *(uint128_u *)a2);
    v4 = ((char *)((void *)a2)) + 16;
    *(uint128_t *)v4 = v_fmul32x4(v3, *(uint128_u *)v4);
    *(uint128_t *)v1 = v_fmul32x4(v3, *(uint128_u *)v1);
    return a2;
}

void *class_1463247f0::vf24(struct s_1400095e0_32 *a2, struct s_1400095e0_32 *a3)
{
    uint32_t v1, v2, v5, v8, v10, v12, v14, v17, v21, v24, v29;
    void *v3, *v6, *v9, *v11, *v13, *v15, *v16, *v18, *v19, *v22, *v25, *v27;
    uint16_t v4, v7;
    uint128_t v20, v23, v26, v28;

    v1 = a2->f0x4_32;
    v3 = (void *)a3->f0x8_64;
    v2 = a3->f0x4_32;
    v4 = v1 + 1;
    a3->f0x4_32 = v2 + 1;
    *(uint16_u *)(((char *)(v3)) + ((uint64_t)v2 << 1)) = v4;
    v6 = (void *)a3->f0x8_64;
    v5 = a3->f0x4_32;
    v7 = v1 + 2;
    a3->f0x4_32 = v5 + 1;
    *(uint16_u *)(((char *)(v6)) + ((uint64_t)v5 << 1)) = v7;
    v9 = (void *)a3->f0x8_64;
    v8 = a3->f0x4_32;
    a3->f0x4_32 = v8 + 1;
    *(uint16_u *)(((char *)(v9)) + ((uint64_t)v8 << 1)) = v1 + 3;
    v10 = a3->f0x4_32;
    a3->f0x4_32 = v10 + 1;
    v11 = (void *)a3->f0x8_64;
    *(uint16_u *)(((char *)(v11)) + ((uint64_t)v10 << 1)) = v4;
    v13 = (void *)a3->f0x8_64;
    v12 = a3->f0x4_32;
    a3->f0x4_32 = v12 + 1;
    *(uint16_u *)(((char *)(v13)) + ((uint64_t)v12 << 1)) = v1;
    v15 = (void *)a3->f0x8_64;
    v14 = a3->f0x4_32;
    a3->f0x4_32 = v14 + 1;
    *(uint16_u *)(((char *)(v15)) + ((uint64_t)v14 << 1)) = v7;
    v16 = ((char *)((void *)this)) + 16;
    v18 = (void *)a2->f0x8_64;
    v17 = a2->f0x4_32;
    v19 = ((char *)((void *)this)) + 32;
    v20 = v_fadd32x4(*(uint128_t *)v16, *(uint128_u *)v19);
    a2->f0x4_32 = v17 + 1;
    *(uint64_u *)(((char *)(v18)) + ((uint64_t)v17 << 3)) = v20;
    v22 = (void *)a2->f0x8_64;
    v21 = a2->f0x4_32;
    v23 = v_fmuladd32x4(u128(0x3f800000bf800000, 0x3f800000bf800000), *(uint128_t *)v19, *(uint128_u *)v16);
    a2->f0x4_32 = v21 + 1;
    *(uint64_u *)(((char *)(v22)) + ((uint64_t)v21 << 3)) = v23;
    v25 = (void *)a2->f0x8_64;
    v24 = a2->f0x4_32;
    v26 = v_fmuladd32x4(u128(0xbf8000003f800000, 0xbf8000003f800000), *(uint128_t *)v19, *(uint128_u *)v16);
    a2->f0x4_32 = v24 + 1;
    *(uint64_u *)(((char *)(v25)) + ((uint64_t)v24 << 3)) = v26;
    v27 = (void *)a2->f0x8_64;
    v28 = v_fmuladd32x4(*(uint128_t *)v19, u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)v16);
    v29 = a2->f0x4_32;
    a2->f0x4_32 = v29 + 1;
    *(uint64_u *)(((char *)(v27)) + ((uint64_t)v29 << 3)) = v28;
    return v27;
}

void sub_142ae3300(void *a1, void *a2, void *a3, struct s_142ae3300_3 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v5, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v40, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69;
    int32_t v3;
    uint64_t v4, v12, v38, v41;
    void *v6;
    float v31, v39, v70;
    uint8_t local_128[128];

    v1 = a4->f0x0_32;
    v2 = a4->f0x4_32;
    v3 = a4->f0x8_32;
    v4 = a4->f0x0_64;
    v5 = *(uint128_t *)a5;
    v6 = (void *)a6;
    v7 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = v_shuffle32x4(v8, v7, 0, 4, 1, 5);
    v10 = v_shuffle32x4(v1, v7, 0, 4, 2, 3);
    v11 = v_shuffle32x4(v8, v2, 0, 4, -1, -1);
    v12 = (uint64_t)v3 ^ 0x8000000080000000;
    *(uint128_t *)local_128 = v_fadd32x4(v_shuffle32x4(insert128(v9, v12, 64, 64), v8, 0, 1, 2, 4), v5);
    *(uint128_t *)&local_128[16] = v_fadd32x4(v_shuffle32x4(insert128(v10, v12, 64, 64), v1, 0, 1, 2, 4), v5);
    *(uint128_t *)&local_128[32] = v_fadd32x4(v_shuffle32x4(((uint128_t)v12 << 64) | v4, v1, 0, 1, 2, 4), v5);
    *(uint128_t *)&local_128[48] = v_fadd32x4(v_shuffle32x4(insert128(v11, v12, 64, 64), v8, 0, 1, 2, 4), v5);
    *(uint128_t *)&local_128[64] = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v9, (uint128_t)v3, 0, 1, 4, 3), v8, 0, 1, 2, 4), v5);
    *(uint128_t *)&local_128[80] = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v10, (uint128_t)v3, 0, 1, 4, 3), v1, 0, 1, 2, 4), v5);
    *(uint128_t *)&local_128[96] = v_fadd32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v3, 0, 1, 4, 3), v1, 0, 1, 2, 4), v5);
    *(uint128_t *)&local_128[112] = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v11, (uint128_t)v3, 0, 1, 4, 3), v8, 0, 1, 2, 4), v5);
    v13 = *(uint128_t *)a4;
    v14 = v_fsub32x4(v5, v13);
    v15 = v_fadd32x4(v13, v5);
    v16 = *(uint128_t *)a2;
    v17 = v_fsub32x4(*(uint128_t *)a3, v16);
    v18 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    v19 = rcpps(v17);
    v20 = v_fcmp_olt32x4(v18, v17);
    v21 = v_fcmp_oeq32x4(v17, v18);
    v22 = v_fsub32x4(v_select32x4(v20, v14, v15), v16);
    v23 = v_fsub32x4(v_select32x4(v20, v15, v14), v16);
    v24 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19);
    v25 = v_select32x4(v21, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v24, v22));
    v26 = v_select32x4(v21, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v22, v23)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v24, v23));
    v27 = (uint32_t)v25;
    v28 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v25, v25, 1, 1, 5, 5)), v_shuffle32x4(v25, v25, 2, 2, 6, 6));
    v29 = (uint32_t)v26;
    v30 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v26, v26, 1, 1, 5, 5)), v_shuffle32x4(v26, v26, 2, 2, 6, 6));
    v31 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(0, v30) & v_fcmp_ole32x4(v28, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(v28, v30), v_fmax_x86_32x4(v28, 0), 0xff7fffff));
    if (v31 >= 0.0f) {
        v32 = *(uint128_t *)a2;
        *(uint32_u *)v6 = 0;
        *(uint128_t *)a1 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a3, v32), v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0), v32);
    } else {
        v33 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rcpps(v35);
        v37 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36);
        v38 = 0;
        v39 = 3.4028235e38f;
        v40 = *(uint128_t *)a1;
        do {
            v41 = v38 << 3;
            v42 = *(uint128_t *)(local_128 + ((int64_t)*(int32_u *)(g_1463245f0 + v41) << 4));
            v43 = v_fsub32x4(*(uint128_t *)(local_128 + ((int64_t)*(int32_u *)(g_1463245f4 + v41) << 4)), v42);
            v44 = v_fsub32x4(v42, v16);
            v45 = v_shuffle32x4(v_fmul32x4(v43, v17), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_shuffle32x4(v_fmul32x4(v44, v17), 0, 0, 1, 2, 7);
            v49 = v_shuffle32x4(v_fmul32x4(v43, v44), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v53 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = v_fmuladd32x4(v_fneg32x4(v47), v47, v_fmul32x4(v55, v35));
            v57 = v_fadd32x4(v52, v47);
            v58 = rcpps(v56);
            v59 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v58, v56, u128(0xbf800000bf800000, 0xbf800000bf800000)), v58, v_fneg32x4(v58)), v_fmuladd32x4(v47, v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v55, v52))));
            v60 = v_fmul32x4(v_fmin_x86_32x4(v52, v57), v37);
            v61 = v_select32x4(v_fcmp_olt32x4(v60, v59), v_fmin_x86_32x4(v59, v_fmul32x4(v_fmax_x86_32x4(v52, v57), v37)), v60);
            v62 = rcpps(v55);
            v63 = v_fmuladd32x4(v17, v_fcmp_olt32x4(0, v61) & v_fmin_x86_32x4(v61, u128(0x3f8000003f800000, 0x3f8000003f800000)), v16);
            v64 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v63, v42), v43), 0, 0, 1, 2, 7);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62), v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
            v67 = v_fadd32x4(v63, v_fmuladd32x4(v_fneg32x4(v43), v_fcmp_olt32x4(0, v66) & v_fmin_x86_32x4(v66, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v42)));
            v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
            if (__builtin_expect(!!(v39 > v70), 0)) {
                v40 = v63;
            }
            v39 = f32_min_x86(v70, v39);
            v38 = v38 + 1;
        } while (v38 != 12);
        *(uint128_t *)a1 = v40;
        *(float_u *)v6 = f32_sqrt(v39);
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145384270.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e3340.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/TemporalAA.h"
#include "americas/src/sub_story/game/audio/audio_144e58060.h"

void sub_145384270(void)
{
    int64_t v1, v23, v24, v26, v32, v34, v52, v56, v57;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v27,
        v36, v38, v40, v42, v43, v44, v46, v50, v59, v61, v63, v64, v65, v66, v67, v68, v69, v70, v72,
        v74, v76, v77, v78, v79, v80, v81, v82, v83, v84, v86, v88, v89, v90, v91, v92, v94, v96, v98,
        v99, v101;
    uint32_t v20, v21;
    float v25, v28, v33, v35, v37, v39, v41, v47, v48, v51, v54, v58, v60, v62, v71, v73, v75, v85, v87,
        v93, v95, v97, v100;
    uint8_t v29, v30, v31;
    bool v45, v49, v53;
    v256_t v55;

    v1 = *(int32_u *)&g_14a210d10;
    if (__builtin_expect(!!(*(uint8_t *)&g_14ab467fc == 1), 0)) {
        v2 = sub_1406e3340(1, 3);
        *(uint64_u *)g_14ab4677c = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(1, 2), v2, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v3 = sub_1406e3340(2, 3);
        *(uint64_u *)&g_14ab46784 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(2, 2), v3, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v4 = sub_1406e3340(3, 3);
        *(uint64_u *)&g_14ab4678c = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(3, 2), v4, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v5 = sub_1406e3340(4, 3);
        *(uint64_u *)&g_14ab46794 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(4, 2), v5, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v6 = sub_1406e3340(5, 3);
        *(uint64_u *)&g_14ab4679c = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(5, 2), v6, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v7 = sub_1406e3340(6, 3);
        *(uint64_u *)&g_14ab467a4 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(6, 2), v7, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v8 = sub_1406e3340(7, 3);
        *(uint64_u *)&g_14ab467ac = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(7, 2), v8, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v9 = sub_1406e3340(8, 3);
        *(uint64_u *)&g_14ab467b4 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(8, 2), v9, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v10 = sub_1406e3340(9, 3);
        *(uint64_u *)&g_14ab467bc = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(9, 2), v10, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v11 = sub_1406e3340(10, 3);
        *(uint64_u *)&g_14ab467c4 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(10, 2), v11, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v12 = sub_1406e3340(11, 3);
        *(uint64_u *)&g_14ab467cc = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(11, 2), v12, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v13 = sub_1406e3340(12, 3);
        *(uint64_u *)&g_14ab467d4 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(12, 2), v13, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v14 = sub_1406e3340(13, 3);
        *(uint64_u *)&g_14ab467dc = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(13, 2), v14, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v15 = sub_1406e3340(14, 3);
        *(uint64_u *)&g_14ab467e4 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(14, 2), v15, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v16 = sub_1406e3340(15, 3);
        *(uint64_u *)&g_14ab467ec = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(15, 2), v16, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v17 = sub_1406e3340(16, 3);
        *(uint64_u *)&g_14ab467f4 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(sub_1406e3340(16, 2), v17, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
        *(uint8_t *)&g_14ab467fc = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14ab46648 != 1 || *(uint8_t *)&g_14ab46814 != 1), 0)) {
        *(uint128_u *)&g_14ab46658 = 0;
        v18 = 0;
        v19 = 0;
        v20 = *(uint32_u *)&g_14ab46654;
    } else {
        v21 = (*(uint32_u *)&g_14ab46654 + 1) % *(uint32_u *)&g_14ab4664c;
        *(uint32_u *)&g_14ab46654 = v21;
        v22 = *(uint32_u *)&g_14ab46650;
        v23 = *(uint64_u *)&g_14ab46660;
        v18 = v_fmul32x4((uint128_t)*(uint64_u *)(g_14ab4677c + ((uint64_t)v21 << 3)), v_shuffle32x4(v22, v22, 0, 0, 0, 0));
        *(uint64_u *)&g_14ab46658 = v23;
        *(uint64_u *)((void *)&g_14ab46658 + 8) = v18;
        v19 = v23;
        v20 = v21;
    }
    v24 = v1 * 76;
    v25 = as_f32((uint32_t)v18) * -0.5f;
    v26 = v24 + (uint64_t)g_14ab46668;
    v27 = v_shuffle32x4(v18, v18, 1, 1, 3, 3);
    v28 = as_f32((uint32_t)v27) * 0.5f;
    *(uint128_u *)v26 = insert128(v_fmul32x4(v_fsub32x4(v18, v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), (uint64_t)v18, 64, 64);
    *(uint32_u *)(g_14ab466b0 + v24) = v20;
    v29 = *(uint8_t *)&g_14ab46821;
    v30 = *(uint8_t *)&g_14ab46823;
    v31 = *(uint8_t *)&g_14ab46822;
    v32 = 0;
    v33 = 0.0f;
    do {
        v34 = v32 << 3;
        v35 = *(float_u *)(g_1462ff080 + v34) - v25;
        v36 = (uint128_t)as_u32(v35) ^ u128(0x8000000080000000, 0x8000000080000000);
        v37 = f32_max_x86(as_f32((uint32_t)v36), v35);
        v38 = insert128(v36, as_u32(v37), 0, 32);
        v39 = *(float_u *)(g_1462ff084 + v34) - v28;
        v40 = (uint128_t)as_u32(v39) ^ u128(0x8000000080000000, 0x8000000080000000);
        v41 = f32_max_x86(as_f32((uint32_t)v40), v39);
        v42 = insert128(v40, as_u32(v41), 0, 32);
        v43 = sub_145384bb0(v37);
        v44 = sub_145384bb0(v41);
        v45 = v29 != 0;
        if (__builtin_expect(!!(v45), 0)) {
            v46 = sub_1429032a0(v37);
            v47 = as_f32((uint32_t)sub_1429032a0(v41));
            v48 = as_f32((uint32_t)v46);
        } else {
            v48 = as_f32((uint32_t)v43);
            v47 = as_f32((uint32_t)v44);
        }
        v49 = v30 != 0;
        if (v49) {
            v50 = sub_142903300(v37);
            v51 = as_f32((uint32_t)v50) * as_f32((uint32_t)sub_142903300(v41));
        } else {
            v51 = v48 * v47;
        }
        v52 = v26 + (v32 << 2) + 36;
        *(float_u *)v52 = v51;
        v53 = v31 == 0;
        if (__builtin_expect(!!(!v53), 0)) {
            v51 = as_f32((uint32_t)sub_145384bd0(v38, v42, *(uint32_u *)&g_14ab46824));
            *(float_u *)v52 = v51;
        }
        v54 = v33 + v51;
        v32 = v32 + 1;
        v33 = v54;
    } while (v32 != 9);
    if (__builtin_expect(!!(*(uint8_t *)&g_14ab4684c == 0), 0)) {
        v55 = zext256_32(as_u32(1.0f / v54));
        v56 = v24 + (uint64_t)g_14ab4668c;
        *(v256_u *)v56 = v_fmul32x8(v_shuffle32x8(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)v56);
        v57 = v24 + (uint64_t)g_14ab466ac;
        *(float_u *)v57 = *(float_u *)v57 / v54;
    }
    v58 = f32_max_x86(v25, as_f32(as_u32(v25) ^ 0x80000000));
    v59 = insert128(v18, as_u32(v58), 0, 32);
    v60 = -1.0f - v28;
    v61 = insert128(0xbf800000, as_u32(v60), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v62 = f32_max_x86(as_f32((uint32_t)v61), v60);
    v63 = insert128(v61, as_u32(v62), 0, 32);
    v64 = sub_145384bb0(v58);
    v65 = sub_145384bb0(v62);
    if (__builtin_expect(!!(v45), 0)) {
        v66 = sub_1429032a0(v58);
        v67 = sub_1429032a0(v62);
        v68 = insert128(v67, as_u32(as_f32((uint32_t)v67) * as_f32((uint32_t)v66)), 0, 32);
    } else {
        v68 = insert128(v64, as_u32(as_f32((uint32_t)v64) * as_f32((uint32_t)v65)), 0, 32);
    }
    if (__builtin_expect(!!(v49), 0)) {
        v69 = sub_142903300(v58);
        v70 = sub_142903300(v62);
        v68 = insert128(v70, as_u32(as_f32((uint32_t)v70) * as_f32((uint32_t)v69)), 0, 32);
    }
    if (!v53) {
        v68 = sub_145384bd0(v59, v63, *(uint32_u *)&g_14ab46824);
    }
    v71 = -1.0f - v25;
    v72 = insert128(0xbf800000, as_u32(v71), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v73 = f32_max_x86(as_f32((uint32_t)v72), v71);
    v74 = insert128(v72, as_u32(v73), 0, 32);
    v75 = f32_max_x86(v28, as_f32(as_u32(v28) ^ 0x80000000));
    v76 = insert128(v27, as_u32(v75), 0, 32);
    v77 = sub_145384bb0(v73);
    v78 = sub_145384bb0(v75);
    if (__builtin_expect(!!(v45), 0)) {
        v79 = sub_1429032a0(v73);
        v80 = insert128(v79, as_u32(as_f32((uint32_t)v79) * as_f32((uint32_t)sub_1429032a0(v75))), 0, 32);
    } else {
        v80 = insert128(v78, as_u32(as_f32((uint32_t)v78) * as_f32((uint32_t)v77)), 0, 32);
    }
    if (__builtin_expect(!!(v49), 0)) {
        v81 = sub_142903300(v73);
        v80 = insert128(v81, as_u32(as_f32((uint32_t)v81) * as_f32((uint32_t)sub_142903300(v75))), 0, 32);
    }
    if (!v53) {
        v80 = sub_145384bd0(v74, v76, *(uint32_u *)&g_14ab46824);
    }
    if (__builtin_expect(!!(v45), 0)) {
        v82 = sub_1429032a0(v58);
        v83 = insert128(v82, as_u32(as_f32((uint32_t)v82) * as_f32((uint32_t)sub_1429032a0(v75))), 0, 32);
    } else {
        v83 = insert128(v78, as_u32(as_f32((uint32_t)v78) * as_f32((uint32_t)v64)), 0, 32);
    }
    if (__builtin_expect(!!(v49), 0)) {
        v84 = sub_142903300(v58);
        v83 = insert128(v84, as_u32(as_f32((uint32_t)v84) * as_f32((uint32_t)sub_142903300(v75))), 0, 32);
    }
    if (__builtin_expect(!!(!v53), 1)) {
        v83 = sub_145384bd0(v59, v76, *(uint32_u *)&g_14ab46824);
    }
    v85 = 1.0f - v25;
    v86 = insert128(0x3f800000, as_u32(v85), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v87 = f32_max_x86(as_f32((uint32_t)v86), v85);
    v88 = insert128(v86, as_u32(v87), 0, 32);
    v89 = sub_145384bb0(v87);
    if (__builtin_expect(!!(v45), 0)) {
        v90 = sub_1429032a0(v87);
        v91 = insert128(v90, as_u32(as_f32((uint32_t)v90) * as_f32((uint32_t)sub_1429032a0(v75))), 0, 32);
    } else {
        v91 = insert128(v78, as_u32(as_f32((uint32_t)v78) * as_f32((uint32_t)v89)), 0, 32);
    }
    if (__builtin_expect(!!(v49), 0)) {
        v92 = sub_142903300(v87);
        v91 = insert128(v92, as_u32(as_f32((uint32_t)v92) * as_f32((uint32_t)sub_142903300(v75))), 0, 32);
    }
    if (!v53) {
        v91 = sub_145384bd0(v88, v76, *(uint32_u *)&g_14ab46824);
    }
    v93 = 1.0f - v28;
    v94 = insert128(0x3f800000, as_u32(v93), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v95 = f32_max_x86(as_f32((uint32_t)v94), v93);
    v96 = insert128(v94, as_u32(v95), 0, 32);
    v97 = as_f32((uint32_t)sub_145384bb0(v95));
    if (__builtin_expect(!!(v45), 0)) {
        v64 = sub_1429032a0(v58);
        v97 = as_f32((uint32_t)sub_1429032a0(v95));
    }
    if (__builtin_expect(!!(v49), 0)) {
        v98 = sub_142903300(v58);
        v99 = insert128(v98, as_u32(as_f32((uint32_t)v98) * as_f32((uint32_t)sub_142903300(v95))), 0, 32);
    } else {
        v99 = insert128(v64, as_u32(as_f32((uint32_t)v64) * v97), 0, 32);
    }
    if (__builtin_expect(!!(!v53), 0)) {
        v99 = sub_145384bd0(v59, v96, *(uint32_u *)&g_14ab46824);
    }
    v100 = as_f32((uint32_t)v99) + (as_f32((uint32_t)v91) + as_f32((uint32_t)v83) + (as_f32((uint32_t)v80) + as_f32((uint32_t)v68)));
    v101 = (uint128_t)as_u32(1.0f / v100);
    *(uint128_u *)(g_14ab46678 + v24) = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v68, v80, 0, 4, 2, 3), v83, 0, 1, 4, 3), v91, 0, 1, 2, 4), v_shuffle32x4(v101, v101, 0, 0, 0, 0));
    *(float_u *)(g_14ab46688 + v24) = as_f32((uint32_t)v99) / v100;
    return;
}

uint128_t sub_145384bb0(float a1)
{
    float v1;

    v1 = 1.0f - a1;
    return ~insert128(0x3f800000, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
}

float sub_145384bd0(uint128_t a1, uint128_t a2, float a3)
{
    uint128_t v1, v2, v3;

    v1 = (uint128_t)as_u32(f32_fma(a3, 0.5f, 1.0f));
    v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v_shuffle32x4(a1, a2, 0, 4, 2, 3));
    v3 = v_fmul32x4(v2, v2);
    return exp2f(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) * -2.29f);
}

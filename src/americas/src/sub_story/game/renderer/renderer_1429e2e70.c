#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429e2e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/peds/peds_1401e9ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438bd0.h"
#include "americas/src/sub_story/game/task/ai_1404c2e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/control/control_140a16280.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96430.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/audio/audio_14129d560.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a4a40.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/audio/audio_142258ec0.h"
#include "americas/src/sub_story/game/audio/audio_142258fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7320.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/network/network_1429d1620.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/physics/physics_1450a69b0.h"
#include "americas/src/sub_story/game/physics/physics_1450a6f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/audio/audio_1451da8c0.h"
#include "americas/src/sub_story/game/network/network_1452d3170.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1429e2e70(struct s_1429e2e70_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    float v1;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    a1->f0x0_64 = 0;
    v1 = as_f32(a5);
    a1->f0x1c_32 = 0;
    a1->f0x20_32 = *(uint32_u *)&g_149e24988;
    a1->f0x24_32 = 0;
    a1->f0x34_32 = *(uint32_u *)&g_146c24490;
    a1->f0x30_32 = 0xffffffff;
    a1->f0x38_8 = a1->f0x38_8 & 0x9f;
    a1->f0xc_32 = a2;
    a1->f0x10_32 = a3;
    a1->f0x14_32 = a4;
    a1->f0x18_f32 = v1;
    local_40 = v_shuffle32x4(a2, a3, 0, 4, 2, 3);
    v2 = v_shuffle32x4(insert128(a4, as_u32(as_f32((uint32_t)a4) - as_f32((uint32_t)a2)), 0, 32), (uint128_t)as_u32(v1 - as_f32((uint32_t)a3)), 0, 4, 2, 3);
    local_38 = v2;
    sub_1429e2f40(&local_30, &local_40, &local_38);
    v3 = local_30;
    *(uint64_u *)&a1->f0xc_32 = v3;
    *(uint64_u *)((void *)a1 + 20) = v_fadd32x4(v2, (uint128_t)v3);
    a1->f0x38_8 = a1->f0x38_8 & 0x7f;
    a1->f0x39_8 = (a1->f0x39_8 & 0xfe) | (a1->f0x20_32 == 0);
    return;
}

void sub_1429e2f40(void *a1, void *a2, struct s_1429e2f40_2 *a3)
{
    float v1, v2;
    uint8_t v3, v4;
    uint64_t local_10;
    uint8_t local_8[8];

    *(uint64_u *)a2 = v_fadd32x4((uint128_t)*(uint64_u *)a2, (uint128_t)*(uint64_u *)&g_1492ac994);
    v1 = *(float_u *)&g_1492ac99c;
    if (v1 > 0.0f) {
        a3->f0x0_f32 = v1;
    }
    v2 = *(float_u *)&g_1492ac9a0;
    if (!(v2 > 0.0f)) {
        v2 = a3->f0x4_f32;
    } else {
        a3->f0x4_f32 = v2;
    }
    v3 = *(uint8_t *)&g_1492ac991;
    v4 = *(uint8_t *)&g_1492ac990;
    *(uint32_u *)local_8 = a3->f0x0_32;
    *(float_u *)&local_8[4] = v2;
    local_10 = *(uint64_u *)a2;
    sub_142258fe0(a1, &local_10, local_8, v4, v3);
    return;
}

int32_t sub_1429e2fd0(struct s_1429e2fd0_0 *a1, uint32_t a2, struct s_1429e2ff0_1 *a3)
{
    if (a1->f0x400_32 <= a2) {
        return 0;
    }
    return sub_1429e2ff0((void *)a1 + ((uint64_t)a2 << 5), a3);
}

int8_t sub_1429e2ff0(struct s_1429e2ff0_0 *a1, struct s_1429e2ff0_1 *a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_30;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = a1->f0x10_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        local_2c = 0;
        local_30 = 0;
        local_28 = *(uint128_t *)a1;
        v2 = sub_1429e3070(&local_28, &local_2c, &local_30);
        if ((uint8_t)v2 != 0) {
            v3 = local_30;
            a2->f0x0_32 = local_2c;
            a2->f0x4_32 = v3;
            return 1;
        }
        v2 = (v2 & 0xffffffffffffff00) | a1->f0x10_8;
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 1) == 0), 0)) {
        return 0;
    }
    a2->f0x0_32 = a1->f0x0_32;
    v3 = a1->f0x4_32;
    a2->f0x4_32 = v3;
    return 1;
}

int8_t sub_1429e3070(struct s_1429e3070_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3;
    uint32_t v2, v6, v8;
    uint8_t v4, v5;
    uint128_t v7;
    uint8_t local_40[8];
    uint128_t local_38;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((uint8_t)v2 & 6) != 0), 1)) {
        v3 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    if ((uint32_t)sub_1452d3170(g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840, a1->f0x0_32, a1->f0x4_32, a1->f0x8_32, 0x3c23d70a, 0) == 0) {
        *(uint32_u *)a2 = 0xbf800000;
        *(uint32_u *)a3 = 0xbf800000;
        v5 = 0;
    } else {
        local_38 = *(uint128_t *)a1;
        sub_140082ad0(local_40, &local_38);
        v6 = *(uint32_u *)&local_40[4];
        *(uint32_u *)a2 = *(uint32_u *)local_40;
        *(uint32_u *)a3 = v6;
        v7 = *(uint32_u *)a2;
        v8 = (uint32_t)(v_fcmp_uge32x4((uint128_t)v6, 0) & v_fcmp_uge32x4(0x3f800000, (uint128_t)v6)) & ((uint32_t)v_fcmp_uge32x4(v7, 0) & (uint32_t)v_fcmp_uge32x4(0x3f800000, v7));
        if (((uint8_t)v8 & 1) != 0) {
            v5 = v8;
        } else {
            *(uint32_u *)a2 = 0xbf800000;
            *(uint32_u *)a3 = 0xbf800000;
            v5 = v8;
        }
    }
    return v5 & 1;
}

int32_t sub_1429e31d0(void)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(int8_t *)&g_147bc4c68 < 0), 0)) {
        v1 = *(uint32_u *)&g_147bc4c6c;
    } else {
        v1 = 0;
    }
    return v1;
}

void *sub_1429e31f0(struct s_1429e31f0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x7d00_32;
    if (__builtin_expect(!!(v1 > 399), 0)) {
        return NULL;
    }
    a1->f0x7d00_32 = v1 + 1;
    return (void *)a1 + (uint64_t)v1 * 80;
}

void sub_1429e3220(struct s_1429e3220_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t v1, v3, v19, v20, v21, v22, v26, v29, v32, v33, v34, v84, v85, v86, v92;
    uint32_t v2;
    uint8_t v4, v5, v8, v30, v72, v73, v119, v120, v152, v153;
    struct s_1429e3220_33 *v6;
    uint32_t v7, v9, v10, v31, v50, v55, v61, v65, v79, v110, v127, v128, v129, v130, v134, v135, v139,
        v140, v141, v144, v145, v159;
    bool v11, v87, v112;
    uint16_t v12, v13, v23, v27, v35, v76, v82, v113, v156, v162, v163;
    uint64_t v14, v36, v41, v43, v45, v46, v49, v53, v59, v63, v66, v68, v74, v75, v77, v78, v80, v81,
        v109, v114, v116, v117, v122, v124, v125, v126, v132, v136, v138, v142, v146, v148, v154, v155,
        v157, v158, v160, v161, v164;
    struct s_1429e3220_36 *v15, *v17, *v24, *v37, *v44, *v51, *v70, *v115, *v123, *v131, *v150, *v165;
    void *v16, *v18, *v25, *v28, *v38, *v42, *v69, *v121, *v149, *v166;
    float v39, v47, v48, v52, v56, v57, v58, v62, v83, v88, v89, v90, v91, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108;
    struct s_1454793f0_0 *v40;
    struct s_1429e3220_71 *v54;
    struct s_1429e3220_73 *v60;
    struct s_1429e3220_75 *v64;
    struct s_1429e3220_77 *v67;
    struct s_1429e3220_61 *v71, *v151;
    struct s_1429e3220_47 *v111;
    struct s_1454793f0_0 *v118;
    struct s_1429e3220_52 *v133;
    struct s_1429e3220_54 *v137;
    struct s_1429e3220_56 *v143;
    struct s_1429e3220_58 *v147;
    uint8_t local_118[16];
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint8_t local_f8[8];
    uint8_t local_f0[8];

    v1 = *(uint128_u *)((void *)a1 + 12);
    v2 = a1->f0x30_32;
    if (__builtin_expect(!!(v2 >= 0), 0)) {
        if ((uint8_t)sub_1429e2fd0(g_1492d7100 + (int64_t)(int32_t)sub_1450a6f40() * 1040, (uint32_t)v2, local_118) == 0) {
            return;
        }
        if ((v_fcmp_oeq32x4(v1, u128(0x3f8000003f800000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_142258ec0(a1->f0x24_32, local_118);
        }
        v3 = *(uint64_u *)local_118;
        v1 = v_fadd32x4(v_shuffle64x2(v3, v3, 0, 0), v1);
    }
    v4 = (a1->f0x34_32 & 0xffffffdf) == a3;
    v5 = v4;
    sub_144ec8b40();
    v6 = (struct s_1429e3220_33 *)sub_144ec8b50();
    if ((uint8_t)sub_14006e5d0(v6->f0x20_64, v6->f0x28_16, 0x1c46ad2) != 0) {
        v7 = a1->f0x34_32 & 0x20;
        v5 = (uint8_t)(v7 >> 5) & v4;
    }
    if (a1->f0x20_32 != a2 || v5 == 0) {
        return;
    }
    v8 = a1->f0x38_8;
    if ((v8 & 0x20) != 0) {
        if (*(uint8_t *)&g_147bc4ce0 != 1 || *(uint8_t *)&g_14696210e != 0) goto L_b64;
        v9 = *(uint16_u *)&g_146962114;
        v10 = *(uint16_u *)&g_146962112;
        v11 = (v8 & 0x40) == 0;
        v12 = v11 ? v10 : v9;
        v13 = v11 ? v9 : v10;
        *(uint32_u *)local_118 = (uint32_t)a1->f0x2f_8 << 24;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v15 = *(ptr_u *)v14;
        if (v15->f0x12378_16 != v12) {
            v15->f0x12378_16 = v12;
            v15->f0x12522_8 = v15->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = *(ptr_u *)v14;
        }
        v16 = (void *)v15 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v16 = 0x3f8000003f800000;
            *(uint64_u *)(v16 + 8) = 0x3f8000003f800000;
            v15->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v15 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v15->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = *(ptr_u *)v14;
        }
        if (v15->f0x12360_64 != -1) {
            v15->f0x12360_64 = 0xffffffffffffffff;
            v15->f0x12522_8 = v15->f0x12522_8 | 0x20;
        }
        if ((a1->f0x39_8 & 1) != 0) {
            sub_142619d40(0.0, 0.0, 1.0f, 1.0f, local_118);
        } else {
            sub_1412a4a40(0.0, 0.0, 1.0f, 1.0f, local_118);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v17 = *(ptr_u *)v14;
        if (v17->f0x12378_16 != v13) {
            v17->f0x12378_16 = v13;
            v17->f0x12522_8 = v17->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v17 = *(ptr_u *)v14;
        }
        v18 = (void *)v17 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v18) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v18 = 0x3f8000003f800000;
            *(uint64_u *)(v18 + 8) = 0x3f8000003f800000;
            v17->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v17 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v17->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v17 = *(ptr_u *)v14;
        }
        if (v17->f0x12360_64 != -1) {
            v17->f0x12360_64 = 0xffffffffffffffff;
            v17->f0x12522_8 = v17->f0x12522_8 | 0x20;
        }
        v19 = *(uint32_u *)&g_147bc4cdc;
        v20 = *(uint32_u *)&g_147bc4cd8;
        v21 = *(uint32_u *)&g_147bc4cd4;
        v22 = *(uint32_u *)&g_147bc4cd0;
        if ((a1->f0x39_8 & 1) != 0) {
            sub_142619d40(v22, v21, v20, v19, local_118);
        } else {
            sub_1412a4a40(v22, v21, v20, v19, local_118);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v23 = *(uint16_u *)&g_146962116;
        v24 = *(ptr_u *)v14;
        if (v24->f0x12378_16 != v23) {
            v24->f0x12378_16 = v23;
            v24->f0x12522_8 = v24->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v24 = *(ptr_u *)v14;
        }
        v25 = (void *)v24 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v25) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v25 = 0x3f8000003f800000;
            *(uint64_u *)(v25 + 8) = 0x3f8000003f800000;
            v26 = v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v24 + 0x12390));
            v24->f0x12520_64 = ((uint32_t)((v26 & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v24->f0x12520_64 & 0xfffffffffbffffff);
        }
    } else {
        if (*(uint8_t *)&g_14696210e != 1) goto L_b64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v27 = *(uint16_u *)&g_146962110;
        v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v24 = *(ptr_u *)v14;
        if (v24->f0x12378_16 != v27) {
            v24->f0x12378_16 = v27;
            v24->f0x12522_8 = v24->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v24 = *(ptr_u *)v14;
        }
        v28 = (void *)v24 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v28) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v28 = 0x3f8000003f800000;
            *(uint64_u *)(v28 + 8) = 0x3f8000003f800000;
            v29 = v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v24 + 0x12390));
            v24->f0x12520_64 = ((uint32_t)((v29 & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v24->f0x12520_64 & 0xfffffffffbffffff);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = *(ptr_u *)v14;
    }
    if (v24->f0x12360_64 != -1) {
        v24->f0x12360_64 = 0xffffffffffffffff;
        v24->f0x12522_8 = v24->f0x12522_8 | 0x20;
    }
L_b64:
    v30 = a1->f0x38_8;
    *(uint8_t *)&g_14696210e = (v30 >> 5) & 1;
    v31 = ((uint32_t)v30 & 0x1f) - 1;
    if (__builtin_expect(!!(v31 > 9), 0)) {
        return;
    }
    switch ((uint64_t)v31) {
    case 0: case 1:
        v32 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
        v33 = v_shuffle64x2(v1, v1, 1, 2);
        v34 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
        if ((a1->f0x39_8 & 1) != 0) {
            sub_142619d40(v1, v32, v33, v34, (void *)a1 + 44);
            return;
        }
        sub_1412a4a40(v1, v32, v33, v34, (void *)a1 + 44);
        return;
    case 2:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v35 = *(uint16_u *)&g_146962118;
        v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v37 = *(ptr_u *)v36;
        if (__builtin_expect(!!(v37->f0x12378_16 != v35), 0)) {
            v37->f0x12378_16 = v35;
            v37->f0x12522_8 = v37->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v37 = *(ptr_u *)v36;
        }
        v38 = (void *)v37 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v38) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v38 = 0x3f8000003f800000;
            *(uint64_u *)(v38 + 8) = 0x3f8000003f800000;
            v37->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v37 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v37->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v37 = *(ptr_u *)v36;
        }
        if (v37->f0x12360_64 != -1) {
            v37->f0x12360_64 = 0xffffffffffffffff;
            v37->f0x12522_8 = v37->f0x12522_8 | 0x20;
        }
        break;
    case 3: case 4: case 6: case 9:
        break;
    case 5:
        return;
    case 7:
        *(uint128_t *)&g_147bc4cd0 = v1;
        *(uint8_t *)&g_147bc4ce0 = 1;
        return;
    case 8:
        v39 = a1->f0x1c_f32;
        v40 = *(ptr_u *)&g_148fdc4f8;
        v41 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&g_148fdc500;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v41 = (uint32_t)v41;
        }
        v42 = (void *)*(uint64_t __seg_gs *)0x58;
        v43 = *(uint64_u *)v42 + 4776;
        sub_1454793f0(v40, *(uint64_u *)v43, v41, 0);
        if (*(uint8_t *)(*(uint64_u *)(v42 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v44 = *(ptr_u *)v43;
        v45 = *(uint64_u *)&g_149dd6f38;
        if (v44->f0x12320_64 != v45) {
            v44->f0x12320_64 = v45;
            v44->f0x12522_8 = v44->f0x12522_8 | 0x80;
        }
        if (v44->f0x1237d_8 != 5) {
            v44->f0x1237d_8 = 5;
            v44->f0x12520_64 = ((uint32_t)(v44->f0x123fd_8 != 5) << 18) | (v44->f0x12520_64 & 0xfffffffffffbffff);
        }
        v46 = v44->f0x12190_32;
        v47 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)) - v39;
        v48 = as_f32((uint32_t)v1) - v39;
        v49 = v46 << 2;
        *(uint32_u *)(g_149ab3b80 + v49) = 1;
        *(uint32_u *)(g_149ab3be0 + v49) = 4;
        v44->f0x12530_32 = 1;
        *(uint64_u *)(g_149ab3c10 + (v46 << 3)) = sub_14517a290(v44, 4, 24, g_149ab3bb0 + v49);
        v50 = a1->f0x2c_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v51 = *(ptr_u *)v43;
        v52 = v39 + as_f32((uint32_t)v1);
        v53 = ((uint64_t)v51->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v54 = *(ptr_u *)v53;
        *(ptr_u *)v53 = (void *)v54 + 24;
        v54->f0x0_f32 = v48;
        v54->f0x4_f32 = v47;
        v54->f0x8_32 = 0;
        v54->f0xc_32 = v50;
        v54->f0x10_64 = 0x3f80000000000000;
        v55 = a1->f0x2c_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v51 = *(ptr_u *)v43;
        }
        v56 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7)) + v39;
        v57 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
        v58 = v57 - v39;
        v59 = ((uint64_t)v51->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v60 = *(ptr_u *)v59;
        *(ptr_u *)v59 = (void *)v60 + 24;
        v60->f0x0_f32 = v52;
        v60->f0x4_f32 = v47;
        v60->f0x8_32 = 0;
        v60->f0xc_32 = v55;
        v60->f0x10_64 = 0;
        v61 = a1->f0x2c_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v51 = *(ptr_u *)v43;
        }
        v62 = v57 + v39;
        v63 = ((uint64_t)v51->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v64 = *(ptr_u *)v63;
        *(ptr_u *)v63 = (void *)v64 + 24;
        v64->f0x0_f32 = v58;
        v64->f0x4_f32 = v56;
        v64->f0x8_32 = 0;
        v64->f0xc_32 = v61;
        v64->f0x10_64 = 0x3f8000003f800000;
        v65 = a1->f0x2c_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v51 = *(ptr_u *)v43;
        }
        v66 = ((uint64_t)v51->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v67 = *(ptr_u *)v66;
        *(ptr_u *)v66 = (void *)v67 + 24;
        v67->f0x0_f32 = v62;
        v67->f0x4_f32 = v56;
        v67->f0x8_32 = 0;
        v67->f0xc_32 = v65;
        v67->f0x10_64 = 0x3f800000;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v51 = *(ptr_u *)v43;
        }
        v68 = (uint64_t)v51->f0x12190_32 << 2;
        sub_144f54050(v51, *(uint32_u *)(g_149ab3be0 + v68), *(uint32_u *)(g_149ab3b80 + v68), *(uint32_u *)(g_149ab3bb0 + v68));
        if (__builtin_expect(!!((*(uint32_u *)v51->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v51) != 0) {
                v69 = (void *)v51->f0x12198_64;
                while ((*(uint32_u *)v69 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v69, 0, 1);
                }
                sub_140056cb0(v51, __noarg, __noarg);
            }
        }
        sub_14517a220(v51);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v70 = *(ptr_u *)v43;
        v71 = (struct s_1429e3220_61 *)v70->f0x12748_64;
        if (v71 == NULL) {
            v70->f0x12748_64 = 0;
            return;
        }
        v72 = v71->f0xa_8;
        if ((v72 & 0xf) == 0) {
            v70->f0x12748_64 = 0;
            return;
        }
        if ((v72 & 1) != 0) {
            v73 = v70->f0x12750_8;
            if (v70->f0x1236c_8 != v73) {
                v70->f0x1236c_8 = v73;
                v74 = v70->f0x12520_64;
                if (__builtin_expect(!!(v70->f0x123ec_8 == v73), 0)) {
                    v75 = v74 & 0xfffffffffff7ffff;
                } else {
                    v75 = v74 | 0x80000;
                }
                v70->f0x12520_64 = v75;
            }
        }
        if ((v72 & 2) != 0) {
            v76 = v70->f0x12752_16;
            if (v70->f0x1236e_16 != v76) {
                v70->f0x1236e_16 = v76;
                v77 = v70->f0x12520_64;
                if (__builtin_expect(!!(v70->f0x123ee_16 == v76), 0)) {
                    v78 = v77 & 0xffffffffffefffff;
                } else {
                    v78 = v77 | 0x100000;
                }
                v70->f0x12520_64 = v78;
            }
        }
        if ((v72 & 8) != 0) {
            v79 = v70->f0x12758_32;
            if (v70->f0x12368_32 != v79) {
                v70->f0x12368_32 = v79;
                v80 = v70->f0x12520_64;
                if (__builtin_expect(!!(v70->f0x123e8_32 == v79), 0)) {
                    v81 = v80 & 0xfffffffffdffffff;
                } else {
                    v81 = v80 | 0x2000000;
                }
                v70->f0x12520_64 = v81;
            }
        }
        if ((v72 & 4) != 0) {
            v82 = v70->f0x12754_16;
            if (v70->f0x12378_16 != v82) {
                v70->f0x12378_16 = v82;
                v70->f0x12522_8 = v70->f0x12522_8 | 0x20;
            }
        }
        v70->f0x12748_64 = 0;
        return;
    default:
        __unreachable();
    }
    v83 = a1->f0x1c_f32;
    v84 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
    v85 = v_shuffle64x2(v1, v1, 1, 2);
    v86 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    v87 = f32_unordered(v83, 0.0f);
    if (f32_lessgreater(v83, 0.0f) || v87) {
        v88 = (as_f32((uint32_t)v85) + as_f32((uint32_t)v1)) * 0.5f;
        v89 = (as_f32((uint32_t)v84) + as_f32((uint32_t)v86)) * 0.5f;
        v90 = v88 - as_f32((uint32_t)v1);
        v91 = v89 - as_f32((uint32_t)v84);
        v92 = cosf(v83);
        v93 = as_f32((uint32_t)as_u128(sinf(v83)));
        v94 = v90 * v93;
        v95 = v90 * as_f32((uint32_t)v92);
        v96 = v91 * as_f32((uint32_t)v92);
        v97 = v91 * v93;
        v98 = v89 + v94;
        v99 = v88 - v95;
        v100 = v89 - v94;
        v101 = v88 + v95;
        v102 = v100 + v96;
        v103 = v101 - v97;
        v84 = insert128(v84, as_u32(v100 - v96), 0, 32);
        v104 = v99 + v97;
        v105 = v98 + v96;
        v106 = v99 - v97;
        v107 = v98 - v96;
        v108 = v101 + v97;
    } else {
        v102 = as_f32((uint32_t)v86);
        v103 = as_f32((uint32_t)v85);
        v104 = as_f32((uint32_t)v1);
        v105 = as_f32((uint32_t)v86);
        v106 = as_f32((uint32_t)v1);
        v107 = as_f32((uint32_t)v84);
        v108 = as_f32((uint32_t)v85);
    }
    if (__builtin_expect(!!((int8_t)a1->f0x38_8 < 0), 0)) {
        v109 = sub_1425d7320(a1->f0x3c_32);
        if (v109 == 0) {
            v109 = sub_142617c30();
        }
        v110 = a1->f0x2c_32;
        *(float_u *)local_f0 = v103;
        *(float_u *)local_f8 = v108;
        *(float_u *)local_100 = v106;
        *(float_u *)local_108 = v104;
        *(uint32_u *)&local_f0[4] = v84;
        *(float_u *)&local_f8[4] = v102;
        *(float_u *)&local_100[4] = v107;
        *(float_u *)&local_108[4] = v105;
        sub_143a1b860(1, local_108, local_100, local_f8, local_f0, v110, v109);
    } else {
        v111 = (struct s_1429e3220_47 *)a1->f0x0_64;
        v112 = v111 == NULL;
        if (!v112) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v113 = *(uint16_u *)&g_148fdc502;
            if (v113 != 0) {
                v114 = (uint32_t)v113 >> 2;
                v115 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
                v116 = v111->f0x28_64;
                v117 = (uint64_t)v115 + (v114 << 3) + 64;
                if (*(uint64_u *)v117 != v116) {
                    *(uint64_u *)v117 = v116;
                    v115->f0x20_64 = v115->f0x20_64 | ((uint64_t)1 << ((uint8_t)v113 & 3));
                    sub_144d9dcb0(v115, v113, 0);
                    *(uint16_u *)((void *)v115 + (v114 << 1) + 0x6200) = 0;
                }
            }
        }
        v118 = *(ptr_u *)&g_148fdc4f8;
        v119 = *(uint8_t *)&g_148fdc501;
        v120 = *(uint8_t *)&g_148fdc500;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v121 = (void *)*(uint64_t __seg_gs *)0x58;
        *(float_u *)&local_118[12] = v102;
        v122 = *(uint64_u *)v121 + 4776;
        sub_1454793f0(v118, *(uint64_u *)v122, (uint8_t)(v112 ? (uint32_t)v120 : (uint32_t)v119), 0);
        if (*(uint8_t *)(*(uint64_u *)(v121 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v123 = *(ptr_u *)v122;
        v124 = *(uint64_u *)&g_149dd6f38;
        if (v123->f0x12320_64 != v124) {
            v123->f0x12320_64 = v124;
            v123->f0x12522_8 = v123->f0x12522_8 | 0x80;
        }
        if (v123->f0x1237d_8 != 5) {
            v123->f0x1237d_8 = 5;
            v123->f0x12520_64 = ((uint32_t)(v123->f0x123fd_8 != 5) << 18) | (v123->f0x12520_64 & 0xfffffffffffbffff);
        }
        v125 = v123->f0x12190_32;
        v126 = v125 << 2;
        *(uint32_u *)(g_149ab3b80 + v126) = 1;
        *(uint32_u *)(g_149ab3be0 + v126) = 4;
        v123->f0x12530_32 = 1;
        *(uint64_u *)(g_149ab3c10 + (v125 << 3)) = sub_14517a290(v123, 4, 24, g_149ab3bb0 + v126);
        v127 = a1->f0x40_32;
        v128 = a1->f0x4c_32;
        v129 = a1->f0x2c_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v130 = v127;
        } else {
            sub_1455db994();
            v130 = a1->f0x40_32;
        }
        v131 = *(ptr_u *)v122;
        v132 = ((uint64_t)v131->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v133 = *(ptr_u *)v132;
        *(ptr_u *)v132 = (void *)v133 + 24;
        v133->f0x0_f32 = v104;
        v133->f0x4_f32 = v105;
        v133->f0x8_32 = 0;
        v133->f0x10_32 = v127;
        v133->f0xc_32 = v129;
        v133->f0x14_32 = v128;
        v134 = a1->f0x44_32;
        v135 = a1->f0x2c_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v131 = *(ptr_u *)v122;
        }
        v136 = ((uint64_t)v131->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v137 = *(ptr_u *)v136;
        *(ptr_u *)v136 = (void *)v137 + 24;
        v137->f0x0_f32 = v106;
        v137->f0x4_f32 = v107;
        v137->f0x8_32 = 0;
        v137->f0xc_32 = v135;
        v137->f0x10_32 = v130;
        v137->f0x14_32 = v134;
        v138 = a1->f0x48_64;
        v139 = a1->f0x2c_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v131 = *(ptr_u *)v122;
            v140 = a1->f0x48_32;
        } else {
            v140 = v138;
        }
        v142 = ((uint64_t)v131->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v141 = *(uint32_u *)&local_118[12];
        v143 = *(ptr_u *)v142;
        *(ptr_u *)v142 = (void *)v143 + 24;
        v143->f0x0_f32 = v108;
        v143->f0x4_32 = v141;
        v143->f0x8_32 = 0;
        v143->f0xc_32 = v139;
        v143->f0x10_64 = v138;
        v144 = a1->f0x44_32;
        v145 = a1->f0x2c_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v131 = *(ptr_u *)v122;
        }
        v146 = ((uint64_t)v131->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v147 = *(ptr_u *)v146;
        *(ptr_u *)v146 = (void *)v147 + 24;
        v147->f0x0_f32 = v103;
        v147->f0x4_32 = v84;
        v147->f0x8_32 = 0;
        v147->f0xc_32 = v145;
        v147->f0x10_32 = v140;
        v147->f0x14_32 = v144;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v131 = *(ptr_u *)v122;
        }
        v148 = (uint64_t)v131->f0x12190_32 << 2;
        sub_144f54050(v131, *(uint32_u *)(g_149ab3be0 + v148), *(uint32_u *)(g_149ab3b80 + v148), *(uint32_u *)(g_149ab3bb0 + v148));
        if (__builtin_expect(!!((*(uint32_u *)v131->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v131) != 0) {
                v149 = (void *)v131->f0x12198_64;
                while ((*(uint32_u *)v149 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v149, 0, 1);
                }
                sub_140056cb0(v131, __noarg, __noarg);
            }
        }
        sub_14517a220(v131);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v150 = *(ptr_u *)v122;
        v151 = (struct s_1429e3220_61 *)v150->f0x12748_64;
        if (v151 != NULL) {
            v152 = v151->f0xa_8;
            if ((v152 & 0xf) != 0) {
                if ((v152 & 1) != 0) {
                    v153 = v150->f0x12750_8;
                    if (v150->f0x1236c_8 != v153) {
                        v150->f0x1236c_8 = v153;
                        v154 = v150->f0x12520_64;
                        if (__builtin_expect(!!(v150->f0x123ec_8 == v153), 0)) {
                            v155 = v154 & 0xfffffffffff7ffff;
                        } else {
                            v155 = v154 | 0x80000;
                        }
                        v150->f0x12520_64 = v155;
                    }
                }
                if ((v152 & 2) != 0) {
                    v156 = v150->f0x12752_16;
                    if (v150->f0x1236e_16 != v156) {
                        v150->f0x1236e_16 = v156;
                        v157 = v150->f0x12520_64;
                        if (__builtin_expect(!!(v150->f0x123ee_16 == v156), 0)) {
                            v158 = v157 & 0xffffffffffefffff;
                        } else {
                            v158 = v157 | 0x100000;
                        }
                        v150->f0x12520_64 = v158;
                    }
                }
                if ((v152 & 8) != 0) {
                    v159 = v150->f0x12758_32;
                    if (v150->f0x12368_32 != v159) {
                        v150->f0x12368_32 = v159;
                        v160 = v150->f0x12520_64;
                        if (__builtin_expect(!!(v150->f0x123e8_32 == v159), 0)) {
                            v161 = v160 & 0xfffffffffdffffff;
                        } else {
                            v161 = v160 | 0x2000000;
                        }
                        v150->f0x12520_64 = v161;
                    }
                }
                if ((v152 & 4) != 0) {
                    v162 = v150->f0x12754_16;
                    if (v150->f0x12378_16 != v162) {
                        v150->f0x12378_16 = v162;
                        v150->f0x12522_8 = v150->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v150->f0x12748_64 = 0;
    }
    if ((a1->f0x38_8 & 0x1f) != 3) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v163 = *(uint16_u *)&g_146962110;
    v164 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v165 = *(ptr_u *)v164;
    if (v165->f0x12378_16 != v163) {
        v165->f0x12378_16 = v163;
        v165->f0x12522_8 = v165->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v165 = *(ptr_u *)v164;
    }
    v166 = (void *)v165 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v166) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v166 = 0x3f8000003f800000;
        *(uint64_u *)(v166 + 8) = 0x3f8000003f800000;
        v165->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v165 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v165->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v165 = *(ptr_u *)v164;
    }
    if (v165->f0x12360_64 == -1) {
        return;
    }
    v165->f0x12360_64 = 0xffffffffffffffff;
    v165->f0x12522_8 = v165->f0x12522_8 | 0x20;
    return;
}

void sub_1429e4600(uint32_t a1)
{
    uint64_t v1, v2, v3;
    v256_t v4, v5, v6;
    uint8_t local_158[32];
    uint8_t local_12c[24];
    uint8_t local_114[24];
    uint8_t local_fc[68];
    uint8_t local_b8[68];
    uint8_t local_74[68];

    if (a1 == 32) {
        *(uint16_u *)&g_1492ac990 = 0x4949;
        *(uint32_u *)&g_146c24490 = 4;
        *(uint32_u *)&g_149e24988 = 0;
        *(uint8_t *)&g_14696210e = 1;
        *(uint128_u *)&g_1492ac994 = 0;
        *(uint8_t *)&g_14a9b3f58 = 0;
        *(uint8_t *)&g_147bc4ce0 = 0;
        *(uint8_t *)&g_149df78a8 = 0;
    } else if (a1 == 2) {
        *(uint32_u *)local_74 = 0;
        *(uint8_t *)&local_74[4] = 0;
        *(uint32_u *)&local_74[5] = 0x2010102;
        *(uint16_u *)&local_74[9] = 257;
        *(uint8_t *)&local_74[11] = 15;
        *(v256_u *)&local_74[12] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
        *(uint64_u *)&local_74[44] = 0xf01010201010200;
        *(uint64_u *)&local_74[52] = 0xf01010201010200;
        *(v256_u *)local_158 = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
        *(uint64_u *)&local_74[60] = 0xf01010201010200;
        *(uint16_u *)&g_146962118 = (uint16_t)sub_141819250(local_74);
        *(uint64_u *)&local_74[4] = 0xf01020801060501;
        v1 = sub_141819250(local_74);
        *(uint32_u *)&local_74[5] = 0x2010102;
        *(uint16_u *)&local_74[9] = 257;
        *(uint16_u *)&g_146962110 = v1;
        *(uint8_t *)&local_74[11] = 8;
        v2 = sub_141819250(local_74);
        *(uint32_u *)&local_74[5] = 0x2030202;
        *(uint16_u *)&local_74[9] = 770;
        *(uint16_u *)&g_146962112 = v2;
        *(uint8_t *)&local_74[11] = 8;
        v3 = sub_141819250(local_74);
        *(uint32_u *)&local_74[5] = 0x7010807;
        *(uint16_u *)&local_74[9] = 264;
        *(uint16_u *)&g_146962114 = v3;
        *(uint8_t *)&local_74[11] = 15;
        *(uint16_u *)&g_146962116 = (uint16_t)sub_141819250(local_74);
        *(uint64_u *)&local_114[14] = 0;
        *(uint16_u *)&local_114[22] = 257;
        *(uint64_u *)local_114 = 0x101ffff01020000;
        *(uint32_u *)&local_114[8] = 0x1010803;
        *(uint16_u *)&local_114[12] = 2051;
        sub_1411bc610(local_114);
        *(uint64_u *)&local_12c[14] = 0;
        *(uint16_u *)&local_12c[22] = 257;
        *(uint64_u *)local_12c = 0x101ffff01020000;
        *(uint32_u *)&local_12c[8] = 0x1010601;
        *(uint16_u *)&local_12c[12] = 1537;
        sub_1411bc610(local_12c);
        v4 = *(v256_u *)local_158;
        v5 = *(v256_t *)&g_146164ce0;
        *(uint32_u *)local_b8 = 0;
        *(v256_u *)&local_b8[36] = v4;
        *(v256_u *)&local_b8[4] = v5;
        sub_141819250(local_b8);
        v6 = *(v256_t *)&g_146164d00;
        *(uint8_t *)&local_fc[4] = 0;
        *(uint32_u *)local_fc = 0;
        *(uint64_u *)&local_fc[37] = 0xf010102010102;
        *(uint64_u *)&local_fc[45] = 0xf010102010102;
        *(uint64_u *)&local_fc[53] = 0xf010102010102;
        *(uint32_u *)&local_fc[61] = 0x2010102;
        *(uint16_u *)&local_fc[65] = 257;
        *(uint8_t *)&local_fc[67] = 15;
        *(v256_u *)&local_fc[5] = v6;
        sub_141819250(local_fc);
    }
    return;
}

int8_t sub_1429e4810(void)
{
    sub_1429e4600(2);
    return 1;
}

void sub_1429e4830(int32_t a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1;
    uint8_t v2;
    int32_t v3;

    ((void (*)(FD_ANYARGS))sub_1429e2e70)(&g_147bc4c30, 0.0, 0.0, 1.0f, 0x3f800000,   &v1);
    v2 = *(uint8_t *)&g_147bc4c68 & 0xe0;
    *(uint8_t *)&g_147bc4c68 = ((v1 & 0xffffffffffffff00) | v2) + 4;
    *(uint64_u *)&g_147bc4c30 = 0;
    *(uint32_u *)&g_147bc4c4c = 0;
    v3 = a1 < 255 ? a1 : 255;
    *(uint32_u *)&g_147bc4c5c = (uint32_t)((~(v3 >> 31) & v3) << 24) | 0xffffff;
    *(uint64_u *)&g_147bc4c70 = *(uint64_u *)a3;
    *(uint64_u *)((void *)&g_147bc4c70 + 8) = *(uint64_u *)a4;
    *(uint32_u *)&g_147bc4c64 = 34;
    if (a2 != 0) {
        *(uint8_t *)&g_147bc4c68 = v2 | 0x84;
        *(uint32_u *)&g_147bc4c6c = a2;
        sub_140a96430(a2);
    }
    *(uint8_t *)&g_147bc4c20 = 1;
    return;
}

void sub_1429e4900(uint32_t a1)
{
    if ((uint32_t)sub_1429e31d0() == a1) {
        *(uint8_t *)&g_147bc4c20 = 0;
    }
    return;
}

void sub_1429e4920(uint32_t a1)
{
    uint64_t rbp;
    struct s_1429e4920_33 *v1, *v2, *v3, *v7;
    struct s_1429e4920_35 *v4, *v15;
    uint16_t v5, v6, v12, v13;
    void *v8, *v14, *v16;
    uint32_t v9, v10;
    uint8_t v11;

    if ((uint8_t)sub_1406ae8a0() != 0) {
        sub_1450a69b0(0, a1 | 0x40);
        sub_1450a69b0(0, a1);
        sub_1450a69b0(0, a1 | 0x80);
    }
    if (a1 != 2) {
        return;
    }
    if (*(uint8_t *)&g_147bc4c21 != 1) {
        return;
    }
    *(uint8_t *)&g_147bc4ce0 = 0;
    *(uint8_t *)&g_14696210e = 1;
    sub_144e55d80(1.0f);
    ((uint64_t (*)(FD_ANYARGS))sub_1451da8c0)(1.0f, 1);
    v1 = (struct s_1429e4920_33 *)*(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)((void *)v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (struct s_1429e4920_33 *)*(uint64_t __seg_gs *)0x58;
        v3 = (struct s_1429e4920_33 *)v2->f0x0_64;
        v4 = (struct s_1429e4920_35 *)v3->f0x12a8_64;
        v5 = v4->f0x12378_16;
        if (*(uint8_t *)(*(uint64_u *)((void *)v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = (struct s_1429e4920_35 *)v3->f0x12a8_64;
            v6 = v4->f0x1236e_16;
            v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v7->f0x8_8 != 0) {
                v8 = (void *)v3 + 4776;
                v9 = ((uint64_t)v7 & 0xffffffffffffff00) | v4->f0x1236c_8;
                v10 = v9;
            } else {
                sub_1455db994();
                v4 = (struct s_1429e4920_35 *)v3->f0x12a8_64;
                v10 = (rbp & 0xffffffffffffff00) | v4->f0x1236c_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v4 = (struct s_1429e4920_35 *)v3->f0x12a8_64;
                    v9 = (__clobbered_rcx & 0xffffffffffffff00) | v4->f0x1236c_8;
                    v8 = (void *)v3 + 4776;
                } else {
                    v9 = v10;
                    v8 = (void *)v3 + 4776;
                }
            }
        } else {
            v8 = (void *)v3 + 4776;
            v6 = v4->f0x1236e_16;
            v9 = ((uint64_t)v3 & 0xffffffffffffff00) | v4->f0x1236c_8;
            v10 = v9;
        }
    } else {
        v8 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v4 = *(ptr_u *)v8;
        v5 = v4->f0x12378_16;
        v6 = v4->f0x1236e_16;
        v9 = ((uint64_t)v1 & 0xffffffffffffff00) | v4->f0x1236c_8;
        v10 = v9;
    }
    v11 = *(uint8_t *)&g_14a9583d8;
    if ((uint8_t)v9 != v11) {
        v4->f0x1236c_8 = v11;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123ec_8 != v11) << 19) | (v4->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v8;
    }
    v12 = *(uint16_u *)&g_149dd6f40;
    if (v4->f0x1236e_16 != v12) {
        v4->f0x1236e_16 = v12;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123ee_16 != v12) << 20) | (v4->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v8;
    }
    if (v4->f0x12368_32 != 255) {
        v4->f0x12368_32 = 255;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123e8_32 != 255) << 25) | (v4->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v8;
    }
    v13 = *(uint16_u *)&g_146962110;
    if (v4->f0x12378_16 != v13) {
        v4->f0x12378_16 = v13;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v8;
    }
    v14 = (void *)v4 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v14 = 0x3f8000003f800000;
        *(uint64_u *)(v14 + 8) = 0x3f8000003f800000;
        v4->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v4 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v4->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v8;
    }
    if (v4->f0x12360_64 != -1) {
        v4->f0x12360_64 = 0xffffffffffffffff;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
    }
    sub_1429e3220(&g_147bc4c80, 0, 2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(ptr_u *)v8;
    if (v15->f0x1236c_8 != (uint8_t)v10) {
        v15->f0x1236c_8 = v10;
        v15->f0x12520_64 = ((uint32_t)(v15->f0x123ec_8 != (uint8_t)v10) << 19) | (v15->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(ptr_u *)v8;
    }
    if (v15->f0x1236e_16 != v6) {
        v15->f0x1236e_16 = v6;
        v15->f0x12520_64 = ((uint32_t)(v15->f0x123ee_16 != v6) << 20) | (v15->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(ptr_u *)v8;
    }
    if (v15->f0x12368_32 != 255) {
        v15->f0x12368_32 = 255;
        v15->f0x12520_64 = ((uint32_t)(v15->f0x123e8_32 != 255) << 25) | (v15->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(ptr_u *)v8;
    }
    if (v15->f0x12378_16 != v5) {
        v15->f0x12378_16 = v5;
        v15->f0x12522_8 = v15->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(ptr_u *)v8;
    }
    v16 = (void *)v15 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v16 = 0x3f8000003f800000;
        *(uint64_u *)(v16 + 8) = 0x3f8000003f800000;
        v15->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v15 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v15->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(ptr_u *)v8;
    }
    if (v15->f0x12360_64 != -1) {
        v15->f0x12360_64 = 0xffffffffffffffff;
        v15->f0x12522_8 = v15->f0x12522_8 | 0x20;
    }
    sub_1450a6f50();
    ((uint64_t (*)(FD_ANYARGS))sub_1451da8c0)(1.0f, 0); return;
}

void sub_1429e4ed0(void)
{
    uint128_t v1;

    *(uint32_u *)&g_147bc4c88 = *(uint32_u *)&g_147bc4c38;
    *(uint64_u *)&g_147bc4c80 = *(uint64_u *)&g_147bc4c30;
    v1 = *(uint128_u *)&g_147bc4c3c;
    *(uint8_t *)&g_147bc4c21 = *(uint8_t *)&g_147bc4c20;
    *(uint128_u *)&g_147bc4c8c = v1;
    *(v256_u *)&g_147bc4c9c = *(v256_u *)&g_147bc4c4c;
    *(v256_u *)&g_147bc4cb0 = *(v256_u *)&g_147bc4c60;
    return;
}

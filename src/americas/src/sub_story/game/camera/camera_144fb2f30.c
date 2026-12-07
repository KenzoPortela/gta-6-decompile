#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144fb2f30.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/system/system_144834530.h"
#include "americas/src/sub_story/game/audio/audio_144f87be0.h"
#include "americas/src/sub_story/game/peds/peds_1455d32e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144fb2f30(struct s_144fb2f30_0 *a1, uint64_t a2)
{
    int32_t v1, v7, v10, v41, v47, v50;
    uint64_t v2, v3, v5, v6, v8, v42, v43, v45, v46, v48, v51;
    uint128_t v4, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v44, v52;
    int64_t v9, v49;
    void *v11, *v54;
    uint16_t v53, v55;
    uint64_t local_1190;
    uint64_t local_1188;
    uint64_t local_1180;
    uint8_t local_1178[16];
    uint128_t local_1168;
    uint128_t local_1158;
    uint128_t local_1148;
    uint128_t local_1138;
    uint128_t local_1128;
    uint128_t local_1118;
    uint128_t local_1108;
    uint128_t local_10f8;
    uint8_t local_10e8[4096];

    __chkstk();
    local_1190 = a2;
    sub_14010d620(a1);
    v1 = *(uint32_u *)&g_14801857c;
    local_1188 = v1;
    if (__builtin_expect(!!(v1 >= 1), 0)) {
        *(uint64_u *)local_1178 = 0x7fffffff7fffffff;
        *(uint64_u *)&local_1178[8] = 0x7fffffff7fffffff;
        v2 = 0;
        do {
            local_1180 = v2;
            v3 = v2 << 6;
            v4 = *(uint128_t *)(g_148018590 + v3);
            local_1108 = *(uint128_t *)(g_1480185a0 + v3);
            local_10f8 = v4;
            if ((uint8_t)sub_144fb3430(a1, &local_10f8, &local_1108) == 0) goto continue_b7;
            v5 = v3 + (uint64_t)g_148018580;
            v6 = v3 + (uint64_t)g_1480185b0;
            v7 = *(uint32_u *)v6;
            if (v7 < 1) goto continue_b7;
            v8 = 0;
            v9 = 0;
            v10 = v7;
            do {
                v11 = (void *)(*(uint64_u *)v5 + v8);
                v12 = *(uint128_t *)v11;
                v13 = *(uint128_t *)(v11 + 16);
                v14 = *(uint128_t *)(v11 + 32);
                v15 = *(uint128_t *)(v11 + 48);
                v16 = *(uint128_t *)(v11 + 64);
                v17 = v_fmul32x4(v_fadd32x4(v13, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v18 = (uint32_t)v17;
                v19 = *(uint128_t *)local_1178;
                v20 = v_fmuladd32x4(v16, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
                v21 = v_fmul32x4(v_fsub32x4(v13, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v22 = v16 & v19;
                v23 = v15 & v19;
                v24 = v14 & v19;
                v25 = (uint32_t)v21;
                v26 = v_fmuladd32x4(v22, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v24, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
                v27 = v_fadd32x4(v26, v20);
                v28 = v_fsub32x4(v20, v26);
                local_1128 = v27;
                local_1118 = v28;
                if ((uint8_t)sub_144fb3430(a1, &local_1118, &local_1128) == 0) goto continue_b6;
                v29 = *(uint128_t *)((void *)a1 + 1840);
                v30 = *(uint128_t *)((void *)a1 + 1856);
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v29, v27) & v_fcmp_ole32x4(v28, v30)) & 7) == 0 && (v31 = v_shuffle32x4(v15, 0, 0, 4, 1, 5), v32 = v_fmul32x4(v_fadd32x4(v30, v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33 = v_shuffle32x4(v14, v16, 0, 4, 1, 5), v34 = v_fmul32x4(v_fsub32x4(v30, v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35 = v_shuffle32x4(v24, v22, 0, 4, 1, 5), v36 = (uint32_t)v32, v37 = v_shuffle32x4(v23, 0, 0, 4, 1, 5), v38 = (uint32_t)v34, v39 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v14, v16, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v33, v31, 2, 6, 3, 7), v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v33, v31, 0, 4, 1, 5)))), v40 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v24, v22, 2, 6, 3, 7), v_shuffle32x4(v23, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v35, v37, 2, 6, 3, 7), v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v35, v37, 0, 4, 1, 5)))), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v12, v_fadd32x4(v39, v40)) & v_fcmp_ole32x4(v_fsub32x4(v39, v40), v13)) & 7) == 0)), 1)) {
                    sub_1455d32e0(v11, local_10e8);
                    sub_144fb3630(a1, local_10e8, 8, &g_146d80660, 36, local_1190);
                    v10 = *(uint32_u *)v6;
                }
            continue_b6:
                v9 = v9 + 1;
                v8 = v8 + 80;
            } while (v9 < v10);
        continue_b7:
            v2 = local_1180 + 1;
        } while (v2 != local_1188);
    }
    v41 = *(uint32_u *)&g_148019584;
    local_1180 = v41;
    if (v41 < 1) {
        sub_14010d6a0(local_1190, a1->f0x720_32); return;
    }
    v42 = 0;
    do {
        *(uint64_u *)local_1178 = v42;
        v43 = v42 << 6;
        v44 = *(uint128_t *)(g_1480195b0 + v43);
        local_1148 = *(uint128_t *)(g_1480195c0 + v43);
        local_1138 = v44;
        if ((uint8_t)sub_144fb3430(a1, &local_1138, &local_1148) == 0) goto continue_b11;
        v45 = v43 + (uint64_t)g_148019590;
        v46 = v43 + (uint64_t)g_148019598;
        v47 = *(uint32_u *)v46;
        if (v47 < 1) goto continue_b11;
        v48 = 50;
        v49 = 0;
        v50 = v47;
        do {
            v51 = *(uint64_u *)v45 + v48;
            v52 = *(uint128_t *)(v51 - 50);
            local_1168 = *(uint128_t *)(v51 - 34);
            local_1158 = v52;
            if (__builtin_expect(!!((uint8_t)sub_144fb3430(a1, &local_1158, &local_1168) != 0), 0)) {
                v53 = *(uint16_u *)(v51 - 2);
                v54 = *(ptr_u *)(v51 - 10);
                local_1188 = (uint64_t)v54;
                sub_144fb3490(v54, v53, local_10e8);
                v55 = v53 / 12;
                sub_144fb3630(a1, local_10e8, v55, local_1188 + (uint64_t)v55 * 12, ((uint32_t)*(uint16_u *)v51 & 0x7fff) * 3, local_1190);
                v50 = *(uint32_u *)v46;
            }
            v49 = v49 + 1;
            v48 = v48 + 64;
        } while (v49 < v50);
    continue_b11:
        v42 = *(uint64_u *)local_1178 + 1;
    } while (v42 != local_1180);
    sub_14010d6a0(local_1190, a1->f0x720_32); return;
}

int32_t sub_144fb3430(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, *(uint128_u *)(a1 + 1856)) & v_fcmp_ole32x4(*(uint128_t *)(a1 + 1840), v2)) & 7) == 0), 0)) {
        local_28 = v2;
        local_18 = v1;
        v3 = sub_144f87e50(&local_18, &local_28, a1 + 1872);
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_144fb3490(void *a1, uint16_t a2, void *a3)
{
    uint16_t v1;

    v1 = a2 / 12;
    sub_144fb34b0(a3, a1, v1); return;
}

void sub_144fb34b0(void *a1, void *a2, uint32_t a3)
{
    int32_t v1;
    bool v2;
    void *v3, *v5, *v11, *v13, *v14, *v16, *v22, *v24, *v25;
    uint64_t v4, v10, v12, v15, v21, v23;
    uint128_t v6, v7, v8, v9, v17, v18, v19, v20;

    v1 = a3 & 0xfffffffc;
    v2 = v1 < 1;
    if (__builtin_expect(!!(!v2 && (uint32_t)v1 != a3), 1)) {
        v3 = a2;
        v4 = 0;
        v5 = a1 + 48;
        do {
            v6 = *(uint128_t *)v3;
            v7 = *(uint128_t *)(v3 + 16);
            v8 = *(uint128_t *)(v3 + 32);
            v4 = v4 + 4;
            v9 = v_shuffle32x4(v7, v6, 0, 1, 2, 7);
            *(uint128_t *)(v5 - 48) = v6;
            *(uint128_t *)(v5 - 32) = v_shuffle32x4(v9, v9, 3, 0, 5, 6);
            *(uint128_t *)(v5 - 16) = v_shuffle64x2(v7, v8, 1, 2);
            *(uint128_t *)v5 = v_shuffle32x4(v8, v8, 1, 2, 7, 4);
            v3 = v3 + 48;
            v5 = v5 + 64;
        } while (v4 < (uint32_t)v1);
        v10 = a3 >> 2;
        v11 = a2 + v10 * 48 + 8;
        v12 = (uint32_t)v1;
        v13 = a1 + (v10 << 6) + 12;
        for (;;) {
            v12 = v12 + 1;
            *(uint64_u *)(v13 - 12) = *(uint64_u *)(v11 - 8);
            *(uint32_u *)(v13 - 4) = *(uint32_u *)v11;
            *(uint32_u *)v13 = 0;
            if (v12 >= a3) {
                return;
            }
            v11 = v11 + 12;
            v13 = v13 + 16;
        }
    }
    if (!v2) {
        v14 = a2;
        v15 = 0;
        v16 = a1 + 48;
        do {
            v17 = *(uint128_t *)v14;
            v18 = *(uint128_t *)(v14 + 16);
            v19 = *(uint128_t *)(v14 + 32);
            v15 = v15 + 4;
            v20 = v_shuffle32x4(v18, v17, 0, 1, 2, 7);
            *(uint128_t *)(v16 - 48) = v17;
            *(uint128_t *)(v16 - 32) = v_shuffle32x4(v20, v20, 3, 0, 5, 6);
            *(uint128_t *)(v16 - 16) = v_shuffle64x2(v18, v19, 1, 2);
            *(uint128_t *)v16 = v_shuffle32x4(v19, v19, 1, 2, 7, 4);
            v14 = v14 + 48;
            v16 = v16 + 64;
        } while (v15 < (uint32_t)v1);
    }
    if ((uint32_t)v1 != a3) {
        v21 = a3 >> 2;
        v22 = a2 + v21 * 48 + 8;
        v23 = (uint32_t)v1;
        v24 = a1 + (v21 << 6) + 12;
        for (;;) {
            v23 = v23 + 1;
            *(uint64_u *)(v24 - 12) = *(uint64_u *)(v22 - 8);
            v25 = v22 + 12;
            *(uint32_u *)(v24 - 4) = *(uint32_u *)v22;
            *(uint32_u *)v24 = 0;
            v24 = v24 + 16;
            if (v23 >= a3) break;
            v22 = v25;
        }
    }
    return;
}

void sub_144fb3630(struct s_144fb3630_0 *a1, void *a2, int32_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v11, v12, v13, v14, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v61, v63, v64, v65, v66, v67, v68, v70, v71;
    uint64_t v8, v9, v16, v47, v74;
    void *v10, *v15, *v17, *v49, *v59, *v60, *v62, *v69, *v72;
    uint8_t v18, v19, v20;
    int64_t v48;
    uint32_t v73;
    uint8_t local_538[128];

    v1 = a5;
    if (a3 >= 1) {
        v2 = *(uint128_t *)((void *)a1 + 1840);
        v3 = *(uint128_t *)((void *)a1 + 1856);
        v4 = *(uint128_t *)((void *)a1 + 1872);
        v5 = *(uint128_t *)((void *)a1 + 1888);
        v6 = *(uint128_t *)((void *)a1 + 1904);
        v7 = *(uint128_t *)((void *)a1 + 1920);
        v8 = (uint64_t)(uint32_t)a3 << 2;
        v9 = 0;
        do {
            v10 = a2 + (v9 << 2);
            v11 = *(uint128_t *)v10;
            v12 = *(uint32_u *)v10;
            v13 = *(uint32_u *)(v10 + 4);
            v14 = *(uint32_u *)(v10 + 8);
            *(uint32_u *)(local_538 + v9 + 128) = (movemask32x4(v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v5, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0))))), v7)) << 6) | (uint32_t)((movemask32x4(v_fcmp_olt32x4(v2, v11)) & 7) + ((uint64_t)(movemask32x4(v_fcmp_olt32x4(v11, v3)) & 7) << 3));
            v9 = v9 + 4;
        } while (v8 != v9);
    }
    if (v1 < 1) {
        return;
    }
    v15 = (void *)a6;
    *(uint128_t *)&local_538[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_538[96] = 0x8000000080000000;
    *(uint64_u *)&local_538[104] = 0x8000000080000000;
    v16 = 0;
    do {
        v17 = a4 + v16;
        v18 = *(uint8_t *)(v17 + 1);
        v19 = *(uint8_t *)v17;
        v20 = *(uint8_t *)(v17 + 2);
        if ((*(uint32_u *)(local_538 + ((uint64_t)v18 << 2) + 128) | *(uint32_u *)(local_538 + ((uint64_t)v19 << 2) + 128) | *(uint32_u *)(local_538 + ((uint64_t)v20 << 2) + 128)) != 1023) goto continue_b5;
        v21 = *(uint128_t *)(a2 + ((uint32_t)v19 << 4));
        v22 = *(uint128_t *)(a2 + ((uint32_t)v20 << 4));
        v23 = *(uint128_t *)(a2 + ((uint32_t)v18 << 4));
        v24 = v_fsub32x4(v21, *(uint128_u *)&local_538[32]);
        v25 = v_fsub32x4(v22, v21);
        v26 = v_fsub32x4(v23, v21);
        v27 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7)), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v_shuffle32x4(v26, v26, 1, 2, 4, 7)));
        v28 = v_shuffle32x4(v_fmul32x4(v27, v24 ^ *(uint128_u *)&local_538[96]), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if ((v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b5;
        if ((int32_t)a1->f0x720_32 < 1) goto continue_b5;
        v30 = *(uint128_t *)&local_538[32];
        *(uint128_t *)&local_538[16] = v24;
        v31 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
        v32 = *(uint128_u *)&local_538[16];
        v33 = v_shuffle32x4(v32, v32, 2, 0, 1, 3);
        v34 = v_fsub32x4(v23, v30);
        v35 = v_fsub32x4(v22, v30);
        v36 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
        v37 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
        v38 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
        v39 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
        v40 = v_fmuladd32x4(v_fneg32x4(v36), v37, v_fmul32x4(v38, v39));
        v41 = v_fmuladd32x4(v_fneg32x4(v38), v33, v_fmul32x4(v37, v31));
        v42 = *(uint128_t *)&local_538[16];
        v43 = v_fmuladd32x4(v_fneg32x4(v31), v39, v_fmul32x4(v33, v36));
        v44 = (uint32_t)v40;
        *(uint128_t *)&local_538[112] = v_shuffle32x4(v40, v40, 2, 2, 6, 6);
        v45 = (uint32_t)v41;
        v46 = (uint32_t)v43;
        v47 = 0;
        v48 = 0;
        do {
            v49 = (void *)a1 + v47;
            v50 = *(uint128_t *)(v49 + 1568);
            v51 = *(uint128_t *)(v49 + 1312);
            v52 = *(uint128_t *)(v49 + 1056);
            v53 = v_fmuladd32x4(v52, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v51, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v50, *(uint128_u *)&local_538[112])));
            v54 = v_fmuladd32x4(v52, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v51, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v50)));
            v55 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v52, v_fmuladd32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v51, v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v50)));
            v56 = v53 | v54 | v55;
            if (__builtin_expect(!!((~v56 & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                *(uint128_t *)local_538 = v_sgt32x4(v56, u128(0xffffffffffffffff, 0xffffffffffffffff));
                v57 = (uint32_t)v27;
                v58 = v_shuffle32x4(v_fmul32x4(v42, v40), 0, 0, 1, 2, 7);
                *(uint128_t *)&local_538[48] = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                v59 = v15 + v47;
                v60 = v59 + 1040;
                v61 = *(uint128_t *)v60;
                v62 = v59 + 1296;
                v63 = *(uint128_t *)v62;
                *(uint128_t *)&local_538[64] = v_shuffle32x4(v27, v27, 1, 1, 5, 5);
                *(uint128_t *)&local_538[80] = v_shuffle32x4(v27, v27, 2, 2, 6, 6);
                v64 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = rcpps(v65);
                v42 = *(uint128_t *)&local_538[16];
                v67 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v66, v66);
                v68 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v53, v54), v55), v_shuffle32x4(v67, v67, 3, 3, 7, 7));
                v69 = v59 + 1552;
                v70 = *(uint128_t *)v69;
                *(uint128_t *)local_538 = v_fcmp_olt32x4(*(uint128_t *)(v15 + 2128), v68) & *(uint128_u *)local_538;
                v71 = v_fcmp_olt32x4(v61, v68);
                *(uint128_t *)v60 = v_fmax_x86_32x4(v68, v61);
                *(uint128_t *)v62 = v_select32x4(v71, *(uint128_u *)&local_538[48], v63);
                *(uint128_t *)v69 = v_select32x4(v71, *(uint128_u *)&local_538[64], v70);
                v72 = v59 + 1808;
                v73 = movemask32x4(*(uint128_t *)local_538);
                *(uint128_t *)v72 = v_select32x4(v71, *(uint128_u *)&local_538[80], *(uint128_t *)v72);
            } else {
                v73 = 0;
            }
            v74 = (uint64_t)v15 + (v48 << 2) + 2064;
            *(uint32_u *)v74 = *(uint32_u *)v74 | v73;
            v48 = v48 + 1;
            v47 = v47 + 16;
        } while (v48 < (int32_t)a1->f0x720_32);
    continue_b5:
        v16 = v16 + 3;
    } while (v16 < (uint32_t)v1);
    return;
}

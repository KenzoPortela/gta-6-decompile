#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f32de0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_140867e40.h"
#include "americas/src/sub_story/game/control/control_1409f4590.h"
#include "americas/src/sub_story/game/renderer/renderer_140b48090.h"
#include "americas/src/sub_story/game/system/system_140f2cd20.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b4510.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b4540.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/physics/physics_144f57940.h"
#include "americas/src/sub_story/game/audio/audio_144f87be0.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"

int8_t sub_140f32de0(void)
{
    sub_140f32df0();
    return 1;
}

void sub_140f32df0(void)
{
    uint64_t v1, v4, v6, v8, v9, v12, v14, v19, v27, v32, v34, v38, v40, v41, v48, v54, v56, v57, v58,
        v59, v61;
    int32_t v2, v29, v36;
    uint8_t v3, v33, v39, v53, v60;
    uint32_t v5, v13, v16, v17, v26, v28, v30, v31, v49, v50, v51, v52, v55, v62, v64, v66, v68;
    uint128_t v7, v20, v22, v23, v24, v43, v44, v45, v46;
    bool v10;
    void *v11, *v18, *v21, *v42;
    struct s_140f32df0_33 *v15;
    struct s_140f32df0_34 *v25;
    struct s_140f32df0_35 *v35;
    struct s_140f32df0_36 *v37;
    struct s_140f32df0_32 *v47;
    float v63, v65, v67, v69;
    uint8_t local_1a8[47];
    uint8_t local_179[97];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[128];

    v1 = *(uint64_u *)&g_14855a258;
    *(uint32_u *)&g_146c31600 = 0xffffffff;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14a210d10;
    v3 = *(uint8_t *)&g_148554a74;
    if (v3 != 1) {
        v4 = (int64_t)v2 * 5120;
        sub_144e3af40((void *)&g_148552360 + v4);
        sub_144e3af40((void *)&g_1485524a0 + v4);
        sub_144e3af40((void *)&g_1485525e0 + v4);
        sub_144e3af40((void *)&g_148552720 + v4);
        sub_144e3af40((void *)&g_148552860 + v4);
        sub_144e3af40((void *)&g_1485529a0 + v4);
        sub_144e3af40((void *)&g_148552ae0 + v4);
        sub_144e3af40((void *)&g_148552c20 + v4);
        sub_144e3af40((void *)&g_148552d60 + v4);
        sub_144e3af40((void *)&g_148552ea0 + v4);
        sub_144e3af40((void *)&g_148552fe0 + v4);
        sub_144e3af40((void *)&g_148553120 + v4);
        sub_144e3af40((void *)&g_148553260 + v4);
        sub_144e3af40((void *)&g_1485533a0 + v4);
        sub_144e3af40((void *)&g_1485534e0 + v4);
        sub_144e3af40((void *)&g_148553620 + v4);
        v5 = 16;
    } else {
        v5 = 0;
    }
    v6 = sub_140f337d0(g_14a94bbb0 + (int64_t)v2 * 1840, *(uint32_u *)&g_14ab4a1e4, local_f8, v5 < 2 ? 0 : v5 - 2);
    if (*(uint8_t *)&g_14855a244 == 1) {
        if (v3 != 0) {
            v7 = 0x3f800000;
        } else {
            v8 = (int64_t)(1 - v2) * 5120;
            sub_144e3af40((void *)&g_148552360 + v8);
            *(uint64_u *)(g_148552364 + v8) = 0x3fffff00000000;
            *(uint32_u *)(g_148551664 + (int64_t)*(int8_t *)(g_148552370 + v8) * 192) = 0;
            sub_144e3af40((void *)&g_1485524a0 + v8);
            *(uint64_u *)(g_1485524a4 + v8) = 0x3fffff00000000;
            *(uint32_u *)(g_148551664 + (int64_t)*(int8_t *)(g_1485524b0 + v8) * 192) = 0;
            sub_144e3af40((void *)&g_1485525e0 + v8);
            *(uint64_u *)(g_1485525e4 + v8) = 0x3fffff00000000;
            *(uint32_u *)(g_148551664 + (int64_t)*(int8_t *)(g_1485525f0 + v8) * 192) = 0;
            sub_144e3af40((void *)&g_148552720 + v8);
            *(uint64_u *)(g_148552724 + v8) = 0x3fffff00000000;
            *(uint32_u *)(g_148551664 + (int64_t)*(int8_t *)(g_148552730 + v8) * 192) = 0;
            sub_144e3af40((void *)&g_148552860 + v8);
            *(uint64_u *)(g_148552864 + v8) = 0x3fffff00000000;
            *(uint32_u *)(g_148551664 + (int64_t)*(int8_t *)(g_148552870 + v8) * 192) = 0;
            sub_144e3af40((void *)&g_1485529a0 + v8);
            *(uint64_u *)(g_1485529a4 + v8) = 0x3fffff00000000;
            *(uint32_u *)(g_148551664 + (int64_t)*(int8_t *)(g_1485529b0 + v8) * 192) = 0;
            sub_144e3af40((void *)&g_148552ae0 + v8);
            *(uint64_u *)(g_148552ae4 + v8) = 0x3fffff00000000;
            *(uint32_u *)(g_148551664 + (int64_t)*(int8_t *)(g_148552af0 + v8) * 192) = 0;
            sub_144e3af40((void *)&g_148552c20 + v8);
            *(uint64_u *)(g_148552c24 + v8) = 0x3fffff00000000;
            *(uint32_u *)(g_148551664 + (int64_t)*(int8_t *)(g_148552c30 + v8) * 192) = 0;
            sub_144e3af40((void *)&g_148552d60 + v8);
            *(uint64_u *)(g_148552d64 + v8) = 0x3fffff00000000;
            *(uint32_u *)(g_148551664 + (int64_t)*(int8_t *)(g_148552d70 + v8) * 192) = 0;
            sub_144e3af40((void *)&g_148552ea0 + v8);
            *(uint64_u *)(g_148552ea4 + v8) = 0x3fffff00000000;
            *(uint32_u *)(g_148551664 + (int64_t)*(int8_t *)(g_148552eb0 + v8) * 192) = 0;
            sub_144e3af40((void *)&g_148552fe0 + v8);
            *(uint64_u *)(g_148552fe4 + v8) = 0x3fffff00000000;
            *(uint32_u *)(g_148551664 + (int64_t)*(int8_t *)(g_148552ff0 + v8) * 192) = 0;
            sub_144e3af40((void *)&g_148553120 + v8);
            *(uint64_u *)(g_148553124 + v8) = 0x3fffff00000000;
            *(uint32_u *)(g_148551664 + (int64_t)*(int8_t *)(g_148553130 + v8) * 192) = 0;
            sub_144e3af40((void *)&g_148553260 + v8);
            *(uint64_u *)(g_148553264 + v8) = 0x3fffff00000000;
            *(uint32_u *)(g_148551664 + (int64_t)*(int8_t *)(g_148553270 + v8) * 192) = 0;
            sub_144e3af40((void *)&g_1485533a0 + v8);
            *(uint64_u *)(g_1485533a4 + v8) = 0x3fffff00000000;
            *(uint32_u *)(g_148551664 + (int64_t)*(int8_t *)(g_1485533b0 + v8) * 192) = 0;
            v7 = 0x3f800000;
        }
    } else {
        v7 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c / *(float_u *)&g_146b4d728);
    }
    if (__builtin_expect(!!((uint8_t)sub_145220e10() == 0), 1)) {
        return;
    }
    v9 = (uint32_t)(v3 ^ 1) << 4;
    v10 = (int32_t)v6 > 0;
    if (v10) {
        *(ptr_u *)&local_179[17] = (void *)g_148552260 + (int64_t)v2 * 5120;
        v11 = (void *)&g_148553660 - (((int64_t)v2 << 10) + ((int64_t)v2 << 12));
        *(uint64_u *)&local_179[9] = (uint32_t)v6;
        v12 = 0;
        v13 = 0;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v9 > 2), 0)) {
                v14 = (uint64_t)local_1a8 + (v12 << 3) + 176;
                v15 = *(ptr_u *)v14;
                v16 = v15->f0x88_32;
                v17 = v15->f0x8c_32;
                *(uint64_u *)&local_179[1] = v12 * 320 + *(uint64_u *)&local_179[17];
                v18 = v11;
                v19 = (uint32_t)(v9 - 2);
                do {
                    if (*(uint32_u *)(v18 + 256) != v16) goto continue_140f333bf;
                    if (__builtin_expect(!!(*(uint32_u *)(v18 + 260) == v17), 1)) {
                        v20 = *(uint128_t *)((void *)v15 + 48);
                        v21 = (void *)v15 + 16;
                        v22 = v_fadd32x4(*(uint128_t *)((void *)v15 + 32), *(uint128_u *)v21);
                        *(ptr_u *)&local_179[89] = v21;
                        v23 = v_fmul32x4(v22, u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v24 = (uint32_t)v23;
                        local_108 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)((void *)v15 + 80), v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)((void *)v15 + 64), v_fmuladd32x4(v20, v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)((void *)v15 + 96))));
                        sub_1432b4510((uint8_t)v12, &local_108);
                        sub_1432b4540((uint8_t)v12, *(uint64_u *)&local_179[89]);
                        memcpy(*(uint64_u *)&local_179[1], v18, 320);
                        v25 = *(ptr_u *)&local_179[1];
                        *(uint64_u *)v14 = 0;
                        v25->f0x104_32 = v17;
                        v25->f0x111_8 = v12;
                        v9 = ((uint32_t)*(uint8_t *)&g_148554a74 ^ 1) << 4;
                        v13 = v13 | ((uint32_t)1 << ((uint32_t)(((uint64_t)v25 & 0xffffffffffffff00) | v25->f0x110_8) & 0x1f));
                        goto L_b17;
                    }
                continue_140f333bf:
                    v18 = v18 + 320;
                    v19 = v19 - 1;
                } while (v19 != 0);
            }
        L_b17:
            v12 = v12 + 1;
            if (v12 == *(uint64_u *)&local_179[9]) break;
        }
    } else {
        v13 = 0;
    }
    *(uint32_u *)&local_179[45] = 0;
    v26 = (uint32_t)v9 < 2 ? 0 : (uint32_t)v9 - 2;
    if ((uint32_t)v9 > 2) {
        v27 = 0;
        for (;;) {
            v28 = v27 + 2;
            if (!((v13 >> (v28 & 0x1f)) & 1)) {
                v29 = *(uint32_u *)&local_179[45];
                *(uint32_u *)&local_179[45] = v29 + 1;
                *(uint8_t *)(local_1a8 + v29 + 76) = v28;
            }
            v30 = (uint32_t)v27 + 1;
            if (v30 >= v26) break;
            v27 = v30;
        }
    }
    v31 = *(uint32_u *)&g_14855a240;
    *(uint32_u *)(g_14855a368 + ((int64_t)v2 << 2)) = v6;
    v32 = sub_140f33750(local_179, v31);
    v33 = *(uint8_t *)local_179;
    *(v256_u *)&local_179[49] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_179[49] = v32;
    if (__builtin_expect(!!(v10), 0)) {
        *(uint64_u *)&local_179[9] = *(uint32_u *)&local_179[45];
        *(uint64_u *)&local_179[17] = (uint32_t)v6;
        v34 = 0;
        v35 = (void *)&g_148552360 + (int64_t)v2 * 5120;
        v36 = 0;
        for (;;) {
            v37 = *(ptr_u *)(local_1a8 + (v34 << 3) + 176);
            if (v37 != NULL) {
                v38 = (int32_t)*(uint64_u *)&local_179[9];
                v39 = *(uint8_t *)(local_1a8 + v38 + 75);
                v40 = v38 - 1;
                *(uint32_u *)&local_179[45] = v40;
                *(uint64_u *)&local_179[9] = v40;
                v35->f0x10_8 = v39;
                v35->f0x4_32 = v37->f0x8c_32;
                v35->f0x8_32 = v37->f0x90_32;
                *(uint128_t *)((void *)v35 + 32) = *(uint128_t *)((void *)v37 + 112);
                v35->f0x13_8 = v37->f0x80_8;
                v35->f0x11_8 = v34;
                v35->f0x12_8 = 1;
                v41 = (uint64_t)local_1a8 + ((int64_t)v36 << 1);
                *(uint8_t *)(v41 + 96) = v39;
                *(uint8_t *)(v41 + 97) = v34;
                v42 = (void *)v37 + 16;
                v43 = *(uint128_t *)((void *)v37 + 32);
                v44 = *(uint128_t *)((void *)v37 + 48);
                *(ptr_u *)&local_179[1] = v42;
                v45 = v_fmul32x4(v_fadd32x4(v43, *(uint128_u *)v42), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v46 = (uint32_t)v45;
                local_118 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), *(uint128_u *)((void *)v37 + 80), v_fmuladd32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), *(uint128_u *)((void *)v37 + 64), v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)((void *)v37 + 96))));
                sub_1432b4510((uint8_t)v34, &local_118);
                sub_1432b4540((uint8_t)v34, *(uint64_u *)&local_179[1]);
                v35->f0x0_32 = v37->f0x88_32;
                v35->f0xc_32 = v7;
                v35->f0x38_32 = 0xffffffff;
                if ((uint8_t)sub_144dacd70() != 0) {
                    v35->f0xc_32 = 0x3f800000;
                }
                *(uint8_t *)&g_14855a244 = 1;
                v36 = v36 + 1;
            }
            v34 = v34 + 1;
            v35 = (void *)v35 + 320;
            if (*(uint64_u *)&local_179[17] == v34) break;
        }
    } else {
        v36 = 0;
    }
    v47 = *(ptr_u *)&g_14855a258;
    v47->f0xb44_32 = 0;
    v48 = (uint8_t)sub_144dacd70();
    v47->f0xb00_8 = v32;
    v47->f0xb01_8 = v33;
    v49 = v48 * 3 + 1;
    v50 = v36 > 1 ? v36 : 1;
    v51 = v49 < v50 ? v49 : v50;
    if (__builtin_expect(!!((uint32_t)v6 == 0), 1)) {
        *(uint32_u *)&g_14855a240 = *(uint32_u *)&g_14855a240 + v51;
        return;
    }
    v52 = *(uint32_u *)&g_14a9437ac;
    v53 = *(uint8_t *)&local_179[55];
    v54 = (int64_t)v2 * 5120 + (uint64_t)&g_14855236c;
    *(uint8_t *)&local_179[9] = *(uint8_t *)&local_179[49];
    v55 = v52 + 2;
    *(uint8_t *)&local_179[17] = *(uint8_t *)&local_179[51];
    *(uint8_t *)&local_179[1] = *(uint8_t *)&local_179[53];
    v56 = (uint32_t)v6;
    v57 = (v56 << 6) + (v56 << 8);
    v58 = 0;
    for (;;) {
        v59 = v54 + v58;
        v60 = *(uint8_t *)(v59 + 4);
        if (v60 == (uint8_t)v32) {
            v61 = v59 + 44;
            if (*(uint32_u *)v61 == -1) {
                *(uint32_u *)v61 = v55;
            }
        }
        if (*(uint8_t *)&local_179[9] == v60) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144dacd70)(96)   != 0) {
                v62 = 0x3f800000;
            } else {
                v63 = as_f32((uint32_t)v7) + *(float_u *)v59;
                v62 = ~insert128(v7, (uint32_t)-(int32_t)(v63 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v63)), 0, 32);
            }
            *(uint32_u *)v59 = v62;
        }
        if (*(uint8_t *)&local_179[17] == v60) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144dacd70)(96)   != 0) {
                v64 = 0x3f800000;
            } else {
                v65 = as_f32((uint32_t)v7) + *(float_u *)v59;
                v64 = ~insert128(v7, (uint32_t)-(int32_t)(v65 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v65)), 0, 32);
            }
            *(uint32_u *)v59 = v64;
        }
        if (*(uint8_t *)&local_179[1] == v60) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144dacd70)(96)   != 0) {
                v66 = 0x3f800000;
            } else {
                v67 = as_f32((uint32_t)v7) + *(float_u *)v59;
                v66 = ~insert128(v7, (uint32_t)-(int32_t)(v67 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v67)), 0, 32);
            }
            *(uint32_u *)v59 = v66;
        }
        if (v53 == v60) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144dacd70)(96)   != 0) {
                v68 = 0x3f800000;
            } else {
                v69 = as_f32((uint32_t)v7) + *(float_u *)v59;
                v68 = ~insert128(v7, (uint32_t)-(int32_t)(v69 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v69)), 0, 32);
            }
            *(uint32_u *)v59 = v68;
        }
        v58 = v58 + 320;
        if (v57 == v58) break;
    }
    *(uint32_u *)&g_14855a240 = *(uint32_u *)&g_14855a240 + v51;
    return;
}

int8_t sub_140f33750(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2;
    uint8_t v6;

    v1 = *(int32_u *)&g_14a210d10;
    v2 = *(uint32_u *)(g_14855a368 + (v1 << 2));
    *(uint8_t *)a1 = 255;
    v3 = sub_140f337c0();
    if (__builtin_expect(!!((((int32_t)v2 < 1) | (uint8_t)v3) == 0), 0)) {
        v4 = (uint64_t)((a2 >> 1) % v2) * 320;
        v5 = v4 + (v1 * 5120 + (uint64_t)g_148552260);
        *(uint8_t *)a1 = *(uint8_t *)(v5 + 273);
        v6 = *(uint8_t *)(v5 + 272);
    } else {
        v6 = 1;
    }
    return v6;
}

int8_t sub_140f337c0(void)
{
    return *(uint8_t *)&g_14855a240 & 1;
}

int32_t sub_140f337d0(struct s_140f33db0_0 *a1, uint128_t a2, void *a3, int32_t a4)
{
    int32_t v1, v9, v21, v29, v32, v49, v58, v59, v76, v81, v84;
    uint64_t v2, v3, v8, v11, v13, v14, v15, v16, v20, v23, v25, v27, v28, v31, v35, v38, v40, v41, v42,
        v43, v46, v48, v51, v52, v56, v65, v67, v68, v69, v70, v71, v72, v73, v75, v78, v80, v82, v83;
    int64_t v4, v5, v6, v7, v10, v12, v19, v24, v26, v34, v36, v37, v39, v47, v53, v60, v61, v62, v63,
        v64, v66, v74, v79;
    struct s_140f337d0_34 *v17;
    struct s_140f337d0_35 *v18;
    void *v22, *v30, *v33, *v50, *v54, *v55, *v57, *v77;
    struct s_140f337d0_32 *v44;
    struct s_140f337d0_33 *v45;
    uint8_t local_2d8[104];
    uint32_t local_26c;
    uint8_t local_268[12];

    local_26c = 0;
    memset(local_268, 0, 512);
    sub_140f33da0(a1, a2, local_268, &local_26c);
    v1 = local_26c;
    if (__builtin_expect(!!((int32_t)v1 > 0), 0)) {
        v2 = (int64_t)(int32_t)v1 << 4;
        *(uint64_u *)&local_2d8[88] = v2;
        *(uint64_u *)&local_2d8[56] = v2 - 16;
        if (v2 != 16) {
            v3 = *(uint64_u *)&local_2d8[56];
            *(uint64_u *)&local_2d8[64] = v3 >> 4;
            if (v3 > 31) {
                *(uint64_u *)&local_2d8[32] = *(uint64_u *)&local_2d8[56] >> 5;
                v4 = *(uint64_u *)&local_2d8[64] - 1;
                *(uint64_u *)&local_2d8[80] = v4;
                v5 = v4 >> 1;
                *(ptr_u *)&local_2d8[72] = (void *)local_2d8 + (v4 << 4) + 112;
                *(ptr_u *)&local_2d8[96] = (void *)local_2d8 + (v5 << 4) + 112;
                do {
                    v6 = *(uint64_u *)&local_2d8[32];
                    v7 = v6 - 1;
                    *(uint64_u *)&local_2d8[40] = v6;
                    *(uint64_u *)&local_2d8[32] = v7;
                    v8 = (uint64_t)local_2d8 + (v7 << 4);
                    v9 = *(uint32_u *)(v8 + 120);
                    *(uint64_u *)&local_2d8[48] = *(uint64_u *)(v8 + 112);
                    if (__builtin_expect(!!(v6 <= v5), 0)) {
                        v10 = *(uint64_u *)&local_2d8[32];
                        do {
                            v11 = v10 << 1;
                            v7 = v11 + 1;
                            v12 = v11 + 2;
                            v13 = (uint64_t)local_2d8 + (v7 << 4);
                            v14 = (uint64_t)local_2d8 + (v12 << 4);
                            if (__builtin_expect(!!((uint8_t)sub_14328ecd0(*(uint64_u *)(v14 + 112), *(uint32_u *)(v14 + 120), *(uint64_u *)(v13 + 112), *(uint32_u *)(v13 + 120)) == 0), 0)) {
                                v7 = v12;
                            }
                            v15 = (uint64_t)local_2d8 + (v7 << 4);
                            v16 = (uint64_t)local_2d8 + (v10 << 4);
                            *(uint64_u *)(v16 + 112) = *(uint64_u *)(v15 + 112);
                            *(uint32_u *)(v16 + 120) = *(uint32_u *)(v15 + 120);
                            v10 = v7;
                        } while (v10 < v5);
                    }
                    if ((*(uint8_t *)&local_2d8[56] & 0x10) == 0 && v7 == v5) {
                        v17 = *(ptr_u *)&local_2d8[72];
                        v18 = *(ptr_u *)&local_2d8[96];
                        v7 = *(uint64_u *)&local_2d8[80];
                        v18->f0x0_64 = v17->f0x0_64;
                        v18->f0x8_32 = v17->f0x8_32;
                    }
                    if (__builtin_expect(!!(v7 >= *(int64_u *)&local_2d8[40]), 1)) {
                        for (;;) {
                            v19 = (v7 - 1) >> 1;
                            v20 = (uint64_t)local_2d8 + (v19 << 4);
                            v21 = *(uint32_u *)(v20 + 120);
                            v22 = *(ptr_u *)(v20 + 112);
                            if ((uint8_t)sub_14328ecd0(v22, v21, *(uint64_u *)&local_2d8[48], v9) == 0) break;
                            v23 = (uint64_t)local_2d8 + (v7 << 4);
                            *(ptr_u *)(v23 + 112) = v22;
                            *(uint32_u *)(v23 + 120) = v21;
                            if (v19 < *(int64_u *)&local_2d8[40]) {
                                v7 = v19;
                                goto continue_b35;
                            }
                            v7 = v19;
                        }
                    }
                continue_b35:
                    v24 = *(uint64_u *)&local_2d8[40];
                    v25 = (uint64_t)local_2d8 + (v7 << 4);
                    *(uint64_u *)(v25 + 112) = *(uint64_u *)&local_2d8[48];
                    *(uint32_u *)(v25 + 120) = v9;
                } while (v24 > 1);
            }
            if (v1 <= 31) {
                v26 = *(uint64_u *)&local_2d8[64] - 1;
                *(uint64_u *)&local_2d8[64] = v26;
                v27 = v26 >> 1;
                *(ptr_u *)&local_2d8[80] = (void *)local_2d8 + (v26 << 4) + 112;
                *(uint64_u *)&local_2d8[40] = v27;
                v28 = *(uint64_u *)&local_2d8[56];
                *(ptr_u *)&local_2d8[72] = (void *)local_2d8 + (v27 << 4) + 112;
                *(uint64_u *)&local_2d8[32] = v28;
                do {
                    v29 = *(uint32_u *)&local_268[8];
                    v30 = *(ptr_u *)local_268;
                    v31 = (uint64_t)local_2d8 + *(uint64_u *)&local_2d8[32];
                    v32 = *(uint32_u *)(v31 + 120);
                    v33 = *(ptr_u *)(v31 + 112);
                    *(ptr_u *)&local_2d8[48] = v33;
                    if ((uint8_t)sub_14328ecd0(v33, v32, v30, v29) == 0) goto continue_b21;
                    v34 = *(uint64_u *)&local_2d8[40];
                    v35 = (uint64_t)local_2d8 + *(uint64_u *)&local_2d8[32];
                    *(ptr_u *)(v35 + 112) = v30;
                    *(uint32_u *)(v35 + 120) = v29;
                    if (__builtin_expect(!!(v34 < 1), 0)) {
                        v36 = 0;
                    } else {
                        v37 = 0;
                        do {
                            v38 = v37 << 1;
                            v36 = v38 + 1;
                            v39 = v38 + 2;
                            v41 = (uint64_t)local_2d8 + (v39 << 4);
                            v40 = (uint64_t)local_2d8 + (v36 << 4);
                            if ((uint8_t)sub_14328ecd0(*(uint64_u *)(v41 + 112), *(uint32_u *)(v41 + 120), *(uint64_u *)(v40 + 112), *(uint32_u *)(v40 + 120)) == 0) {
                                v36 = v39;
                            }
                            v42 = (uint64_t)local_2d8 + (v36 << 4);
                            v43 = (uint64_t)local_2d8 + (v37 << 4);
                            *(uint64_u *)(v43 + 112) = *(uint64_u *)(v42 + 112);
                            *(uint32_u *)(v43 + 120) = *(uint32_u *)(v42 + 120);
                            v37 = v36;
                        } while (v37 < *(int64_u *)&local_2d8[40]);
                    }
                    if ((*(uint8_t *)&local_2d8[56] & 0x10) == 0 && (uint64_t)v36 == *(uint64_u *)&local_2d8[40]) {
                        v44 = *(ptr_u *)&local_2d8[80];
                        v45 = *(ptr_u *)&local_2d8[72];
                        v36 = *(uint64_u *)&local_2d8[64];
                        v45->f0x0_64 = v44->f0x0_64;
                        v45->f0x8_32 = v44->f0x8_32;
                    }
                    if (v36 >= 1) {
                        for (;;) {
                            v46 = v36 - 1;
                            v47 = v46 >> 1;
                            v48 = (uint64_t)local_2d8 + (v47 << 4);
                            v49 = *(uint32_u *)(v48 + 120);
                            v50 = *(ptr_u *)(v48 + 112);
                            if ((uint8_t)sub_14328ecd0(v50, v49, *(uint64_u *)&local_2d8[48], v32) == 0) break;
                            v51 = (uint64_t)local_2d8 + (v36 << 4);
                            *(ptr_u *)(v51 + 112) = v50;
                            *(uint32_u *)(v51 + 120) = v49;
                            if (v46 <= 1) {
                                v36 = 0;
                                break;
                            }
                            v36 = v47;
                        }
                    }
                    v52 = (uint64_t)local_2d8 + (v36 << 4);
                    *(uint64_u *)(v52 + 112) = *(uint64_u *)&local_2d8[48];
                    *(uint32_u *)(v52 + 120) = v32;
                continue_b21:
                    v53 = *(uint64_u *)&local_2d8[32];
                    *(uint64_u *)&local_2d8[32] = v53 + 16;
                } while (v53 < 480);
                if (v1 < 3) goto L_b56;
            }
            *(ptr_u *)&local_2d8[32] = (void *)local_2d8 + *(uint64_u *)&local_2d8[88] + 96;
            do {
                v54 = *(ptr_u *)&local_2d8[32];
                v55 = v54 - 16;
                v56 = *(uint64_u *)v55;
                v57 = v54 - 8;
                *(uint64_u *)v55 = *(uint64_u *)local_268;
                v58 = *(uint32_u *)v57;
                v59 = *(uint32_u *)&local_268[8];
                *(ptr_u *)&local_2d8[32] = v55;
                v60 = (uint64_t)v55 - (uint64_t)local_268;
                *(uint64_u *)&local_2d8[48] = v60;
                v61 = (v60 >> 4) - 1;
                *(uint64_u *)&local_2d8[56] = v61;
                v62 = v61 >> 1;
                *(uint64_u *)&local_2d8[40] = v56;
                *(uint32_u *)v57 = v59;
                if (v62 < 1) {
                    v63 = 0;
                } else {
                    v64 = 0;
                    do {
                        v65 = v64 << 1;
                        v63 = v65 + 1;
                        v66 = v65 + 2;
                        v67 = (uint64_t)local_2d8 + (v63 << 4);
                        v68 = (uint64_t)local_2d8 + (v66 << 4);
                        if ((uint8_t)sub_14328ecd0(*(uint64_u *)(v68 + 112), *(uint32_u *)(v68 + 120), *(uint64_u *)(v67 + 112), *(uint32_u *)(v67 + 120)) == 0) {
                            v63 = v66;
                        }
                        v69 = (uint64_t)local_2d8 + (v63 << 4);
                        v70 = (uint64_t)local_2d8 + (v64 << 4);
                        *(uint64_u *)(v70 + 112) = *(uint64_u *)(v69 + 112);
                        *(uint32_u *)(v70 + 120) = *(uint32_u *)(v69 + 120);
                        v64 = v63;
                    } while (v64 < v62);
                }
                if ((*(uint8_t *)&local_2d8[48] & 0x10) == 0 && v63 == v62) {
                    v63 = *(uint64_u *)&local_2d8[56];
                    v71 = (uint64_t)local_2d8 + (v63 << 4);
                    v72 = (uint64_t)local_2d8 + (v62 << 4);
                    *(uint64_u *)(v72 + 112) = *(uint64_u *)(v71 + 112);
                    *(uint32_u *)(v72 + 120) = *(uint32_u *)(v71 + 120);
                }
                if (v63 < 1) goto continue_b53;
                for (;;) {
                    v73 = v63 - 1;
                    v74 = v73 >> 1;
                    v75 = (uint64_t)local_2d8 + (v74 << 4);
                    v76 = *(uint32_u *)(v75 + 120);
                    v77 = *(ptr_u *)(v75 + 112);
                    if ((uint8_t)sub_14328ecd0(v77, v76, *(uint64_u *)&local_2d8[40], v58) == 0) break;
                    v78 = (uint64_t)local_2d8 + (v63 << 4);
                    *(ptr_u *)(v78 + 112) = v77;
                    *(uint32_u *)(v78 + 120) = v76;
                    if (v73 <= 1) {
                        v63 = 0;
                        break;
                    }
                    v63 = v74;
                }
            continue_b53:
                v79 = *(uint64_u *)&local_2d8[48];
                v80 = (uint64_t)local_2d8 + (v63 << 4);
                *(uint64_u *)(v80 + 112) = *(uint64_u *)&local_2d8[40];
                *(uint32_u *)(v80 + 120) = v58;
            } while (v79 > 16);
        }
    L_b56:
        v81 = a4 < (int32_t)v1 ? (uint32_t)a4 : v1;
        if (a4 >= 1) {
            v82 = (uint64_t)local_268;
            v83 = 0;
            do {
                *(uint64_u *)(a3 + (v83 << 3)) = *(uint64_u *)v82;
                v83 = v83 + 1;
                v82 = v82 + 16;
            } while (v81 != v83);
        }
        v84 = v81;
    } else {
        v84 = (int32_t)v1 < a4 ? v1 : (uint32_t)a4;
    }
    return v84;
}

void sub_140f33da0(struct s_140f33db0_0 *a1, uint128_t a2, uint64_t a3, void *a4)
{
    sub_140f33db0(a1, a2, a3, a4); return;
}

void sub_140f33db0(struct s_140f33db0_0 *a1, float a2, uint64_t a3, void *a4)
{
    uint16_t v1;
    void *v2, *v37, *v38;
    float v3;
    uint64_t v4, v5, v8, v39;
    uint32_t v6;
    struct s_140f33db0_32 *v7;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint8_t local_124[28];
    uint128_t local_108;
    uint128_t local_f8;

    *(uint32_u *)a4 = 0;
    v1 = *(uint16_u *)&g_1484db8f8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_1484db8f0;
    v3 = a2 * a2;
    *(uint64_u *)&local_124[12] = *(uint64_u *)&g_1498e6410;
    *(ptr_u *)&local_124[20] = (void *)a1 + 1472;
    v4 = 0;
    v5 = 1;
    for (;;) {
        v6 = *(uint32_u *)(v2 + 136);
        *(uint64_u *)&local_124[4] = a3;
        v7 = (struct s_140f33db0_32 *)sub_144f57850(v6);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            if ((int8_t)v7->f0x3fc_8 < 0) {
                sub_144d9d8a0((uint16_t)(v6 >> 16), local_124);
                v8 = sub_144f57940(*(uint64_u *)(v7->f0x118_64 + (uint64_t)*(uint32_u *)local_124 * 80 + 32), *(uint64_u *)&local_124[12]);
                v9 = *(uint128_t *)(v2 + 16);
                v10 = *(uint128_t *)(v2 + 32);
                v11 = *(uint128_t *)(v2 + 48);
                v12 = *(uint128_t *)(v2 + 64);
                v13 = *(uint128_t *)(v2 + 80);
                v14 = v_fmul32x4(v_fadd32x4(v10, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v15 = v_fmul32x4(v_fsub32x4(v10, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
                if ((uint8_t)v8 != 0) goto L_b8;
                v16 = (uint32_t)v14;
                v17 = (uint32_t)v15;
                v18 = v_fmuladd32x4(v13, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v11, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
                v19 = v_fmuladd32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
                v20 = v_fadd32x4(v19, v18);
                v21 = v_fsub32x4(v18, v19);
                goto L_b6;
            }
        }
        v9 = *(uint128_t *)(v2 + 16);
        v10 = *(uint128_t *)(v2 + 32);
        v11 = *(uint128_t *)(v2 + 48);
        v12 = *(uint128_t *)(v2 + 64);
        v13 = *(uint128_t *)(v2 + 80);
        v22 = v_fmul32x4(v_fadd32x4(v10, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v23 = (uint32_t)v22;
        v24 = v_fmuladd32x4(v13, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v11, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
        v25 = v_fmul32x4(v_fsub32x4(v10, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v26 = (uint32_t)v25;
        v27 = v_fmuladd32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
        v20 = v_fadd32x4(v27, v24);
        v21 = v_fsub32x4(v24, v27);
    L_b6:
        local_108 = v20;
        local_f8 = v21;
        if ((uint32_t)sub_144f87e50(&local_f8, &local_108, *(uint64_u *)&local_124[20]) != 0) {
            v14 = v_fmul32x4(v_fadd32x4(v10, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v15 = v_fmul32x4(v_fsub32x4(v10, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
        L_b8:
            v28 = v_shuffle32x4(v11, v13, 0, 4, 1, 5);
            v29 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
            v30 = a1->f0xf4_32;
            v31 = a1->f0xf0_32;
            v32 = a1->f0xf8_32;
            v33 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v11, v13, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v28, v29, 2, 6, 3, 7), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v29, 0, 4, 1, 5), v_shuffle32x4(v31, v31, 0, 0, 0, 0)))), v14) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v15));
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            if (__builtin_expect(!!(v3 == 0.0f || v3 >= as_f32((uint32_t)v36)), 0)) {
                v37 = *(ptr_u *)&local_124[4];
                *(uint32_u *)a4 = v4 + 1;
                v38 = v37 + ((int64_t)(int32_t)v4 << 4);
                *(ptr_u *)v38 = v2;
                *(uint32_u *)(v38 + 8) = v36;
                v4 = *(uint32_u *)a4;
            }
        }
        a3 = *(uint64_u *)&local_124[4];
        v39 = v5 + 1;
        v2 = v2 + 160;
        if (((v5 < v1) & ((int32_t)v4 < 32)) == 0) break;
        v5 = v39;
    }
    return;
}

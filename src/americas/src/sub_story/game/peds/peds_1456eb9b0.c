#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456eb9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/game/vfx/vfx_140526e30.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/peds/peds_1424c90d0.h"
#include "americas/src/sub_story/game/system/system_1424c9e20.h"
#include "americas/src/sub_story/game/camera/camera_14304c080.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/audio/audio_145466370.h"
#include "americas/src/sub_story/game/audio/audio_145467410.h"
#include "americas/src/sub_story/game/audio/audio_145467420.h"

void sub_1456eb9b0(struct s_1456eb9b0_0 *a1)
{
    uint32_t v1, v2, v8, v12;
    uint64_t v3, v4, v5, v7, v9, v10, v11, v13;
    uint8_t v6;

    if (__builtin_expect(!!((uint8_t)sub_145466370(a1) == 0), 1)) {
        v2 = a1->f0x214_32;
        v1 = a1->f0x224_32;
        if (__builtin_expect(!!((v2 > v1 ? v2 : v1) == 0), 1)) {
            sub_1456ebd40(a1); return;
        }
        v3 = v1 > v2 ? (uint64_t)v1 : (uint64_t)v2;
        v4 = 0;
        v5 = 140;
        v6 = 0;
        for (;;) {
            if (v4 < v2) {
                v7 = a1->f0x218_64 + v5;
                v8 = *(uint32_u *)(v7 - 92);
                v9 = sub_145467410(v8);
                v6 = v9;
                v10 = sub_145467420(v8, *(uint32_u *)v7);
                if ((uint8_t)v10 != 0 || (uint8_t)v9 == 0) break;
            }
            if (v4 >= v1) goto continue_b12;
            v11 = a1->f0x228_64 + v5;
            v12 = *(uint32_u *)(v11 - 92);
            v13 = sub_145467410(v12);
            v6 = v13;
            v10 = sub_145467420(v12, *(uint32_u *)v11);
            if ((uint8_t)v10 != 0 || (uint8_t)v13 == 0) break;
        continue_b12:
            v4 = v4 + 1;
            if (v3 == v4) {
                if ((v6 & 1) == 0) {
                    sub_1456ebd40(a1); return;
                }
                sub_1424c9e90(a1); return;
            }
            v5 = v5 + 144;
        }
        if (v6 != 0) {
            sub_1424c9e90(a1); return;
        }
        if ((uint8_t)v10 != 0) {
            return;
        }
        sub_1456ebd40(a1); return;
    }
    sub_1456ebd40(a1);
    sub_1424c9e90(a1); return;
}

int8_t sub_1456ebae0(struct s_1456ebae0_0 *a1, struct s_1456ebae0_1 *a2)
{
    uint32_t v1;
    bool v2, v3;
    void *v4;
    uint64_t v5;
    struct s_1456ebae0_32 *v6;
    uint16_t v7;
    uint128_t v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29;
    struct class_1462e6510 *v11;
    float v30;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint32_u *)(a1->f0x40_64 + 52);
    v2 = ((uint8_t)v1 & 1) == 0;
    v3 = (v1 & 0x280000) == 0x80000;
    if (__builtin_expect(!!((v1 & 0x300000) != 0 || (v2 | v3) == 0), 0)) {
        return 0;
    }
    v4 = *(ptr_u *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1632) + 32);
    if (v4 == NULL) {
        v5 = sub_140edba10(a2);
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 47))(v4, v3, v1)   == 0) {
        v5 = sub_140edba10(a2);
    } else {
        v5 = VCALL(v4, 145)(v4, a2);
    }
    if ((uint8_t)v5 == 0) {
        return 0;
    }
    v6 = (struct s_1456ebae0_32 *)a1->f0x40_64;
    if (__builtin_expect(!!(v6->f0x20_16 != 1), 1)) {
        return 0;
    }
    v7 = v6->f0xe4_16;
    __unknown("unlifted vcvtph2ps",   v7,   &v8);
    __unknown("unlifted vcvtps2ph",   v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff),   &v9);
    __unknown("unlifted vcvtph2ps",   v9,   &v10);
    if (!(as_f32((uint32_t)v10) > 0.9f)) {
        return 1;
    }
    v11 = (struct class_1462e6510 *)sub_145310cd0(a1->f0x8_64);
    v12 = *(uint128_t *)((void *)v11 + 80);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16);
    if (__builtin_expect(!!((uint8_t)sub_14304c080(v11) != 0), 0)) {
        v18 = v_fmuladd32x4(v_fneg32x4(v17), v12, u128(0x8000000080000000, 0x8000000080000000));
    } else {
        v18 = v_fmul32x4(v17, v12);
    }
    v19 = *(uint128_t *)(sub_145310cd0(a1->f0x8_64) + 112);
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_88 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_88, &local_78);
    v21 = v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19), local_78), 0, 0, 1, 6, 3);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fmul32x4(v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21), v18);
    __unknown("unlifted vcvtph2ps",   v7,   &v27);
    v28 = v_shuffle32x4(v26, 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    if (0.0f > as_f32((uint32_t)v27)) {
        v30 = as_f32(as_u32(v30) ^ 0x80000000);
    }
    if (v30 > 0.0f) {
        return 0;
    }
    return 1;
}

void sub_1456ebd40(struct s_1456ebd40_0 *a1)
{
    uint32_t v1, v2, v5, v6, v10, v16, v30, v36;
    uint16_t v3, v7, v27;
    uint64_t v4, v11, v17, v20, v23, v31, v37, v40, v43;
    void *v8, *v12, *v18, *v28, *v32, *v38;
    uint128_t v9, v13, v14, v19, v21, v24, v25, v29, v33, v34, v39, v41, v44, v45;
    float v15, v22, v35, v42;
    struct class_1461f5e00 *v26;
    struct class_1461f5e00 *v46;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    sub_140526e30(a1);
    if (__builtin_expect(!!(a1->f0x38_16 == 0), 1)) {
        if ((a1->f0x214_32 | a1->f0x224_32) != 0) {
            return;
        }
        sub_140ab3370(a1, 1); return;
    }
    v1 = a1->f0x48_32;
    v2 = a1->f0x58_32;
    v3 = (uint16_t)v1 > (uint16_t)v2 ? v1 : v2;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        if ((a1->f0x214_32 | a1->f0x224_32) != 0) {
            return;
        }
        sub_140ab3370(a1, 1); return;
    }
    local_e0 = (uint64_t)&a1->f0x210_32;
    if (a1->f0x210_32 < v3) {
        sub_1424c9c20(local_e0, v3);
    }
    local_e8 = (uint64_t)&a1->f0x220_32;
    if (a1->f0x220_32 < v3) {
        sub_1424c9c20(local_e8, v3);
    }
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        if (v4 < a1->f0x48_16) {
            v7 = a1->f0x38_16;
            v8 = (void *)a1->f0x30_64;
            v9 = *(uint128_t *)(a1->f0x40_64 + (v4 << 7) + 80);
            v10 = (uint64_t)v7 - 1;
            if (v5 >= v10) {
                v11 = v5;
            } else {
                v11 = v5;
                v12 = v8 + (v11 << 7);
                v13 = v_fsub32x4(v9, *(uint128_u *)(v12 + 80));
                v14 = v_fmul32x4(v13, v13);
                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                if (!(v15 > 3.4028235e38f)) {
                    v16 = (uint32_t)v7 - 2;
                    v17 = (uint64_t)v10 - 1;
                    v18 = v12 + 208;
                    while (v17 != v11) {
                        v19 = v_fsub32x4(v9, *(uint128_u *)v18);
                        v20 = v11 + 1;
                        v21 = v_fmul32x4(v19, v19);
                        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                        if (v22 > v15) {
                            v5 = v11;
                            v11 = (uint32_t)v20;
                            goto L_b18;
                        }
                        v11 = v20;
                        v18 = v18 + 128;
                        v15 = v22;
                    }
                    v5 = v16;
                    v11 = v10;
                }
            }
        L_b18:
            v23 = (uint64_t)v5 << 7;
            sub_144f7ac60(&local_d8);
            v24 = v_fmuladd32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), local_d8, *(uint128_u *)(v8 + v23 + 80));
            sub_144f7ac60(&local_d8);
            v25 = v_fmuladd32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), local_d8, v9);
            v26 = (struct class_1461f5e00 *)sub_1424c9cf0(local_e0);
            local_98 = v25;
            local_a8 = v24;
            sub_1424c9bf0(a1, &local_a8, &local_98, v26);
            v5 = v11;
        }
        if (v4 >= a1->f0x58_16) goto continue_b28;
        v27 = a1->f0x38_16;
        v28 = (void *)a1->f0x30_64;
        v29 = *(uint128_t *)(a1->f0x50_64 + (v4 << 7) + 80);
        v30 = (uint64_t)v27 - 1;
        if (v6 >= v30) {
            v31 = v6;
        } else {
            v31 = v6;
            v32 = v28 + (v31 << 7);
            v33 = v_fsub32x4(v29, *(uint128_u *)(v32 + 80));
            v34 = v_fmul32x4(v33, v33);
            v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
            if (!(v35 > 3.4028235e38f)) {
                v36 = (uint32_t)v27 - 2;
                v37 = (uint64_t)v30 - 1;
                v38 = v32 + 208;
                while (v37 != v31) {
                    v39 = v_fsub32x4(v29, *(uint128_u *)v38);
                    v40 = v31 + 1;
                    v41 = v_fmul32x4(v39, v39);
                    v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
                    if (v42 > v35) {
                        v6 = v31;
                        v31 = (uint32_t)v40;
                        goto L_b27;
                    }
                    v31 = v40;
                    v38 = v38 + 128;
                    v35 = v42;
                }
                v6 = v36;
                v31 = v30;
            }
        }
    L_b27:
        v43 = (uint64_t)v6 << 7;
        sub_144f7ac60(&local_d8);
        v44 = v_fmuladd32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), local_d8, *(uint128_u *)(v28 + v43 + 80));
        sub_144f7ac60(&local_d8);
        v45 = v_fmuladd32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), local_d8, v29);
        v46 = (struct class_1461f5e00 *)sub_1424c9cf0(local_e8);
        local_b8 = v45;
        local_c8 = v44;
        sub_1424c9bf0(a1, &local_c8, &local_b8, v46);
        v6 = v31;
    continue_b28:
        v4 = v4 + 1;
    } while (v4 < v3);
    if ((a1->f0x214_32 | a1->f0x224_32) != 0) {
        return;
    }
    sub_140ab3370(a1, 1); return;
}

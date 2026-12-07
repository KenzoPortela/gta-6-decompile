#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_140194cd0.h"
#include "americas/src/sub_story/game/peds/peds_140194da0.h"
#include "americas/src/sub_story/game/script/script_140194de0.h"
#include "americas/src/sub_story/game/network/network_1401953e0.h"
#include "americas/src/sub_story/game/script/script_1401958a0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/renderer/renderer_14117e460.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbb5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142551a20.h"
#include "americas/src/sub_story/game/renderer/renderer_143b0c040.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/audio/audio_1453cdb30.h"
#include "americas/src/sub_story/game/system/system_145eb4e10.h"

void sub_14504eed0(struct s_14504eed0_0 *a1)
{
    struct s_14504eed0_32 *v1, *v5, *v11;
    uint32_t v2;
    uint64_t v3, v10;
    struct s_14504eed0_33 *v4;
    uint32_t v6, v8, v62, v64;
    struct s_14504fdb0_1 *v7;
    struct s_14504eed0_34 *v9;
    struct s_14504eed0_35 *v12;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    struct s_1408e0b80_0 *v63;
    struct s_143b0c130_0 *v65;
    struct s_14504f5d0_0 *v66;
    uint8_t local_b8[64];

    v1 = (struct s_14504eed0_32 *)a1->f0x340_64;
    if (v1 == NULL) {
        return;
    }
    a1->f0xc78_8 = 0;
    v2 = a1->f0xc70_32;
    v3 = *(uint64_u *)(v1->f0x0_64 + 168);
    if (__builtin_expect(!!(v3 != (uint64_t)class_1462e6510__vf21), 0)) {
        v4 = (struct s_14504eed0_33 *)((fn_t)v3)(v1, class_1462e6510__vf21);
    } else {
        v4 = (struct s_14504eed0_33 *)((uint64_t (*)(FD_ANYARGS))class_1462e6510__vf21)((struct class_1462e6510 *)v1, 160);
    }
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v4 = (struct s_14504eed0_33 *)sub_144e25a00(*(uint64_u *)(a1->f0x340_64 + 240));
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            return;
        }
    }
    if (v2 >= (int32_t)v4->f0x1d4_32) {
        return;
    }
    v5 = (struct s_14504eed0_32 *)a1->f0x340_64;
    v6 = v5->f0x9c_32;
    v7 = (struct s_14504fdb0_1 *)sub_144de6230(v6);
    if (__builtin_expect(!!((v5->f0x34_8 & 1) == 0), 0)) {
        if ((uint8_t)sub_144dd11b0(v6) == 0) goto L_b10;
        if ((uint8_t)sub_14504f5a0(a1->f0x754_32, a1->f0x758_64) == 0) goto L_b10;
        v5 = (struct s_14504eed0_32 *)a1->f0x340_64;
        v8 = v5->f0x9c_32;
    } else {
        v8 = v6;
    }
    v9 = (struct s_14504eed0_34 *)sub_1450ed6c0(v8);
    if (__builtin_expect(!!(v9 == NULL || v9->f0x14c_8 != 2), 1)) {
        if (__builtin_expect(!!((a1->f0x11ce_8 & 0x20) != 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_1401958a0(a1) == 0), 0)) {
                a1->f0x11ce_8 = a1->f0x11ce_8 & 0xdf;
                *(uint64_u *)((void *)a1 + 4320) = 0x3f800000;
                *(uint64_u *)((void *)a1 + 4328) = 0;
                *(uint64_u *)((void *)a1 + 4336) = 0x3f80000000000000;
                *(uint64_u *)((void *)a1 + 4344) = 0;
                *(uint64_u *)((void *)a1 + 4352) = 0;
                *(uint64_u *)((void *)a1 + 4360) = 0x3f800000;
                *(uint128_t *)((void *)a1 + 4368) = 0;
            }
        }
    } else {
        a1->f0x11ce_8 = a1->f0x11ce_8 & 0xdf;
        *(uint64_u *)((void *)a1 + 4320) = 0x3f800000;
        *(uint64_u *)((void *)a1 + 4328) = 0;
        *(uint64_u *)((void *)a1 + 4336) = 0x3f80000000000000;
        *(uint64_u *)((void *)a1 + 4344) = 0;
        *(uint64_u *)((void *)a1 + 4352) = 0;
        *(uint64_u *)((void *)a1 + 4360) = 0x3f800000;
        *(uint128_t *)((void *)a1 + 4368) = 0;
        sub_140194de0(a1, v5);
    }
    sub_14504f640((void *)a1 + 1872);
L_b10:
    if (v2 == -1) {
        v10 = sub_1450e1330(a1->f0x28_64, 21);
        v11 = (struct s_14504eed0_32 *)a1->f0x340_64;
        if ((uint8_t)v10 != 0) {
            v12 = (struct s_14504eed0_35 *)((void * (*)(FD_ANYARGS))sub_144f99da0)(v11->f0x9c_32, 21);
            if (v12 != NULL && v12->f0x30_8 == 4) {
                if ((uint8_t)sub_144eaa590(v12->f0x9c_32) != 0) {
                    v13 = *(uint128_t *)&v12->f0x40_32;
                    v14 = *(uint128_t *)((void *)v12 + 80);
                    v15 = *(uint128_t *)((void *)v12 + 96);
                    v16 = *(uint128_t *)((void *)v12 + 112);
                    v17 = v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 6), v_shuffle32x4(v17, v17, 1, 2, 4, 5));
                    v19 = v_fadd32x4(v18, v_shuffle32x4(v17, v17, 0, 1, 6, 4));
                    v20 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v17, v18), v19, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v21 = rsqrtps(v20);
                    v22 = v_shuffle32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v13, 2, 0, 5, 4);
                    v23 = v_shuffle32x4(v_shuffle32x4(v13, v14, 4, 5, 2, 3), v15, 0, 5, 2, 3);
                    v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 4);
                    v25 = v_fadd32x4(v22, v24);
                    v26 = v_fsub32x4(v22, v24);
                    v27 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
                    v28 = v12->f0x68_32;
                    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                    v30 = v_shuffle32x4(v25, v26, 4, 1, 2, 3);
                    v31 = v_shuffle32x4(v25, v26, 0, 5, 2, 3);
                    v32 = (uint32_t)v27;
                    v33 = v12->f0x40_32;
                    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                    v35 = v12->f0x54_32;
                    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                    v37 = (uint32_t)v_fcmp_olt32x4(0, v19);
                    *(uint128_t *)((void *)a1 + 3136) = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v_shuffle32x4(v26, v20, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v34, v29) & v_fcmp_olt32x4(v36, v29), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v25, v26, 1, 0, 6, 6), v20, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v34, v36), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v31, v31, 1, 2), v20, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v30, v30, 0, 2, 5, 4), v20, 4, 1, 2, 3)))));
                    *(uint128_t *)((void *)a1 + 3152) = v16;
                    a1->f0xc78_8 = 1;
                }
            }
        }
    } else {
        *(uint64_u *)local_b8 = 0x3f800000;
        *(uint64_u *)&local_b8[8] = 0;
        *(uint64_u *)&local_b8[24] = 0;
        *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_b8[32] = 0;
        *(uint64_u *)&local_b8[40] = 0x3f800000;
        *(uint128_t *)&local_b8[48] = 0;
        sub_144ec07b0(v4, (uint32_t)v2, local_b8);
        v38 = *(uint128_t *)local_b8;
        v39 = *(uint128_t *)&local_b8[16];
        v40 = *(uint128_t *)&local_b8[32];
        v41 = v_shuffle32x4(v40, v_shuffle32x4(v38, v39, 0, 5, 2, 3), 4, 5, 2, 3);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 6), v_shuffle32x4(v41, v41, 1, 2, 4, 5));
        v43 = v_fadd32x4(v42, v_shuffle32x4(v41, v41, 0, 1, 6, 4));
        v44 = (uint32_t)v_fcmp_olt32x4(0, v43);
        v45 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v41, v42), v43, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v46 = rsqrtps(v45);
        v47 = v_shuffle32x4(v_shuffle32x4(v39, v40, 4, 5, 2, 3), v38, 2, 0, 5, 4);
        v48 = v_shuffle32x4(v_shuffle32x4(v38, v39, 4, 5, 2, 3), v40, 0, 5, 2, 3);
        v49 = v_shuffle32x4(v48, v48, 1, 2, 4, 4);
        v50 = v_fadd32x4(v47, v49);
        v51 = v_fsub32x4(v47, v49);
        v52 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46));
        v53 = *(uint32_u *)&local_b8[40];
        v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        v55 = v_shuffle32x4(v50, v51, 4, 1, 2, 3);
        v56 = v_shuffle32x4(v50, v51, 0, 5, 2, 3);
        v57 = (uint32_t)v52;
        v58 = *(uint32_u *)local_b8;
        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
        v60 = *(uint32_u *)&local_b8[20];
        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        *(uint128_t *)((void *)a1 + 3136) = v_select32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v_shuffle32x4(v51, v45, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v59, v54) & v_fcmp_olt32x4(v61, v54), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v50, v51, 1, 0, 6, 6), v45, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v59, v61), v_fmul32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v56, v56, 1, 2), v45, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v55, v55, 0, 2, 5, 4), v45, 4, 1, 2, 3)))));
        *(uint128_t *)((void *)a1 + 3152) = *(uint128_t *)&local_b8[48];
        a1->f0xc78_8 = 1;
        v11 = (struct s_14504eed0_32 *)a1->f0x340_64;
    }
    if (v11->f0x30_8 == 4) {
        v62 = v11->f0x9c_32;
        v63 = (struct s_1408e0b80_0 *)sub_14504f500(v62);
        if (__builtin_expect(!!(v63 != NULL), 0)) {
            sub_1408e0b80(v63);
            v64 = v11->f0x9c_32;
        } else {
            v64 = v62;
        }
        v65 = (struct s_143b0c130_0 *)sub_14504f550(v64);
        if (__builtin_expect(!!(v65 != NULL), 0)) {
            sub_143b0c130(v65);
        }
    }
    sub_14504f4d0(a1, v7);
    v66 = (struct s_14504f5d0_0 *)a1->f0xbb0_64;
    if (v66 != NULL) {
        sub_14504f5d0(v66); return;
    }
    return;
}

void sub_14504f4d0(struct s_14504f6b0_0 *a1, struct s_14504fdb0_1 *a2)
{
    sub_14504f6b0(a1);
    sub_14504fdb0(a1, a2); return;
}

void *sub_14504f500(uint32_t a1)
{
    uint16_t v1;
    struct s_14504f500_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 13) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbe040;
            return (void *)(v1 * v2->f0xd8_64 + v2->f0xd0_64);
        }
    }
    return NULL;
}

void *sub_14504f550(uint32_t a1)
{
    uint16_t v1;
    struct s_14504f550_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 14) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbe040;
            return (void *)(v1 * v2->f0xe8_64 + v2->f0xe0_64);
        }
    }
    return NULL;
}

int32_t sub_14504f5a0(uint32_t a1, void *a2)
{
    struct s_14504f5a0_32 *v1;

    v1 = (struct s_14504f5a0_32 *)sub_145050850(a1, a2, 0x2fd10230);
    if (v1 != NULL) {
        return sub_140194da0(v1->f0x30_8);
    }
    return 0;
}

void sub_14504f5d0(struct s_14504f5d0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_14504f7b0_0 *v4;
    struct s_14504f5d0_32 *v5;
    struct s_14504fc60_0 *v6, *v8;
    void *v7;

    if (*(uint8_t *)&g_1476472d8 != 1) {
        return;
    }
    v1 = a1->f0x28_32;
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)((void *)a1 + v3 + 16);
        if (v4 == NULL) goto continue_b8;
        v5 = (struct s_14504f5d0_32 *)a1->f0x0_64;
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v7 = (void *)v5->f0x348_64;
            if (v7 != NULL) {
                v8 = (struct s_14504fc60_0 *)VCALL(v7, 11)(v7);
                sub_14504f7b0(v4, v8);
                goto continue_b8;
            }
            v6 = NULL;
        }
        sub_14504f7b0(v4, v6);
    continue_b8:
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}

void sub_14504f640(struct s_14504f640_0 *a1)
{
    uint64_t rdx;
    uint32_t v1, v2, v3, v5;
    void *v4;

    v1 = a1->f0x18_32;
    if (__builtin_expect(!!(v1 != 0 && (-v1 & v1) != 0), 0)) {
        v2 = a1->f0x4_32 - 1;
        v3 = ctz32(v1);
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)v3 << 3));
            VCALL(v4, 6)(v4, rdx);
            v5 = (uint32_t)sub_145eb4e10((void *)a1 + 24, v3, v2);
            v3 = v5;
        } while (v3 != -1);
    }
    return;
}

void sub_14504f6b0(struct s_14504f6b0_0 *a1)
{
    uint8_t v1, v3, v8;
    uint32_t v2;
    struct s_14504f6b0_32 *v4;
    float v5, v6, v7, v9, v11, v12, v13, v15;
    bool v10, v14;

    v1 = a1->f0x11ce_8;
    if (__builtin_expect(!!((v1 & 8) == 0), 1)) {
        return;
    }
    v2 = a1->f0x1128_32;
    if (v2 == 0) {
        v3 = 0;
        a1->f0x11ce_8 = (v1 & 0xf7) | v3;
        return;
    }
    v4 = (struct s_14504f6b0_32 *)sub_14117e830(v2);
    if (v4 == NULL) {
        v3 = 0;
        a1->f0x11ce_8 = (v1 & 0xf7) | v3;
        return;
    }
    v5 = a1->f0xc74_f32;
    v6 = *(float_u *)&g_14abbef4c;
    if (v5 > 0.0f) {
        v7 = v4->f0x38_f32;
        v8 = 1;
        v9 = f32_fma(-v6, v7, v5);
        v10 = !(v7 > 0.0f);
        if (__builtin_expect(!!(v10 || 0.0f > v9), 0)) {
            if (v10) {
                v9 = 0.0f;
                v8 = 0;
            } else {
                v9 = f32_max_x86(0.0f, v9);
            }
        }
        a1->f0xc74_f32 = v9;
    } else {
        v8 = 0;
    }
    v11 = a1->f0xcc4_f32;
    if (!(v11 > 0.0f)) {
        v3 = v8 << 3;
        a1->f0x11ce_8 = (v1 & 0xf7) | v3;
        return;
    }
    v12 = v4->f0x38_f32;
    v13 = f32_fma(-v12, v6, v11);
    v14 = !(v12 > 0.0f);
    if (__builtin_expect(!!(v14 || 0.0f > v13), 0)) {
        if (v14) {
            v15 = 0.0f;
            a1->f0xcc4_f32 = v15;
            v3 = v8 << 3;
            a1->f0x11ce_8 = (v1 & 0xf7) | v3;
            return;
        }
        v13 = f32_max_x86(0.0f, v13);
        v8 = 1;
    } else {
        v8 = 1;
    }
    a1->f0xcc4_f32 = v13;
    v3 = v8 << 3;
    a1->f0x11ce_8 = (v1 & 0xf7) | v3;
    return;
}

void sub_14504f7b0(struct s_14504f7b0_0 *a1, struct s_14504fc60_0 *a2)
{
    float v1, v14;
    uint128_t v2, v5, v7, v9, v11, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    struct s_14504f7b0_32 *v3;
    void *v4, *v6, *v15;
    struct s_14504fbd0_0 *v8;
    uint8_t v10;
    struct s_14504fbd0_0 *v13;
    struct s_14504fbd0_0 *v44;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (a1->f0x0_64 == 0) {
        return;
    }
    if (a1->f0x44_8 == 0) {
        a1->f0x40_32 = 0;
    }
    v1 = *(float_u *)&g_14abbef4c;
    v2 = sub_14504fc60(a2);
    v3 = (struct s_14504f7b0_32 *)a1->f0x0_64;
    v4 = (void *)a1 + 48;
    v5 = *(uint128_t *)v4;
    v6 = (void *)a1 + 32;
    v7 = *(uint128_t *)v6;
    v8 = (struct s_14504fbd0_0 *)v3->f0x18_64;
    local_b8 = v5;
    local_a8 = v7;
    v9 = sub_14504fbd0(v8, &local_a8, &local_b8);
    v10 = a1->f0x45_8;
    if (__builtin_expect(!!(v10 == 1), 0)) {
        v11 = *(uint128_t *)((void *)a1 + 16);
        v12 = v9;
    } else {
        v11 = *(uint128_t *)((void *)a1 + 16);
        v13 = (struct s_14504fbd0_0 *)v3->f0x10_64;
        local_d8 = v7;
        local_c8 = v11;
        v12 = sub_14504fbd0(v13, &local_c8, &local_d8);
    }
    v14 = v1 * as_f32((uint32_t)v2);
    v15 = (void *)a1 + 16;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, v7)) & 3) != 0) {
        v16 = v_fsub32x4(v7, v11);
        v17 = v_fmul32x4(v16, v16);
        v18 = (uint128_t)as_u32(as_f32((uint32_t)v12) * v14);
        v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = rsqrtps(v20);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v16);
        v23 = v_fmuladd32x4(v22, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v11);
        v24 = v_fsub32x4(v7, v23);
        *(uint128_t *)v15 = v23;
        v25 = v_fmul32x4(v24, v24);
        v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = rsqrtps(v27);
        v29 = v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28));
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v22, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v29) & v_fcmp_ole32x4(v29, v_fadd32x4(v22, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 3) != 0) {
            *(uint128_t *)v15 = *(uint128_t *)v6;
        }
    }
    if (__builtin_expect(!!(v10 != 0), 0)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, v5)) & 3) != 0) {
            v30 = v_fsub32x4(v5, v7);
            v31 = v_fmul32x4(v30, v30);
            v32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = rsqrtps(v33);
            v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
            v36 = (uint128_t)as_u32(as_f32((uint32_t)v9) * v14);
            v37 = v_fmuladd32x4(v35, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v7);
            v38 = v_fsub32x4(v5, v37);
            *(uint128_t *)v6 = v37;
            v39 = v_fmul32x4(v38, v38);
            v40 = (uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
            v42 = rsqrtps(v41);
            v43 = v_fmul32x4(v38, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v35, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v43) & v_fcmp_ole32x4(v43, v_fadd32x4(v35, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 3) != 0) {
                *(uint128_t *)v6 = *(uint128_t *)v4;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x46_8 == 1), 0)) {
        v44 = (struct s_14504fbd0_0 *)v3->f0x20_64;
        if (v44 != NULL) {
            v45 = *(uint128_t *)v6;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, v45)) & 3) != 0) {
                local_f8 = v45;
                local_e8 = v5;
                v46 = sub_14504fbd0(v44, &local_e8, &local_f8);
                v47 = v_fsub32x4(v45, v5);
                v48 = v_fmul32x4(v47, v47);
                v49 = (uint128_t)as_u32(as_f32((uint32_t)v46) * v14);
                v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
                v52 = rsqrtps(v51);
                v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v47);
                v54 = v_fmuladd32x4(v53, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v5);
                v55 = v_fsub32x4(v45, v54);
                *(uint128_t *)v4 = v54;
                v56 = v_fmul32x4(v55, v55);
                v57 = (uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                v59 = rsqrtps(v58);
                v60 = v_fmul32x4(v55, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59));
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v53, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v60) & v_fcmp_ole32x4(v60, v_fadd32x4(v53, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 3) != 0) {
                    *(uint128_t *)v4 = *(uint128_t *)v6;
                }
            }
        }
    }
    if (__builtin_expect(!!(v3->f0x2a_8 == 1 && a1->f0x44_8 == 0), 1)) {
        v61 = *(uint128_t *)v6;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v61, *(uint128_u *)v15)) & 3) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v61, *(uint128_u *)v4)) & 3) == 0) {
                *(v256_u *)v6 = v256(0, 0, 0, 0);
                *(v256_u *)v15 = v256(0, 0, 0, 0);
            }
        }
    }
    return;
}

float sub_14504fbd0(struct s_14504fbd0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    float v3, v4, v5, v6, v7, v8;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    v5 = a1->f0x8_f32;
    v6 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v3) & as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3));
    if (__builtin_expect(!!(v5 > v6), 0)) {
        return a1->f0x0_f32;
    }
    v7 = a1->f0xc_f32;
    if (__builtin_expect(!!(v6 > v7), 0)) {
        return a1->f0x4_f32;
    }
    v8 = a1->f0x0_f32;
    return (a1->f0x4_f32 - v8) * (v6 - v5) / (v7 - v5) + v8;
}

float sub_14504fc60(struct s_14504fc60_0 *a1)
{
    uint32_t v1;
    struct s_14504fc60_32 *v2;
    struct s_14504fc60_33 *v3;
    float v4, v5, v6;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0x3f800000;
    } else {
        v2 = (struct s_14504fc60_32 *)sub_144da6540(a1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = (struct s_14504fc60_33 *)v2->f0x10a8_64;
            if (v3 != NULL) {
                v4 = v3->f0xca4_f32;
                if (f32_lessgreater(v4, 1.0f)) {
                    return v4;
                }
                if (f32_unordered(v4, 1.0f)) {
                    return v4;
                }
            }
        }
        if (__builtin_expect(!!(sub_14504fd10(a1) != 0), 0)) {
            v5 = *(float_u *)&g_146dd88fc;
            v6 = 1.0f - as_f32((uint32_t)sub_140194cd0(a1));
            v1 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6))), v5 - 1.0f, 1.0f) / v5);
        } else {
            v1 = 0x3f800000;
        }
    }
    return as_f32(v1);
}

uint64_t sub_14504fd10(struct s_14504fd40_0 *a1)
{
    struct s_1453cdb30_0 *v1;

    v1 = (struct s_1453cdb30_0 *)sub_14504fd40(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_1453cdb30(v1, 0x62c2979f);
    }
    return 0;
}

uint64_t sub_14504fd40(struct s_14504fd40_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_14504fd60(a1->f0x9c_32);
}

void *sub_14504fd60(uint32_t a1)
{
    uint16_t v1;
    struct s_14504fd60_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 65) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x418_64 + v2->f0x410_64);
        }
    }
    return NULL;
}

void sub_14504fdb0(struct s_14504fdb0_0 *a1, struct s_14504fdb0_1 *a2)
{
    struct s_14504fdb0_32 *v1;
    float v2, v14;
    struct s_14504fdb0_34 *v3;
    uint32_t v4, v7, v8, v11, v12, v16, v19, v20, v23;
    uint8_t v5, v9, v17, v21;
    struct s_14504fdb0_35 *v6;
    struct s_14504fdb0_36 *v10;
    struct s_14504fdb0_33 *v13;
    struct s_14504fdb0_37 *v15;
    struct s_14504fdb0_38 *v18;
    struct s_14504fdb0_39 *v22;
    uint8_t local_58[44];

    v1 = (struct s_14504fdb0_32 *)a1->f0xc30_64;
    if (v1 != NULL) {
        v2 = a1->f0xc74_f32;
        if (v2 > 0.0f) {
            v3 = *(ptr_u *)&g_14abbe940;
            v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_58 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
            v5 = v1->f0x30_8;
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
            v7 = (uint32_t)(((uint64_t)v1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_58[4] = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
            if (a2 == NULL) {
                v8 = 0x1ffff;
            } else {
                v9 = a2->f0x30_8;
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
                v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_58[8] = v8;
            *(uint128_t *)&local_58[16] = *(uint128_t *)((void *)a1 + 3168);
            v12 = a1->f0xc70_32;
            *(uint32_u *)&local_58[32] = v12;
            *(uint32_u *)&local_58[36] = 0;
            *(float_u *)&local_58[40] = v2;
            ((void (*)(FD_ANYARGS))sub_1401953e0)(local_58, (uint8_t)v12);
        }
    }
    v13 = (struct s_14504fdb0_33 *)a1->f0xc80_64;
    if (v13 == NULL) {
        return;
    }
    v14 = a1->f0xcc4_f32;
    if (v14 > 0.0f) {
        v15 = *(ptr_u *)&g_14abbe940;
        v16 = (uint32_t)(((uint64_t)a1 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_58 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        v17 = v13->f0x30_8;
        v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3));
        v19 = (uint32_t)(((uint64_t)v13 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_58[4] = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
        if (a2 == NULL) {
            v20 = 0x1ffff;
        } else {
            v21 = a2->f0x30_8;
            v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3));
            v23 = (uint32_t)(((uint64_t)a2 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
            v20 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_58[8] = v20;
        *(uint128_t *)&local_58[16] = *(uint128_t *)((void *)a1 + 3248);
        *(uint32_u *)&local_58[32] = a1->f0xcc0_32;
        *(uint32_u *)&local_58[36] = 1;
        *(float_u *)&local_58[40] = v14;
        sub_1401953e0(local_58);
    }
    return;
}

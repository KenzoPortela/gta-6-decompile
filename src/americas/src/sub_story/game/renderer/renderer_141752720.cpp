#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141752720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/peds/peds_1407bf2c0.h"
#include "americas/src/sub_story/game/peds/peds_1407f3ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/task/ai_140edeae0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0230.h"
#include "americas/src/sub_story/game/network/network_1452c83e0.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/physics/physics_1452c84d0.h"
#include "americas/src/sub_story/game/network/network_1454baea0.h"

int8_t sub_141752720(void *a1, struct s_141752720_1 *a2, struct s_141752720_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    uint8_t v1, v62, v78;
    uint64_t v2, v3, v60, v64, v65, v72, v80, v84, v85, v86, v88;
    uint128_t v4, v5, v6, v7, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v83;
    void *v8, *v9, *v10, *v66, *v68, *v69, *v76, *v77;
    float v11;
    v256_t v52;
    uint32_t v61, v63, v71, v74, v75, v82;
    int32_t v67;
    int64_t v70;
    struct s_141752720_32 *v73;
    struct s_144fe0120_1 *v79;
    struct s_141752720_34 *v81;
    struct s_140edeae0_1 *v87;
    uint8_t local_99a;
    uint8_t local_999;
    uint64_t local_998;
    uint8_t local_990[8];
    uint64_t local_988;
    uint64_t local_980;
    uint64_t local_978;
    uint64_t local_970;
    uint128_t local_968;
    uint128_t local_958;
    uint8_t local_940[70];
    uint8_t local_8f8[24];
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint128_t local_8b8;
    uint128_t local_8a8;
    uint128_t local_898;
    uint128_t local_888;
    uint8_t local_878[32];
    uint8_t local_858[64];
    uint8_t local_748[8];
    uint8_t local_638[32];
    uint8_t local_528[32];
    uint64_t local_418;
    uint8_t local_390[70];
    uint64_t local_348;
    uint8_t local_230[136];
    uint64_t local_1a8;

    v1 = a3->f0x30_8;
    local_988 = (uint64_t)a1;
    if (v1 != 3) {
        return 0;
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    if (0.5f > (float)(int32_t)((uint32_t)v3 & 0x7fff) * 3.051851e-5f) {
        return 0;
    }
    if ((uint8_t)sub_141753220(a2, a3) != 0) {
        return 0;
    }
    v4 = *(uint128_t *)(((char *)(a4)) + 16);
    v5 = *(uint128_t *)a4;
    v6 = *(uint128_t *)(((char *)(a4)) + 48);
    v7 = *(uint128_t *)(((char *)(a4)) + 32);
    v8 = (void *)a6;
    v9 = (void *)a7;
    v10 = (void *)a8;
    v11 = as_f32(a9) * 0.05f;
    v12 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v16 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v18 = v_fmuladd32x4(v_fneg32x4(v13), v17, v_fmul32x4(v16, v12));
    v19 = v_fmuladd32x4(v_fneg32x4(v16), v15, v_fmul32x4(v14, v17));
    v20 = v_fmuladd32x4(v_fneg32x4(v14), v12, v_fmul32x4(v15, v13));
    v21 = v_shuffle32x4(v_fmul32x4(v18, v7), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rcpps(v23);
    v25 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24);
    v26 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
    v27 = v_fmul32x4(v25, v_fsub32x4(*(uint128_t *)a5, v6));
    v28 = v_shuffle32x4(v20, v18, 0, 4, 1, 5);
    v29 = v_shuffle32x4(v_shuffle32x4(v20, v18, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v30 = v_shuffle32x4(v28, v26, 0, 4, 1, 5);
    v31 = v_shuffle32x4(v28, v26, 2, 6, 3, 7);
    v32 = (uint32_t)v27;
    v33 = v_fmuladd32x4(v29, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
    local_958 = v33;
    v34 = v_fmul32x4(v25, v_fsub32x4(*(uint128_t *)v8, v6));
    v35 = (uint32_t)v34;
    v36 = v_fsub32x4(v_fmuladd32x4(v29, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v30, v_shuffle32x4(v35, v35, 0, 0, 0, 0)))), v33);
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
    v42 = *(uint128_t *)v9;
    v43 = v_fsub32x4(v42, v33);
    v44 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 0.0f), u128(0x3fc000003fc00000, 0x3fc000003fc00000), insert128(0x40200000, as_u32(f32_fma(f32_min_x86(1.0f, v11), 2.5f, 1.5f)), 0, 32));
    v45 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v10, v42), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v46 = v_fadd32x4(v45, v42);
    v47 = v_fmul32x4(v45, v_shuffle32x4(v44, v44, 0, 0, 0, 0));
    v48 = v_fadd32x4(v46, v47);
    v49 = v_fsub32x4(v46, v47);
    v50 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v33), v41), 0, 0, 1, 2, 7);
    local_968 = v48;
    local_8c8 = v49;
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    *(uint32_u *)local_528 = 16;
    *(uint32_u *)local_638 = 16;
    *(uint64_u *)local_748 = 16;
    local_418 = 16;
    local_348 = 16;
    local_8d8 = v_shuffle32x4(v41, v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), 0, 1, 2, 7);
    class_1462e6510__vf70((struct class_1462e6510 *)a3, local_878);
    v52 = *(v256_u *)(((char *)((void *)a3)) + 64);
    v53 = *(uint128_t *)local_878;
    v54 = *(uint128_t *)&local_878[16];
    *(v256_u *)&local_858[16] = *(v256_u *)(((char *)((void *)a3)) + 80);
    *(v256_u *)local_858 = v52;
    v55 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_858[48] = v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v55);
    local_8a8 = v53;
    local_8b8 = v54;
    sub_141753280(&local_888, &local_898, local_858, a4, ((uint64_t)(&local_8a8)), ((uint64_t)(&local_8b8)));
    v57 = v_shuffle32x4(v48, local_898, 4, 1, 6, 7);
    local_978 = (uint64_t)a4;
    *(uint32_u *)&local_528[4] = 1;
    *(uint32_u *)&local_638[4] = 1;
    *(ptr_u *)local_940 = local_748;
    *(ptr_u *)&local_940[8] = &local_348;
    *(ptr_u *)&local_940[16] = &local_418;
    *(ptr_u *)&local_940[24] = a4;
    *(ptr_u *)&local_940[32] = &local_8d8;
    *(ptr_u *)&local_940[40] = &local_8c8;
    *(ptr_u *)&local_940[48] = &local_968;
    *(ptr_u *)&local_940[56] = &local_958;
    *(uint32_u *)&local_940[64] = 0x1010101;
    *(uint16_u *)&local_940[68] = 0;
    local_898 = v57;
    v58 = local_898;
    local_888 = v_shuffle32x4(v49, local_888, 4, 1, 6, 7);
    v59 = local_888;
    *(uint128_t *)&local_638[16] = v58;
    *(uint128_t *)&local_528[16] = v59;
    if (a2 == NULL || a2->f0x30_8 != 3) {
        local_99a = 1;
        local_998 = 0;
        *(uint64_u *)local_990 = 0;
    } else {
        v60 = sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(a2->f0x9c_32))), 12);
        v61 = a2->f0x9c_32;
        *(uint64_u *)local_990 = v60;
        v62 = (uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(((uint64_t (*)(FD_ANYARGS))sub_144fa1860)(v61, 12))), 142) ^ 1;
        local_998 = (uint64_t)a2;
        local_99a = v62;
    }
    v63 = a3->f0x9c_32;
    v64 = ((uint64_t)(sub_1404caec0(v63)));
    if (v64 != 0) {
        local_980 = sub_144dd7510(v63);
        v65 = sub_144e52850(v63);
        v66 = (void *)(v64 + 32);
        v67 = *(uint32_u *)v66;
        local_999 = v65;
        if (v67 >= 1) {
            v68 = (void *)local_988;
            local_999 = local_999 ^ 1;
            v69 = ((char *)(v68)) + 40;
            v70 = 0;
            while (*(uint32_u *)&local_748[4] != *(uint32_u *)local_748) {
                v71 = *(uint32_u *)(v64 + (v70 << 2));
                v72 = (uint64_t)v71 & 0x1ffff;
                if (v72 == 0x1ffff) goto continue_b23;
                v73 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v71 >> 17) & 0x1f) << 3))));
                if (v73 == NULL) goto continue_b23;
                v74 = *(uint32_u *)(v73->f0x28_64 + (v72 << 2));
                if (((v74 >> 17) & 0x3ff) != v71 >> 22) goto continue_b23;
                v75 = v73->f0x30_32;
                if ((v74 & v75) != v75) goto continue_b23;
                v76 = (void *)v73->f0x0_64;
                if (v76 == NULL) goto continue_b23;
                v77 = ((char *)(v76)) + (uint32_t)v72 * v73->f0x8_32;
                v78 = *(uint8_t *)(((char *)(v77)) + 48);
                if (__builtin_expect(!!(v78 != 4), 0)) {
                    if (v78 != 2) goto continue_b23;
                    if (((local_980 != (uint64_t)v77) | local_999) == 0) {
                        *(uint8_t *)&local_940[69] = local_99a;
                    }
                    if (local_998 != 0 && (uint8_t)(*(uint8_t *)(((char *)(v77)) + 250) - 5) <= 1) {
                        v79 = (struct s_144fe0120_1 *)sub_144eb3750(*(uint32_u *)(((char *)(v77)) + 156));
                        if (v79 != NULL) {
                            if ((uint8_t)sub_144fe0120(((struct s_1400016d0_33 *)(local_998)), v79, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) goto continue_b23;
                        }
                    }
                } else {
                    v80 = sub_140ce1c90(*(uint32_u *)(((char *)(v77)) + 156));
                    if ((((uint8_t)v80 ^ 1) | *(uint8_t *)local_990) != 1) goto continue_b23;
                    v81 = ((struct s_14003aff0_32 *)(*(ptr_u *)(local_988 + 24)));
                    if (__builtin_expect(!!(v81 == NULL), 1)) {
                        v82 = 0;
                    } else {
                        v82 = v81->f0x20_32;
                    }
                    *(uint64_u *)local_858 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_858[8])), 0);
                    sub_1407bf2c0(((struct s_14003be70_32 *)(local_858)), v69, v82);
                    v83 = *(uint128_u *)local_858;
                    *(uint64_u *)&local_8f8[16] = *(uint64_u *)&local_858[16];
                    *(uint128_t *)local_8f8 = v83;
                    if ((uint8_t)((struct class_1462e6510 *)((struct class_1462e6510 *)v77))->vf113(a2, ((struct s_140001830_35 *)(local_8f8)), 1, 0, 0) == 0) goto continue_b23;
                }
                sub_141752fa0(v77, ((struct s_141752fa0_1 *)(local_940)));
            continue_b23:
                v70 = v70 + 1;
                if (v70 >= *(int32_u *)v66) break;
            }
        }
    }
    v84 = a6;
    v85 = local_978;
    local_970 = 0;
    v86 = sub_141753a30(((uint64_t)(local_528)), ((struct s_140001550_33 *)(local_638)), ((struct s_140005030_32 *)(local_748)), ((struct s_140001550_33 *)(&local_348)), ((uint64_t)(&local_418)), v85, v84, ((uint64_t)(&local_970)));
    if ((uint8_t)v86 != 0) {
        v87 = (struct s_140edeae0_1 *)local_970;
        if (v87 == NULL) {
            return (v86 & 0xffffffffffffff00) | 1;
        }
        *(uint64_u *)local_858 = 16;
        *(uint64_u *)local_230 = 0x1000000010;
        local_1a8 = 16;
        *(v256_u *)&local_230[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_230[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_230[72] = v256(0, 0, 0, 0);
        *(v256_u *)&local_230[104] = v256(0, 0, 0, 0);
        *(ptr_u *)local_390 = local_858;
        *(ptr_u *)&local_390[8] = &local_1a8;
        *(ptr_u *)&local_390[16] = local_230;
        *(uint64_u *)&local_390[24] = v85;
        *(ptr_u *)&local_390[32] = &local_8d8;
        *(ptr_u *)&local_390[40] = &local_8c8;
        *(ptr_u *)&local_390[48] = &local_968;
        *(ptr_u *)&local_390[56] = &local_958;
        *(uint32_u *)&local_390[64] = 0x1010101;
        *(uint16_u *)&local_390[68] = 0;
        sub_141753f20(v87, ((struct s_141753f20_1 *)(local_390)));
        v88 = sub_141753a30(((uint64_t)(local_528)), ((struct s_140001550_33 *)(local_638)), ((struct s_140005030_32 *)(local_858)), ((struct s_140001550_33 *)(&local_1a8)), ((uint64_t)(local_230)), v85, v84, ((uint64_t)(&local_970)));
        return v88;
    }
    return 0;
}

void sub_141752fa0(void *a1, struct s_141752fa0_1 *a2)
{
    uint128_t v1, v5, v7, v8;
    uint64_t v2, v3, v4;
    v256_t v6;
    struct s_141753080_0 *v9;
    struct s_141753080_1 *v10;
    struct s_141752fa0_32 *v11;
    uint32_t v12;
    uint128_t local_c0;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[64];

    VCALL(a1, 70)(a1, local_78);
    v1 = *(uint128_t *)local_78;
    v2 = a2->f0x18_64;
    v3 = a2->f0x20_64;
    v4 = a2->f0x38_64;
    v5 = *(uint128_u *)(((char *)((void *)a2)) + 40);
    local_88 = *(uint128_t *)&local_78[16];
    local_98 = v1;
    v6 = *(v256_u *)(((char *)(a1)) + 64);
    *(v256_u *)&local_58[16] = *(v256_u *)(((char *)(a1)) + 80);
    *(v256_u *)local_58 = v6;
    v7 = *(uint128_t *)(((char *)(a1)) + 112);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_58[48] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    v9 = (struct s_141753080_0 *)a2->f0x0_64;
    v10 = (struct s_141753080_1 *)a2->f0x8_64;
    local_c0 = v5;
    if ((uint8_t)sub_141753080(v9, v10, local_58, &local_98, ((uint64_t)(&local_88)), __unset(stack_30), __unset(stack_38), v2, v4, v3) != 0) {
        v11 = (struct s_141752fa0_32 *)a2->f0x10_64;
        v12 = v11->f0x4_32;
        v11->f0x4_32 = v12 + 1;
        *(ptr_u *)(((char *)((void *)v11)) + ((uint64_t)v12 << 3) + 8) = a1;
    }
    return;
}

int8_t sub_141753080(struct s_141753080_0 *a1, struct s_141753080_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v13;
    uint32_t v12, v14;
    uint64_t v15;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a8;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a10;
    v5 = (void *)a9;
    local_b8 = *(uint128_t *)a4;
    v6 = *(uint128_t *)a5;
    local_c8 = v6;
    sub_141753280(&local_d8, &local_68, a3, v1, ((uint64_t)(&local_b8)), ((uint64_t)(&local_c8)));
    v7 = *(uint128_t *)v5;
    local_78 = v_fsub32x4(local_68, v7);
    local_88 = *(uint128_t *)v5;
    sub_1407f3ff0(v4, local_e8, &local_88, &local_78, ((uint64_t)(&local_68)));
    local_98 = v_fsub32x4(local_d8, v7);
    local_a8 = *(uint128_t *)v5;
    sub_1407f3ff0(v4, local_e8, &local_a8, &local_98, ((uint64_t)(&local_d8)));
    v8 = *(uint128_t *)v3;
    v9 = *(uint128_t *)v2;
    v10 = v_shuffle32x4(v8, local_68, 4, 1, 6, 7);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v9, v10)) & 7) == 0), 1)) {
        v11 = v_shuffle32x4(v9, local_d8, 4, 1, 6, 7);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v11, v8)) & 7) == 0), 1)) {
            if (__builtin_expect(!!(a1->f0x4_32 != a1->f0x0_32), 1)) {
                v12 = a2->f0x4_32;
                v13 = v_fmax_x86_32x4(v11, v9);
                a2->f0x4_32 = v12 + 1;
                *(uint128_t *)(((char *)((void *)a2)) + ((uint64_t)v12 << 4) + 16) = v_shuffle32x4(v_fmin_x86_32x4(v10, v8), v13, 0, 5, 2, 3);
                v14 = a1->f0x4_32;
                v15 = (uint64_t)v14 << 4;
                a1->f0x4_32 = v14 + 1;
                *(uint128_t *)(((char *)((void *)a1)) + v15 + 16) = v13;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_141753220(struct s_141753220_0 *a1, void *a2)
{
    struct s_141753220_32 *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1 == NULL || a1->f0x30_8 != 3) {
        return 0;
    }
    if ((uint8_t)sub_144ef6160(a1) == 0) {
        return 0;
    }
    v1 = (struct s_141753220_32 *)sub_1451d0230(a1->f0x9c_32, a2);
    if (v1 != NULL) {
        v2 = v1->f0x84_32;
        if (v2 != 0) {
            v3 = sub_144dc06d0(v2, *(uint32_u *)&g_14abbef40);
            if (__builtin_expect(!!((uint32_t)v3 < *(uint32_u *)&g_14a94b9ac), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_141753280(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_141753280_33 *v1;
    struct s_141753280_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78;

    v1 = (struct s_141753280_33 *)a6;
    v2 = (struct s_141753280_32 *)a5;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)(((char *)(a4)) + 16);
    v5 = *(uint128_t *)(((char *)(a4)) + 32);
    v6 = *(uint128_t *)a3;
    v7 = *(uint128_t *)(((char *)(a3)) + 48);
    v8 = *(uint128_t *)(((char *)(a3)) + 16);
    v9 = *(uint128_t *)(((char *)(a3)) + 32);
    v10 = *(uint128_t *)(((char *)(a4)) + 48);
    v11 = v2->f0x8_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v15 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v16 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v18 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v19 = v_fmuladd32x4(v_fneg32x4(v16), v15, v_fmul32x4(v13, v14));
    v20 = v_fmuladd32x4(v_fneg32x4(v18), v14, v_fmul32x4(v17, v16));
    v21 = v_fmuladd32x4(v_fneg32x4(v13), v17, v_fmul32x4(v18, v15));
    v22 = v_shuffle32x4(v_fmul32x4(v19, v5), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
    v24 = v2->f0x0_32;
    v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fmuladd32x4(v6, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v7);
    v28 = rcpps(v26);
    v29 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28);
    v30 = v_shuffle32x4(v20, v19, 0, 4, 1, 5);
    v31 = v2->f0x4_32;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = v_shuffle32x4(v_shuffle32x4(v20, v19, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v34 = v_shuffle32x4(v30, v23, 0, 4, 1, 5);
    v35 = v_shuffle32x4(v30, v23, 2, 6, 3, 7);
    v36 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v12, v9, v_fmuladd32x4(v32, v8, v27)), v10), v29);
    v37 = (uint32_t)v36;
    v38 = v_fmuladd32x4(v33, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v34)));
    v39 = v1->f0x0_32;
    v40 = v_fmuladd32x4(v6, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v7);
    v41 = v_fmuladd32x4(v8, v32, v40);
    v42 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v12, v9, v41), v10), v29);
    v43 = (uint32_t)v42;
    v44 = v_fmuladd32x4(v33, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v34)));
    v45 = v1->f0x4_32;
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = v_fmuladd32x4(v46, v8, v40);
    v48 = v_fmuladd32x4(v46, v8, v27);
    v49 = v1->f0x8_32;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    *(uint128_t *)a1 = v38;
    *(uint128_t *)a2 = v38;
    v51 = *(uint128_t *)a1;
    v52 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v12, v9, v47), v10), v29);
    v53 = (uint32_t)v52;
    if (as_f32((uint32_t)v51) > as_f32((uint32_t)v44)) {
        v51 = v_shuffle32x4(v51, v44, 4, 1, 2, 3);
        *(uint128_t *)a1 = v51;
    } else if (as_f32((uint32_t)v44) > as_f32((uint32_t)v38)) {
        *(uint128_t *)a2 = v_shuffle32x4(v38, v44, 4, 1, 2, 3);
        v51 = *(uint128_t *)a1;
    }
    v54 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v9, v12, v48), v10), v29);
    if (__builtin_expect(!!(((uint8_t)(v_fcmp_olt32x4(v44, v51) >> 32) & 1) != 0), 0)) {
        *(uint128_t *)a1 = v_shuffle32x4(v51, v44, 0, 5, 2, 3);
        *(uint128_t *)a2 = v_shuffle32x4(v44, *(uint128_u *)a2, 4, 1, 6, 7);
        v51 = *(uint128_t *)a1;
    }
    v55 = v_fmuladd32x4(v33, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v34)));
    v56 = (uint32_t)v54;
    if (((uint8_t)(v_fcmp_olt32x4(v44, v51) >> 64) & 1) != 0) {
        v51 = v_shuffle32x4(v51, v44, 0, 1, 6, 3);
        *(uint128_t *)a1 = v51;
    } else {
        v57 = *(uint128_t *)a2;
        if (((uint8_t)(v_fcmp_olt32x4(v57, v44) >> 64) & 1) != 0) {
            *(uint128_t *)a2 = v_shuffle32x4(v57, v44, 0, 1, 6, 3);
            v51 = *(uint128_t *)a1;
        }
    }
    if (as_f32((uint32_t)v51) > as_f32((uint32_t)v55)) {
        v51 = v_shuffle32x4(v51, v55, 4, 1, 2, 3);
        *(uint128_t *)a1 = v51;
    } else {
        v58 = *(uint128_t *)a2;
        if (as_f32((uint32_t)v55) > as_f32((uint32_t)v58)) {
            *(uint128_t *)a2 = v_shuffle32x4(v58, v55, 4, 1, 2, 3);
            v51 = *(uint128_t *)a1;
        }
    }
    v59 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v9, v50, v47), v10), v29);
    if (__builtin_expect(!!(((uint8_t)(v_fcmp_olt32x4(v55, v51) >> 32) & 1) != 0), 0)) {
        *(uint128_t *)a1 = v_shuffle32x4(v51, v55, 0, 5, 2, 3);
        *(uint128_t *)a2 = v_shuffle32x4(v55, *(uint128_u *)a2, 4, 1, 6, 7);
        v51 = *(uint128_t *)a1;
    }
    v60 = v_fmuladd32x4(v33, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v34)));
    v61 = (uint32_t)v59;
    if (((uint8_t)(v_fcmp_olt32x4(v55, v51) >> 64) & 1) != 0) {
        v51 = v_shuffle32x4(v51, v55, 0, 1, 6, 3);
        *(uint128_t *)a1 = v51;
    } else {
        v62 = *(uint128_t *)a2;
        if (((uint8_t)(v_fcmp_olt32x4(v62, v55) >> 64) & 1) != 0) {
            *(uint128_t *)a2 = v_shuffle32x4(v62, v55, 0, 1, 6, 3);
            v51 = *(uint128_t *)a1;
        }
    }
    if (as_f32((uint32_t)v51) > as_f32((uint32_t)v60)) {
        v51 = v_shuffle32x4(v51, v60, 4, 1, 2, 3);
        *(uint128_t *)a1 = v51;
    } else {
        v63 = *(uint128_t *)a2;
        if (as_f32((uint32_t)v60) > as_f32((uint32_t)v63)) {
            *(uint128_t *)a2 = v_shuffle32x4(v63, v60, 4, 1, 2, 3);
            v51 = *(uint128_t *)a1;
        }
    }
    v64 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v9, v50, v41), v10), v29);
    if (__builtin_expect(!!(((uint8_t)(v_fcmp_olt32x4(v60, v51) >> 32) & 1) != 0), 0)) {
        *(uint128_t *)a1 = v_shuffle32x4(v51, v60, 0, 5, 2, 3);
        *(uint128_t *)a2 = v_shuffle32x4(v60, *(uint128_u *)a2, 4, 1, 6, 7);
        v51 = *(uint128_t *)a1;
    }
    v65 = v_fmuladd32x4(v33, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v34)));
    v66 = (uint32_t)v64;
    if (((uint8_t)(v_fcmp_olt32x4(v60, v51) >> 64) & 1) != 0) {
        v51 = v_shuffle32x4(v51, v60, 0, 1, 6, 3);
        *(uint128_t *)a1 = v51;
    } else {
        v67 = *(uint128_t *)a2;
        if (((uint8_t)(v_fcmp_olt32x4(v67, v60) >> 64) & 1) != 0) {
            *(uint128_t *)a2 = v_shuffle32x4(v67, v60, 0, 1, 6, 3);
            v51 = *(uint128_t *)a1;
        }
    }
    if (as_f32((uint32_t)v51) > as_f32((uint32_t)v65)) {
        v51 = v_shuffle32x4(v51, v65, 4, 1, 2, 3);
        *(uint128_t *)a1 = v51;
    } else {
        v68 = *(uint128_t *)a2;
        if (as_f32((uint32_t)v65) > as_f32((uint32_t)v68)) {
            *(uint128_t *)a2 = v_shuffle32x4(v68, v65, 4, 1, 2, 3);
            v51 = *(uint128_t *)a1;
        }
    }
    if (((uint8_t)(v_fcmp_olt32x4(v65, v51) >> 32) & 1) != 0) {
        *(uint128_t *)a1 = v_shuffle32x4(v51, v65, 0, 5, 2, 3);
        *(uint128_t *)a2 = v_shuffle32x4(v65, *(uint128_u *)a2, 4, 1, 6, 7);
        v51 = *(uint128_t *)a1;
    }
    v69 = v_fmuladd32x4(v33, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v34)));
    if (((uint8_t)(v_fcmp_olt32x4(v65, v51) >> 64) & 1) != 0) {
        v51 = v_shuffle32x4(v51, v65, 0, 1, 6, 3);
        *(uint128_t *)a1 = v51;
    } else {
        v70 = *(uint128_t *)a2;
        if (((uint8_t)(v_fcmp_olt32x4(v70, v65) >> 64) & 1) != 0) {
            *(uint128_t *)a2 = v_shuffle32x4(v70, v65, 0, 1, 6, 3);
            v51 = *(uint128_t *)a1;
        }
    }
    if (as_f32((uint32_t)v51) > as_f32((uint32_t)v69)) {
        v51 = v_shuffle32x4(v51, v69, 4, 1, 2, 3);
        *(uint128_t *)a1 = v51;
    } else {
        v71 = *(uint128_t *)a2;
        if (__builtin_expect(!!(as_f32((uint32_t)v69) > as_f32((uint32_t)v71)), 0)) {
            *(uint128_t *)a2 = v_shuffle32x4(v71, v69, 4, 1, 2, 3);
            v51 = *(uint128_t *)a1;
        }
    }
    v72 = v_fmul32x4(v29, v_fsub32x4(v_fmuladd32x4(v9, v50, v48), v10));
    if (__builtin_expect(!!(((uint8_t)(v_fcmp_olt32x4(v69, v51) >> 32) & 1) != 0), 0)) {
        *(uint128_t *)a1 = v_shuffle32x4(v51, v69, 0, 5, 2, 3);
        *(uint128_t *)a2 = v_shuffle32x4(v69, *(uint128_u *)a2, 4, 1, 6, 7);
        v51 = *(uint128_t *)a1;
    }
    v73 = (uint32_t)v72;
    if (((uint8_t)(v_fcmp_olt32x4(v69, v51) >> 64) & 1) != 0) {
        v51 = v_shuffle32x4(v51, v69, 0, 1, 6, 3);
        *(uint128_t *)a1 = v51;
    } else {
        v74 = *(uint128_t *)a2;
        if (((uint8_t)(v_fcmp_olt32x4(v74, v69) >> 64) & 1) != 0) {
            *(uint128_t *)a2 = v_shuffle32x4(v74, v69, 0, 1, 6, 3);
            v51 = *(uint128_t *)a1;
        }
    }
    if (__builtin_expect(!!(as_f32((uint32_t)v51) > as_f32((uint32_t)v65)), 0)) {
        v51 = v_shuffle32x4(v51, v65, 4, 1, 2, 3);
        *(uint128_t *)a1 = v51;
    } else {
        v75 = *(uint128_t *)a2;
        if (as_f32((uint32_t)v65) > as_f32((uint32_t)v75)) {
            *(uint128_t *)a2 = v_shuffle32x4(v75, v65, 4, 1, 2, 3);
            v51 = *(uint128_t *)a1;
        }
    }
    if (((uint8_t)(v_fcmp_olt32x4(v65, v51) >> 32) & 1) != 0) {
        *(uint128_t *)a1 = v_shuffle32x4(v51, v65, 0, 5, 2, 3);
        *(uint128_t *)a2 = v_shuffle32x4(v65, *(uint128_u *)a2, 4, 1, 6, 7);
        v51 = *(uint128_t *)a1;
    }
    v76 = v_fmuladd32x4(v_shuffle32x4(v72, v72, 2, 2, 6, 6), v33, v_fmuladd32x4(v_shuffle32x4(v72, v72, 1, 1, 5, 5), v35, v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v34)));
    if (((uint8_t)(v_fcmp_olt32x4(v65, v51) >> 64) & 1) != 0) {
        v51 = v_shuffle32x4(v51, v65, 0, 1, 6, 3);
        *(uint128_t *)a1 = v51;
    } else {
        v77 = *(uint128_t *)a2;
        if (((uint8_t)(v_fcmp_olt32x4(v77, v65) >> 64) & 1) != 0) {
            *(uint128_t *)a2 = v_shuffle32x4(v77, v65, 0, 1, 6, 3);
            v51 = *(uint128_t *)a1;
        }
    }
    if (as_f32((uint32_t)v51) > as_f32((uint32_t)v76)) {
        v51 = v_shuffle32x4(v51, v76, 4, 1, 2, 3);
        *(uint128_t *)a1 = v51;
    } else {
        v78 = *(uint128_t *)a2;
        if (as_f32((uint32_t)v76) > as_f32((uint32_t)v78)) {
            *(uint128_t *)a2 = v_shuffle32x4(v78, v76, 4, 1, 2, 3);
            v51 = *(uint128_t *)a1;
        }
    }
    if (((uint8_t)(v_fcmp_olt32x4(v76, v51) >> 32) & 1) != 0) {
        *(uint128_t *)a1 = v_shuffle32x4(v51, v76, 0, 5, 2, 3);
        *(uint128_t *)a2 = v_shuffle32x4(v76, *(uint128_u *)a2, 4, 1, 6, 7);
        v51 = *(uint128_t *)a1;
    }
    if (((uint8_t)(v_fcmp_olt32x4(v76, v51) >> 64) & 1) == 0) {
        v51 = *(uint128_t *)a2;
        if (((uint8_t)(v_fcmp_olt32x4(v51, v76) >> 64) & 1) == 0) {
            return;
        }
        a1 = a2;
    }
    *(uint128_t *)a1 = v_shuffle32x4(v51, v76, 0, 1, 6, 3);
    return;
}

int8_t sub_141753a30(uint64_t a1, struct s_141753a30_1 *a2, struct s_141753a30_2 *a3, struct s_141753a30_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_141753a30_32 *v1;
    void *v2, *v3, *v9, *v41, *v42, *v43, *v44, *v45;
    uint64_t v4, v10, v11, v18, v19, v23, v46, v47, v55, v56, v59, v60, v62, v64, v65;
    uint32_t v5, v7, v8, v22, v24, v25, v26, v27, v30, v31, v32, v35, v36, v37, v38, v39, v40;
    bool v6;
    uint128_t v12, v13, v14, v15, v16, v17, v20, v21, v28, v29, v33, v34, v48, v49, v50, v51, v53, v54,
        v57, v58, v63, v66, v67;
    struct s_141753a30_33 *v52, *v61;
    uint8_t local_348[56];
    uint8_t local_308[144];
    uint8_t local_278[272];
    uint8_t local_168[256];

    v1 = (struct s_141753a30_32 *)a5;
    if (a2->f0x4_32 != 0) {
        v2 = ((char *)((void *)a4)) + 16;
        v3 = ((char *)((void *)a3)) + 16;
        *(ptr_u *)&local_348[32] = ((char *)((void *)v1)) + 8;
        *(ptr_u *)&local_348[40] = ((char *)((void *)a2)) + 16;
        *(uint64_u *)&local_348[48] = a1 + 16;
        v4 = 0;
        do {
            v5 = a4->f0x4_32;
            v6 = v5 == 0;
            if (__builtin_expect(!!(!v6), 1)) {
                memcpy(local_278, v2, (uint64_t)v5 << 4);
            }
            v7 = a3->f0x4_32;
            if (v7 != 0) {
                memcpy(local_168, v3, (uint64_t)v7 << 4);
            }
            v8 = v1->f0x4_32;
            if (v8 != 0) {
                memcpy(local_308, ((void *)(*(uint64_u *)&local_348[32])), (uint64_t)v8 << 3);
            }
            v9 = *(ptr_u *)&local_348[48];
            a3->f0x4_32 = 0;
            a4->f0x4_32 = 0;
            v1->f0x4_32 = 0;
            if (v6) goto continue_b29;
            v10 = (uint64_t)v5 << 3;
            v11 = v4 << 4;
            v12 = *(uint128_t *)(((char *)(v9)) + v11);
            v13 = *(uint128_t *)(*(uint64_u *)&local_348[40] + v11);
            v14 = (uint32_t)v12;
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = (uint32_t)v13;
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = 0;
            do {
                v19 = (uint64_t)local_348 + (v18 << 1);
                v20 = *(uint128_t *)(v19 + 208);
                v21 = *(uint128_t *)(v19 + 480);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v20, v12)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v13, v21)) & 7) == 0) goto continue_141753c9c;
                if (__builtin_expect(!!(v_fcmp_olt32x4(v20, v12) != 0 || v_fcmp_olt32x4(v13, v21) != 0), 0)) {
                    v22 = a3->f0x4_32;
                    if (v22 == a3->f0x0_32) goto continue_141753c9c;
                    v23 = v22;
                } else {
                    if (as_f32((uint32_t)v12) > as_f32((uint32_t)v21)) {
                        v24 = a3->f0x4_32;
                        if (v24 != a3->f0x0_32) {
                            a3->f0x4_32 = v24 + 1;
                            *(uint128_t *)(((char *)(v3)) + ((uint64_t)v24 << 4)) = v21;
                            v25 = a4->f0x4_32;
                            a4->f0x4_32 = v25 + 1;
                            *(uint128_t *)(((char *)(v2)) + ((uint64_t)v25 << 4)) = v_shuffle32x4(v20, v12, 4, 1, 2, 3);
                            v26 = v1->f0x4_32;
                            v1->f0x4_32 = v26 + 1;
                            *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)v26 << 3) + 8) = *(uint64_u *)(local_348 + v18 + 64);
                        }
                    }
                    if (((uint8_t)(v_fcmp_olt32x4(v13, v20) >> 64) & 1) != 0) {
                        v27 = a3->f0x4_32;
                        if (v27 != a3->f0x0_32) {
                            v28 = (uint32_t)v21;
                            v29 = (uint32_t)v20;
                            a3->f0x4_32 = v27 + 1;
                            *(uint128_t *)(((char *)(v3)) + ((uint64_t)v27 << 4)) = v_shuffle32x4(v_shuffle32x4(v21, v_fmax_x86_32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v15), 4, 1, 2, 3), v13, 0, 1, 6, 3);
                            v30 = a4->f0x4_32;
                            a4->f0x4_32 = v30 + 1;
                            *(uint128_t *)(((char *)(v2)) + ((uint64_t)v30 << 4)) = v_shuffle32x4(v20, v_fmin_x86_32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v17), 4, 1, 2, 3);
                            v31 = v1->f0x4_32;
                            v1->f0x4_32 = v31 + 1;
                            *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)v31 << 3) + 8) = *(uint64_u *)(local_348 + v18 + 64);
                        }
                    }
                    if (((uint8_t)(v_fcmp_olt32x4(v21, v12) >> 64) & 1) != 0) {
                        v32 = a3->f0x4_32;
                        if (v32 != a3->f0x0_32) {
                            v33 = (uint32_t)v21;
                            v34 = (uint32_t)v20;
                            a3->f0x4_32 = v32 + 1;
                            *(uint128_t *)(((char *)(v3)) + ((uint64_t)v32 << 4)) = v_shuffle32x4(v21, v_fmax_x86_32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v15), 4, 1, 2, 3);
                            v35 = a4->f0x4_32;
                            a4->f0x4_32 = v35 + 1;
                            *(uint128_t *)(((char *)(v2)) + ((uint64_t)v35 << 4)) = v_shuffle32x4(v_shuffle32x4(v20, v_fmin_x86_32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v17), 4, 1, 2, 3), v12, 0, 1, 6, 3);
                            v36 = v1->f0x4_32;
                            v1->f0x4_32 = v36 + 1;
                            *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)v36 << 3) + 8) = *(uint64_u *)(local_348 + v18 + 64);
                        }
                    }
                    if (!(as_f32((uint32_t)v20) > as_f32((uint32_t)v13))) goto continue_141753c9c;
                    v37 = a3->f0x4_32;
                    if (v37 == a3->f0x0_32) goto continue_141753c9c;
                    v23 = v37;
                    v21 = v_shuffle32x4(v21, v13, 4, 1, 2, 3);
                }
                a3->f0x4_32 = v23 + 1;
                *(uint128_t *)(((char *)(v3)) + ((uint64_t)(uint32_t)v23 << 4)) = v21;
                v38 = a4->f0x4_32;
                a4->f0x4_32 = v38 + 1;
                *(uint128_t *)(((char *)(v2)) + ((uint64_t)v38 << 4)) = v20;
                v39 = v1->f0x4_32;
                v1->f0x4_32 = v39 + 1;
                *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)v39 << 3) + 8) = *(uint64_u *)(local_348 + v18 + 64);
            continue_141753c9c:
                v18 = v18 + 8;
            } while (v10 != v18);
        continue_b29:
            v4 = v4 + 1;
        } while (v4 < a2->f0x4_32);
    }
    v40 = a3->f0x4_32;
    if (v40 == 0) {
        return v40 != 0;
    }
    v41 = (void *)a8;
    v42 = (void *)a7;
    v43 = (void *)a6;
    v44 = ((char *)((void *)a4)) + 16;
    v45 = ((char *)((void *)a3)) + 16;
    v46 = (uint64_t)v40 << 4;
    v47 = 0;
    v48 = 0;
    do {
        v49 = v_fsub32x4(*(uint128_t *)(((char *)(v44)) + v47), *(uint128_u *)(((char *)(v45)) + v47));
        v50 = (uint32_t)v49;
        v51 = v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v49, v49, 2, 2, 6, 6));
        v48 = v_fadd32x4(v51, v48);
        *(uint128_t *)(local_348 + v47 + 208) = v51;
        v47 = v47 + 16;
    } while (v46 != v47);
    v52 = (struct s_141753a30_33 *)v1->f0x8_64;
    if (v52 == NULL || v52->f0x30_8 != 2) {
        v52 = NULL;
    }
    v53 = *(uint128_t *)v44;
    *(ptr_u *)v41 = v52;
    v54 = *(uint128_t *)v45;
    v55 = *(uint64_u *)&g_146df5b88;
    v56 = (uint64_t)(uint32_t)v55 * 0x5cdcfaa7 + (v55 >> 32);
    v57 = (uint128_t)as_u32(as_f32((uint32_t)v48) * 3.051851e-5f * (float)(int32_t)((uint32_t)v56 & 0x7fff));
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v59 = (uint64_t)local_278;
    v60 = 0;
    for (;;) {
        v58 = v_fsub32x4(v58, *(uint128_u *)v59);
        if ((v_fcmp_ugt32x4(v58, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_141753e0a;
        v61 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)((void *)v1)) + (v60 << 3) + 8)));
        v62 = v60 << 4;
        if (v61 == NULL || v61->f0x30_8 != 2) {
            v61 = NULL;
        }
        v54 = *(uint128_t *)(((char *)(v45)) + v62);
        v53 = *(uint128_t *)(((char *)(v44)) + v62);
        *(ptr_u *)v41 = v61;
        break;
    continue_141753e0a:
        v60 = v60 + 1;
        if (v40 == v60) break;
        v59 = v59 + 16;
    }
    v63 = v_fsub32x4(v53, v54);
    v64 = (uint64_t)(uint32_t)v56 * 0x5cdcfaa7 + (v56 >> 32);
    v65 = (uint64_t)(uint32_t)v64 * 0x5cdcfaa7 + (v64 >> 32);
    *(uint64_u *)&g_146df5b88 = v65;
    v66 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v64 & 0x7fff), as_f32((uint32_t)v_shuffle64x2(v63, v63, 1, 2)) * 3.051851e-5f, as_f32((uint32_t)v_shuffle64x2(v54, v54, 1, 2))));
    v67 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v65 & 0x7fff), as_f32((uint32_t)v63) * 3.051851e-5f, as_f32((uint32_t)v54)));
    *(uint128_t *)v42 = v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_u *)(((char *)(v43)) + 32), v_fmuladd32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), *(uint128_u *)(((char *)(v43)) + 16), v_fmuladd32x4(*(uint128_t *)v43, v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)(((char *)(v43)) + 48))));
    return v40 != 0;
}

void sub_141753f20(struct s_140edeae0_1 *a1, struct s_141753f20_1 *a2)
{
    struct s_141753f20_32 *v1;
    uint32_t v2, v4, v5, v6, v15, v29;
    void *v3, *v12, *v18;
    uint64_t v7, v8, v9, v10, v24, v25, v26;
    struct s_141753f20_33 *v11, *v27;
    struct s_141753f20_34 *v13;
    struct s_141753f20_35 *v14;
    uint8_t v16;
    bool v17;
    uint128_t v19, v21, v22, v23;
    v256_t v20;
    struct s_141753080_1 *v28;
    uint128_t local_180;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[64];
    uint8_t local_f8[24];
    uint8_t local_d8[32];
    uint8_t local_b8[64];

    if (sub_144e258f0(a1) == 0) {
        return;
    }
    sub_140edeae0(((struct class_146334668 *)(local_d8)), a1);
    v1 = (struct s_141753f20_32 *)sub_145046910(a1);
    v2 = v1->f0x8_32;
    v3 = (void *)v1->f0x10_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 1680 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 1680;
    v8 = (uint64_t)(v5 >> 4) * 1680 + (v5 & 0xf) * 104;
    if (v8 == v7) {
        return;
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    while ((v11 = ((struct s_140005030_32 *)(a2->f0x0_64)), v11->f0x4_32 != v11->f0x0_32)) {
        v12 = ((char *)(v3)) + v10;
        v13 = ((struct s_140014250_35 *)(*(ptr_u *)(((char *)(v12)) + 16)));
        if (v13 == NULL) break;
        if (*(uint32_u *)(((char *)(v12)) + 32) != 0) {
            v14 = ((struct s_140006c10_32 *)(*(ptr_u *)(((char *)(v12)) + 24)));
            if (v14 != NULL) {
                v15 = *(uint32_u *)(v13->f0x30_64 + (uint64_t)v14->f0xc_32 * 24);
                v16 = (v15 == 0x7570e9f7) & a2->f0x43_8;
                v17 = v15 == 0xc647b0e0;
                if ((v_shl32x4(insert128(insert128(v_zext16to32x4((uint64_t)v_zext8to16x8(a2->f0x40_64) & 0x1000100010001), (uint32_t)a2->f0x42_8, 64, 32), a2->f0x44_32, 96, 32) & v_eq32x4(v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0), u128(0x85be39bebf7dcc43, 0xa8cb83316897f5c3)), 31) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    if ((v17 & a2->f0x45_8) == 0 && v16 == 0) goto L_b17;
                }
                v18 = (void *)sub_1452c83e0(((struct s_14061c510_32 *)(((char *)(v12)) + 8)), 0);
                sub_1452c84d0(*(uint64_u *)&local_d8[16], ((struct s_1400262f0_0 *)(*(uint64_u *)&local_d8[24])), ((struct class_146334660 *)(local_f8)), v18);
                if (*(uint64_u *)&local_f8[8] != 0 && *(uint64_u *)&local_f8[16] != 0) {
                    if (((v16 ^ 1) | ((uint32_t)sub_1452c8460(((struct s_1404184a0_37 *)(local_f8))) != 0)) != 0) {
                        sub_14053fbe0(((struct s_1404184a0_37 *)(local_f8)), local_138);
                        v19 = *(uint128_t *)&local_138[48];
                        v20 = *(v256_u *)local_138;
                        *(v256_u *)&local_b8[16] = *(v256_u *)&local_138[16];
                        *(v256_u *)local_b8 = v20;
                        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v19);
                        sub_1454baea0(((struct s_1404184a0_37 *)(local_f8)), local_138);
                        v22 = *(uint128_t *)local_138;
                        v23 = *(uint128_u *)(((char *)((void *)a2)) + 40);
                        v24 = a2->f0x18_64;
                        v26 = a2->f0x38_64;
                        v25 = a2->f0x20_64;
                        local_148 = *(uint128_t *)&local_138[16];
                        local_158 = v22;
                        v27 = (struct s_141753f20_33 *)a2->f0x0_64;
                        v28 = (struct s_141753080_1 *)a2->f0x8_64;
                        local_180 = v23;
                        sub_141753080(v27, v28, local_b8, &local_158, ((uint64_t)(&local_148)), __unset(stack_30), __unset(stack_38), v24, v26, v25);
                    }
                }
            }
        }
    L_b17:
        if (v5 == v4) {
            v29 = v4;
            goto continue_b22;
        }
        v29 = v5 + 1;
        for (;;) {
            if (v29 >= v4) {
                if (__builtin_expect(!!(v29 == v4), 1)) {
                    v29 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v29 >> 4) * 1680 + (v29 & 0xf)))) break;
            v29 = v29 + 1;
        }
    continue_b22:
        v10 = (uint64_t)(v29 >> 4) * 1680 + (v29 & 0xf) * 104 + 16;
        if (v10 == v9) break;
        v5 = v29;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14072d620.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/scene/scene_141416d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/renderer/renderer_145216f80.h"
#include "americas/src/sub_story/game/script/script_1453a58c0.h"

void sub_14072d620(struct s_14072d620_0 *a1)
{
    uint128_t v1, v22, v23;
    bool v2, v16;
    uint64_t v3, v4, v5, v13, v17, v21, v24, v27;
    float v6, v7, v8, v9, v10, v11;
    struct s_14072d620_32 *v12, *v14, *v20, *v26;
    uint8_t v15;
    void *v18;
    struct s_14072dca0_0 *v19;
    struct s_14072dca0_0 *v25;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = sub_14072d840(a1);
    v3 = *(uint8_t *)&g_147bc8bd8;
    v2 = (a1->f0x2b0_8 & 4) == 0;
    v5 = *(uint8_t *)&g_147bc8bf8;
    v4 = *(uint8_t *)&g_147bc8be8;
    v6 = *(float_u *)(g_147bc8bfc + ((uint64_t)*(uint8_t *)&g_147bc8c08 << 2));
    if (v2) {
        v7 = v6 * 0.5f;
    } else {
        v7 = f32_fma(-0.5f, v6, -0.0f);
    }
    v8 = *(float_u *)(g_147bc8bdc + (v4 << 2));
    if (v2) {
        v9 = v8 * 0.5f;
    } else {
        v9 = f32_fma(-v8, 0.5f, -0.0f);
    }
    v10 = v7 + *(float_u *)(g_147bc8bec + (v5 << 2));
    v11 = v9 + *(float_u *)(g_147bc8bcc + (v3 << 2));
    v12 = (struct s_14072d620_32 *)a1->f0x1c8_64;
    v13 = VCALL(v12, 23)(v12, 0, g_147bc8bcc, g_147bc8bfc);
    v14 = (struct s_14072d620_32 *)a1->f0x1c8_64;
    if (__builtin_expect(!!((uint8_t)v13 != 0), 0)) {
        v15 = 1;
    } else {
        v15 = ((uint8_t (*)(FD_ANYARGS))VCALL(v14, 23))(v14, 2);
        v14 = (struct s_14072d620_32 *)a1->f0x1c8_64;
    }
    v16 = !(v11 > as_f32((uint32_t)v1));
    v17 = VCALL(v14, 16)(v14);
    a1->f0x2b0_8 = (a1->f0x2b0_8 & 0xfb) | (((((uint16_t)v17 >= (uint32_t)f32_to_i64_trunc(v10)) | v15) & v16) << 2);
    v18 = (void *)((uint64_t (*)(FD_ANYARGS))sub_145213ab0)(a1->f0x1a8_64, __noarg);
    if (__builtin_expect(!!(v18 == NULL), 0)) {
        v19 = ((struct s_14002cd70_36 *)(*(ptr_u *)&g_147bc7fe0));
        v20 = (struct s_14072d620_32 *)a1->f0x1c8_64;
        if (__builtin_expect(!!(v20 == NULL), 0)) {
            v21 = 0;
        } else {
            v21 = v20->f0xa30_32;
        }
        sub_14072dca0(v19, v21, v1, 1); return;
    }
    *(uint128_t *)local_58 = 0;
    VCALL(v18, 68)(v18, local_58);
    v23 = *(uint32_u *)&local_58[12];
    v22 = *(uint128_t *)local_58;
    local_68 = v_shuffle32x4(v22, v22, 1, 2, 6, 7);
    v24 = sub_144e3bf50(v22, &local_68, v23);
    v25 = ((struct s_14002cd70_36 *)(*(ptr_u *)&g_147bc7fe0));
    v26 = (struct s_14072d620_32 *)a1->f0x1c8_64;
    if (__builtin_expect(!!(v26 == NULL), 0)) {
        v27 = 0;
    } else {
        v27 = v26->f0xa30_32;
    }
    sub_14072dca0(v25, v27, v1, (uint8_t)v24);
    return;
}

int8_t class_14631ee50::vf23(int32_t a2)
{
    return sub_1450222d0(((char *)((void *)this)) + 2816, (uint32_t)a2);
}

int8_t sub_14072d820(uint64_t a1, uint32_t a2)
{
    return a2 == 1;
}

int16_t class_14631ee50__vf16(void)
{
    return 0x4e20;
}

float sub_14072d840(struct s_14072d840_0 *a1)
{
    void *v1, *v3;
    uint128_t v2, v5, v7, v8;
    struct s_14072d840_32 *v4;
    float v6;
    uint64_t local_50;
    uint128_t local_48;

    v1 = (void *)a1->f0x1c8_64;
    local_48 = *(uint128_t *)a1;
    v2 = VCALL(v1, 15)(v1, &local_48);
    sub_140347fd0(&local_50, ((struct s_1400716e0_0 *)(&g_147bc8d00)));
    v3 = (void *)a1->f0x1c8_64;
    v4 = (struct s_14072d840_32 *)sub_145216f80(v3);
    if (v4 == NULL || v4->f0x12a_8 != 1) {
        v5 = 0;
    } else {
        v5 = VCALL(v3, 26)(v3);
    }
    v6 = as_f32(((uint32_t)v2 & 0x7fffff) | 0x3f800000);
    v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2) + -1e-5f), insert128(__clobbered_xmm1, as_u32(f32_fma(v6, f32_fma(v6, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v2 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    sub_1402c59f0(((struct s_140007c20_0 *)(local_50)));
    ((__regs_t (*)(FD_ANYARGS))sub_14072d9a0)(2,   &v8);
    return as_f32((uint32_t)v5) + as_f32((uint32_t)v7) - as_f32((uint32_t)v8);
}

uint64_t class_14631ed10::vf26()
{
    struct s_14072d960_32 *v1;

    v1 = (struct s_14072d960_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 456)));
    if (v1 != NULL) {
        v1 = (struct s_14072d960_32 *)sub_145216f80(this);
    }
    return (uint64_t)v1;
}

__regs_t sub_14072d9a0(uint32_t a1)
{
    float v1, v2;

    v1 = as_f32((uint32_t)sub_1453a58c0(a1));
    v2 = as_f32((as_u32(v1) & 0x7fffff) | 0x3f800000);
    return __regs(  (uint64_t)as_u32(v2),   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + -1e-5f), insert128(__clobbered_xmm1, as_u32(f32_fma(v2, f32_fma(v2, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v1) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
}

float class_14631efb0::vf15()
{
    struct s_14072da20_32 *v1;
    uint32_t v2;
    uint128_t v3, v5, v7, v9, v11, v13, v15, v17, v19;
    struct s_14072da20_33 *v4;
    struct s_14072da20_34 *v6;
    struct s_14072da20_35 *v8;
    struct s_14072da20_36 *v10;
    struct s_14072da20_37 *v12;
    struct s_14072da20_38 *v14;
    struct s_14072da20_39 *v16;
    struct s_14072da20_40 *v18;

    v1 = (struct s_14072da20_32 *)sub_1450224b0(((char *)((void *)this)) + 2824);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
    } else {
        __unknown("unlifted vcvtph2ps",   v1->f0x6a_16,   &v3);
        v2 = as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v3)));
    }
    v4 = (struct s_14072da20_33 *)sub_1450224b0(((char *)((void *)this)) + 2880);
    if (v4 != NULL) {
        __unknown("unlifted vcvtph2ps",   v4->f0x6a_16,   &v5);
        v2 = as_u32(f32_max_x86(as_f32(v2), as_f32((uint32_t)v5)));
    }
    v6 = (struct s_14072da20_34 *)sub_1450224b0(((char *)((void *)this)) + 2936);
    if (v6 != NULL) {
        __unknown("unlifted vcvtph2ps",   v6->f0x6a_16,   &v7);
        v2 = as_u32(f32_max_x86(as_f32(v2), as_f32((uint32_t)v7)));
    }
    v8 = (struct s_14072da20_35 *)sub_1450224b0(((char *)((void *)this)) + 2992);
    if (v8 != NULL) {
        __unknown("unlifted vcvtph2ps",   v8->f0x6a_16,   &v9);
        v2 = as_u32(f32_max_x86(as_f32(v2), as_f32((uint32_t)v9)));
    }
    v10 = (struct s_14072da20_36 *)sub_1450224b0(((char *)((void *)this)) + 3048);
    if (v10 != NULL) {
        __unknown("unlifted vcvtph2ps",   v10->f0x6a_16,   &v11);
        v2 = as_u32(f32_max_x86(as_f32(v2), as_f32((uint32_t)v11)));
    }
    v12 = (struct s_14072da20_37 *)sub_1450224b0(((char *)((void *)this)) + 3104);
    if (v12 != NULL) {
        __unknown("unlifted vcvtph2ps",   v12->f0x6a_16,   &v13);
        v2 = as_u32(f32_max_x86(as_f32(v2), as_f32((uint32_t)v13)));
    }
    v14 = (struct s_14072da20_38 *)sub_1450224b0(((char *)((void *)this)) + 3160);
    if (v14 != NULL) {
        __unknown("unlifted vcvtph2ps",   v14->f0x6a_16,   &v15);
        v2 = as_u32(f32_max_x86(as_f32(v2), as_f32((uint32_t)v15)));
    }
    v16 = (struct s_14072da20_39 *)sub_1450224b0(((char *)((void *)this)) + 3216);
    if (v16 != NULL) {
        __unknown("unlifted vcvtph2ps",   v16->f0x6a_16,   &v17);
        v2 = as_u32(f32_max_x86(as_f32(v2), as_f32((uint32_t)v17)));
    }
    v18 = (struct s_14072da20_40 *)sub_1450224b0(((char *)((void *)this)) + 3272);
    if (v18 != NULL) {
        __unknown("unlifted vcvtph2ps",   v18->f0x6a_16,   &v19);
        v2 = as_u32(f32_max_x86(as_f32(v2), as_f32((uint32_t)v19)));
    }
    return as_f32(v2);
}

int32_t class_14631efb0::vf16()
{
    uint64_t rsi;
    struct s_14072db80_32 *v1;
    uint32_t v2;
    uint16_t v3, v5, v7, v9, v11, v13, v15, v17, v19;
    struct s_14072db80_33 *v4;
    struct s_14072db80_34 *v6;
    struct s_14072db80_35 *v8;
    struct s_14072db80_36 *v10;
    struct s_14072db80_37 *v12;
    struct s_14072db80_38 *v14;
    struct s_14072db80_39 *v16;
    struct s_14072db80_40 *v18;

    v1 = (struct s_14072db80_32 *)sub_1450224b0(((char *)((void *)this)) + 2824);
    if (v1 == NULL) {
        v2 = (rsi & 0xffffffffffff0000) | 0x4e20;
    } else {
        v3 = v1->f0x6e_16;
        v2 = v3 < 0x4e20 ? (uint32_t)v3 : 0x4e20;
    }
    v4 = (struct s_14072db80_33 *)sub_1450224b0(((char *)((void *)this)) + 2880);
    if (v4 != NULL) {
        v5 = v4->f0x6e_16;
        v2 = (uint16_t)v2 >= v5 ? (uint32_t)v5 : v2;
    }
    v6 = (struct s_14072db80_34 *)sub_1450224b0(((char *)((void *)this)) + 2936);
    if (v6 != NULL) {
        v7 = v6->f0x6e_16;
        v2 = (uint16_t)v2 >= v7 ? (uint32_t)v7 : v2;
    }
    v8 = (struct s_14072db80_35 *)sub_1450224b0(((char *)((void *)this)) + 2992);
    if (v8 != NULL) {
        v9 = v8->f0x6e_16;
        v2 = (uint16_t)v2 >= v9 ? (uint32_t)v9 : v2;
    }
    v10 = (struct s_14072db80_36 *)sub_1450224b0(((char *)((void *)this)) + 3048);
    if (v10 != NULL) {
        v11 = v10->f0x6e_16;
        v2 = (uint16_t)v2 >= v11 ? (uint32_t)v11 : v2;
    }
    v12 = (struct s_14072db80_37 *)sub_1450224b0(((char *)((void *)this)) + 3104);
    if (v12 != NULL) {
        v13 = v12->f0x6e_16;
        v2 = (uint16_t)v2 >= v13 ? (uint32_t)v13 : v2;
    }
    v14 = (struct s_14072db80_38 *)sub_1450224b0(((char *)((void *)this)) + 3160);
    if (v14 != NULL) {
        v15 = v14->f0x6e_16;
        v2 = (uint16_t)v2 >= v15 ? (uint32_t)v15 : v2;
    }
    v16 = (struct s_14072db80_39 *)sub_1450224b0(((char *)((void *)this)) + 3216);
    if (v16 != NULL) {
        v17 = v16->f0x6e_16;
        v2 = (uint16_t)v2 >= v17 ? (uint32_t)v17 : v2;
    }
    v18 = (struct s_14072db80_40 *)sub_1450224b0(((char *)((void *)this)) + 3272);
    if (v18 != NULL) {
        v19 = v18->f0x6e_16;
        v2 = (uint16_t)v2 >= v19 ? (uint32_t)v19 : v2;
    }
    return v2;
}

void sub_14072dca0(struct s_14072dca0_0 *a1, uint32_t a2, uint128_t a3, uint8_t a4)
{
    uint32_t v1, v2, v4, v5, v7, v11, v12, v13, v16, v18, v19, v20, v21, v24, v26, v27, v28, v29, v31,
        v32, v33, v34, v37, v39, v40, v41, v43, v44, v47, v49, v50, v51, v52, v55, v57, v58, v59, v60,
        v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v73, v84, v85, v91, v95, v96, v99, v101, v103;
    bool v3, v30, v42, v48, v100, v105, v109;
    uint8_t v6;
    uint64_t v8, v45, v46, v62, v72, v74, v75, v76, v77, v78, v79, v80, v81, v82, v86, v88, v92, v97,
        v98;
    uint128_t v9, v15, v23, v36, v54, v94;
    void *v10, *v14, *v17, *v22, *v25, *v35, *v38, *v53, *v56, *v83, *v87, *v89, *v90, *v93;
    int64_t v102, v104, v106, v107, v108;
    uint32_t local_9c;
    uint8_t local_98[32];
    uint8_t local_74[12];

    *(uint32_u *)&local_98[12] = a2;
    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&local_98[12];
            v5 = *(uint32_u *)&g_147bc7fd0;
            v6 = (uint8_t)v4 & 0x7f;
            v7 = ((uint64_t)v4 & 0xffffffffffffff00) | v6;
            v8 = v4 >> 7;
            if (v5 == 0) {
                *(uint64_u *)&local_98[16] = v8;
                local_9c = v7;
                v9 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            } else {
                v11 = v5 - 1;
                v10 = *(ptr_u *)&g_147bc7fd8;
                v9 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v12 = v8;
                for (;;) {
                    v13 = v12 & v11;
                    v14 = ((char *)(v10)) + (uint64_t)v13 * 272;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v9));
                    if (v16 != 0) {
                        v17 = ((char *)(v14)) + 16;
                        v18 = (uint16_t)v16;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(((char *)(v17)) + (v19 << 4)) != v4) goto continue_14072ddfd;
                            if ((v19 | (v13 << 4)) == -1) goto break_b34;
                            v20 = v8;
                            for (;;) {
                                v21 = v20 & v11;
                                v22 = ((char *)(v10)) + (uint64_t)v21 * 272;
                                v23 = *(uint128_t *)v22;
                                v24 = movemask8x16(v_eq8x16(v23, v9));
                                if (v24 != 0) {
                                    v25 = ((char *)(v22)) + 16;
                                    v26 = (uint16_t)v24;
                                    do {
                                        v27 = ctz32(v26);
                                        if (*(uint32_u *)(((char *)(v25)) + (v27 << 4)) == v4) {
                                            v28 = v27 | (v21 << 4);
                                            goto break_b70;
                                        }
                                        v29 = (v26 - 1) & v26;
                                        v26 = v29;
                                    } while (v26 != 0);
                                }
                                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                                    v28 = 0xffffffff;
                                    break;
                                }
                                v20 = v21 + 1;
                            }
                        break_b70:
                            v30 = v28 == -1;
                            sub_141416dc0(((struct s_140001550_33 *)(v30 ? 0 : (v30 ? 0 : ((v28 & 0xf) << 4) + ((uint64_t)(v28 >> 4) * 272 + (uint64_t)v10) + 16) + 4)), a3);
                            v31 = *(uint32_u *)&g_147bc7fd0;
                            if (v31 == 0) {
                                v32 = 0xffffffff;
                            } else {
                                v33 = v31 - 1;
                                for (;;) {
                                    v34 = (uint32_t)v8 & v33;
                                    v35 = ((char *)(v10)) + (uint64_t)v34 * 272;
                                    v36 = *(uint128_t *)v35;
                                    v37 = movemask8x16(v_eq8x16(v36, v9));
                                    if (v37 != 0) {
                                        v38 = ((char *)(v35)) + 16;
                                        v39 = (uint16_t)v37;
                                        do {
                                            v40 = ctz32(v39);
                                            if (*(uint32_u *)(((char *)(v38)) + (v40 << 4)) == v4) {
                                                v32 = v40 | (v34 << 4);
                                                goto break_b79;
                                            }
                                            v41 = (v39 - 1) & v39;
                                            v39 = v41;
                                        } while (v39 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) {
                                        v32 = 0xffffffff;
                                        break;
                                    }
                                    v8 = v34 + 1;
                                }
                            }
                        break_b79:
                            v42 = v32 == -1;
                            sub_141416db0(((struct s_141416d40_0 *)(v42 ? 0 : (v42 ? 0 : ((v32 & 0xf) << 4) + ((uint64_t)v10 + (uint64_t)(v32 >> 4) * 272) + 16) + 4)), a4);
                            sub_140465670(a1);
                            return;
                        continue_14072ddfd:
                            v43 = (v18 - 1) & v18;
                            v18 = v43;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            break_b34:
                local_9c = v7;
                *(uint64_u *)&local_98[16] = v8;
            }
            sub_141416d40(((struct s_141416d40_0 *)(local_74)), a3, a4);
            v44 = *(uint32_u *)&local_74[8];
            v45 = *(uint32_u *)&g_147bc7fd0;
            *(uint64_u *)local_98 = *(uint64_u *)local_74;
            v46 = *(uint64_u *)&g_147bc7fd8;
            *(uint32_u *)&local_98[8] = v44;
            v47 = v4;
            for (;;) {
                v48 = (uint32_t)v45 == 0;
                if (__builtin_expect(!!(v48), 0)) {
                    v49 = 0;
                } else {
                    v50 = v45 - 1;
                    v51 = *(uint64_u *)&local_98[16];
                    for (;;) {
                        v52 = v51 & v50;
                        v53 = (void *)(v46 + (uint64_t)v52 * 272);
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_eq8x16(v54, v9));
                        if (v55 != 0) {
                            v56 = ((char *)(v53)) + 16;
                            v57 = (uint16_t)v55;
                            do {
                                v58 = ctz32(v57);
                                if (*(uint32_u *)(((char *)(v56)) + (v58 << 4)) != v47) goto continue_14072df3b;
                                v59 = (uint32_t)v45 << 4;
                                v60 = v58 | (v52 << 4);
                                if (v60 == v59) {
                                    sub_140465670(a1);
                                    return;
                                }
                                v61 = v59 - 1;
                                v62 = v60;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v62 & 0xf) + ((uint64_t)((uint32_t)v62 >> 4) * 272 + v46)))) {
                                        sub_140465670(a1);
                                        return;
                                    }
                                    if (v61 != (uint32_t)v62) {
                                        v62 = (uint32_t)(v62 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                sub_140465670(a1);
                                return;
                            continue_14072df3b:
                                v63 = (v57 - 1) & v57;
                                v57 = v63;
                            } while (v57 != 0);
                        }
                        v64 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v64 != 0) break;
                        v51 = v52 + 1;
                    }
                    v65 = *(uint32_u *)&g_147bc7fd4;
                    if (v65 != (uint32_t)v45 * 1392 / 100) {
                        v66 = ctz32(v64);
                        v67 = (uint32_t)v45 << 4;
                        v68 = (v52 << 4) | v66;
                        *(uint8_t *)(((char *)(v53)) + v66) = local_9c;
                        *(uint32_u *)&g_147bc7fd4 = v65 + 1;
                        if (v68 == v67) {
                            v69 = v67;
                        } else {
                            v70 = v68;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v70 & 0xf) + ((uint64_t)(v70 >> 4) * 272 + v46)))) {
                                    v69 = v70;
                                    goto L_b81;
                                }
                                v71 = v70 + 1;
                                v70 = v71;
                            } while (v67 != v70);
                            v69 = v67;
                        }
                    L_b81:
                        v72 = ((v69 & 0xf) << 4) + (v46 + (uint64_t)(v69 >> 4) * 272);
                        *(uint32_u *)(v72 + 16) = v47;
                        *(uint64_u *)(v72 + 20) = *(uint64_u *)local_98;
                        *(uint32_u *)(v72 + 28) = *(uint32_u *)&local_98[8];
                        sub_140465670(a1);
                        return;
                    }
                    v49 = v65;
                }
                v73 = v49 << 1;
                *(uint64_u *)&local_98[24] = v46;
                v74 = mulhi_u64((uint64_t)(v73 < 17 ? 16 : v73) * 100 + 86, 0x2f149902f149903) - 1;
                v75 = (v74 >> 1) | v74;
                v76 = (v75 >> 2) | v75;
                v77 = (v76 >> 4) | v76;
                v78 = (v77 >> 8) | v77;
                v79 = ((v78 >> 16) | v78) + 1;
                v80 = v79 >> 4;
                v81 = v80 * 272;
                v46 = sub_144d9c140(16, v81);
                *(uint64_u *)&g_147bc7fd8 = v46;
                *(uint32_u *)&g_147bc7fd0 = (uint32_t)(v79 >> 4);
                v82 = 0;
                do {
                    *(uint64_u *)(v46 + v82) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v46 + v82))) + 8) = 0x8080808080808080;
                    v82 = v82 + 272;
                } while (v81 != v82);
                if (__builtin_expect(!!(!v48), 1)) {
                    v83 = *(ptr_u *)&local_98[24];
                    v84 = v80 + 0x1ffffff;
                    v85 = v80 - 1;
                    v86 = (uint64_t)(uint32_t)v45 * 272 + (uint64_t)v83;
                    do {
                        v87 = ((char *)(v83)) + 16;
                        v88 = 0;
                        do {
                            v89 = ((char *)(v83)) + v88;
                            if (sub_overflow_s8(0, *(uint8_t *)v89)) goto continue_b55;
                            v90 = ((char *)(v87)) + (v88 << 4);
                            v91 = *(uint32_u *)v90;
                            v92 = (v91 >> 7) & v84;
                            for (;;) {
                                v93 = (void *)(v46 + v92 * 272);
                                v94 = *(uint128_t *)v93;
                                v95 = movemask8x16(v_select8x16(v94, v_neg8x16(v94), v94) & v_ne8x16(v94, 0));
                                if (v95 != 0) break;
                                v92 = ((uint32_t)v92 + 1) & v85;
                            }
                            v96 = ctz32(v95);
                            *(uint8_t *)(((char *)(v93)) + v96) = (uint8_t)v91 & 0x7f;
                            *(uint128_u *)(((char *)(v93)) + (v96 << 4) + 16) = *(uint128_u *)v90;
                            *(uint8_t *)v89 = 128;
                        continue_b55:
                            v88 = v88 + 1;
                        } while (v88 != 16);
                        v83 = ((char *)(v83)) + 272;
                    } while ((uint64_t)v83 != v86);
                }
                v97 = *(uint64_u *)&local_98[24];
                v47 = *(uint32_u *)&local_98[12];
                if (v97 == 0) {
                    v45 = (uint32_t)(v79 >> 4);
                } else {
                    sub_144d9c130(v97);
                    v46 = *(uint64_u *)&g_147bc7fd8;
                    v45 = *(uint32_u *)&g_147bc7fd0;
                }
            }
        } else {
            v98 = v1;
            v99 = atomic_cas32((uint64_t)a1, v1, v1 + 0x10000);
            v100 = v1 == v99;
            if (v1 != v99) {
                v1 = v100 ? v98 : (uint64_t)v99;
                continue;
            }
            v101 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
            if (v101 != 0) {
                v102 = a1->f0x10_64;
                v103 = v101;
                for (;;) {
                    if (v102 < 4294967296) {
                        pause();
                        v102 = a1->f0x10_64;
                    } else {
                        v104 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v102, (uint64_t)(v102 + -4294967296));
                        v105 = v102 == v104;
                        v106 = v105 ? v102 : v104;
                        if (v102 == v106) goto L_b17;
                        v102 = v106;
                    }
                    if (v103 == 1) break;
                    v103 = v103 - 1;
                }
            }
            v107 = a1->f0x10_64;
            do {
                *(uint64_u *)local_98 = v107;
                for (; v107 <= 4294967295; v107 = *(uint64_u *)local_98) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 16, 1, local_98) != 0) goto L_b17;
                }
                v108 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v107, (uint64_t)(v107 + -4294967296));
                v109 = v107 == v108;
                v107 = v109 ? v107 : v108;
            } while (*(uint64_u *)local_98 != (uint64_t)v107);
        L_b17:
            v1 = v98;
        }
    }
}

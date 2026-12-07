#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d7930.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/network/network_140283d50.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/text/text_140d07760.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d7a00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/text/text_145f1a430.h"

int32_t sub_1414d7930(struct s_1414d7930_0 *a1, struct s_1414d7930_1 *a2, int32_t a3)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    struct s_1414d7930_32 *v1, *v2, *v3, *v9, *v15, *v42;
    int32_t v4;
    uint64_t v5, v8, v11, v18, v20, v23, v24, v25, v26, v27, v29, v31, v33, v36, v37, v40, v41, v44, v53;
    void *v6, *v12;
    uint8_t v7, v48, v49, v51, v52;
    uint32_t v10, v13, v14, v16, v17, v19, v43, v46;
    struct s_14503e5c0_0 *v21;
    struct s_1414d7930_33 *v22;
    struct class_14663bde0 *v28;
    struct class_14663bde0 *v30;
    v256_t v32, v34, v35, v38, v39;
    struct s_1414d7930_34 *v45;
    struct s_1414d7930_35 *v47, *v50;
    uint64_t local_a8;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_7c;

    v1 = (struct s_1414d7930_32 *)a2->f0x418_64;
    v2 = ((struct s_1407d4d30_32 *)(((char *)((void *)a2)) + 80));
    v3 = v1 == NULL ? v2 : v1;
    v3->f0x29_8 = 0;
    v4 = v3->f0x4c_32;
    if ((int32_t)v3->f0x50_32 <= v4) {
        sub_1407d5f90(v3);
        v5 = v3->f0x4c_32;
        v1 = (struct s_1414d7930_32 *)a2->f0x418_64;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    } else {
        v5 = (uint32_t)v4;
    }
    v6 = (void *)v3->f0x60_64;
    local_9c = a3;
    v3->f0x4c_32 = v5 + 1;
    v7 = *(uint8_t *)(((char *)(v6)) + (uint32_t)v5);
    if (a3 < 3 || v7 != 255) {
        v8 = v7;
    } else {
        v9 = v1 == NULL ? v2 : v1;
        v9->f0x29_8 = 0;
        v10 = v9->f0x4c_32;
        if ((int32_t)(v9->f0x50_32 - v10) > 1) {
            v11 = v10;
        } else {
            sub_1407d6ce0(v9, 2);
            v11 = v9->f0x4c_32;
            v1 = (struct s_1414d7930_32 *)a2->f0x418_64;
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
        }
        v12 = (void *)v9->f0x60_64;
        v13 = *(uint8_t *)(((char *)(v12)) + (uint32_t)(v11 + 1));
        v14 = *(uint8_t *)(((char *)(v12)) + (uint32_t)v11);
        v9->f0x4c_32 = (uint32_t)v11 + 2;
        v8 = (v13 << 8) | v14;
    }
    v15 = v1 == NULL ? v2 : v1;
    v16 = v15->f0x54_32;
    v17 = v15->f0x50_32;
    local_94 = v15->f0x4c_32;
    local_98 = v17;
    if ((uint32_t)v8 == 0) {
        return v16 - local_98 + local_94;
    }
    v18 = a1->f0x18_64;
    local_a8 = (uint64_t)&a1->f0x10_64;
    v19 = v8 + v18;
    v20 = v18 - v19;
    if (v18 > v19) {
        local_90 = (v18 << 4) + a1->f0x10_64 - 8;
        do {
            v21 = ((struct class_146568df0 *)(*(ptr_u *)local_90));
            if (v21 != NULL) {
                sub_14503e5c0(v21);
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
            }
            local_90 = local_90 - 16;
            v20 = v20 - 1;
        } while (v20 != 0);
        v22 = (struct s_1414d7930_33 *)local_a8;
        if (a1->f0x20_64 >> 1 > v19) {
            sub_145f1a430(v22, v19);
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
            v22 = (struct s_1414d7930_33 *)local_a8;
        }
    } else {
        v23 = a1->f0x20_64;
        if (v23 >= v19) {
            v22 = ((struct s_140481920_32 *)(((char *)((void *)a1)) + 16));
        } else {
            v24 = (v19 >> 2) + (uint64_t)v19;
            if (v23 == v24) {
                v22 = ((struct s_140481920_32 *)(((char *)((void *)a1)) + 16));
            } else {
                v25 = a1->f0x10_64;
                v26 = (v24 + 3) & 0xfffffffffffffffc;
                v27 = v26 << 4;
                if (v25 != 0) {
                    v28 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v29 = v28->vt->vf11__purecall(v28, v25, v27);
                } else {
                    v30 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_7c = 259;
                    v29 = v30->vt->vf10__purecall(v30, v27, &local_7c);
                }
                a1->f0x10_64 = v29;
                a1->f0x20_64 = v26;
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
                v22 = (struct s_1414d7930_33 *)local_a8;
            }
        }
    }
    a1->f0x18_64 = v19;
    if (v18 < v19) {
        v31 = v19 - v18;
        v32 = concat256_128(ymm5h, xmm5);
        v33 = (v31 + 3) & 0xfffffffffffffffc;
        v34 = zext256_64(v31 - 1);
        v35 = xor256(v_shuffle64x4(v34, v34, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v36 = 0;
        v37 = (v18 << 4) + v22->f0x0_64;
        do {
            v38 = v_add64x4(v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0), v256(0x30, 0x20, 0x10, 0x0));
            v39 = xor256(or256(v_eq64x4(v38, v256(0, 0, 0, 0)), v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)), v_eq32x8(v32, v32));
            if ((trunc8_256(v39) & 1) != 0) {
                *(uint64_u *)(trunc64_256(v38) + 8) = 0;
            }
            v40 = v_truncsats32to16x4(extract128_256(v39, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v39)) >> 32) & 1) != 0) {
                *(uint64_u *)(extract64_256(v38, 64) + 8) = 0;
            }
            if (((uint8_t)v40 & 1) != 0) {
                *(uint64_u *)(extract64_256(v38, 128) + 8) = 0;
            }
            if (((uint8_t)(v40 >> 32) & 1) != 0) {
                *(uint64_u *)(extract64_256(v38, 192) + 8) = 0;
            }
            v36 = v36 + 4;
            v37 = v37 + 64;
        } while (v33 != v36);
    }
    v41 = (uint32_t)v8;
    for (;;) {
        v42 = (struct s_1414d7930_32 *)a2->f0x418_64;
        v43 = local_9c;
        *(uint8_t *)((v42 == NULL ? (uint64_t)v2 : (uint64_t)v42) + 41) = 0;
        v44 = v22->f0x0_64 + ((uint64_t)(uint32_t)v18 << 4);
        local_88 = v44;
        sub_1414d7d10(&local_88, a2, v43);
        v45 = ((struct s_1414d7930_34 *)(*(ptr_u *)(v44 + 8)));
        if (v45 != NULL) {
            v46 = v45->f0x40_32;
            if (v45->f0x10_64 != 0) {
                v47 = (struct s_1414d7930_35 *)a1->f0x0_64;
                v48 = v47->f0x18_8 | 1;
                v49 = v48;
                v47->f0x18_8 = v48;
                if (v46 != -1) {
                    v47->f0x18_8 = v49 | 4;
                }
            } else if (v46 != -1) {
                v50 = (struct s_1414d7930_35 *)a1->f0x0_64;
                v51 = v50->f0x18_8 | 1;
                v50->f0x18_8 = v51;
                v52 = v51;
                v50->f0x18_8 = v52 | 4;
            }
        }
        v22 = (struct s_1414d7930_33 *)local_a8;
        v18 = v18 + 1;
        v53 = v41 - 1;
        if (v41 == 1) break;
        v41 = v53;
    }
    return v16 - local_98 + local_94;
}

void sub_1414d7d10(void *a1, struct s_1414d7d10_1 *a2, uint32_t a3)
{
    struct s_1414d7d10_32 *v1, *v2, *v3, *v10, *v15, *v16, *v33, *v34, *v40, *v42, *v48, *v49;
    int32_t v4, v17, v35;
    uint64_t v5, v14, v18, v24, v29, v32, v36, v39, v44, v51, v65, v74, v77, v78, v79, v80, v81, v82,
        v85, v87, v89, v90;
    void *v6, *v19, *v37, *v45, *v52, *v68, *v70, *v75, *v83, *v84, *v86, *v88, *v91;
    uint8_t v7, v38, v53, v63;
    struct s_1414d7d10_33 *v8, *v31, *v58, *v60, *v71;
    struct class_14663f008 *v9, *v23, *v25, *v57, *v59, *v62, *v69, *v72;
    uint128_t v11;
    float v12, v13;
    uint32_t v20, v22, v28, v43, v46, v47, v50, v54, v55, v61, v66, v73;
    struct class_14663bde0 *v21;
    struct class_14663bde0 *v26;
    struct s_1414d7d10_36 *v27, *v30, *v41;
    struct class_14663bde0 *v56;
    struct s_140d07760_0 *v64;
    struct s_1414d7d10_34 *v67;
    struct s_1414d7d10_35 *v76;
    uint8_t local_c0[8];
    uint8_t local_b8[16];
    uint32_t local_8c;
    uint8_t local_88[32];
    uint32_t local_68;

    v1 = (struct s_1414d7d10_32 *)a2->f0x418_64;
    v2 = ((struct s_1407d4d30_32 *)(((char *)((void *)a2)) + 80));
    v3 = v1 == NULL ? v2 : v1;
    v3->f0x29_8 = 0;
    v4 = v3->f0x4c_32;
    if ((int32_t)v3->f0x50_32 > v4) {
        v5 = (uint32_t)v4;
    } else {
        sub_1407d5f90(v3);
        v5 = v3->f0x4c_32;
    }
    v6 = (void *)v3->f0x60_64;
    v3->f0x4c_32 = v5 + 1;
    v7 = *(uint8_t *)(((char *)(v6)) + (uint32_t)v5);
    if (v7 == 0) {
        sub_1407d5de0(a2, ((struct s_14010e990_2 *)(&local_68)), a3);
        v8 = ((struct s_1407d6e00_2 *)(*(ptr_u *)a1));
        v8->f0x0_32 = local_68;
        v9 = (struct class_14663f008 *)v8->f0x8_64;
        if (v9 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v9)));
        }
        v8->f0x8_64 = 0;
    } else if ((v7 & 0x10) != 0) {
        sub_14538eaf0(((struct s_140185980_3 *)(&local_68)));
        v10 = (struct s_1414d7d10_32 *)a2->f0x418_64;
        sub_1407d77b0(((struct s_1407d4d30_32 *)(v10 == NULL ? (uint64_t)v2 : (uint64_t)v10)), ((struct s_140185980_3 *)(&local_68)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_88)));
        v11 = v_fmul32x4((uint128_t)*(uint64_u *)&local_88[16], u128(0x3800000038000000, 0x3800000038000000));
        *(uint64_u *)local_88 = v_fmul32x4((uint128_t)*(uint64_u *)local_88, u128(0x3800000038000000, 0x3800000038000000));
        *(float_u *)&local_88[8] = 3.0517578e-5f * *(float_u *)&local_88[8];
        v12 = 3.0517578e-5f * *(float_u *)&local_88[12];
        *(uint64_u *)&local_88[16] = v11;
        *(float_u *)&local_88[24] = 3.0517578e-5f * *(float_u *)&local_88[24];
        v13 = 3.0517578e-5f * *(float_u *)&local_88[28];
        if (v7 != 16) {
            *(float_u *)&local_88[12] = v12 + 0.5f;
            v12 = v13;
            v14 = (uint64_t)&local_88[28];
        } else {
            *(float_u *)&local_88[28] = v13;
            v14 = (uint64_t)&local_88[12];
        }
        *(uint64_u *)local_c0 = v7;
        *(float_u *)v14 = v12 + 0.5f;
        sub_14538eaf0(((struct s_140185980_3 *)(local_b8)));
        sub_140283d50(((struct s_140185980_3 *)(local_b8)), ((struct s_140283d50_1 *)(&local_68)));
        sub_14511e990(((struct s_140185980_3 *)(local_88)), ((struct s_14455fc50_35 *)(local_b8)));
        v15 = (struct s_1414d7d10_32 *)a2->f0x418_64;
        v16 = v15 == NULL ? v2 : v15;
        v16->f0x29_8 = 0;
        v17 = v16->f0x4c_32;
        if ((int32_t)v16->f0x50_32 > v17) {
            v18 = (uint32_t)v17;
        } else {
            sub_1407d5f90(v16);
            v18 = v16->f0x4c_32;
        }
        v19 = (void *)v16->f0x60_64;
        v16->f0x4c_32 = v18 + 1;
        v20 = *(uint8_t *)(((char *)(v19)) + (uint32_t)v18);
        v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v22 = v20 & 0xf;
        v23 = (struct class_14663f008 *)v21->vt->vf10__purecall(v21, 80, 0);
        v23->f0x8_32 = 1;
        v23->vt = ((struct class_14663f008_vtbl *)((void *)&g_14663f008));
        *(uint128_u *)&v23->f0x10_64 = 0;
        sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)v23)) + 32)));
        v23->f0x40_32 = 0xffffffff;
        v23->f0x44_16 = 0;
        v23->f0x46_8 = 0;
        v24 = *(uint64_u *)a1 + 8;
        v25 = ((struct class_14663f008 *)(*(ptr_u *)v24));
        if (v25 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v25)));
        }
        *(ptr_u *)v24 = v23;
        v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v27 = (struct s_1414d7d10_36 *)v26->vt->vf10__purecall(v26, 56, 0);
        v28 = *(uint64_u *)local_c0;
        if (v27 != NULL) {
            ((struct class_1466314a8 *)((struct class_1466314a8 *)v27))->ctor_2(v28 != 19 ? (uint32_t)(v28 == 18) : 2, v22, (v20 >> 4) & 3, v20 >> 6);
        }
        v29 = *(uint64_u *)(*(uint64_u *)a1 + 8) + 24;
        v30 = ((struct class_146568df0 *)(*(ptr_u *)v29));
        if (v30 != NULL) {
            sub_14503e5c0(v30);
        }
        *(ptr_u *)v29 = v27;
        if ((uint8_t)v22 == 0) {
            v31 = ((struct s_1407d6e00_2 *)(*(ptr_u *)a1));
        } else {
            v32 = 0;
            do {
                v33 = (struct s_1414d7d10_32 *)a2->f0x418_64;
                v34 = v33 == NULL ? v2 : v33;
                v34->f0x29_8 = 0;
                v35 = v34->f0x4c_32;
                if ((int32_t)v34->f0x50_32 > v35) {
                    v36 = (uint32_t)v35;
                } else {
                    sub_1407d5f90(v34);
                    v36 = v34->f0x4c_32;
                }
                v37 = (void *)v34->f0x60_64;
                v34->f0x4c_32 = v36 + 1;
                v38 = *(uint8_t *)(((char *)(v37)) + (uint32_t)v36);
                sub_1407d5de0(a2, ((struct s_14010e990_2 *)(local_b8)), a3);
                v39 = v32 << 3;
                *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 24) + 32) + v39 + 4) = *(uint32_u *)local_b8;
                v31 = ((struct s_1407d6e00_2 *)(*(ptr_u *)a1));
                *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v31->f0x8_64 + 24) + 32) + v39) = v38;
                v32 = v32 + 1;
            } while (v22 != v32);
        }
        if (*(uint32_u *)local_c0 == 19) {
            v40 = (struct s_1414d7d10_32 *)a2->f0x418_64;
            v41 = ((struct class_146568df0 *)(*(ptr_u *)(v31->f0x8_64 + 24)));
            v42 = v40 != NULL ? v40 : v2;
            v42->f0x29_8 = 0;
            v43 = v42->f0x4c_32;
            if ((int32_t)(v42->f0x50_32 - v43) > 1) {
                v44 = v43;
            } else {
                sub_1407d6ce0(v42, 2);
                v44 = v42->f0x4c_32;
                v31 = ((struct s_1407d6e00_2 *)(*(ptr_u *)a1));
            }
            v45 = (void *)v42->f0x60_64;
            v46 = *(uint8_t *)(((char *)(v45)) + (uint32_t)v44);
            v47 = *(uint8_t *)(((char *)(v45)) + (uint32_t)(v44 + 1));
            v42->f0x4c_32 = (uint32_t)v44 + 2;
            v41->f0x28_f32 = (float)(int32_t)(int16_t)((v47 << 8) | v46) * 0.00390625f;
        }
        *(v256_u *)(v31->f0x8_64 + 32) = *(v256_u *)local_88;
    } else {
        if ((v7 & 0x40) == 0) {
            return;
        }
        v48 = (struct s_1414d7d10_32 *)a2->f0x418_64;
        v49 = v48 == NULL ? v2 : v48;
        v49->f0x29_8 = 0;
        v50 = v49->f0x4c_32;
        if ((int32_t)(v49->f0x50_32 - v50) > 1) {
            v51 = v50;
        } else {
            sub_1407d6ce0(v49, 2);
            v51 = v49->f0x4c_32;
            v48 = (struct s_1414d7d10_32 *)a2->f0x418_64;
        }
        v52 = (void *)v49->f0x60_64;
        v53 = *(uint8_t *)(((char *)(v52)) + (uint32_t)v51);
        v54 = *(uint8_t *)(((char *)(v52)) + (uint32_t)(v51 + 1));
        v49->f0x4c_32 = (uint32_t)v51 + 2;
        v55 = v54 << 8;
        sub_14538eaf0(((struct s_140185980_3 *)(&local_68)));
        sub_1407d77b0(((struct s_1407d4d30_32 *)(v48 != NULL ? (uint64_t)v48 : (uint64_t)v2)), ((struct s_140185980_3 *)(&local_68)));
        *(uint32_u *)local_b8 = 0;
        *(uint64_u *)&local_b8[8] = 0;
        sub_14538eaf0(((struct s_140185980_3 *)(local_88)));
        sub_140283d50(((struct s_140185980_3 *)(local_88)), ((struct s_140283d50_1 *)(&local_68)));
        v56 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v57 = (struct class_14663f008 *)v56->vt->vf10__purecall(v56, 80, 0);
        v57->f0x8_32 = 1;
        v57->vt = ((struct class_14663f008_vtbl *)((void *)&g_14663f008));
        *(uint128_u *)&v57->f0x10_64 = 0;
        sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)v57)) + 32)));
        v57->f0x40_32 = 0xffffffff;
        v57->f0x44_16 = 0;
        v57->f0x46_8 = 0;
        v58 = ((struct s_1407d6e00_2 *)(*(ptr_u *)a1));
        v59 = (struct class_14663f008 *)v58->f0x8_64;
        if (v59 == NULL) {
            v60 = v58;
        } else {
            sub_14503e5c0(((struct class_146568df0 *)(v59)));
            v60 = ((struct s_1407d6e00_2 *)(*(ptr_u *)a1));
        }
        v58->f0x8_64 = (uint64_t)v57;
        v61 = v55 | v53;
        v62 = (struct class_14663f008 *)v60->f0x8_64;
        *(v256_u *)(((char *)((void *)v62)) + 32) = *(v256_u *)local_88;
        if ((v7 & 0xfc) == 64) {
            v63 = (v7 << 3) & 0x1f;
            v62->f0x44_8 = lshr32(0x1000100, v63);
            v62->f0x45_8 = lshr32(257, v63);
        }
        v64 = (struct s_140d07760_0 *)a2->f0x38_64;
        local_8c = v61;
        v65 = sub_140d07760(v64, ((struct s_14025ea20_1 *)(local_b8)), &local_8c);
        v66 = *(uint32_u *)local_b8;
        if ((uint8_t)v65 != 0) {
            v67 = ((struct class_146568df0 *)(*(ptr_u *)&local_b8[8]));
            if (((v67 == NULL) | (v66 != 0)) != 1) {
                if ((((uint32_t (*)(FD_ANYARGS))VCALL(v67, 2))(v67)   & 0xff00) != 256) {
                    sub_140d07710(v67);
                    return;
                }
                v68 = (void *)v67->f0x18_64;
                v69 = ((struct class_14663f008 *)(*(ptr_u *)(*(uint64_u *)a1 + 8)));
                if (v68 != NULL) {
                    VCALL(v68, 1)(v68);
                }
                v70 = (void *)v69->f0x10_64;
                if (v70 != NULL) {
                    VCALL(v70, 2)(v70);
                }
                v69->f0x10_64 = (uint64_t)v68;
                sub_140d07710(v67);
                return;
            }
        }
        v71 = ((struct s_1407d6e00_2 *)(*(ptr_u *)a1));
        v71->f0x0_32 = 0xffa7dd39;
        if (v66 != 1) {
            v72 = (struct class_14663f008 *)v71->f0x8_64;
            if (v72 != NULL) {
                sub_14503e5c0(((struct class_146568df0 *)(v72)));
            }
            v71->f0x8_64 = 0;
            v67 = ((struct class_146568df0 *)(*(ptr_u *)&local_b8[8]));
            if (((v67 == NULL) | (v66 != 0)) == 0) {
                sub_140d07710(v67);
            }
        } else {
            v73 = *(uint64_u *)&local_b8[8];
            v74 = v71->f0x8_64 + 64;
            *(uint32_u *)v74 = v73;
            v75 = (void *)a2->f0x370_64;
            if ((((v7 & 0xfd) != 64) | (v75 == NULL)) != 0) {
                return;
            }
            v76 = ((struct s_140007b80_0 *)(*(ptr_u *)v75));
            v77 = (uint64_t)(uint8_t)v73 + 0xb8908ffcb768f005 + (((v73 >> 8) & 0xff) + (((v73 >> 16) & 0xff) + (uint64_t)(v73 >> 24) * 0x1003f) * 0x1003f) * 0x1003f;
            if (v76 == NULL) {
                v78 = 8;
                sub_14459a350(v75, v75, ((void *)(v78)));
                v76 = ((struct s_140007b80_0 *)(*(ptr_u *)v75));
                v79 = v76->f0x0_64;
                v80 = v76->f0x8_64;
            } else {
                v79 = v76->f0x0_64;
                v80 = v76->f0x8_64;
                if (v79 * 5 > (v80 << 2) + 4) {
                    v81 = (v80 + 1) << 1;
                    sub_14459a350(v75, v75, ((void *)(v81)));
                    v76 = ((struct s_140007b80_0 *)(*(ptr_u *)v75));
                    v79 = v76->f0x0_64;
                    v80 = v76->f0x8_64;
                }
            }
            v82 = v77 & v80;
            v76->f0x0_64 = v79 + 1;
            v83 = ((char *)((void *)v76)) + v82 * 24;
            v84 = ((char *)(v83)) + 16;
            v85 = *(uint64_u *)v84;
            if (v85 != -2) {
                v86 = ((char *)((void *)v76)) + 16;
                v87 = v82;
                do {
                    v87 = (v87 + 1) & v80;
                    v88 = ((char *)(v86)) + v87 * 24;
                } while (*(uint64_u *)v88 != -2);
                v89 = *(uint64_u *)(((char *)(v83)) + 24);
                if (v89 != v82) {
                    v90 = v89;
                    do {
                        v91 = ((char *)(v86)) + v90 * 24;
                        v90 = *(uint64_u *)v91;
                    } while (v90 != v82);
                    *(uint64_u *)v88 = v85;
                    *(uint64_u *)(((char *)(v88)) + 8) = v89;
                    *(uint32_u *)(((char *)(v88)) + 16) = *(uint32_u *)(((char *)(v83)) + 32);
                    *(uint64_u *)v91 = v87;
                    v87 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v88 = v85;
                    *(uint64_u *)(((char *)(v88)) + 8) = v82;
                    *(uint32_u *)(((char *)(v88)) + 16) = *(uint32_u *)(((char *)(v83)) + 32);
                }
                *(uint32_u *)(((char *)(v83)) + 32) = *(uint32_u *)v74;
                *(uint64_u *)v84 = v87;
            } else {
                *(uint64_u *)v84 = 0xffffffffffffffff;
                *(uint32_u *)(((char *)(v83)) + 32) = *(uint32_u *)v74;
            }
            *(uint64_u *)(((char *)(v83)) + 24) = v82;
        }
    }
    return;
}

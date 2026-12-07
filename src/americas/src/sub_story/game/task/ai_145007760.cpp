#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145007760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410ac500.h"
#include "americas/src/sub_story/game/animation/animation_142bb4330.h"
#include "americas/src/sub_story/game/physics/physics_142bc3050.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/network/network_144da45d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/audio/audio_1454624a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_14633cc60::vf5(void *a2, struct s_1400095e0_32 *a3)
{
    uint128_t v1, v2;
    uint64_t v3, v4, v5;
    int32_t v6;
    uint8_t v7, v9, v10;
    struct s_145007760_33 *v8;
    uint128_t local_28;

    this->sub_145007ab0(a3);
    v1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(a2)) + 16) = v1;
    v2 = this->f0x70_32;
    local_28 = v1;
    this->sub_140140f80(((uint64_t)(&local_28)), v2, ((char *)((void *)this)) + 64, ((uint64_t)(a3)));
    this->sub_145007880(a3);
    this->sub_1401412a0(a3);
    this->sub_145008010(a3);
    if (a3->f0x4_32 == 0) {
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
    v4 = 0;
    do {
        v5 = sub_144d9fa40(*(uint32_u *)(*(uint64_u *)(a3->f0x8_64 + v4 * 24) + 156));
        v6 = 0xff000000;
        do {
            v7 = *(uint8_t *)(v5 + ((v6 >> 24) + v3) + 24);
            v6 = v6 + 16777216;
        } while (v7 == 30);
        v8 = ((struct s_143910450_223 *)(*(ptr_u *)(v5 + ((uint64_t)v7 << 3) + 160)));
        v9 = v8->f0x119_8;
        if (__builtin_expect(!!((v9 & 0x40) != 0), 0)) {
            v10 = v9 | 8;
        } else {
            v10 = (((v9 << 1) & 8) | (v9 & 0xf7)) ^ 8;
        }
        v8->f0x119_8 = v10;
        if (__builtin_expect(!!((v10 & 8) != 0), 0)) {
            v8->f0x110_32 = 0;
            v8->f0x119_8 = v10 & 0xfc;
        }
        v4 = v4 + 1;
    } while (v4 < a3->f0x4_32);
    return;
}

void class_14633cc60::sub_145007880(struct s_1400095e0_32 *a2)
{
    uint32_t v1;
    float v2, v31;
    uint64_t v3, v4, v5, v6, v7;
    void *v8;
    uint8_t v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v30;
    struct s_145007880_33 *v12;
    bool v23;
    uint128_t v28, v29;

    this->f0xc8_64 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(float_u *)&g_14abbef4c;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v5 = 0;
    do {
        v6 = a2->f0x8_64 + v5;
        v7 = sub_144d9fa40(*(uint32_u *)(*(uint64_u *)v6 + 156));
        v8 = (void *)(v7 + v4);
        v9 = *(uint8_t *)(((char *)(v8)) + 24);
        if (v9 == 30) {
            v10 = *(uint8_t *)(((char *)(v8)) + 25);
            if (v10 != 30) {
                v11 = v10;
                v12 = ((struct s_145007880_33 *)(*(ptr_u *)(v7 + ((uint64_t)v11 << 3) + 160)));
            } else {
                v13 = *(uint8_t *)(((char *)(v8)) + 26);
                if (v13 != 30) {
                    v14 = v13;
                    v12 = ((struct s_145007880_33 *)(*(ptr_u *)(v7 + ((uint64_t)v14 << 3) + 160)));
                } else {
                    v15 = *(uint8_t *)(((char *)(v8)) + 27);
                    if (v15 != 30) {
                        v16 = v15;
                        v12 = ((struct s_145007880_33 *)(*(ptr_u *)(v7 + ((uint64_t)v16 << 3) + 160)));
                    } else {
                        v17 = *(uint8_t *)(((char *)(v8)) + 28);
                        if (__builtin_expect(!!(v17 != 30), 1)) {
                            v18 = v17;
                            v12 = ((struct s_145007880_33 *)(*(ptr_u *)(v7 + ((uint64_t)v18 << 3) + 160)));
                        } else {
                            v19 = *(uint8_t *)(((char *)(v8)) + 29);
                            if (v19 != 30) {
                                v20 = v19;
                                v12 = ((struct s_145007880_33 *)(*(ptr_u *)(v7 + ((uint64_t)v20 << 3) + 160)));
                            } else {
                                v12 = NULL;
                            }
                        }
                    }
                }
            }
        } else {
            v21 = v9;
            v12 = ((struct s_145007880_33 *)(*(ptr_u *)(v7 + ((uint64_t)v21 << 3) + 160)));
        }
        v22 = v12->f0x116_8;
        v23 = v22 == 0;
        *(uint8_t *)(v6 + 20) = -(int32_t)v23 | v22;
        v24 = v12->f0xe8_8;
        *(uint8_t *)(v6 + 21) = v24;
        v25 = v12->f0x119_8;
        if ((v25 & 0x10) != 0) {
            if (__builtin_expect(!!((v24 & 0xf) != 0), 0)) {
                v26 = (v12->f0x11a_8 << 3) & 0x80;
            } else {
                v26 = 0;
            }
        } else if (v23 && (v12->f0x11a_8 & 8) != 0) {
            v26 = 0;
        } else {
            v27 = ((v24 & 0xf) == 0) | ((v25 & 8) >> 3);
            if (v27 != 0) {
                v26 = 0;
            } else {
                v26 = (v12->f0x11a_8 << 3) & 0x80;
            }
        }
        v12->f0x119_8 = (v25 & 0x7f) | v26;
        v28 = (v25 & 0x20) == 0;
        v29 = ~v_ashr32x4(v_shl32x4(v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v_shuffle32x4((uint128_t)v12->f0xf0_32, (uint128_t)v12->f0xf8_32, 0, 4, 2, 3), u128(0x3f8666663f866666, 0x3f8666663f866666));
        *(uint32_u *)(v6 + 8) = v29;
        this->f0xc8_64 = v_fadd32x4((uint128_t)this->f0xc8_64, v29);
        if ((v12->f0x119_8 & 8) != 0) {
            v30 = 1;
        } else {
            v30 = v12->f0x116_8 == 0;
        }
        if (v30 != 0) {
            v31 = v2;
        } else {
            v31 = f32_min_x86(v2 + v12->f0x10c_f32, 1.0f / this->f0x68_f32);
        }
        v5 = v5 + 24;
        v12->f0x10c_f32 = v31;
    } while (v3 != v5);
    return;
}

void class_14633cc60::sub_145007ab0(struct s_1400095e0_32 *a2)
{
    uint32_t v1, v8, v48;
    uint128_t v2, v7, v54;
    float v3, v33, v34, v36, v37, v38, v39, v41, v42, v44, v46, v49, v50, v51, v52, v53, v55, v56, v57,
        v58, v59;
    void *v4, *v5, *v6, *v12, *v47;
    struct s_145007ab0_32 *v9;
    struct s_145007ab0_33 *v10;
    uint64_t v11, v26, v27, v28;
    uint8_t v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v32, v43, v45;
    struct s_145007ab0_34 *v16;
    struct s_145007ab0_35 *v29;
    struct s_145007ab0_36 *v30;
    struct s_145007ab0_37 *v31;
    bool v35, v40;

    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0.0f;
    } else {
        v4 = (void *)a2->f0x8_64;
        v5 = ((char *)(v4)) + (uint64_t)v1 * 24;
        v6 = v4;
        v2 = 0;
        v7 = 0;
        v8 = v1;
        do {
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
            if (__builtin_expect(!!(v9 != NULL), 1)) {
                v10 = (struct s_145007ab0_33 *)sub_144d9fa40(v9->f0x9c_32);
                if (__builtin_expect(!!(v10 != NULL), 1)) {
                    v11 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
                    v12 = ((char *)((void *)v10)) + v11;
                    v13 = *(uint8_t *)(((char *)(v12)) + 24);
                    if (v13 == 30) {
                        v14 = *(uint8_t *)(((char *)(v12)) + 25);
                        if (v14 != 30) {
                            v15 = v14;
                            v16 = ((struct s_145007ab0_34 *)(*(ptr_u *)(((char *)((void *)v10)) + ((uint64_t)v15 << 3) + 160)));
                        } else {
                            v17 = *(uint8_t *)(((char *)(v12)) + 26);
                            if (v17 != 30) {
                                v18 = v17;
                                v16 = ((struct s_145007ab0_34 *)(*(ptr_u *)(((char *)((void *)v10)) + ((uint64_t)v18 << 3) + 160)));
                            } else {
                                v19 = *(uint8_t *)(((char *)(v12)) + 27);
                                if (__builtin_expect(!!(v19 != 30), 1)) {
                                    v20 = v19;
                                    v16 = ((struct s_145007ab0_34 *)(*(ptr_u *)(((char *)((void *)v10)) + ((uint64_t)v20 << 3) + 160)));
                                } else {
                                    v21 = *(uint8_t *)(((char *)(v12)) + 28);
                                    if (v21 != 30) {
                                        v22 = v21;
                                        v16 = ((struct s_145007ab0_34 *)(*(ptr_u *)(((char *)((void *)v10)) + ((uint64_t)v22 << 3) + 160)));
                                    } else {
                                        v23 = *(uint8_t *)(((char *)(v12)) + 29);
                                        if (v23 != 30) {
                                            v24 = v23;
                                            v16 = ((struct s_145007ab0_34 *)(*(ptr_u *)(((char *)((void *)v10)) + ((uint64_t)v24 << 3) + 160)));
                                        } else {
                                            v16 = NULL;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        v25 = v13;
                        v16 = ((struct s_145007ab0_34 *)(*(ptr_u *)(((char *)((void *)v10)) + ((uint64_t)v25 << 3) + 160)));
                    }
                    v26 = *(uint64_u *)&g_149e39c50;
                    if (v26 != 0) {
                        if (v26 != (uint64_t)sub_144e9b230) {
                            v27 = ((fn_t)v26)(&g_149e39c00, v9);
                        } else {
                            v28 = *(uint64_u *)&g_149e39c00;
                            if (v28 != (uint64_t)sub_144e9b250) {
                                v27 = ((fn_t)v28)(v9);
                            } else {
                                v27 = sub_144e9b250(v9);
                            }
                        }
                        if (__builtin_expect(!!((uint8_t)v27 != 0), 0)) {
                            v16->f0x119_8 = v16->f0x119_8 | 0x10;
                            v5 = (void *)((uint64_t)a2->f0x4_32 * 24 + a2->f0x8_64);
                            goto L_b42;
                        }
                    }
                    v16->f0x119_8 = v16->f0x119_8 & 0xef;
                    v29 = (struct s_145007ab0_35 *)sub_145007fc0(v10, 0);
                    v30 = (struct s_145007ab0_36 *)sub_145007fc0(v10, 3);
                    v31 = (struct s_145007ab0_37 *)sub_145007fc0(v10, 4);
                    if (v29 == NULL) {
                        v32 = __clobbered_rcx;
                    } else {
                        v33 = v16->f0xf0_f32;
                        v34 = v29->f0xb8_f32;
                        v35 = !(v33 > 0.0f);
                        if (v35) {
                            v36 = v34;
                        } else if (0.0f > v34) {
                            v36 = 0.0f;
                        } else {
                            v36 = f32_min_x86(v33 * this->f0xe0_f32, v34);
                        }
                        v16->f0xf0_f32 = v36;
                        if (__builtin_expect(!!(v35), 1)) {
                            v32 = 0;
                        } else {
                            v32 = v34 > v36;
                        }
                        if (v32 != 0) {
                            v37 = v34 - v36;
                        } else {
                            v37 = 0.0f;
                        }
                        v16->f0xf4_f32 = v37;
                    }
                    if (v30 != NULL) {
                        v38 = v16->f0xf8_f32;
                        v39 = v30->f0xb8_f32;
                        v40 = !(v38 > 0.0f);
                        if (v40) {
                            v41 = v39;
                        } else {
                            v42 = 1.2f * v38;
                            if (0.0f > v39) {
                                v41 = 0.0f;
                            } else {
                                v41 = f32_min_x86(v42, v39);
                            }
                        }
                        v16->f0xf8_f32 = v41;
                        if (v40) {
                            v43 = 0;
                        } else {
                            v43 = v39 > v41;
                        }
                        if (v43 != 0) {
                            v44 = v39 - v41;
                        } else {
                            v44 = 0.0f;
                        }
                        v16->f0xfc_f32 = v44;
                    }
                    if (v31 != NULL) {
                        this->f0xd0_f32 = this->f0xd0_f32 + v31->f0xb8_f32;
                    }
                    this->f0xd4_64 = v_fadd32x4((uint128_t)this->f0xd4_64, v_shuffle32x4((uint128_t)v10->f0x4e8_32, (uint128_t)v10->f0x4f8_32, 0, 4, 2, 3));
                    v45 = v16->f0x119_8;
                    if ((v45 & 0x30) == 32) {
                        if ((v16->f0x116_8 == 0 && (v16->f0x11a_8 & 8) != 0) || (v45 & 8) != 0) {
                            v46 = v16->f0xf4_f32;
                            v2 = insert128(v2, as_u32(f32_fma(1.05f, v16->f0xf8_f32, as_f32((uint32_t)v2))), 0, 32);
                            v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v46), insert128(v7, as_u32(as_f32((uint32_t)v7) + v46), 0, 32), v7);
                        }
                    }
                    v8 = a2->f0x4_32;
                    v4 = ((char *)(v4)) + 24;
                    goto continue_b35;
                }
                v5 = ((char *)(v6)) + (uint64_t)v8 * 24;
            }
        L_b42:
            v47 = ((char *)(v4)) + 24;
            memmove(v4, v47, ((uint64_t)(((char *)(v5)) - (uint64_t)v47)));
            v48 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v48;
            v8 = v48;
        continue_b35:
            v6 = (void *)a2->f0x8_64;
            v5 = ((char *)(v6)) + (uint64_t)v8 * 24;
        } while (v4 != v5);
        v3 = as_f32((uint32_t)v7) * 0.6f;
    }
    v49 = this->f0xfc_f32;
    v50 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < v49), 0, 32), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), u128(0x3f3333333f333333, 0x3f3333333f333333))), as_f32((uint32_t)v2) - v49, v49);
    this->f0xfc_f32 = v50;
    v51 = this->f0x20_f32;
    v52 = this->f0xe4_f32;
    this->f0xe8_f32 = v52;
    if (v50 > 0.0f) {
        v53 = v51 * this->f0x1c_f32;
        if (__builtin_expect(!!(v50 > v53), 0)) {
            v54 = (uint128_t)as_u32(v53 * v52 / v50);
        } else if (!(v53 * this->f0x60_f32 > v50)) {
            v54 = (uint128_t)as_u32(v52);
        } else {
            v54 = (uint128_t)as_u32(v52 + 0.01f);
        }
        v55 = this->f0x58_f32;
        this->f0xe8_32 = v_select32x4(insert128(v54, (uint32_t)-(int32_t)(as_f32((uint32_t)v54) < v55), 0, 32), (uint128_t)as_u32(v55), (uint128_t)as_u32(f32_min_x86(this->f0x5c_f32, as_f32((uint32_t)v54))));
    }
    v56 = this->f0x3c_f32;
    v57 = f32_fma(this->f0xdc_f32, 0.4f, v3);
    this->f0xdc_f32 = v57;
    if (v57 > v56) {
        v58 = this->f0x28_f32;
    } else {
        v59 = this->f0x38_f32;
        v58 = this->f0x24_f32;
        if (__builtin_expect(!!(v57 > v59), 0)) {
            v58 = (this->f0x28_f32 - v58) * (v57 - v59) / (v56 - v59) + v58;
        }
    }
    this->f0xe0_f32 = f32_fma(this->f0xe0_f32, 0.4f, v58 * 0.6f);
    return;
}

uint64_t sub_145007fc0(void *a1, int8_t a2)
{
    return sub_145007fd0(a1, (uint8_t)a2);
}

uint64_t sub_145007fd0(void *a1, int8_t a2)
{
    uint8_t v1;
    uint64_t v2;

    v1 = *(uint8_t *)(((char *)(a1)) + (a2 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6) + 25);
    if (v1 == 30) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(((char *)(a1)) + ((uint64_t)v1 << 3) + 160);
    }
    return v2 == 0 ? v2 : v2 + 56;
}

void class_14633cc60::sub_145008010(struct s_1400095e0_32 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v11, v37, v46, v56, v57, v59, v66, v89, v95, v97;
    uint32_t v2, v10, v38, v48, v62, v65, v88, v92, v93, v94;
    uint64_t v3, v4, v5, v6, v7, v12, v13, v14, v15, v17, v21, v24, v27, v30, v35, v39, v40, v49, v52,
        v63, v64, v67, v68, v70, v74, v77, v80, v83, v98, v99, v103;
    struct s_145008010_32 *v8;
    struct s_1454624a0_0 *v9;
    uint8_t v16, v18, v19, v22, v23, v25, v26, v28, v29, v31, v32, v33, v34, v41, v47, v51, v53, v54,
        v69, v71, v72, v75, v76, v78, v79, v81, v82, v84, v85, v86, v91;
    struct s_145008010_35 *v20;
    void *v36, *v60, *v61, *v73, *v90, *v96, *v102, *v104;
    uint8_t v42, v44;
    bool v43;
    uint128_t v45, v55, v100;
    int64_t v50;
    float v58, v87, v101;
    uint8_t local_a8[80];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = a2->f0x4_32;
    *(ptr_u *)&local_a8[48] = a2;
    if (v1 == 0) {
        return;
    }
    v2 = this->f0xf4_32;
    v3 = *(uint8_t *)(((char *)((void *)this)) + v2 + 319);
    *(uint64_u *)&local_a8[32] = v2;
    *(uint64_u *)&local_a8[16] = v3;
    v4 = (v3 * v2) << 2;
    v5 = (v4 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v6 = (uint64_t)local_a8 - v5;
    memset(((void *)(v6)), 0, v4);
    v7 = ((uint64_t)v1 * 12 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v8 = ((struct s_145008010_32 *)(*(ptr_u *)&local_a8[48]));
    *(uint64_u *)&local_a8[8] = v6 - v7;
    v9 = (struct s_1454624a0_0 *)v8->f0x8_64;
    sub_1454624a0(v9, ((struct s_1454624a0_0 *)(((char *)((void *)v9)) + (uint64_t)v1 * 24)), v1, ((uint64_t)(sub_142bb4330)));
    v10 = v2 - 1;
    *(uint32_u *)&local_a8[68] = 0;
    *(uint64_u *)&local_a8[24] = v6;
    *(uint64_u *)&local_a8[56] = v1;
    v11 = *(uint8_t *)&g_14abbe8d0;
    *(uint64_u *)local_a8 = -(uint64_t)(uint32_t)(~(v10 >> 31) & v10);
    v12 = (uint64_t)(v11 << 1) * 3;
    *(uint64_u *)&local_a8[72] = v12;
    *(uint64_u *)&local_a8[40] = v12 + 1;
    v13 = 0;
    do {
        v14 = *(uint64_u *)(*(uint64_u *)&local_a8[48] + 8) + v13 * 24;
        v15 = sub_144d9fa40(*(uint32_u *)(*(uint64_u *)v14 + 156));
        v16 = *(uint8_t *)(v15 + *(uint64_u *)&local_a8[72] + 24);
        if (v16 == 30) {
            v17 = *(uint64_u *)&local_a8[40];
            v18 = *(uint8_t *)(v15 + v17 + 24);
            if (v18 != 30) {
                v19 = v18;
                v20 = ((struct s_145008010_35 *)(*(ptr_u *)(v15 + ((uint64_t)v19 << 3) + 160)));
            } else {
                v21 = *(uint64_u *)&local_a8[72];
                v22 = *(uint8_t *)(v15 + v21 + 26);
                if (v22 != 30) {
                    v23 = v22;
                    v20 = ((struct s_145008010_35 *)(*(ptr_u *)(v15 + ((uint64_t)v23 << 3) + 160)));
                } else {
                    v24 = *(uint64_u *)&local_a8[72];
                    v25 = *(uint8_t *)(v15 + v24 + 27);
                    if (v25 != 30) {
                        v26 = v25;
                        v20 = ((struct s_145008010_35 *)(*(ptr_u *)(v15 + ((uint64_t)v26 << 3) + 160)));
                    } else {
                        v27 = *(uint64_u *)&local_a8[72];
                        v28 = *(uint8_t *)(v15 + v27 + 28);
                        if (v28 != 30) {
                            v29 = v28;
                            v20 = ((struct s_145008010_35 *)(*(ptr_u *)(v15 + ((uint64_t)v29 << 3) + 160)));
                        } else {
                            v30 = *(uint64_u *)&local_a8[72];
                            v31 = *(uint8_t *)(v15 + v30 + 29);
                            if (v31 != 30) {
                                v32 = v31;
                                v20 = ((struct s_145008010_35 *)(*(ptr_u *)(v15 + ((uint64_t)v32 << 3) + 160)));
                            } else {
                                v20 = NULL;
                            }
                        }
                    }
                }
            }
        } else {
            v33 = v16;
            v20 = ((struct s_145008010_35 *)(*(ptr_u *)(v15 + ((uint64_t)v33 << 3) + 160)));
        }
        v34 = v20->f0x116_8;
        v35 = *(uint64_u *)local_a8;
        v36 = ((char *)((void *)v20)) + 240;
        v20->f0x117_8 = v34;
        v37 = *(uint32_u *)(v14 + 16);
        v38 = this->f0xf4_32 - 1;
        v39 = 0xffffffffffffffff;
        for (;;) {
            if (v35 + v39 == -1) break;
            v40 = v39 + 1;
            if (v37 < *(uint32_u *)(((char *)((void *)this)) + (v39 << 2) + 296)) {
                v38 = v40;
                break;
            }
            v39 = v40;
        }
        v41 = *(uint8_t *)(((char *)((void *)this)) + v38 + 320);
        if (v20->f0x115_8 == 255) {
            v20->f0x115_8 = v41;
        }
        v42 = v20->f0x119_8;
        v43 = v34 == 0;
        if (__builtin_expect(!!(v43), 0)) {
            v44 = (v42 & 0xfc) | ((uint8_t)((uint64_t)(uint8_t)v42 << 1) & 2);
            v20->f0x119_8 = v44;
            if (v44 > -1) goto L_b13;
        } else if (v42 >= 0) goto L_b13;
        ((float (*)(FD_ANYARGS))sub_1450085e0)(v36,   &v45);
        v46 = v20->f0x114_32;
        v20->f0x110_32 = v45;
        v47 = (uint8_t)(v43 ? v46 : (uint32_t)v34) - 1;
        v48 = *(uint32_u *)&local_a8[32];
        v20->f0x116_8 = v47;
        if (v48 < 1) {
            v49 = *(uint64_u *)&local_a8[56];
            goto continue_b3;
        }
        v49 = *(uint64_u *)&local_a8[56];
        v50 = 0;
        for (;;) {
            v51 = *(uint8_t *)(((char *)((void *)this)) + v50 + 320);
            if (v51 == (uint8_t)v46) {
                v52 = v6 + ((uint64_t)(v47 + (uint32_t)v50 * *(uint32_u *)&local_a8[16]) << 2);
                *(float_u *)v52 = *(float_u *)v52 + *(float_u *)(v14 + 8);
                goto continue_b3;
            }
            if (v51 > (uint8_t)v46) goto continue_b3;
            v50 = v50 + 1;
            if (v50 >= *(int64_u *)&local_a8[32]) goto continue_b3;
        }
    L_b13:
        v20->f0x115_8 = v41;
        v53 = v20->f0xe8_8 & 0xb;
        v54 = v20->f0x11a_8;
        v20->f0x11a_8 = (v54 & 0xef) | ((v53 != 0) << 4);
        if (__builtin_expect(!!((((v54 & 0x10) == 0) | (v53 == 0)) == 0), 0)) {
            ((float (*)(FD_ANYARGS))sub_1450085e0)(v36,   &v55);
            v20->f0x110_32 = v55;
            v6 = *(uint64_u *)&local_a8[24];
            v56 = (uint32_t)sub_1450086b0(((struct s_1450085e0_0 *)(v36)), v41);
            if (v56 != v41) {
                v57 = v56 > 62 ? 63 : v56;
                v20->f0x114_8 = v57;
                v20->f0x116_8 = (uint8_t)(v43 ? v57 : (uint32_t)v34) - 1;
                v49 = *(uint64_u *)&local_a8[56];
                goto continue_b3;
            }
        } else {
            if (!(v41 == 1)) {
                v58 = (float)(int32_t)(uint32_t)v41;
            } else {
                v58 = 0.0f;
            }
            v20->f0x110_32 = as_u32(v58);
        }
        v59 = *(uint32_u *)&local_a8[68];
        v60 = *(ptr_u *)&local_a8[8];
        *(uint32_u *)&local_a8[68] = v59 + 1;
        v61 = ((char *)(v60)) + (uint64_t)v59 * 12;
        *(uint32_u *)v61 = v13;
        *(uint32_u *)(((char *)(v61)) + 4) = v41;
        *(uint32_u *)(((char *)(v61)) + 8) = v38;
        v49 = *(uint64_u *)&local_a8[56];
    continue_b3:
        v13 = v13 + 1;
    } while (v13 != v49);
    v62 = *(uint32_u *)&local_a8[68];
    if (v62 < 1) {
        return;
    }
    v63 = 0;
    do {
        v64 = *(uint64_u *)&local_a8[8] + v63 * 12;
        v65 = *(uint32_u *)(v64 + 4);
        v66 = *(uint32_u *)(v64 + 8);
        v67 = *(uint64_u *)(*(uint64_u *)&local_a8[48] + 8) + (uint64_t)*(uint32_u *)v64 * 24;
        v68 = sub_144d9fa40(*(uint32_u *)(*(uint64_u *)v67 + 156));
        v69 = *(uint8_t *)(v68 + *(uint64_u *)&local_a8[72] + 24);
        if (v69 == 30) {
            v70 = *(uint64_u *)&local_a8[40];
            v71 = *(uint8_t *)(v68 + v70 + 24);
            if (v71 != 30) {
                v72 = v71;
                v73 = *(ptr_u *)(v68 + ((uint64_t)v72 << 3) + 160);
            } else {
                v74 = *(uint64_u *)&local_a8[72];
                v75 = *(uint8_t *)(v68 + v74 + 26);
                if (v75 != 30) {
                    v76 = v75;
                    v73 = *(ptr_u *)(v68 + ((uint64_t)v76 << 3) + 160);
                } else {
                    v77 = *(uint64_u *)&local_a8[72];
                    v78 = *(uint8_t *)(v68 + v77 + 27);
                    if (v78 != 30) {
                        v79 = v78;
                        v73 = *(ptr_u *)(v68 + ((uint64_t)v79 << 3) + 160);
                    } else {
                        v80 = *(uint64_u *)&local_a8[72];
                        v81 = *(uint8_t *)(v68 + v80 + 28);
                        if (v81 != 30) {
                            v82 = v81;
                            v73 = *(ptr_u *)(v68 + ((uint64_t)v82 << 3) + 160);
                        } else {
                            v83 = *(uint64_u *)&local_a8[72];
                            v84 = *(uint8_t *)(v68 + v83 + 29);
                            if (v84 != 30) {
                                v85 = v84;
                                v73 = *(ptr_u *)(v68 + ((uint64_t)v85 << 3) + 160);
                            } else {
                                v73 = NULL;
                            }
                        }
                    }
                }
            }
        } else {
            v86 = v69;
            v73 = *(ptr_u *)(v68 + ((uint64_t)v86 << 3) + 160);
        }
        v87 = *(float_u *)(v67 + 8);
        v88 = v65 < 63 ? v65 : 63;
        v89 = ~(v88 >> 31) & v88;
        *(uint8_t *)(((char *)(v73)) + 276) = v89;
        v90 = ((char *)(v73)) + 278;
        v91 = *(uint8_t *)v90;
        v92 = v89 - 1;
        v93 = (uint8_t)((uint8_t)(v91 == 0 ? v89 : (uint32_t)v91) - 1);
        if (v65 < 1) {
            v94 = 0;
        } else {
            v94 = v92 >= v93 ? v93 : v92;
        }
        v95 = v66 * *(uint32_u *)&local_a8[16];
        v96 = *(ptr_u *)&local_a8[24];
        if (v94 < 0) {
            v97 = 0;
        } else {
            v98 = (uint32_t)(v94 + 1);
            v99 = 0;
            v100 = 0x7f7fffff;
            v97 = 0;
            do {
                v101 = *(float_u *)(((char *)(v96)) + ((uint64_t)(uint32_t)(v95 + v99) << 2));
                v97 = as_f32((uint32_t)v100) >= v101 ? (uint32_t)v99 : v97;
                v99 = v99 + 1;
                v100 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v101 <= as_f32((uint32_t)v100)), v100, (uint128_t)as_u32(v101));
            } while (v98 != v99);
        }
        *(uint8_t *)v90 = v97;
        v102 = ((char *)(v96)) + ((uint64_t)(v95 + v97) << 2);
        *(float_u *)v102 = v87 + *(float_u *)v102;
        if (*(uint8_t *)(((char *)(v73)) + 279) == 0) {
            v103 = sub_1450085a0(((char *)(v73)) + 240);
            v104 = ((char *)(v73)) + 281;
            *(uint8_t *)v104 = (*(uint8_t *)v104 & 0xfe) | ((uint8_t)v103 ^ 1);
        }
        v63 = v63 + 1;
    } while (v63 != (uint32_t)v62);
    return;
}

int8_t sub_1450085a0(void *a1)
{
    uint8_t v1, v5;
    uint32_t v2, v3, v6;
    bool v4;

    v1 = *(uint8_t *)(((char *)(a1)) + 39);
    v2 = *(uint8_t *)(((char *)(a1)) + 38);
    v3 = v1 - v2;
    v4 = v3 == 1;
    if (v4 || v1 != 0) {
        v5 = v4;
        if (v4) {
            return v5;
        }
        if (v1 != 0) {
            return v5;
        }
    }
    v6 = *(uint8_t *)(((char *)(a1)) + 36) - v2;
    return v6 == 1;
}

float sub_1450085e0(struct s_1450085e0_0 *a1)
{
    uint8_t v1, v4, v5;
    float v2, v3, v6, v8;
    uint32_t v7, v9;

    v1 = a1->f0x25_8;
    if (v1 == 1) {
        v2 = 0.0f;
    } else {
        v2 = (float)(int32_t)(uint32_t)v1;
    }
    v3 = a1->f0x20_f32;
    v4 = a1->f0x24_8;
    v5 = a1->f0x26_8;
    v6 = v3 - v2;
    if (v2 > v3 && !(1e-6f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6))) {
        return f32_min_x86(f32_min_x86(v3 + *(float_u *)&g_14800a1c0, v2), (float)(int32_t)(v4 + (uint32_t)(v5 == 0)));
    }
    if (!(v3 > v2) || 1e-6f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) {
        return v3;
    }
    v7 = (uint64_t)v4 - 1;
    v8 = f32_max_x86(v3 - *(float_u *)&g_14800a1c0, v2);
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v9 = v7 == 0 ? v7 : (uint32_t)v4 - 2;
    } else {
        v9 = v4 - (uint32_t)v5 == 1 ? (uint32_t)v4 - 2 : v7;
    }
    return f32_max_x86(v8, (float)(int64_t)(uint64_t)v9);
}

int32_t sub_1450086b0(struct s_1450086b0_0 *a1, uint64_t a2)
{
    uint128_t xmm0;
    uint128_t v1, v5, v7, v11, v14;
    uint8_t v2;
    float v3, v4, v6, v8, v10, v12, v13, v15, v16;
    uint32_t v9;

    if ((uint32_t)a2 == 1) {
        v1 = 0;
    } else {
        v1 = insert128(xmm0, as_u32((float)(int32_t)a2), 0, 32);
    }
    v2 = a1->f0x24_8;
    if (a1->f0x26_8 != 0) {
        return (uint32_t)v2;
    }
    v3 = a1->f0x20_f32;
    v4 = (float)(int32_t)(uint32_t)v2;
    v5 = insert128(xmm0, as_u32(v4), 0, 32);
    v6 = v4 - v3;
    v7 = insert128(xmm0, as_u32(v6), 0, 32);
    v8 = v6 + -1.0f;
    if (__builtin_expect(!!(!(0.0f > v6) && 0.0f > v8 && 0.0f > v6), 1)) {
        if (__builtin_expect(!!(as_f32((uint32_t)v1) > v3 && (v3 > v4 || 1e-6f >= v6)), 0)) {
            v9 = (uint32_t)v2 + 1;
            v10 = as_f32((uint32_t)v1) - v3;
            return 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v1, as_u32(v10), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v10) ? (uint32_t)a2 : v9;
        }
        if (((v2 > 1) & (v3 > as_f32((uint32_t)v1))) != 1) {
            v9 = v2;
            v10 = as_f32((uint32_t)v1) - v3;
            return 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v1, as_u32(v10), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v10) ? (uint32_t)a2 : v9;
        }
        if (!(v6 > 1.0f) && !(v8 >= -1e-6f)) {
            v11 = fmodf(v3, v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) == 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v1));
            a2 = (uint32_t)a2;
            v12 = (float)(int32_t)((uint64_t)v2 - 2) * *(float_u *)&g_14800a1c0;
            if (__builtin_expect(!!(!(v12 > as_f32((uint32_t)v11)) && (v13 = v12 - as_f32((uint32_t)v11), !(1e-6f >= f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)))), 0)) {
                v9 = v2;
                v10 = as_f32((uint32_t)v1) - v3;
                return 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v1, as_u32(v10), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v10) ? (uint32_t)a2 : v9;
            }
        }
        v9 = v2 + ((uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v3), v5) | (uint32_t)v_fcmp_ole32x4(0xb58637bd, v7));
        v10 = as_f32((uint32_t)v1) - v3;
        return 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v1, as_u32(v10), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v10) ? (uint32_t)a2 : v9;
    }
    if (as_f32((uint32_t)v1) > v3 && (v3 > v4 || 1e-6f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6))) {
        v9 = (uint32_t)v2 + 1;
        v10 = as_f32((uint32_t)v1) - v3;
        return 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v1, as_u32(v10), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v10) ? (uint32_t)a2 : v9;
    }
    if (((v2 > 1) & (v3 > as_f32((uint32_t)v1))) != 1) {
        v9 = v2;
        v10 = as_f32((uint32_t)v1) - v3;
        return 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v1, as_u32(v10), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v10) ? (uint32_t)a2 : v9;
    }
    if (!(v6 > 1.0f)) {
        if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8))) {
            v14 = fmodf(v3, v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) == 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v1));
            v15 = (float)(int32_t)((uint64_t)v2 - 2) * *(float_u *)&g_14800a1c0;
            if (!(v15 > as_f32((uint32_t)v14)) && (v16 = v15 - as_f32((uint32_t)v14), !(1e-6f >= f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16)))) {
                v9 = v2;
                a2 = (uint32_t)a2;
                v10 = as_f32((uint32_t)v1) - v3;
                return 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v1, as_u32(v10), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v10) ? (uint32_t)a2 : v9;
            }
        }
    }
    if (v4 > v3 || 1e-6f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) {
        v9 = (uint32_t)v2 - 1;
    } else {
        v9 = v2;
    }
    a2 = (uint32_t)a2;
    v10 = as_f32((uint32_t)v1) - v3;
    return 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v1, as_u32(v10), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v10) ? (uint32_t)a2 : v9;
}

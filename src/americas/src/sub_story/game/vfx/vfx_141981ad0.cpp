#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141981ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/physics/physics_1408f36c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140963260.h"
#include "americas/src/sub_story/game/vfx/vfx_140efa960.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144822e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_14667fb20::vf10(struct s_141981ad0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v7;
    void *v6;
    uint8_t local_68[12];
    uint8_t local_58[12];

    v1 = a5;
    v2 = a6;
    v3 = sub_140efa9a0(this->f0x82_16);
    v4 = this->f0xb8_64;
    v5 = this->f0x94_32;
    v6 = ((char *)((void *)this)) + 232;
    *(uint64_u *)local_58 = this->f0x98_64;
    *(uint64_u *)local_68 = v4;
    *(uint32_u *)&local_58[8] = v5;
    *(uint32_u *)&local_68[8] = v3;
    v7 = sub_140efa9a0(*(uint16_u *)(a2->f0x28_64 + 122));
    return sub_141981ba0(((struct s_141981ba0_0 *)(v6)), a2->f0x20_64, (uint32_t)v7, ((struct s_14001b020_1 *)(local_68)), ((uint64_t)(local_58)), a3, a4, v2, v1);
}

uint64_t sub_141981ba0(struct s_141981ba0_0 *a1, uint64_t a2, uint32_t a3, struct s_141981ba0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1;
    struct s_141981ba0_32 *v2;
    uint32_t v3, v4, v10, v12, v15, v21, v23, v25, v26, v34, v35, v36, v38, v56, v57, v58, v59;
    uint64_t v5, v6, v7, v8, v9, v11, v13, v14, v16, v18, v19, v20, v28, v30, v31, v40, v42, v48, v51,
        v53, v54, v60, v61, v62;
    void *v17, *v29, *v32, *v33, *v39, *v47, *v50, *v55;
    struct s_141981ba0_33 *v22;
    struct s_141981ba0_34 *v24, *v27, *v37, *v52;
    int64_t v41, v43, v44, v45, v46, v49;
    uint8_t local_88[8];
    uint8_t local_80[12];
    uint8_t local_70[12];
    uint8_t local_60[32];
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
    v1 = a1->f0x46_16;
    v2 = (struct s_141981ba0_32 *)a8;
    v3 = a6;
    v4 = (uint32_t)((uint64_t)v1 + 1) & 0xfffffffe;
    if (__builtin_expect(!!(a1->f0x14_32 == 0), 0)) {
        *(ptr_u *)&local_60[24] = a1;
        if (__builtin_expect(!!(v4 != v1), 0)) {
            v5 = (uint32_t)(((uint64_t)v4 << 2) + 15) & 0xfffffff0;
            __chkstk();
            v6 = (uint64_t)local_88 - v5;
            v7 = (uint64_t)(v4 - 1) << 2;
            *(uint32_u *)(v6 + v7) = 0;
            __chkstk();
            v8 = v6 - v5;
            *(uint32_u *)(v8 + v7) = 0;
            sub_140963260(((void *)(a2)), ((void *)(a2 + ((uint64_t)(uint32_t)__clobbered_r11 << 2))), ((void *)(v6)));
            v9 = a4->f0x0_64;
            sub_140963260(((void *)(v9)), ((void *)(v9 + ((uint64_t)a4->f0x8_32 << 2))), ((void *)(v8)));
            v10 = v4;
            v11 = v8;
            a2 = v6;
            v12 = v4;
        } else {
            v10 = a3;
            v8 = (uint64_t)local_88;
            v11 = a4->f0x0_64;
            v12 = a4->f0x8_32;
        }
        v2 = (struct s_141981ba0_32 *)a8;
        a1 = ((struct s_141981ba0_0 *)(*(ptr_u *)&local_60[24]));
        v13 = a2;
    } else {
        v14 = (uint32_t)(((uint64_t)v4 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v13 = (uint64_t)local_88 - v14;
        *(uint32_u *)(v13 + ((uint64_t)(v4 - 1) << 2)) = 0;
        __chkstk();
        v8 = v13 - v14;
        *(uint32_u *)(v8 + (__clobbered_r11 << 2)) = 0;
        v15 = __clobbered_r10;
        if (v15 != 0) {
            v16 = a4->f0x0_64;
            v17 = (void *)a1->f0x18_64;
            v18 = 0;
            do {
                v19 = v18 << 2;
                v20 = (uint64_t)*(uint32_u *)(((char *)(v17)) + v19) << 2;
                *(uint32_u *)(v13 + v19) = *(uint32_u *)(a2 + v20);
                *(uint32_u *)(v8 + v19) = *(uint32_u *)(v16 + v20);
                v18 = v18 + 1;
            } while (v15 != v18);
        }
        v10 = v4;
        v11 = v8;
        v12 = v4;
    }
    v21 = a7;
    v22 = (struct s_141981ba0_33 *)a5;
    v23 = v2->f0x4_32;
    if (__builtin_expect(!!(v23 >= v3), 0)) {
        v24 = (struct s_141981ba0_34 *)v2->f0x8_64;
    } else {
        *(uint32_u *)&local_60[24] = v10;
        if (v2->f0x0_32 >= v3) {
            v25 = v23;
            v24 = (struct s_141981ba0_34 *)v2->f0x8_64;
        } else {
            v24 = (struct s_141981ba0_34 *)sub_144d9c140(4, (uint64_t)v3 << 3);
            v26 = v2->f0x4_32;
            if (__builtin_expect(!!(v26 != 0), 0)) {
                v27 = (struct s_141981ba0_34 *)v2->f0x8_64;
                *(ptr_u *)&local_60[16] = v24;
                memcpy(v24, v27, (uint64_t)v26 << 3);
                v24 = ((struct s_140196350_32 *)(*(ptr_u *)&local_60[16]));
            }
            v28 = v2->f0x8_64;
            if (__builtin_expect(!!(v28 != 0), 0)) {
                *(ptr_u *)&local_60[16] = v24;
                sub_144d9c130(v28);
                v24 = ((struct s_140196350_32 *)(*(ptr_u *)&local_60[16]));
            }
            v2->f0x8_64 = (uint64_t)v24;
            v2->f0x0_32 = v3;
            v25 = v2->f0x4_32;
        }
        v10 = *(uint32_u *)&local_60[24];
        v21 = a7;
        if (__builtin_expect(!!(v25 == v3), 0)) {
            v22 = (struct s_141981ba0_33 *)a5;
            v2->f0x4_32 = v3;
            v29 = ((char *)((void *)v2)) + 8;
            goto L_b18;
        }
        v30 = (uint64_t)v3 << 3;
        v31 = (uint64_t)v25 << 3;
        do {
            v32 = ((char *)((void *)v24)) + v31;
            if (v32 != NULL) {
                *(uint64_u *)v32 = 0x7f7fffffffffffff;
            }
            v31 = v31 + 8;
        } while (v30 != v31);
        v22 = (struct s_141981ba0_33 *)a5;
    }
    v2->f0x4_32 = v3;
    if (v3 == 0) {
        v29 = ((char *)((void *)v2)) + 8;
    } else {
        v29 = ((char *)((void *)v2)) + 8;
    L_b18:
        v33 = ((char *)((void *)v24)) + ((uint64_t)v3 << 3);
        v34 = a9;
        do {
            v24->f0x0_32 = 0xffffffff;
            v24->f0x4_32 = v34;
            v24 = ((struct s_140196350_32 *)(((char *)((void *)v24)) + 8));
        } while (v24 != v33);
    }
    v35 = *(uint32_u *)(a1->f0x28_64 + 4) / a1->f0x44_16;
    v36 = v22->f0x8_32;
    *(uint64_u *)local_80 = v22->f0x0_64;
    *(uint32_u *)&local_80[8] = v36;
    *(uint64_u *)local_70 = v11;
    *(uint64_u *)local_60 = v13;
    *(uint32_u *)&local_70[8] = v12;
    *(uint32_u *)&local_60[8] = v10;
    *(ptr_u *)(v8 - 16) = v2;
    *(uint32_u *)(v8 - 24) = v21;
    *(uint32_u *)(v8 - 32) = v35;
    sub_141982090(a1, ((struct s_140004ce0_1 *)(local_60)), ((struct s_140004ce0_1 *)(local_70)), ((uint64_t)(local_80)), __unset(stack_28), __unset(stack_30), __unset(stack_38));
    v37 = (struct s_141981ba0_34 *)v2->f0x8_64;
    v38 = v2->f0x4_32;
    if (__builtin_expect(!!(v38 > 1), 0)) {
        v39 = ((char *)((void *)v37)) + ((uint64_t)v38 << 3);
        for (;;) {
            v39 = ((char *)(v39)) - 8;
            v40 = *(uint64_u *)v39;
            *(uint64_u *)v39 = v37->f0x0_64;
            v41 = (uint64_t)v39 - (uint64_t)v37;
            v42 = v41 >> 3;
            v43 = v42 - 1;
            v44 = v43 >> 1;
            if (__builtin_expect(!!(v44 < 1), 0)) {
                v45 = 0;
            } else {
                v46 = 0;
                do {
                    v47 = ((char *)((void *)v37)) + (v46 << 4);
                    if (*(float_u *)(((char *)(v47)) + 12) > *(float_u *)(((char *)(v47)) + 20)) {
                        v45 = (v46 << 1) + 1;
                    } else {
                        v45 = (v46 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)v37)) + (v46 << 3)) = *(uint64_u *)(((char *)((void *)v37)) + (v45 << 3));
                    v46 = v45;
                } while (v46 < v44);
            }
            if (((uint8_t)v41 & 8) == 0 && v45 == v44) {
                *(uint64_u *)(((char *)((void *)v37)) + (v44 << 3)) = *(uint64_u *)(((char *)((void *)v37)) + (v42 << 3) - 8);
                v45 = v43;
            }
            if (v45 >= 1) {
                for (;;) {
                    v48 = v45 - 1;
                    v49 = v48 >> 1;
                    v50 = ((char *)((void *)v37)) + (v49 << 3);
                    if (!(as_f32((uint32_t)v_shuffle32x4((uint128_t)v40, (uint128_t)v40, 1, 1, 7, 7)) > *(float_u *)(((char *)(v50)) + 4))) break;
                    *(uint64_u *)(((char *)((void *)v37)) + (v45 << 3)) = *(uint64_u *)v50;
                    if (v48 <= 1) {
                        v45 = 0;
                        break;
                    }
                    v45 = v49;
                }
            }
            *(uint64_u *)(((char *)((void *)v37)) + (v45 << 3)) = v40;
            if (v41 < 9) break;
        }
        v51 = v2->f0x4_32;
        v37 = (struct s_141981ba0_34 *)v2->f0x8_64;
    } else {
        v51 = v38;
    }
    if (__builtin_expect(!!((uint32_t)v51 == 0), 0)) {
        v52 = v37;
    } else {
        v53 = v51;
        v52 = v37;
        do {
            v54 = v53 >> 1;
            v55 = ((char *)((void *)v52)) + (v54 << 3);
            v56 = *(uint32_u *)v55;
            v53 = v56 == -1 ? v54 : ~v54 + v53;
            v52 = (struct s_141981ba0_34 *)(v56 != -1 ? (uint64_t)v55 + 8 : (uint64_t)v52);
        } while ((int64_t)v53 > 0);
    }
    v57 = (uint32_t)(((uint64_t)v52 - (uint64_t)v37) >> 3);
    if ((uint32_t)v51 >= v57) {
        v2->f0x4_32 = v57;
        return (uint64_t)v37;
    }
    if (v2->f0x0_32 >= v57) {
        v58 = v51;
    } else {
        v37 = (struct s_141981ba0_34 *)sub_144d9c140(4, (uint64_t)v57 << 3);
        v59 = v2->f0x4_32;
        if (__builtin_expect(!!(v59 != 0), 0)) {
            memcpy(v37, ((void *)(*(uint64_u *)v29)), (uint64_t)v59 << 3);
        }
        v60 = *(uint64_u *)v29;
        if (__builtin_expect(!!(v60 != 0), 0)) {
            sub_144d9c130(v60);
        }
        v2->f0x8_64 = (uint64_t)v37;
        v2->f0x0_32 = v57;
        v58 = v2->f0x4_32;
    }
    if (v58 == v57) {
        v2->f0x4_32 = v57;
        return (uint64_t)v37;
    }
    v61 = (uint64_t)v58 << 3;
    v37 = ((struct s_140196350_32 *)(((char *)((void *)v37)) + v61));
    v62 = ((uint64_t)v57 << 3) - v61;
    do {
        if (v37 != NULL) {
            v37->f0x0_64 = 0x7f7fffffffffffff;
        }
        v37 = ((struct s_140196350_32 *)(((char *)((void *)v37)) + 8));
        v62 = v62 - 8;
    } while (v62 != 0);
    v2->f0x4_32 = v57;
    return (uint64_t)v37;
}

void sub_141982090(struct s_141982090_0 *a1, struct s_141982090_1 *a2, struct s_141982090_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v3, v4, v5, v6, v10, v11, v12, v15, v23, v24, v25, v28, v29, v44, v45, v46, v47, v50,
        v71, v77, v79, v82, v90, v95, v96, v98, v99, v103, v107, v108, v110;
    uint32_t v2, v74, v91, v92, v93, v94, v97, v100, v101, v102, v104, v105, v106, v109, v111;
    struct s_141982090_32 *v7;
    uint16_t v8;
    void *v9, *v19, *v20, *v21, *v22, *v30, *v31, *v36, *v38, *v59, *v65;
    v256_t v13, v14, v32, v33, v34, v35, v37, v39, v40, v41, v42, v43, v60, v61, v62, v63, v64, v66, v67,
        v68, v69, v70, v76, v78, v83, v84, v85, v87, v88;
    uint128_t v16, v17, v26, v27, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v80, v81, v86;
    struct s_141982090_34 *v18;
    struct s_141982090_35 *v72;
    struct s_141982090_2 *v73;
    struct s_141982090_36 *v75;
    struct s_141982090_1 *v89;
    uint8_t local_958[2272];
    uint128_t local_78;
    uint128_t local_68;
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
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = (uint64_t)local_958 & 0xffffffffffffffe0;
    v2 = a5;
    if (v2 == 0) {
        v3 = v1 + 1248;
        v4 = v3;
        v5 = 0;
        v6 = v1 + 224;
    } else {
        v7 = (struct s_141982090_32 *)a7;
        v8 = a1->f0x44_16;
        v9 = (void *)a1->f0x38_64;
        v10 = v1 + 120;
        *(uint64_u *)v10 = a4;
        v11 = v1 + 112;
        *(ptr_u *)v11 = a3;
        v12 = v1 + 104;
        *(ptr_u *)v12 = a2;
        v13 = zext256_32(*(uint32_u *)(v7->f0x8_64 + 4));
        v14 = v_shuffle32x8(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0);
        v15 = v1 + 100;
        *(uint32_u *)v15 = *(uint32_u *)v9 * v8;
        if (__builtin_expect(!!(eq1_256(and256(v_fcmp_olt32x8(v256(0, 0, 0, 0), v14), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0)) || v8 == 0), 0)) {
            memset(((void *)(v1 + 224)), 0, (uint64_t)v2 << 5);
            v16 = __clobbered_xmm5;
            v17 = __clobbered_ymm5h;
        } else {
            v18 = (struct s_141982090_34 *)a1->f0x28_64;
            v19 = (void *)a2->f0x0_64;
            v20 = (void *)v18->f0x8_64;
            v21 = (void *)v18->f0x18_64;
            v22 = (void *)a3->f0x0_64;
            if (__builtin_expect(!!(a1->f0x48_8 == 0), 0)) {
                v23 = (uint32_t)v8 << 5;
                v24 = 0;
                for (;;) {
                    v25 = 0;
                    v26 = 0;
                    v27 = 0;
                    v28 = 2;
                    for (;;) {
                        v29 = v25 << 3;
                        v30 = ((char *)(v20)) + v29;
                        v31 = ((char *)(v19)) + v25;
                        v32 = zext256_32(*(uint32_u *)v31);
                        v33 = v_shuffle32x8(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0);
                        v34 = zext256_32(*(uint32_u *)(((char *)(v31)) + 4));
                        v35 = v_shuffle32x8(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0);
                        v36 = ((char *)(v22)) + v25;
                        v37 = zext256_32(*(uint32_u *)v36);
                        v38 = ((char *)(v21)) + v29;
                        v39 = v_fsub32x8(v33, *(v256_u *)v38);
                        v40 = zext256_32(*(uint32_u *)(((char *)(v36)) + 4));
                        v41 = v_fmax_x86_32x8(v_fmax_x86_32x8(v256(0, 0, 0, 0), v_fsub32x8(*(v256_t *)(((char *)(v30)) + 32), v35)), v_fsub32x8(v35, *(v256_u *)(((char *)(v38)) + 32)));
                        v42 = v_fmax_x86_32x8(v_fmax_x86_32x8(v256(0, 0, 0, 0), v_fsub32x8(*(v256_t *)v30, v33)), v39);
                        v43 = v_fmuladd32x8(v_shuffle32x8(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0), v_fmul32x8(v41, v41), v_fmuladd32x8(v_shuffle32x8(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0), v_fmul32x8(v42, v42), concat256_128(v27, v26)));
                        if (eq1_256(and256(v_fcmp_olt32x8(v43, v14), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) break;
                        if ((uint32_t)v28 < v8) {
                            v25 = v25 + 8;
                            v26 = trunc128_256(v43);
                            v27 = extract128_256(v43, 128);
                            v28 = (uint32_t)(v28 + 2);
                        } else {
                            break;
                        }
                    }
                    v44 = v24 + 1;
                    v20 = ((char *)(v20)) + v23;
                    v21 = ((char *)(v21)) + v23;
                    *(v256_t *)(v1 + (v24 << 5) + 224) = v43;
                    if (v44 == v2) {
                        v16 = trunc128_256(v39);
                        v17 = extract128_256(v39, 128);
                        break;
                    }
                    v24 = v44;
                }
            } else {
                v45 = (uint32_t)v8 << 5;
                v46 = 0;
                do {
                    v47 = 0;
                    v48 = 0;
                    v49 = 0;
                    v50 = 1;
                    for (;;) {
                        __unknown("unlifted vcvtph2ps mem=read",   v20,   v47,   &v51,   &v52);
                        __unknown("unlifted vcvtph2ps mem=read",   v21,   v47,   &v53,   &v54);
                        __unknown("unlifted vcvtph2ps mem=read",   v20,   v47,   &v55,   &v56);
                        __unknown("unlifted vcvtph2ps mem=read",   v21,   v47,   &v57,   &v58);
                        v59 = ((char *)(v19)) + v47;
                        v60 = zext256_32(*(uint32_u *)v59);
                        v61 = v_shuffle32x8(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0);
                        v62 = zext256_32(*(uint32_u *)(((char *)(v59)) + 4));
                        v63 = v_shuffle32x8(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0);
                        v64 = v_fsub32x8(v61, concat256_128(v53, v54));
                        v65 = ((char *)(v22)) + v47;
                        v66 = zext256_32(*(uint32_u *)v65);
                        v67 = zext256_32(*(uint32_u *)(((char *)(v65)) + 4));
                        v68 = v_fmax_x86_32x8(v_fmax_x86_32x8(v256(0, 0, 0, 0), v_fsub32x8(concat256_128(v51, v52), v61)), v64);
                        v69 = v_fmax_x86_32x8(v_fmax_x86_32x8(v256(0, 0, 0, 0), v_fsub32x8(concat256_128(v55, v56), v63)), v_fsub32x8(v63, concat256_128(v57, v58)));
                        v70 = v_fmuladd32x8(v_shuffle32x8(v67, v67, 0, 0, 0, 0, 0, 0, 0, 0), v_fmul32x8(v69, v69), v_fmuladd32x8(v_shuffle32x8(v66, v66, 0, 0, 0, 0, 0, 0, 0, 0), v_fmul32x8(v68, v68), concat256_128(v49, v48)));
                        if (eq1_256(and256(v_fcmp_olt32x8(v70, v14), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) break;
                        if ((uint32_t)v50 < v8) {
                            v47 = v47 + 8;
                            v48 = trunc128_256(v70);
                            v49 = extract128_256(v70, 128);
                            v50 = (uint32_t)(v50 + 1);
                        } else {
                            break;
                        }
                    }
                    v71 = v46 + 1;
                    *(v256_t *)(v1 + (v46 << 5) + 224) = v70;
                    v20 = ((char *)(v20)) + v45;
                    v21 = ((char *)(v21)) + v45;
                    v46 = v71;
                } while (v46 != v2);
                v16 = trunc128_256(v64);
                v17 = extract128_256(v64, 128);
            }
        }
        v72 = ((struct s_14001b020_1 *)(*(ptr_u *)v10));
        v73 = ((struct s_140004ce0_1 *)(*(ptr_u *)v11));
        v74 = a5 << 3;
        v4 = v1 + ((uint64_t)v74 << 2) + 1248;
        if (v74 != 0) {
            *(uint32_u *)v15 = *(uint32_u *)v15 >> 3;
            v75 = (struct s_141982090_36 *)a7;
            v76 = concat256_128(v17, v16);
            v77 = ((uint64_t)v74 - 1) & 0x3fffffffffffffff;
            v78 = or256(v_shuffle64x4(zext256_64(v77), zext256_64(v77), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v79 = 0;
            v80 = u128(0x300000002, 0x100000000);
            v81 = u128(0x700000006, 0x500000004);
            do {
                v82 = v79 + 7;
                v83 = v_shuffle64x4(zext256_64(v79), zext256_64(v79), 0, 0, 0, 0);
                v84 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v83, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v78)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v83, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v78)));
                v85 = xor256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), v_eq32x8(v76, v76));
                v86 = ((uint128_t)v_truncsats32to16x4(extract128_256(v85, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v85));
                v87 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v86, v86, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v79,   v1,   v80,   trunc128_256(v87),   v81,   extract128_256(v87, 128));
                v88 = v_add32x8(concat256_128(v81, v80), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v79 = v79 + 8;
                v80 = trunc128_256(v88);
                v81 = extract128_256(v88, 128);
            } while (v82 != v77);
            sub_141982d60(((void *)(v1 + 1248)), ((void *)(v4)), v74, ((void *)(v1 + 224)));
            v89 = ((struct s_140004ce0_1 *)(*(ptr_u *)v12));
            v90 = 0;
            v91 = *(uint32_u *)v15;
            do {
                v92 = *(uint32_u *)(v1 + (v90 << 2) + 1248);
                if (__builtin_expect(!!(*(float_u *)(v1 + ((uint64_t)v92 << 2) + 224) >= *(float_u *)(v75->f0x8_64 + 4)), 0)) {
                    return;
                }
                v93 = v92 * v91;
                if (!(a1->f0x34_32 < 2)) {
                    if (v93 >= *(uint32_u *)(a1->f0x28_64 + 36)) goto continue_b16;
                    v102 = v72->f0x8_32;
                    v103 = v1 + 160;
                    v104 = *(uint32_u *)a1->f0x38_64;
                    *(uint64_u *)v103 = v72->f0x0_64;
                    *(uint32_u *)(v1 + 168) = v102;
                    v105 = v73->f0x8_32;
                    v106 = v104 >> 3;
                    v107 = v1 + 144;
                    *(uint64_u *)v107 = v73->f0x0_64;
                    *(uint32_u *)(v1 + 152) = v105;
                    v108 = v89->f0x0_64;
                    v109 = v89->f0x8_32;
                    *(uint32_u *)(v1 + 32) = v106;
                    *(ptr_u *)(v1 + 64) = v75;
                    *(uint32_u *)(v1 + 48) = v93;
                    *(uint32_u *)(v1 + 40) = 1;
                    v110 = v1 + 128;
                    *(uint64_u *)v110 = v108;
                    *(uint32_u *)(v1 + 136) = v109;
                    v111 = a6;
                    *(uint32_u *)(v1 + 56) = v111;
                    sub_1419825a0(a1, v110, v107, v103, v106, 1, v93, v111, ((uint64_t)(v75)));
                } else {
                    if (v93 >= a1->f0x4_32) goto continue_b16;
                    v94 = v72->f0x8_32;
                    v95 = v1 + 208;
                    v96 = v1 + 192;
                    *(uint64_u *)v95 = v72->f0x0_64;
                    *(uint32_u *)(v1 + 216) = v94;
                    v97 = v73->f0x8_32;
                    *(uint64_u *)v96 = v73->f0x0_64;
                    *(uint32_u *)(v1 + 200) = v97;
                    v98 = v1 + 176;
                    v100 = v89->f0x8_32;
                    v99 = v89->f0x0_64;
                    *(ptr_u *)(v1 + 48) = v75;
                    *(uint32_u *)(v1 + 32) = v93;
                    *(uint64_u *)v98 = v99;
                    *(uint32_u *)(v1 + 184) = v100;
                    v101 = a6;
                    *(uint32_u *)(v1 + 40) = v101;
                    sub_1419829d0(a1, v98, v96, ((void *)(v95)), v93, v101, ((uint64_t)(v75)));
                }
                v91 = *(uint32_u *)v15;
            continue_b16:
                v90 = v90 + 1;
            } while (v74 != v90);
            return;
        }
        v3 = v1 + 1248;
        v5 = v74;
        v6 = v1 + 224;
    }
    sub_141982d60(((void *)(v3)), ((void *)(v4)), v5, ((void *)(v6)));
    return;
}

void sub_1419825a0(struct s_1419825a0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    uint64_t rbx;
    uint64_t v1, v3, v4, v5, v13, v15, v16, v19, v20, v23, v26, v30, v31, v32, v36, v39, v71, v75, v77,
        v79, v82, v84, v88, v90, v93;
    uint32_t v2, v6, v7, v11, v14, v21, v24, v37, v38, v65, v66, v67, v69, v70, v73, v74, v78, v80, v83,
        v86, v89, v91, v92, v94, v95, v96, v97;
    uint8_t v8;
    uint16_t v9;
    struct s_1419825a0_32 *v10;
    void *v12, *v18, *v22, *v25, *v34, *v35, *v54, *v59;
    struct s_1419825a0_33 *v17;
    struct s_1419825a0_34 *v27;
    struct s_1419825a0_35 *v28, *v76, *v87;
    struct s_1419825a0_36 *v29, *v72, *v85;
    v256_t v33, v42, v43, v44, v45, v55, v56, v57, v58, v60, v61, v62, v63, v64;
    uint128_t v40, v41, v46, v47, v48, v49, v50, v51, v52, v53;
    struct s_1419825a0_37 *v68, *v81;
    uint8_t local_198[288];

    v1 = (uint64_t)local_198 & 0xffffffffffffffe0;
    v2 = a5;
    v3 = v1 + 120;
    *(uint64_u *)v3 = a4;
    v4 = v1 + 104;
    *(uint64_u *)v4 = a3;
    v5 = v1 + 96;
    *(uint64_u *)v5 = a2;
    if (v2 == 0) {
        return;
    }
    v6 = a6;
    v7 = a7;
    v8 = a1->f0x48_8;
    v9 = a1->f0x44_16;
    v10 = (struct s_1419825a0_32 *)a9;
    v11 = *(uint32_u *)(a1->f0x38_64 + ((uint64_t)v6 << 2));
    v12 = (void *)a1->f0x28_64;
    v13 = v1 + 92;
    *(uint32_u *)v13 = v7;
    v14 = v6 + 1;
    v15 = v1 + 91;
    *(uint8_t *)v15 = v8;
    v16 = (uint64_t)v7 << 5;
    v17 = ((struct s_140001550_33 *)(((char *)(v12)) + ((uint64_t)v6 << 5)));
    v18 = *(ptr_u *)(((char *)((void *)v17)) + 24);
    v19 = v1 + 116;
    *(uint32_u *)v19 = v11;
    v20 = v1 + 136;
    *(ptr_u *)v20 = v17;
    v21 = (v11 * v9) >> 3;
    v22 = (void *)(v16 + *(uint64_u *)(((char *)((void *)v17)) + 8));
    v23 = v1 + 128;
    *(uint64_u *)v23 = (uint32_t)v9 << 5;
    v24 = 0;
    v25 = ((char *)(v18)) + v16;
    v26 = (rbx & 0xffffffffffffff00) | v8;
    do {
        v27 = (struct s_1419825a0_34 *)v10->f0x8_64;
        v28 = ((struct s_140004ce0_1 *)(*(ptr_u *)v5));
        v29 = ((struct s_140004ce0_1 *)(*(ptr_u *)v4));
        v30 = v1 + 112;
        *(uint32_u *)v30 = v24;
        v31 = v1 + 152;
        *(ptr_u *)v31 = v22;
        v32 = v1 + 144;
        *(ptr_u *)v32 = v25;
        v33 = zext256_32(v27->f0x4_32);
        v34 = (void *)v28->f0x0_64;
        v35 = (void *)v29->f0x0_64;
        v36 = v1 + 256;
        *(v256_t *)v36 = v256(0, 0, 0, 0);
        if (__builtin_expect(!!(v9 == 0), 0)) {
            v37 = 1;
        } else {
            v38 = 0;
            v39 = 0;
            v40 = 0;
            v41 = 0;
            do {
                if (__builtin_expect(!!((uint8_t)v26 == 0), 1)) {
                    v42 = *(v256_t *)v22;
                    v43 = *(v256_t *)(((char *)(v22)) + 32);
                    v44 = *(v256_t *)v25;
                    v45 = *(v256_t *)(((char *)(v25)) + 32);
                    v46 = trunc128_256(v42);
                    v47 = extract128_256(v42, 128);
                    v48 = trunc128_256(v44);
                    v49 = extract128_256(v44, 128);
                    v50 = trunc128_256(v43);
                    v51 = extract128_256(v43, 128);
                    v52 = trunc128_256(v45);
                    v53 = extract128_256(v45, 128);
                    v38 = v38 + 2;
                    v22 = ((char *)(v22)) + 64;
                    v25 = ((char *)(v25)) + 64;
                } else {
                    __unknown("unlifted vcvtph2ps mem=read",   v22,   &v47,   &v46);
                    __unknown("unlifted vcvtph2ps mem=read",   v22,   &v51,   &v50);
                    __unknown("unlifted vcvtph2ps mem=read",   v25,   &v49,   &v48);
                    __unknown("unlifted vcvtph2ps mem=read",   v25,   &v53,   &v52);
                    v38 = v38 + 1;
                    v22 = ((char *)(v22)) + 32;
                    v25 = ((char *)(v25)) + 32;
                }
                v54 = ((char *)(v34)) + v39;
                v55 = zext256_32(*(uint32_u *)v54);
                v56 = v_shuffle32x8(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0);
                v57 = zext256_32(*(uint32_u *)(((char *)(v54)) + 4));
                v58 = v_shuffle32x8(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0);
                v59 = ((char *)(v35)) + v39;
                v60 = zext256_32(*(uint32_u *)v59);
                v61 = v_fmax_x86_32x8(v_fmax_x86_32x8(v256(0, 0, 0, 0), v_fsub32x8(concat256_128(v47, v46), v56)), v_fsub32x8(v56, concat256_128(v49, v48)));
                v62 = zext256_32(*(uint32_u *)(((char *)(v59)) + 4));
                v63 = v_fmax_x86_32x8(v_fmax_x86_32x8(v256(0, 0, 0, 0), v_fsub32x8(concat256_128(v51, v50), v58)), v_fsub32x8(v58, concat256_128(v53, v52)));
                v64 = v_fmuladd32x8(v_shuffle32x8(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0), v_fmul32x8(v63, v63), v_fmuladd32x8(v_shuffle32x8(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0), v_fmul32x8(v61, v61), concat256_128(v41, v40)));
                *(v256_t *)v36 = v64;
                v65 = movemask32x8(v_fcmp_olt32x8(v64, v_shuffle32x8(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v65 == 0) break;
                v39 = v39 + 8;
                v40 = trunc128_256(v64);
                v41 = extract128_256(v64, 128);
            } while (v38 < v9);
            v10 = (struct s_1419825a0_32 *)a9;
            if ((uint8_t)v65 == 0) goto continue_b20;
            v37 = (uint8_t)v65;
        }
        v66 = *(uint32_u *)v13 * *(uint32_u *)v19;
        v26 = ctz32(v37);
        do {
            if (*(float_u *)(v1 + ((uint64_t)(uint32_t)v26 << 2) + 256) >= *(float_u *)(v10->f0x8_64 + 4)) goto continue_b16;
            v67 = (uint32_t)v26 * v21 + v66;
            if (v14 < a1->f0x34_32) {
                if (v67 >= *(uint32_u *)(a1->f0x28_64 + ((uint64_t)v14 << 5) + 4)) {
                    return;
                }
                v68 = ((struct s_14001b020_1 *)(*(ptr_u *)v3));
                v69 = v68->f0x8_32;
                v70 = *(uint32_u *)(a1->f0x38_64 + ((uint64_t)a6 << 2));
                v71 = v1 + 240;
                *(uint64_u *)v71 = v68->f0x0_64;
                *(uint32_u *)(v1 + 248) = v69;
                v72 = ((struct s_140004ce0_1 *)(*(ptr_u *)v4));
                v73 = v70 >> 3;
                v74 = v72->f0x8_32;
                v75 = v1 + 224;
                *(uint64_u *)v75 = v72->f0x0_64;
                *(uint32_u *)(v1 + 232) = v74;
                v76 = ((struct s_140004ce0_1 *)(*(ptr_u *)v5));
                v77 = v76->f0x0_64;
                v78 = v76->f0x8_32;
                *(ptr_u *)(v1 + 64) = v10;
                *(uint32_u *)(v1 + 32) = v73;
                *(uint32_u *)(v1 + 48) = v67;
                *(uint32_u *)(v1 + 40) = v14;
                v79 = v1 + 208;
                *(uint64_u *)v79 = v77;
                *(uint32_u *)(v1 + 216) = v78;
                v80 = a8;
                *(uint32_u *)(v1 + 56) = v80;
                sub_1419825a0(a1, v79, v75, v71, v73, v14, v67, v80, ((uint64_t)(v10)));
            } else {
                if (__builtin_expect(!!(v67 >= a1->f0x4_32), 0)) {
                    return;
                }
                v81 = ((struct s_14001b020_1 *)(*(ptr_u *)v3));
                v82 = v1 + 176;
                v83 = v81->f0x8_32;
                v84 = v1 + 192;
                *(uint64_u *)v84 = v81->f0x0_64;
                *(uint32_u *)(v1 + 200) = v83;
                v85 = ((struct s_140004ce0_1 *)(*(ptr_u *)v4));
                *(uint64_u *)v82 = v85->f0x0_64;
                v86 = v85->f0x8_32;
                *(uint32_u *)(v1 + 184) = v86;
                v87 = ((struct s_140004ce0_1 *)(*(ptr_u *)v5));
                v88 = v87->f0x0_64;
                v89 = v87->f0x8_32;
                *(ptr_u *)(v1 + 48) = v10;
                *(uint32_u *)(v1 + 32) = v67;
                v90 = v1 + 160;
                *(uint64_u *)v90 = v88;
                *(uint32_u *)(v1 + 168) = v89;
                v91 = a8;
                *(uint32_u *)(v1 + 40) = v91;
                sub_1419829d0(a1, v90, v82, ((void *)(v84)), v67, v91, ((uint64_t)(v10)));
            }
            v10 = (struct s_1419825a0_32 *)a9;
        continue_b16:
            v92 = v37 + ((uint32_t)0xffffffff << ((uint8_t)v26 & 0x1f));
            v26 = ctz32(v92);
            v37 = v92;
        } while (v37 != 0);
    continue_b20:
        v93 = *(uint64_u *)v23;
        v94 = *(uint32_u *)v30;
        v26 = (v26 & 0xffffffffffffff00) | *(uint8_t *)v15;
        v22 = (void *)(*(uint64_u *)v31 + v93);
        v25 = (void *)(*(uint64_u *)v32 + v93);
        v95 = *(uint32_u *)v13 + v9;
        v96 = *(uint32_u *)(*(uint64_u *)v20 + 4);
        *(uint32_u *)v13 = v95;
        v97 = v94 + 1;
        v24 = v97;
    } while (((v24 == a5) | (v95 >= v96)) != 1);
    return;
}

void sub_1419829d0(struct s_1419829d0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v3, v5, v13, v14, v19, v22, v41, v48, v49, v50, v52, v53, v55, v56, v58, v59, v61, v62,
        v64, v65, v66, v67, v68, v70, v75, v76, v77, v78, v79, v80, v82;
    uint32_t v2, v6, v7, v8, v10, v11, v15, v21, v40, v42, v43, v47, v71, v73, v83, v84;
    void *v4, *v12, *v16, *v17, *v20, *v31, *v36, *v60, *v69, *v72;
    uint8_t v9;
    v256_t v18, v25, v26, v32, v33, v34, v35, v37, v38, v39;
    uint128_t v23, v24, v27, v28, v29, v30;
    float v44;
    struct s_1419829d0_34 *v45;
    struct s_1419829d0_35 *v46, *v74, *v81;
    int64_t v51, v54, v57, v63;
    uint8_t local_d8[152];

    v1 = (uint64_t)local_d8 & 0xffffffffffffffe0;
    v2 = a1->f0x34_32;
    v3 = v1 + 80;
    *(uint64_u *)v3 = a2;
    v4 = (void *)a1->f0x38_64;
    v5 = v1 + 88;
    *(uint64_u *)v5 = a3;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(v2 - 1) << 2));
    if (v6 < 8) {
        return;
    }
    v7 = a5;
    v8 = a1->f0x44_16;
    v9 = a1->f0x48_8;
    v10 = a1->f0x40_32;
    v11 = v6 >> 3;
    v12 = (void *)(((uint64_t)v7 << 5) + a1->f0x8_64);
    v13 = (v7 / v8) << 3;
    v14 = v1 + 72;
    *(uint64_u *)v14 = v8 << 5;
    v15 = 0;
    do {
        v16 = *(ptr_u *)*(uint64_u *)v3;
        v17 = *(ptr_u *)*(uint64_u *)v5;
        v18 = zext256_32(*(uint32_u *)(*(uint64_u *)(a7 + 8) + 4));
        v19 = v1 + 96;
        *(v256_t *)v19 = v256(0, 0, 0, 0);
        v20 = v12;
        v21 = 0;
        v22 = 0;
        v23 = 0;
        v24 = 0;
        do {
            if (__builtin_expect(!!(v9 == 0), 0)) {
                v25 = *(v256_t *)v20;
                v26 = *(v256_t *)(((char *)(v20)) + 32);
                v27 = trunc128_256(v25);
                v28 = extract128_256(v25, 128);
                v29 = trunc128_256(v26);
                v30 = extract128_256(v26, 128);
                v21 = v21 + 2;
                v20 = ((char *)(v20)) + 64;
            } else {
                __unknown("unlifted vcvtph2ps mem=read",   v20,   &v28,   &v27);
                __unknown("unlifted vcvtph2ps mem=read",   v20,   &v30,   &v29);
                v21 = v21 + 1;
                v20 = ((char *)(v20)) + 32;
            }
            v31 = ((char *)(v16)) + v22;
            v32 = zext256_32(*(uint32_u *)v31);
            v33 = v_fsub32x8(concat256_128(v28, v27), v_shuffle32x8(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0));
            v34 = zext256_32(*(uint32_u *)(((char *)(v31)) + 4));
            v35 = v_fsub32x8(concat256_128(v30, v29), v_shuffle32x8(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0));
            v36 = ((char *)(v17)) + v22;
            v37 = zext256_32(*(uint32_u *)v36);
            v38 = zext256_32(*(uint32_u *)(((char *)(v36)) + 4));
            v39 = v_fmuladd32x8(v_shuffle32x8(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0), v_fmul32x8(v35, v35), v_fmuladd32x8(v_shuffle32x8(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0), v_fmul32x8(v33, v33), concat256_128(v24, v23)));
            *(v256_t *)v19 = v39;
            v40 = movemask32x8(v_fcmp_olt32x8(v39, v_shuffle32x8(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v40 == 0) break;
            v22 = v22 + 8;
            v23 = trunc128_256(v39);
            v24 = extract128_256(v39, 128);
        } while (v21 < v8);
        if ((uint8_t)v40 == 0) goto continue_141982b66;
        v41 = ctz32((uint32_t)(uint8_t)v40);
        v42 = (uint8_t)v40;
        do {
            v43 = v41 + v13;
            if (v43 >= v10) goto continue_141982b14;
            if ((*(uint32_u *)(*(uint64_u *)a4 + ((uint64_t)v43 << 2)) & a6) == 0) goto continue_141982b14;
            v44 = *(float_u *)(v1 + ((uint64_t)(uint32_t)v41 << 2) + 96);
            v45 = (struct s_1419829d0_34 *)a7;
            v46 = (struct s_1419829d0_35 *)v45->f0x8_64;
            if (!(v46->f0x4_f32 > v44)) goto continue_141982b14;
            v47 = v45->f0x4_32;
            if (__builtin_expect(!!(v47 > 1), 1)) {
                v48 = (uint64_t)v47 << 3;
                v49 = (uint64_t)v46 + v48 - 8;
                *(uint64_u *)v49 = v46->f0x0_64;
                v50 = *(uint64_u *)v49;
                v51 = v48 - 8;
                v52 = v1 + 64;
                *(uint64_u *)v52 = v51;
                v53 = v51 >> 3;
                v54 = v53 - 1;
                v55 = v1 + 56;
                *(uint64_u *)v55 = v53;
                v56 = v1 + 48;
                *(uint64_u *)v56 = v54;
                v57 = v54 >> 1;
                v58 = v1 + 40;
                *(uint64_u *)v58 = v57;
                if (v57 < 1) {
                    *(uint64_u *)(v1 + 24) = 0;
                } else {
                    v59 = v1 + 32;
                    *(uint64_u *)v59 = 0;
                    do {
                        v60 = ((char *)((void *)v46)) + (*(uint64_u *)v59 << 4);
                        if (*(float_u *)(((char *)(v60)) + 12) > *(float_u *)(((char *)(v60)) + 20)) {
                            v61 = (*(uint64_u *)v59 << 1) + 1;
                        } else {
                            v61 = (*(uint64_u *)v59 << 1) + 2;
                        }
                        v62 = v1 + 24;
                        *(uint64_u *)v62 = v61;
                        *(uint64_u *)(((char *)((void *)v46)) + (*(uint64_u *)v59 << 3)) = *(uint64_u *)(((char *)((void *)v46)) + (*(uint64_u *)v62 << 3));
                        v63 = *(uint64_u *)v62;
                        *(uint64_u *)v59 = v63;
                    } while (v63 < *(int64_u *)v58);
                }
                if ((*(uint8_t *)v52 & 8) == 0) {
                    v64 = v1 + 24;
                    if (*(uint64_u *)v64 == *(uint64_u *)v58) {
                        *(uint64_u *)(((char *)((void *)v46)) + (*(uint64_u *)v58 << 3)) = *(uint64_u *)(((char *)((void *)v46)) + (*(uint64_u *)v55 << 3) - 8);
                        *(uint64_u *)v64 = *(uint64_u *)v56;
                    }
                }
                v65 = v1 + 24;
                if (*(int64_u *)v65 >= 1) {
                    for (;;) {
                        v66 = *(uint64_u *)v65 - 1;
                        v67 = v1 + 32;
                        *(uint64_u *)v67 = v66;
                        v68 = v66 >> 1;
                        v69 = ((char *)((void *)v46)) + (v68 << 3);
                        if (!(as_f32((uint32_t)(v50 >> 32)) > *(float_u *)(((char *)(v69)) + 4))) break;
                        *(uint64_u *)v58 = v68;
                        v70 = *(uint64_u *)v67;
                        *(uint64_u *)(((char *)((void *)v46)) + (*(uint64_u *)v65 << 3)) = *(uint64_u *)v69;
                        *(uint64_u *)v65 = *(uint64_u *)v58;
                        if (v70 <= 1) {
                            *(uint64_u *)v65 = 0;
                            break;
                        }
                    }
                }
                *(uint64_u *)(((char *)((void *)v46)) + (*(uint64_u *)v65 << 3)) = v50;
                v45 = (struct s_1419829d0_34 *)a7;
                v71 = v45->f0x4_32;
                v46 = (struct s_1419829d0_35 *)v45->f0x8_64;
            } else {
                v71 = v47;
            }
            v72 = ((char *)((void *)v46)) + ((uint64_t)(v71 - 1) << 3);
            *(uint32_u *)v72 = v43;
            *(float_u *)(((char *)(v72)) + 4) = v44;
            v73 = v45->f0x4_32;
            if (v73 < 2) goto continue_141982b14;
            v74 = (struct s_1419829d0_35 *)v45->f0x8_64;
            v75 = *(uint64_u *)(((char *)((void *)v74)) + ((uint64_t)v73 << 3) - 8);
            v76 = v1 + 32;
            *(ptr_u *)v76 = v74;
            v77 = v1 + 24;
            *(uint64_u *)v77 = (uint64_t)v73 - 2;
            v78 = (uint64_t)v73 - 1;
            for (;;) {
                v79 = *(uint64_u *)v77 >> 1;
                v80 = v79 << 3;
                if (!(as_f32((uint32_t)(v75 >> 32)) > *(float_u *)(*(uint64_u *)v76 + v80 + 4))) break;
                v81 = ((struct s_1408f3960_2 *)(*(ptr_u *)v76));
                v82 = *(uint64_u *)v77;
                *(uint64_u *)(((char *)((void *)v81)) + (v78 << 3)) = *(uint64_u *)(((char *)((void *)v81)) + v80);
                *(uint64_u *)v77 = v79 - 1;
                if (v82 <= 1) {
                    v78 = 0;
                    break;
                }
                v78 = v79;
            }
            *(uint64_u *)(*(uint64_u *)v76 + (v78 << 3)) = v75;
        continue_141982b14:
            v83 = v42 + ((uint32_t)0xffffffff << ((uint8_t)v41 & 0x1f));
            v41 = ctz32(v83);
            v42 = v83;
        } while (v42 != 0);
    continue_141982b66:
        v84 = v15 + 1;
        v12 = ((char *)(v12)) + *(uint64_u *)v14;
        v13 = (uint32_t)v13 + 8;
        v15 = v84;
    } while (v15 != v11);
    return;
}

void sub_141982d60(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v5, v8, v18, v25, v33;
    void *v2, *v3, *v4, *v12, *v23, *v28, *v29, *v32, *v34;
    int64_t v6, v7, v10, v11, v14, v17, v19, v20, v21, v22, v26;
    uint32_t v9, v15, v16, v27, v30;
    float v13, v24, v31;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 128), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_144825630(((struct s_140095400_0 *)(local_50)), a1, a2, a4);
                v3 = *(ptr_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_141982d60(v4, a2, a3, a4);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_141982d60(a1, v3, a3, a4);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 128) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 2) - 1;
        v7 = v1 >> 3;
        v6 = v5 >> 1;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(uint32_u *)(((char *)(a1)) + (v7 << 2) - 4);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = ((char *)(a1)) + (v11 << 3);
                    if (*(float_u *)(((char *)(a4)) + ((uint64_t)*(uint32_u *)(((char *)(v12)) + 4) << 2)) > *(float_u *)(((char *)(a4)) + ((uint64_t)*(uint32_u *)(((char *)(v12)) + 8) << 2))) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint32_u *)(((char *)(a1)) + (v11 << 2)) = *(uint32_u *)(((char *)(a1)) + (v10 << 2));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 4) == 0 && v10 == v6) {
                *(uint32_u *)(((char *)(a1)) + (v6 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                v10 = v5;
            }
            if (__builtin_expect(!!(v10 >= v7), 0)) {
                v13 = *(float_u *)(((char *)(a4)) + ((uint64_t)v9 << 2));
                for (;;) {
                    v14 = (v10 - 1) >> 1;
                    v15 = *(uint32_u *)(((char *)(a1)) + (v14 << 2));
                    if (!(v13 > *(float_u *)(((char *)(a4)) + ((uint64_t)v15 << 2)))) break;
                    *(uint32_u *)(((char *)(a1)) + (v10 << 2)) = v15;
                    if (v14 < v7) {
                        v10 = v14;
                        goto continue_b32;
                    }
                    v10 = v14;
                }
            }
        continue_b32:
            *(uint32_u *)(((char *)(a1)) + (v10 << 2)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        do {
            a2 = ((char *)(a2)) - 4;
            v16 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v17 = (uint64_t)a2 - (uint64_t)a1;
            v18 = v17 >> 2;
            v19 = v18 - 1;
            v20 = v19 >> 1;
            if (__builtin_expect(!!(v20 < 1), 0)) {
                v21 = 0;
            } else {
                v22 = 0;
                do {
                    v23 = ((char *)(a1)) + (v22 << 3);
                    if (*(float_u *)(((char *)(a4)) + ((uint64_t)*(uint32_u *)(((char *)(v23)) + 4) << 2)) > *(float_u *)(((char *)(a4)) + ((uint64_t)*(uint32_u *)(((char *)(v23)) + 8) << 2))) {
                        v21 = (v22 << 1) + 1;
                    } else {
                        v21 = (v22 << 1) + 2;
                    }
                    *(uint32_u *)(((char *)(a1)) + (v22 << 2)) = *(uint32_u *)(((char *)(a1)) + (v21 << 2));
                    v22 = v21;
                } while (v22 < v20);
            }
            if (((uint8_t)v17 & 4) == 0 && v21 == v20) {
                *(uint32_u *)(((char *)(a1)) + (v20 << 2)) = *(uint32_u *)(((char *)(a1)) + (v18 << 2) - 4);
                v21 = v19;
            }
            if (v21 < 1) goto continue_b53;
            v24 = *(float_u *)(((char *)(a4)) + ((uint64_t)v16 << 2));
            for (;;) {
                v25 = v21 - 1;
                v26 = v25 >> 1;
                v27 = *(uint32_u *)(((char *)(a1)) + (v26 << 2));
                if (!(v24 > *(float_u *)(((char *)(a4)) + ((uint64_t)v27 << 2)))) break;
                *(uint32_u *)(((char *)(a1)) + (v21 << 2)) = v27;
                if (v25 <= 1) {
                    v21 = 0;
                    break;
                }
                v21 = v26;
            }
        continue_b53:
            *(uint32_u *)(((char *)(a1)) + (v21 << 2)) = v16;
        } while (v17 > 4);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v28 = ((char *)(a1)) + 4;
    if (v28 == a2) {
        return;
    }
    v29 = a1;
    for (;;) {
        v30 = *(uint32_u *)(((char *)(v29)) + 4);
        v31 = *(float_u *)(((char *)(a4)) + ((uint64_t)v30 << 2));
        if (__builtin_expect(!!(*(float_u *)(((char *)(a4)) + ((uint64_t)*(uint32_u *)a1 << 2)) > v31), 1)) {
            sub_14503ae80(a1, v28, ((char *)(v29)) + 8);
            v32 = a1;
        } else {
            v33 = *(uint32_u *)(((char *)(v28)) - 4);
            if (!(*(float_u *)(((char *)(a4)) + (v33 << 2)) > v31)) {
                v32 = v28;
                goto continue_b6;
            }
            v32 = v28;
            for (;;) {
                *(uint32_u *)v32 = v33;
                v33 = *(uint32_u *)(((char *)(v32)) - 8);
                v32 = ((char *)(v32)) - 4;
                if (!(*(float_u *)(((char *)(a4)) + (v33 << 2)) > v31)) break;
            }
        }
    continue_b6:
        v34 = ((char *)(v28)) + 4;
        *(uint32_u *)v32 = v30;
        if (v34 == a2) {
            return;
        }
        v29 = v28;
        v28 = v34;
    }
}

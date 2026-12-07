#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c8c40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/system/system_14435f010.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_1465e36a0::vf15(uint64_t a2, uint8_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v3, v4, v5, v6, v16, v18, v19, v20, v24, v26, v27, v31, v33, v34, v38, v40, v41, v45,
        v47, v48, v52, v54, v55, v59, v61, v62, v66, v68, v69, v72, v73, v75, v76, v78;
    void *v2, *v17, *v25, *v32, *v39, *v46, *v53, *v60, *v67, *v74, *v79;
    uint32_t v7, v8, v9, v10, v11, v12, v13, v23, v30, v37, v44, v51, v58, v65;
    uint128_t v14, v15, v70, v71, v77;
    float v21, v22, v28, v29, v35, v36, v42, v43, v49, v50, v56, v57, v63, v64;
    uint8_t local_68[32];
    uint8_t local_45[1];
    uint32_t local_44;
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
    v1 = a4;
    v2 = (void *)a6;
    v3 = ((v1 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)local_68 - v3;
    __chkstk();
    v5 = v4 - v3;
    if (a4 == 0) {
        v6 = v5 - 16;
        *(uint8_t *)v6 = a3;
        sub_140553e00(((void *)(v4)), ((void *)(v5)), &local_44, 0, __unset(stack_28));
        v7 = local_44;
        this->f0x60_32 = 0;
        this->f0x7c_32 = v7;
        *(uint8_t *)v6 = a3;
        sub_140553e00(((void *)(v4)), ((void *)(v5)), &local_44, 0, __unset(stack_28));
        v8 = local_44;
        this->f0x64_32 = 0;
        this->f0x80_32 = v8;
        *(uint8_t *)v6 = a3;
        sub_140553e00(((void *)(v4)), ((void *)(v5)), &local_44, 0, __unset(stack_28));
        v9 = local_44;
        this->f0x68_32 = 0;
        this->f0x84_32 = v9;
        *(uint8_t *)v6 = a3;
        sub_140553e00(((void *)(v4)), ((void *)(v5)), &local_44, 0, __unset(stack_28));
        v10 = local_44;
        this->f0x6c_32 = 0;
        this->f0x88_32 = v10;
        *(uint8_t *)v6 = a3;
        sub_140553e00(((void *)(v4)), ((void *)(v5)), &local_44, 0, __unset(stack_28));
        v11 = local_44;
        this->f0x70_32 = 0;
        this->f0x8c_32 = v11;
        *(uint8_t *)v6 = a3;
        sub_140553e00(((void *)(v4)), ((void *)(v5)), &local_44, 0, __unset(stack_28));
        v12 = local_44;
        this->f0x74_32 = 0;
        this->f0x90_32 = v12;
        *(uint8_t *)v6 = a3;
        sub_140553e00(((void *)(v4)), ((void *)(v5)), &local_44, 0, __unset(stack_28));
        v13 = local_44;
        this->f0x78_32 = 0;
        this->f0x94_32 = v13;
        *(uint8_t *)v6 = a3;
        ((void (*)(FD_ANYARGS))sub_140553e00)(v4, v5, &local_44, 0, __unset(stack_28),   &v14);
        *(uint128_t *)(((char *)((void *)this)) + 64) = v_shuffle32x4(v14, (uint128_t)local_44, -1, -1, -1, 4);
        *(uint8_t *)v6 = a3;
        sub_140553e00(((void *)(v4)), ((void *)(v5)), &local_44, 0, __unset(stack_28));
        v15 = 0;
    } else {
        v16 = 0;
        do {
            v17 = (void *)a5;
            v18 = v16 << 2;
            *(uint32_u *)(v4 + v18) = *(uint32_u *)(*(uint64_u *)(((char *)(v2)) + (v16 << 3)) + 124);
            *(uint32_u *)(v5 + v18) = *(uint32_u *)(((char *)(v17)) + v18);
            v16 = v16 + 1;
        } while (v1 != v16);
        v19 = v5 - 16;
        *(uint8_t *)v19 = a3;
        sub_140553e00(((void *)(v4)), ((void *)(v5)), &local_44, a4, __unset(stack_28));
        v20 = 0;
        v21 = 0.0f;
        do {
            v22 = f32_fma(*(float_u *)(*(uint64_u *)(((char *)(v2)) + (v20 << 3)) + 96), *(float_u *)(v5 + (v20 << 2)), v21);
            v20 = v20 + 1;
            v21 = v22;
        } while (v1 != v20);
        v23 = local_44;
        this->f0x60_f32 = v22;
        this->f0x7c_32 = v23;
        v24 = 0;
        do {
            v25 = (void *)a5;
            v26 = v24 << 2;
            *(uint32_u *)(v4 + v26) = *(uint32_u *)(*(uint64_u *)(((char *)(v2)) + (v24 << 3)) + 128);
            *(uint32_u *)(v5 + v26) = *(uint32_u *)(((char *)(v25)) + v26);
            v24 = v24 + 1;
        } while (v1 != v24);
        *(uint8_t *)v19 = a3;
        sub_140553e00(((void *)(v4)), ((void *)(v5)), &local_44, a4, __unset(stack_28));
        v27 = 0;
        v28 = 0.0f;
        do {
            v29 = f32_fma(*(float_u *)(*(uint64_u *)(((char *)(v2)) + (v27 << 3)) + 100), *(float_u *)(v5 + (v27 << 2)), v28);
            v27 = v27 + 1;
            v28 = v29;
        } while (v1 != v27);
        v30 = local_44;
        this->f0x64_f32 = v29;
        this->f0x80_32 = v30;
        v31 = 0;
        do {
            v32 = (void *)a5;
            v33 = v31 << 2;
            *(uint32_u *)(v4 + v33) = *(uint32_u *)(*(uint64_u *)(((char *)(v2)) + (v31 << 3)) + 132);
            *(uint32_u *)(v5 + v33) = *(uint32_u *)(((char *)(v32)) + v33);
            v31 = v31 + 1;
        } while (v1 != v31);
        *(uint8_t *)v19 = a3;
        sub_140553e00(((void *)(v4)), ((void *)(v5)), &local_44, a4, __unset(stack_28));
        v34 = 0;
        v35 = 0.0f;
        do {
            v36 = f32_fma(*(float_u *)(*(uint64_u *)(((char *)(v2)) + (v34 << 3)) + 104), *(float_u *)(v5 + (v34 << 2)), v35);
            v34 = v34 + 1;
            v35 = v36;
        } while (v1 != v34);
        v37 = local_44;
        this->f0x68_f32 = v36;
        this->f0x84_32 = v37;
        v38 = 0;
        do {
            v39 = (void *)a5;
            v40 = v38 << 2;
            *(uint32_u *)(v4 + v40) = *(uint32_u *)(*(uint64_u *)(((char *)(v2)) + (v38 << 3)) + 136);
            *(uint32_u *)(v5 + v40) = *(uint32_u *)(((char *)(v39)) + v40);
            v38 = v38 + 1;
        } while (v1 != v38);
        *(uint8_t *)v19 = a3;
        sub_140553e00(((void *)(v4)), ((void *)(v5)), &local_44, a4, __unset(stack_28));
        v41 = 0;
        v42 = 0.0f;
        do {
            v43 = f32_fma(*(float_u *)(*(uint64_u *)(((char *)(v2)) + (v41 << 3)) + 108), *(float_u *)(v5 + (v41 << 2)), v42);
            v41 = v41 + 1;
            v42 = v43;
        } while (v1 != v41);
        v44 = local_44;
        this->f0x6c_f32 = v43;
        this->f0x88_32 = v44;
        v45 = 0;
        do {
            v46 = (void *)a5;
            v47 = v45 << 2;
            *(uint32_u *)(v4 + v47) = *(uint32_u *)(*(uint64_u *)(((char *)(v2)) + (v45 << 3)) + 140);
            *(uint32_u *)(v5 + v47) = *(uint32_u *)(((char *)(v46)) + v47);
            v45 = v45 + 1;
        } while (v1 != v45);
        *(uint8_t *)v19 = a3;
        sub_140553e00(((void *)(v4)), ((void *)(v5)), &local_44, a4, __unset(stack_28));
        v48 = 0;
        v49 = 0.0f;
        do {
            v50 = f32_fma(*(float_u *)(*(uint64_u *)(((char *)(v2)) + (v48 << 3)) + 112), *(float_u *)(v5 + (v48 << 2)), v49);
            v48 = v48 + 1;
            v49 = v50;
        } while (v1 != v48);
        v51 = local_44;
        this->f0x70_f32 = v50;
        this->f0x8c_32 = v51;
        v52 = 0;
        do {
            v53 = (void *)a5;
            v54 = v52 << 2;
            *(uint32_u *)(v4 + v54) = *(uint32_u *)(*(uint64_u *)(((char *)(v2)) + (v52 << 3)) + 144);
            *(uint32_u *)(v5 + v54) = *(uint32_u *)(((char *)(v53)) + v54);
            v52 = v52 + 1;
        } while (v1 != v52);
        *(uint8_t *)v19 = a3;
        sub_140553e00(((void *)(v4)), ((void *)(v5)), &local_44, a4, __unset(stack_28));
        v55 = 0;
        v56 = 0.0f;
        do {
            v57 = f32_fma(*(float_u *)(*(uint64_u *)(((char *)(v2)) + (v55 << 3)) + 116), *(float_u *)(v5 + (v55 << 2)), v56);
            v55 = v55 + 1;
            v56 = v57;
        } while (v1 != v55);
        v58 = local_44;
        this->f0x74_f32 = v57;
        this->f0x90_32 = v58;
        v59 = 0;
        do {
            v60 = (void *)a5;
            v61 = v59 << 2;
            *(uint32_u *)(v4 + v61) = *(uint32_u *)(*(uint64_u *)(((char *)(v2)) + (v59 << 3)) + 148);
            *(uint32_u *)(v5 + v61) = *(uint32_u *)(((char *)(v60)) + v61);
            v59 = v59 + 1;
        } while (v1 != v59);
        *(uint8_t *)v19 = a3;
        sub_140553e00(((void *)(v4)), ((void *)(v5)), &local_44, a4, __unset(stack_28));
        v62 = 0;
        v63 = 0.0f;
        do {
            v64 = f32_fma(*(float_u *)(*(uint64_u *)(((char *)(v2)) + (v62 << 3)) + 120), *(float_u *)(v5 + (v62 << 2)), v63);
            v62 = v62 + 1;
            v63 = v64;
        } while (v1 != v62);
        v65 = local_44;
        this->f0x78_f32 = v64;
        this->f0x94_32 = v65;
        v66 = 0;
        do {
            v67 = (void *)a5;
            v68 = v66 << 2;
            *(uint32_u *)(v4 + v68) = *(uint32_u *)(*(uint64_u *)(((char *)(v2)) + (v66 << 3)) + 76);
            *(uint32_u *)(v5 + v68) = *(uint32_u *)(((char *)(v67)) + v68);
            v66 = v66 + 1;
        } while (v1 != v66);
        *(uint8_t *)v19 = a3;
        sub_140553e00(((void *)(v4)), ((void *)(v5)), &local_44, a4, __unset(stack_28));
        v69 = 0;
        v70 = 0;
        do {
            v71 = *(uint32_u *)(v5 + (v69 << 2));
            v72 = v69 + 1;
            v70 = v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), *(uint128_u *)(*(uint64_u *)(((char *)(v2)) + (v69 << 3)) + 64), v70);
            v69 = v72;
        } while (v1 != v69);
        *(uint128_t *)(((char *)((void *)this)) + 64) = v_shuffle32x4(v70, (uint128_t)local_44, 0, 1, 2, 4);
        v73 = 0;
        do {
            v74 = (void *)a5;
            v75 = v73 << 2;
            *(uint32_u *)(v4 + v75) = *(uint32_u *)(*(uint64_u *)(((char *)(v2)) + (v73 << 3)) + 92);
            *(uint32_u *)(v5 + v75) = *(uint32_u *)(((char *)(v74)) + v75);
            v73 = v73 + 1;
        } while (v1 != v73);
        *(uint8_t *)v19 = a3;
        sub_140553e00(((void *)(v4)), ((void *)(v5)), &local_44, a4, __unset(stack_28));
        v76 = 0;
        v15 = 0;
        do {
            v77 = *(uint32_u *)(v5 + (v76 << 2));
            v78 = v76 + 1;
            v15 = v_fmuladd32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), *(uint128_u *)(*(uint64_u *)(((char *)(v2)) + (v76 << 3)) + 80), v15);
            v76 = v78;
        } while (v1 != v76);
    }
    *(uint128_t *)(((char *)((void *)this)) + 80) = v_shuffle32x4(v15, (uint128_t)local_44, 0, 1, 2, 4);
    *(ptr_u *)local_68 = local_45;
    *(ptr_u *)&local_68[8] = (void *)sub_14435f010;
    *(ptr_u *)&local_68[16] = (void *)sub_140004380;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    v79 = (void *)a5;
    *(ptr_u *)(v5 - 16) = local_68;
    *(ptr_u *)(v5 - 24) = ((char *)((void *)this)) + 156;
    *(ptr_u *)(v5 - 32) = ((char *)((void *)this)) + 152;
    return sub_140554080(a4, v2, v79, a3, __unset(stack_28), __unset(stack_30), __unset(stack_38));
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c8690.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/system/system_14435f010.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff2d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_1465e36a0::vf14(uint64_t a2, uint32_t a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v14, v15, v19, v20, v24, v25, v29, v30, v34, v35, v39, v40, v44, v45, v49,
        v50, v53, v54, v55, v57;
    uint32_t v5, v6, v7, v8, v9, v10, v11, v18, v23, v28, v33, v38, v43, v48;
    uint128_t v12, v13, v51, v52, v56;
    float v16, v17, v21, v22, v26, v27, v31, v32, v36, v37, v41, v42, v46, v47;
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
    v1 = a3;
    v2 = ((v1 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_68 - v2;
    __chkstk();
    v4 = v3 - v2;
    if (a3 == 0) {
        sub_1452ff2d0(((void *)(v3)), ((void *)(v4)), &local_44, 0);
        v5 = local_44;
        this->f0x60_32 = 0;
        this->f0x7c_32 = v5;
        sub_1452ff2d0(((void *)(v3)), ((void *)(v4)), &local_44, 0);
        v6 = local_44;
        this->f0x64_32 = 0;
        this->f0x80_32 = v6;
        sub_1452ff2d0(((void *)(v3)), ((void *)(v4)), &local_44, 0);
        v7 = local_44;
        this->f0x68_32 = 0;
        this->f0x84_32 = v7;
        sub_1452ff2d0(((void *)(v3)), ((void *)(v4)), &local_44, 0);
        v8 = local_44;
        this->f0x6c_32 = 0;
        this->f0x88_32 = v8;
        sub_1452ff2d0(((void *)(v3)), ((void *)(v4)), &local_44, 0);
        v9 = local_44;
        this->f0x70_32 = 0;
        this->f0x8c_32 = v9;
        sub_1452ff2d0(((void *)(v3)), ((void *)(v4)), &local_44, 0);
        v10 = local_44;
        this->f0x74_32 = 0;
        this->f0x90_32 = v10;
        sub_1452ff2d0(((void *)(v3)), ((void *)(v4)), &local_44, 0);
        v11 = local_44;
        this->f0x78_32 = 0;
        this->f0x94_32 = v11;
        ((void (*)(FD_ANYARGS))sub_1452ff2d0)(v3, v4, &local_44, 0,   &v12);
        *(uint128_t *)(((char *)((void *)this)) + 64) = v_shuffle32x4(v12, (uint128_t)local_44, -1, -1, -1, 4);
        sub_1452ff2d0(((void *)(v3)), ((void *)(v4)), &local_44, 0);
        v13 = 0;
    } else {
        v14 = 0;
        do {
            *(uint32_u *)(v3 + (v14 << 2)) = *(uint32_u *)(*(uint64_u *)(((char *)(a4)) + (v14 << 3)) + 124);
            v14 = v14 + 1;
        } while (v1 != v14);
        sub_1452ff2d0(((void *)(v3)), ((void *)(v4)), &local_44, a3);
        v15 = 0;
        v16 = 0.0f;
        do {
            v17 = f32_fma(*(float_u *)(*(uint64_u *)(((char *)(a4)) + (v15 << 3)) + 96), *(float_u *)(v4 + (v15 << 2)), v16);
            v15 = v15 + 1;
            v16 = v17;
        } while (v1 != v15);
        v18 = local_44;
        this->f0x60_f32 = v17;
        this->f0x7c_32 = v18;
        v19 = 0;
        do {
            *(uint32_u *)(v3 + (v19 << 2)) = *(uint32_u *)(*(uint64_u *)(((char *)(a4)) + (v19 << 3)) + 128);
            v19 = v19 + 1;
        } while (v1 != v19);
        sub_1452ff2d0(((void *)(v3)), ((void *)(v4)), &local_44, a3);
        v20 = 0;
        v21 = 0.0f;
        do {
            v22 = f32_fma(*(float_u *)(*(uint64_u *)(((char *)(a4)) + (v20 << 3)) + 100), *(float_u *)(v4 + (v20 << 2)), v21);
            v20 = v20 + 1;
            v21 = v22;
        } while (v1 != v20);
        v23 = local_44;
        this->f0x64_f32 = v22;
        this->f0x80_32 = v23;
        v24 = 0;
        do {
            *(uint32_u *)(v3 + (v24 << 2)) = *(uint32_u *)(*(uint64_u *)(((char *)(a4)) + (v24 << 3)) + 132);
            v24 = v24 + 1;
        } while (v1 != v24);
        sub_1452ff2d0(((void *)(v3)), ((void *)(v4)), &local_44, a3);
        v25 = 0;
        v26 = 0.0f;
        do {
            v27 = f32_fma(*(float_u *)(*(uint64_u *)(((char *)(a4)) + (v25 << 3)) + 104), *(float_u *)(v4 + (v25 << 2)), v26);
            v25 = v25 + 1;
            v26 = v27;
        } while (v1 != v25);
        v28 = local_44;
        this->f0x68_f32 = v27;
        this->f0x84_32 = v28;
        v29 = 0;
        do {
            *(uint32_u *)(v3 + (v29 << 2)) = *(uint32_u *)(*(uint64_u *)(((char *)(a4)) + (v29 << 3)) + 136);
            v29 = v29 + 1;
        } while (v1 != v29);
        sub_1452ff2d0(((void *)(v3)), ((void *)(v4)), &local_44, a3);
        v30 = 0;
        v31 = 0.0f;
        do {
            v32 = f32_fma(*(float_u *)(*(uint64_u *)(((char *)(a4)) + (v30 << 3)) + 108), *(float_u *)(v4 + (v30 << 2)), v31);
            v30 = v30 + 1;
            v31 = v32;
        } while (v1 != v30);
        v33 = local_44;
        this->f0x6c_f32 = v32;
        this->f0x88_32 = v33;
        v34 = 0;
        do {
            *(uint32_u *)(v3 + (v34 << 2)) = *(uint32_u *)(*(uint64_u *)(((char *)(a4)) + (v34 << 3)) + 140);
            v34 = v34 + 1;
        } while (v1 != v34);
        sub_1452ff2d0(((void *)(v3)), ((void *)(v4)), &local_44, a3);
        v35 = 0;
        v36 = 0.0f;
        do {
            v37 = f32_fma(*(float_u *)(*(uint64_u *)(((char *)(a4)) + (v35 << 3)) + 112), *(float_u *)(v4 + (v35 << 2)), v36);
            v35 = v35 + 1;
            v36 = v37;
        } while (v1 != v35);
        v38 = local_44;
        this->f0x70_f32 = v37;
        this->f0x8c_32 = v38;
        v39 = 0;
        do {
            *(uint32_u *)(v3 + (v39 << 2)) = *(uint32_u *)(*(uint64_u *)(((char *)(a4)) + (v39 << 3)) + 144);
            v39 = v39 + 1;
        } while (v1 != v39);
        sub_1452ff2d0(((void *)(v3)), ((void *)(v4)), &local_44, a3);
        v40 = 0;
        v41 = 0.0f;
        do {
            v42 = f32_fma(*(float_u *)(*(uint64_u *)(((char *)(a4)) + (v40 << 3)) + 116), *(float_u *)(v4 + (v40 << 2)), v41);
            v40 = v40 + 1;
            v41 = v42;
        } while (v1 != v40);
        v43 = local_44;
        this->f0x74_f32 = v42;
        this->f0x90_32 = v43;
        v44 = 0;
        do {
            *(uint32_u *)(v3 + (v44 << 2)) = *(uint32_u *)(*(uint64_u *)(((char *)(a4)) + (v44 << 3)) + 148);
            v44 = v44 + 1;
        } while (v1 != v44);
        sub_1452ff2d0(((void *)(v3)), ((void *)(v4)), &local_44, a3);
        v45 = 0;
        v46 = 0.0f;
        do {
            v47 = f32_fma(*(float_u *)(*(uint64_u *)(((char *)(a4)) + (v45 << 3)) + 120), *(float_u *)(v4 + (v45 << 2)), v46);
            v45 = v45 + 1;
            v46 = v47;
        } while (v1 != v45);
        v48 = local_44;
        this->f0x78_f32 = v47;
        this->f0x94_32 = v48;
        v49 = 0;
        do {
            *(uint32_u *)(v3 + (v49 << 2)) = *(uint32_u *)(*(uint64_u *)(((char *)(a4)) + (v49 << 3)) + 76);
            v49 = v49 + 1;
        } while (v1 != v49);
        sub_1452ff2d0(((void *)(v3)), ((void *)(v4)), &local_44, a3);
        v50 = 0;
        v51 = 0;
        do {
            v52 = *(uint32_u *)(v4 + (v50 << 2));
            v53 = v50 + 1;
            v51 = v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)(*(uint64_u *)(((char *)(a4)) + (v50 << 3)) + 64), v51);
            v50 = v53;
        } while (v1 != v50);
        *(uint128_t *)(((char *)((void *)this)) + 64) = v_shuffle32x4(v51, (uint128_t)local_44, 0, 1, 2, 4);
        v54 = 0;
        do {
            *(uint32_u *)(v3 + (v54 << 2)) = *(uint32_u *)(*(uint64_u *)(((char *)(a4)) + (v54 << 3)) + 92);
            v54 = v54 + 1;
        } while (v1 != v54);
        sub_1452ff2d0(((void *)(v3)), ((void *)(v4)), &local_44, a3);
        v55 = 0;
        v13 = 0;
        do {
            v56 = *(uint32_u *)(v4 + (v55 << 2));
            v57 = v55 + 1;
            v13 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)(*(uint64_u *)(((char *)(a4)) + (v55 << 3)) + 80), v13);
            v55 = v57;
        } while (v1 != v55);
    }
    *(uint128_t *)(((char *)((void *)this)) + 80) = v_shuffle32x4(v13, (uint128_t)local_44, 0, 1, 2, 4);
    *(ptr_u *)local_68 = local_45;
    *(ptr_u *)&local_68[8] = (void *)sub_14435f010;
    *(ptr_u *)&local_68[16] = (void *)sub_140004380;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    *(ptr_u *)(v4 - 16) = local_68;
    return sub_140554220(a3, a4, ((char *)((void *)this)) + 152, ((char *)((void *)this)) + 156, __unset(stack_28));
}

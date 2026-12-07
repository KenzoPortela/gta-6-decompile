#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14076b7e0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/task/ai_1453bbaf0.h"

void sub_14076b7e0(struct class_1463e5de0 *a1)
{
    struct s_14076b820_1 *v1;

    v1 = (struct s_14076b820_1 *)sub_144e4c850(a1->f0x58_32, a1->f0x84_8);
    sub_14076b820(a1, v1, *(uint64_u *)a1->f0xf8_64 + 1260); return;
}

void sub_14076b820(struct class_1463e5de0 *a1, struct s_14076b820_1 *a2, struct s_14076b820_2 *a3)
{
    uint64_t r15;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rbp;
    uint64_t r10;
    struct s_14076b820_32 *v1, *v17, *v42;
    uint64_t v2, v6, v9, v12, v18, v23, v26, v31, v39, v40, v43;
    uint32_t v3, v4, v19, v20, v27, v28, v34, v35, v36, v37;
    void *v5, *v10, *v11, *v21, *v24, *v29, *v32, *v38, *v44, *v48, *v51, *v54;
    uint16_t v7, v13, v22, v25, v30, v33, v45, v46, v47, v49, v50;
    uint8_t v8;
    float v14, v15, v16, v53, v55;
    int32_t v41;
    struct s_14076b820_35 *v52;

    v1 = *(ptr_u *)a1->f0xf8_64;
    v2 = sub_14076bda0(v1, a2, 30);
    v3 = (rbp & 0xffffffffffff0000) | 0xffff;
    v4 = (__clobbered_rcx & 0xffffffffffff0000) | 0xffff;
    if ((uint16_t)v2 != 0xffff) {
        v5 = (void *)a2->f0x18_64;
        v6 = a2->f0x20_64 + (int64_t)(int16_t)v2 * 112;
        v7 = *(uint16_u *)(v6 + 34);
        v8 = v7 == 0xffff;
        r10 = (r10 & 0xffffffffffffff00) | v8;
        if (__builtin_expect(!!(((v5 == NULL) | v8) == 0), 0)) {
            if (*(float_u *)(v5 + (uint64_t)v7 * 272 + 44) > 0.0f) {
                v3 = v2;
            }
        }
        a1->f0x1ec_32 = *(uint32_u *)(*(uint64_u *)(a2->f0x28_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v6 + 26) * 5) << 4) + 48) + 40);
    }
    v9 = sub_14076bda0(v1, a2, 32);
    if ((uint16_t)v9 != 0xffff) {
        v10 = (void *)a2->f0x20_64;
        v11 = (void *)a2->f0x18_64;
        v12 = (int64_t)(int16_t)v9 * 112;
        v13 = *(uint16_u *)(v10 + v12 + 34);
        v4 = (r10 & 0xffffffffffff0000) | 0xffff;
        if (__builtin_expect(!!(((v11 == NULL) | (v13 == 0xffff)) == 0), 0)) {
            if (*(float_u *)(v11 + (uint64_t)v13 * 272 + 44) > 0.0f) {
                a3->f0x212_8 = a3->f0x212_8 | 1;
                v10 = (void *)a2->f0x20_64;
                v4 = v9;
            }
        }
        v14 = *(float_u *)(*(uint64_u *)(a2->f0x28_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v10 + v12 + 26) * 5) << 4) + 48) + 40);
        a1->f0x1f0_f32 = v14;
        if ((a3->f0x212_8 & 1) == 0) {
            v15 = a1->f0x1ec_f32;
            v16 = a1->f0x1f4_f32;
            if (v16 != v15) {
                a1->f0x1f8_f32 = v16 * v14 / v15;
            }
        }
    }
    v17 = *(ptr_u *)a1->f0xf8_64;
    v18 = sub_14076bda0(v17, a2, 52);
    v19 = (rsi & 0xffffffffffff0000) | 0xffff;
    v20 = (r15 & 0xffffffffffff0000) | 0xffff;
    if ((uint16_t)v18 != 0xffff) {
        v21 = (void *)a2->f0x18_64;
        v22 = *(uint16_u *)(a2->f0x20_64 + (int64_t)(int16_t)v18 * 112 + 34);
        if (((v21 == NULL) | (v22 == 0xffff)) == 0) {
            if (*(float_u *)(v21 + (uint64_t)v22 * 272 + 44) > 0.0f) {
                v20 = v18;
            }
        }
    }
    v23 = sub_14076bda0(v17, a2, 56);
    if ((uint16_t)v23 != 0xffff) {
        v24 = (void *)a2->f0x18_64;
        v25 = *(uint16_u *)(a2->f0x20_64 + (int64_t)(int16_t)v23 * 112 + 34);
        if (((v24 == NULL) | (v25 == 0xffff)) == 0) {
            if (*(float_u *)(v24 + (uint64_t)v25 * 272 + 44) > 0.0f) {
                v19 = v23;
            }
        }
    }
    v26 = sub_14076bda0(v17, a2, 54);
    v27 = (r12 & 0xffffffffffff0000) | 0xffff;
    v28 = (r13 & 0xffffffffffff0000) | 0xffff;
    if ((uint16_t)v26 != 0xffff) {
        v29 = (void *)a2->f0x18_64;
        v30 = *(uint16_u *)(a2->f0x20_64 + (int64_t)(int16_t)v26 * 112 + 34);
        if (((v29 == NULL) | (v30 == 0xffff)) == 0) {
            if (*(float_u *)(v29 + (uint64_t)v30 * 272 + 44) > 0.0f) {
                v28 = v26;
            }
        }
    }
    v31 = sub_14076bda0(v17, a2, 58);
    if ((uint16_t)v31 != 0xffff) {
        v32 = (void *)a2->f0x18_64;
        v33 = *(uint16_u *)(a2->f0x20_64 + (int64_t)(int16_t)v31 * 112 + 34);
        if (__builtin_expect(!!(((v32 == NULL) | (v33 == 0xffff)) == 0), 0)) {
            if (*(float_u *)(v32 + (uint64_t)v33 * 272 + 44) > 0.0f) {
                v27 = v31;
            }
        }
    }
    v17->f0x6fc_16 = v17->f0x6fc_16 & 0xfc00;
    v34 = (uint16_t)v20 == 0xffff ? v3 : v20;
    v35 = (uint16_t)v19 == 0xffff ? v3 : v19;
    v36 = (uint16_t)v28 == 0xffff ? v4 : v28;
    v37 = (uint16_t)v27 == 0xffff ? v4 : v27;
    v38 = (void *)&g_146502a90;
    v39 = 0;
    v40 = 0;
    do {
        v41 = *(uint32_u *)v38;
        v42 = *(ptr_u *)a1->f0xf8_64;
        if (*(uint16_u *)((void *)v42 + ((int64_t)v41 << 1)) == 0xffff) goto continue_b15;
        v43 = sub_14076bda0(v42, a2, (uint32_t)v41);
        if ((uint16_t)v43 == 0xffff) goto continue_b15;
        if ((uint32_t)(v41 - 32) <= 0xfffffffd) {
            a3->f0x210_16 = a3->f0x210_16 | (uint16_t)(((uint32_t)1 << ((uint8_t)v39 & 0x1f)) & 0x3ff);
            if ((uint16_t)v4 != 0xffff) {
                v44 = (void *)a3 + (v39 << 3);
                v45 = v4;
                v46 = v36;
                v47 = v37;
                goto L_b24;
            }
        }
        if ((uint16_t)v3 == 0xffff) {
            v48 = (void *)a3 + (v39 << 3);
            v49 = *(uint16_u *)v48;
            if (v49 == 0xffff) goto continue_b15;
            v50 = v49;
            v45 = *(uint16_u *)(v48 + 2);
            goto L_b25;
        }
        v44 = (void *)a3 + v40;
        v45 = v3;
        v46 = v34;
        v47 = v35;
    L_b24:
        *(uint16_u *)v44 = v43;
        v51 = (void *)a3 + (v39 << 3);
        *(uint16_u *)(v51 + 2) = v45;
        *(uint16_u *)(v51 + 4) = v46;
        *(uint16_u *)(v51 + 6) = v47;
        v50 = v43;
    L_b25:
        v52 = *(ptr_u *)(a2->f0x28_64 + ((uint32_t)((uint64_t)*(uint16_u *)(a2->f0x20_64 + (int64_t)(int16_t)v43 * 112 + 26) * 5) << 4) + 48);
        v53 = v52->f0x28_f32;
        v54 = (void *)a3 + (v39 << 2);
        *(float_u *)(v54 + 176) = v53;
        v55 = v52->f0x20_f32;
        *(float_u *)(v54 + 440) = v55 + v55;
        *(uint32_u *)(v54 + 264) = *(uint32_u *)((void *)a1 + ((uint64_t)(v39 > 1) << 2) + 500);
        if (v50 != v45 && v45 == (uint16_t)v3) {
            *(float_u *)(v54 + 352) = a3->f0xb0_f32 / v53;
        }
    continue_b15:
        v38 = v38 + 4;
        v39 = v39 + 1;
        v40 = v40 + 8;
    } while (v39 != 22);
    return;
}

int32_t sub_14076bda0(void *a1, struct s_1453bbaf0_0 *a2, int32_t a3)
{
    return sub_1453bbaf0(a2, (uint32_t)*(int16_u *)(a1 + ((int64_t)a3 << 1)));
}

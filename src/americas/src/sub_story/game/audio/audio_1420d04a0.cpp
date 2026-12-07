#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d04a0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/camera/camera_140f0baa0.h"
#include "americas/src/sub_story/game/audio/audio_1411a55c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"

void class_1465f76a0::vf13(uint64_t a2, struct s_1420d04a0_2 *a3, uint128_t a4)
{
    uint16_t v1, v6, v9, v12, v23, v34, v37, v42, v49;
    uint64_t v2, v4, v16, v30, v38, v45, v52;
    void *v3, *v7, *v11, *v13, *v27, *v28, *v31, *v35, *v36, *v39, *v43, *v44, *v46, *v50, *v51, *v53;
    struct s_144de2690_0 *v5;
    struct s_144de2690_0 *v8, *v14;
    struct s_144de2690_0 *v10;
    struct s_1420d04a0_2 *v15;
    uint128_t v17;
    bool v18, v19;
    uint32_t v20, v22, v26, v29;
    float v21;
    uint8_t v24, v25;
    v256_t v32, v33, v40, v41, v47, v48, v54, v55;
    uint8_t local_b8[84];

    v1 = this->f0xb4_16;
    v2 = this->f0x7e_8;
    if (v1 != 0xffff) {
        v3 = *(ptr_u *)&g_14ab73aa0;
        if (v3 == NULL) {
            v4 = a2;
            v5 = NULL;
        } else {
            v4 = v2 * 0x8ad0;
            v5 = (struct s_144de2690_0 *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v3)) + v4 + 0x8ab8));
        }
    } else {
        v4 = a2;
        v5 = NULL;
    }
    v6 = this->f0xb6_16;
    if (v6 != 0xffff) {
        v7 = *(ptr_u *)&g_14ab73aa0;
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v4 = v2 * 0x8ad0;
            v8 = (struct s_144de2690_0 *)(v6 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v7)) + v4 + 0x8ab8));
        }
    } else {
        v8 = NULL;
    }
    v9 = this->f0xb8_16;
    if (v9 == 0xffff) {
        v10 = NULL;
    } else {
        v11 = *(ptr_u *)&g_14ab73aa0;
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v4 = v2 * 0x8ad0;
            v10 = (struct s_144de2690_0 *)(v9 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v11)) + v4 + 0x8ab8));
        }
    }
    v12 = this->f0xba_16;
    if (v12 != 0xffff) {
        v13 = *(ptr_u *)&g_14ab73aa0;
        if (v13 == NULL) {
            v14 = NULL;
        } else {
            v14 = (struct s_144de2690_0 *)(v12 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v13)) + v2 * 0x8ad0 + 0x8ab8));
        }
    } else {
        v14 = NULL;
    }
    if (this->f0x14c_8 != 3) {
        this->f0x140_64 = 0xc2c8000000000000;
        if (this->f0x128_64 == 0) {
            v15 = a3;
        } else {
            v4 = this->f0x120_64;
            if (v4 == 0) {
                v15 = a3;
            } else {
                this->f0x148_16 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(this)), ((void *)(v4)), ((uint64_t)(a3)), a4)));
                this->f0x14a_16 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(this)), ((void *)(this->f0x128_64)), __noarg, __noarg)));
                v4 = __clobbered_rdx;
                v15 = (struct s_1420d04a0_2 *)__clobbered_r8;
                a4 = __clobbered_xmm3;
            }
        }
    } else {
        v15 = a3;
    }
    v16 = ((uint64_t (*)(FD_ANYARGS))sub_140f0bec0)(this, (v4 & 0xffffffffffffff00) | 1, v15, a4,   &v17);
    if (this->f0x14c_8 == 0) {
        v18 = f32_unordered(as_f32((uint32_t)v17), 1.0f);
        if (f32_lessgreater(as_f32((uint32_t)v17), 1.0f) || v18) {
            v19 = f32_unordered(as_f32((uint32_t)v17), 0.0f);
            if (f32_lessgreater(as_f32((uint32_t)v17), 0.0f) || v19) goto L_b11;
            if (v10 != NULL) {
                sub_144de2690(v10);
                v16 = sub_1411a55c0(((struct class_1465f9850 *)(this)), 2);
            }
            if (v14 == NULL) goto L_b11;
            v8 = v14;
            v20 = 3;
        } else {
            if (v5 != NULL) {
                sub_144de2690(v5);
                v16 = sub_1411a55c0(((struct class_1465f9850 *)(this)), 0);
            }
            if (v8 == NULL) goto L_b11;
            v20 = 1;
        }
        sub_144de2690(v8);
        sub_1411a55c0(((struct class_1465f9850 *)(this)), v20);
    }
L_b11:
    v21 = a3->f0x0_f32;
    v22 = a3->f0x2c_32;
    v23 = this->f0xb4_16;
    v24 = this->f0x7e_8;
    v25 = v24;
    v26 = (uint16_t)v22 != 0xffff ? v22 : 0;
    if (v23 != 0xffff) {
        v27 = *(ptr_u *)&g_14ab73aa0;
        if (v27 != NULL) {
            v28 = *(ptr_u *)(((char *)(v27)) + (uint64_t)v24 * 0x8ad0 + 0x8ab8);
            if (v28 != NULL) {
                v29 = this->f0x148_32;
                v30 = v23 * *(uint32_u *)&g_14ab73a88;
                a3->f0x2c_16 = (uint16_t)v29 != 0xffff ? v26 + v29 : v22;
                v31 = ((char *)(v28)) + v30;
                a3->f0x0_f32 = v21 + this->f0x140_f32;
                sub_144ead240(v31, this->f0x30_64);
                *(uint32_u *)(((char *)(v31)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, (uint32_t)a2);
                v32 = *(v256_u *)a3;
                v33 = *(v256_u *)(((char *)((void *)a3)) + 52);
                *(v256_u *)&local_b8[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)local_b8 = v32;
                *(v256_u *)&local_b8[52] = v33;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v31)), (uint32_t)a2, ((struct s_144ddab50_2 *)(local_b8)));
                a3->f0x0_f32 = v21;
                a3->f0x2c_16 = v22;
                v25 = this->f0x7e_8;
            }
        }
    }
    v34 = this->f0xb6_16;
    if (v34 != 0xffff) {
        v35 = *(ptr_u *)&g_14ab73aa0;
        if (v35 != NULL) {
            v36 = *(ptr_u *)(((char *)(v35)) + (uint64_t)v25 * 0x8ad0 + 0x8ab8);
            if (v36 != NULL) {
                v37 = this->f0x14a_16;
                v38 = v34 * *(uint32_u *)&g_14ab73a88;
                a3->f0x2c_16 = v37 != 0xffff ? v26 + v37 : v22;
                v39 = ((char *)(v36)) + v38;
                a3->f0x0_f32 = v21 + this->f0x140_f32;
                sub_144ead240(v39, this->f0x30_64);
                *(uint32_u *)(((char *)(v39)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, (uint32_t)a2);
                v40 = *(v256_u *)a3;
                v41 = *(v256_u *)(((char *)((void *)a3)) + 52);
                *(v256_u *)&local_b8[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)local_b8 = v40;
                *(v256_u *)&local_b8[52] = v41;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v39)), (uint32_t)a2, ((struct s_144ddab50_2 *)(local_b8)));
                a3->f0x0_f32 = v21;
                a3->f0x2c_16 = v22;
                v25 = this->f0x7e_8;
            }
        }
    }
    v42 = this->f0xb8_16;
    if (v42 != 0xffff) {
        v43 = *(ptr_u *)&g_14ab73aa0;
        if (v43 != NULL) {
            v44 = *(ptr_u *)(((char *)(v43)) + (uint64_t)v25 * 0x8ad0 + 0x8ab8);
            if (v44 != NULL) {
                v45 = v42 * *(uint32_u *)&g_14ab73a88;
                a3->f0x2c_16 = v22;
                v46 = ((char *)(v44)) + v45;
                a3->f0x0_f32 = v21 + this->f0x144_f32;
                sub_144ead240(v46, this->f0x30_64);
                *(uint32_u *)(((char *)(v46)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, (uint32_t)a2);
                v47 = *(v256_u *)a3;
                v48 = *(v256_u *)(((char *)((void *)a3)) + 52);
                *(v256_u *)&local_b8[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)local_b8 = v47;
                *(v256_u *)&local_b8[52] = v48;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v46)), (uint32_t)a2, ((struct s_144ddab50_2 *)(local_b8)));
                a3->f0x0_f32 = v21;
                a3->f0x2c_16 = v22;
                v25 = this->f0x7e_8;
            }
        }
    }
    v49 = this->f0xba_16;
    if (v49 != 0xffff) {
        v50 = *(ptr_u *)&g_14ab73aa0;
        if (v50 != NULL) {
            v51 = *(ptr_u *)(((char *)(v50)) + (uint64_t)v25 * 0x8ad0 + 0x8ab8);
            if (v51 != NULL) {
                v52 = v49 * *(uint32_u *)&g_14ab73a88;
                a3->f0x2c_16 = v22;
                v53 = ((char *)(v51)) + v52;
                a3->f0x0_f32 = v21 + this->f0x144_f32;
                sub_144ead240(v53, this->f0x30_64);
                *(uint32_u *)(((char *)(v53)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, (uint32_t)a2);
                v54 = *(v256_u *)a3;
                v55 = *(v256_u *)(((char *)((void *)a3)) + 52);
                *(v256_u *)&local_b8[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)local_b8 = v54;
                *(v256_u *)&local_b8[52] = v55;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v53)), (uint32_t)a2, ((struct s_144ddab50_2 *)(local_b8)));
                a3->f0x0_f32 = v21;
                a3->f0x2c_16 = v22;
            }
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a3b500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"

uint64_t class_146522510::sub_143a3b500(struct s_143a3b500_1 *a2)
{
    struct class_146522510 *self = this;
    uint128_t v1, v4, v9, v10, v11, v13, v14;
    uint32_t v2, v6, v7, v15, v20, v21, v22, v25, v26, v27, v32, v33, v34, v37;
    uint64_t v3, v17, v19, v29, v31;
    struct s_143a3b500_32 *v5;
    void *v8, *v12;
    struct s_143a3b500_33 *v16;
    struct s_143a3b500_38 *v18;
    uint8_t v23, v35;
    struct s_143a3b500_34 *v24;
    struct s_143a3b500_35 *v28;
    struct s_143a3b500_37 *v30;
    struct s_143a3b500_36 *v36;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)(((char *)((void *)self)) + 624);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v2 = self->f0x140_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v4 = *(uint128_t *)&self->f0xe0_32;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v4 = *(uint128_t *)&self->f0xe0_32;
            } else {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
                if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                    v4 = *(uint128_t *)&self->f0xe0_32;
                } else {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) != v7) {
                        v4 = *(uint128_t *)&self->f0xe0_32;
                    } else {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 == NULL) {
                            v4 = *(uint128_t *)&self->f0xe0_32;
                        } else {
                            v9 = self->f0xe0_32;
                            v10 = self->f0xe4_32;
                            v11 = self->f0xe8_32;
                            v12 = ((char *)(v8)) + (uint32_t)v3 * v5->f0x8_32;
                            v4 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)(v12)) + 96), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)(v12)) + 80), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(v12)) + 64))));
                        }
                    }
                }
            }
        }
        ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(self->f0x10_64,   &v13);
        v14 = (uint32_t)v13;
        local_48 = v_fmuladd32x4(v4, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v1);
        sub_1451b9ca0(((char *)((void *)self)) + 528, &local_48);
        v15 = self->f0x240_32;
        v16 = (struct s_143a3b500_33 *)self->f0x268_64;
        v17 = (uint64_t)v15 & 0x1ffff;
        if (v17 != 0x1ffff) {
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
            if (v18 == NULL) {
                v19 = 0;
            } else {
                v20 = v18->f0x30_32;
                v21 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                v19 = (((v15 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0;
            }
        } else {
            v19 = 0;
        }
        if (v19 != (uint64_t)v16) {
            if (v16 == NULL) {
                v22 = 0x1ffff;
            } else {
                v23 = v16->f0x30_8;
                v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3))));
                v25 = (uint32_t)(((uint64_t)v16 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
                v22 = (((uint32_t)v23 & 0x1f) << 17) | v25 | ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) << 5) & 0xffc00000);
            }
            self->f0x240_32 = v22;
        }
    }
    if (a2->f0x30_64 == 0) {
        v26 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)self)) + 544)));
        return ((uint64_t)v26 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v26 & 7) != 0);
    }
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    sub_1451b9ca0(((char *)((void *)self)) + 528, &local_58);
    v27 = self->f0x240_32;
    v28 = (struct s_143a3b500_35 *)a2->f0x30_64;
    v29 = (uint64_t)v27 & 0x1ffff;
    if (v29 != 0x1ffff) {
        v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
        if (v30 == NULL) {
            v31 = 0;
        } else {
            v32 = v30->f0x30_32;
            v33 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
            v31 = (((v27 >> 22) ^ ((v33 >> 17) & 0x3ff)) | ((v33 & v32) ^ v32)) == 0 ? v30->f0x8_32 * (uint32_t)v29 + v30->f0x0_64 : 0;
        }
    } else {
        v31 = 0;
    }
    if (v31 == (uint64_t)v28) {
        v26 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)self)) + 544)));
        return ((uint64_t)v26 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v26 & 7) != 0);
    }
    if (v28 == NULL) {
        v34 = 0x1ffff;
    } else {
        v35 = v28->f0x30_8;
        v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v35 << 3))));
        v37 = (uint32_t)(((uint64_t)v28 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
        v34 = (((uint32_t)v35 & 0x1f) << 17) | v37 | ((*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) << 5) & 0xffc00000);
    }
    self->f0x240_32 = v34;
    v26 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)self)) + 544)));
    return ((uint64_t)v26 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v26 & 7) != 0);
}

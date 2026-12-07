#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1ebf0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"

void class_1465f9c10::vf13(uint32_t a2, void *a3)
{
    uint64_t v1, v8, v11, v22, v23, v28, v29;
    float v2, v3, v13;
    uint8_t v4, v6, v9, v16, v26;
    uint16_t v5, v18;
    struct s_144f1ebf0_32 *v7;
    void *v10, *v12, *v19, *v20, *v21, *v27;
    int32_t v14, v15;
    uint32_t v17;
    v256_t v24, v25;
    uint8_t local_d5;
    uint8_t local_d4[4];
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[84];

    v1 = this->f0x38_64 & 0xc000000000;
    this->f0x24c_32 = 0;
    local_cc = 0;
    local_d0 = 0;
    *(uint32_u *)local_d4 = 0;
    v2 = *(float_u *)a3;
    sub_144ddef30(this, 0.0, a3, ((uint64_t)(&local_d0)), ((uint64_t)(((char *)((void *)this)) + 588)), ((uint64_t)(local_d4)), ((uint64_t)(&local_cc)), v1 == 0x4000000000);
    v3 = *(float_u *)a3 - v2;
    v4 = v_fcmp_ugt32x4(0, (uint128_t)as_u32(v3 + 99.0f)) | v_fcmp_ole32x4(as_u128(exp2f(v3 * 0.1660964f)), 0x3727c5ac);
    if ((v4 & 1) == 0) {
        this->f0x250_32 = a2;
    }
    v5 = this->f0xb4_16;
    if (v5 == 0xffff) {
        local_d5 = 0;
        v6 = 0;
        v7 = NULL;
        v8 = 0xffffffff;
        v9 = 1;
    } else {
        v10 = *(ptr_u *)&g_14ab73aa0;
        if (v10 == NULL) {
            local_d5 = 0;
            v6 = 0;
            v7 = NULL;
            v8 = 0xffffffff;
            v9 = 1;
        } else {
            v11 = v5 * *(uint32_u *)&g_14ab73a88;
            v12 = *(ptr_u *)(((char *)(v10)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            local_d5 = 0;
            if (v12 == NULL) {
                v6 = 0;
                v7 = NULL;
                v8 = 0xffffffff;
                v9 = 1;
            } else {
                v7 = ((struct class_1465f7e20 *)(((char *)(v12)) + v11));
                v8 = sub_144f1eaf0(v7, &local_d5);
                v6 = (uint32_t)v8 != -1;
                if ((uint32_t)v8 == -1) {
                    v9 = 0;
                } else {
                    v13 = as_f32(local_cc);
                    if (v13 > 0.0f) {
                        v14 = this->f0x24c_32;
                        v15 = f32_to_i32_trunc(v13 * 0.01f * (float)(int32_t)v8);
                        this->f0x24c_32 = v14 > v15 ? v14 : v15;
                        v6 = 1;
                        v9 = 0;
                    } else {
                        v9 = 0;
                    }
                }
            }
        }
    }
    if ((v4 & this->f0x25a_8) == 1) {
        v16 = local_d5;
        if ((v6 | v16) == 1) {
            v17 = (this->f0x25d_8 & 1) != 0 ? (uint32_t)v8 : 0xffffffff;
        } else {
            if (v1 != 0x4000000000) goto L_144f1ed56;
            if (this->f0x25d_8 != 0) goto L_144f1ed56;
            v17 = 0xffffffff;
        }
        this->f0x248_32 = v16 == 0 ? v17 : 0xffffffff;
        this->f0x259_8 = 1;
        if (v9 == 0) {
            v18 = this->f0xb4_16;
            if (v18 != 0xffff) {
                v19 = *(ptr_u *)&g_14ab73aa0;
                if (v19 != NULL) {
                    v20 = *(ptr_u *)(((char *)(v19)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                    if (v20 != NULL) {
                        v21 = ((char *)(v20)) + v18 * *(uint32_u *)&g_14ab73a88;
                        v22 = *(uint64_u *)(*(uint64_u *)v21 + 80);
                        if (v22 == (uint64_t)class_1465f7e20__deleting_dtor) {
                            class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v21, 1);
                        } else if (v22 == (uint64_t)class_1465f9850__deleting_dtor) {
                            class_1465f9850__deleting_dtor((struct class_1465f9850 *)v21, 1);
                        } else {
                            ((fn_t)v22)(v21, 1, v16);
                        }
                        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
                    }
                }
            }
        }
        if (v1 != 0x4000000000 || this->f0x25d_8 != 0) {
            return;
        }
        this->f0x259_16 = 0;
        return;
    }
L_144f1ed56:
    if (v7 == NULL) {
        return;
    }
    v7->f0x9e_16 = *(uint16_u *)local_d4;
    v23 = sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
    v7->f0x4c_32 = (uint32_t)v23 + local_d0;
    sub_144ead240(v7, insert128(0x3f50624dd2f1a9fc, as_u64(f64_fma((double)(int32_t)this->f0x24c_32, 0.001, this->f0x30_f64)), 0, 64));
    v24 = *(v256_u *)a3;
    v25 = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)&local_c8[52] = *(v256_u *)(((char *)(a3)) + 52);
    *(v256_u *)&local_c8[32] = v25;
    *(v256_u *)local_c8 = v24;
    sub_144f1e2c0(v7, a2, ((struct s_144ddab50_2 *)(local_c8)));
    v26 = this->f0x258_8;
    if (v26 != 0) {
        v27 = (void *)this->f0x100_64;
        v28 = (uint64_t)v26 * 104;
        v29 = 0;
        do {
            if (*(int8_t *)(((char *)(v27)) + v29 + 92) >= 0) {
                if (v1 == 0x4000000000) goto L_b13;
                return;
            }
            v29 = v29 + 104;
        } while (v28 != v29);
    }
L_b13:
    if (this->f0x25a_8 != 0) {
        return;
    }
    sub_145006230(((struct class_1465f9850 *)(this)));
    return;
}

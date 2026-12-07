#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14528cde0.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/task/ai_14045e860.h"
#include "americas/src/sub_story/game/task/ai_14045ec20.h"
#include "americas/src/sub_story/game/task/ai_14045ed90.h"
#include "americas/src/sub_story/game/camera/camera_141c9e4c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fb80.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e2b20.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d540.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c1c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002c9d0.h"

void class_1461ffe40::vf11(uint128_t a2, uint128_t a3, uint32_t a4)
{
    uint32_t v1, v2, v27, v28, v30, v31, v33, v34, v35, v36, v37, v38, v39, v41, v43, v47, v53;
    float v3, v5, v6, v7, v9, v10, v17, v18;
    uint64_t v4, v24, v25, v26, v42, v44, v48, v51;
    uint128_t v8, v11, v29, v32;
    struct s_14528cde0_32 *v12;
    void *v13, *v14, *v46, *v49, *v52, *v54;
    uint8_t v15, v40;
    int32_t v16, v19, v20, v21, v22, v23;
    uint16_t v45, v50;
    uint8_t local_15c[4];
    uint32_t local_158;
    uint8_t local_154[24];
    uint8_t local_13c[20];
    uint8_t local_128[57];

    if (__builtin_expect(!!(this->f0x170_8 == 0), 0)) {
        if ((uint8_t)sub_14045e860(this) == 0) {
            return;
        }
        sub_14045ed90(this);
        sub_14045ef10(this, this->f0x128_32);
        sub_1456c1c30(this);
        this->f0x170_8 = 1;
    }
    *(uint32_u *)local_15c = a2;
    if (f32_unordered(as_f32((uint32_t)a2), as_f32((uint32_t)a3))) {
        return;
    }
    if (__builtin_expect(!!(this->f0x279_8 == 1), 0)) {
        v1 = this->f0x234_32;
        if ((~v1 & 0x3fffff) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14ab42e90, local_154, v1);
            v2 = *(uint32_u *)local_154 & 0xfffffff;
            sub_144da2320(((uint64_t)(v2 != 0xfffffff ? v2 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_128);
            if ((uint8_t)sub_144da2360(local_128) == 0) {
                sub_144d9edb0(*(uint32_u *)&g_14ab42e90, local_128, this->f0x234_32);
                sub_14044a6e0(*(uint32_u *)local_128, (__clobbered_rdx & 0xffffffffffff0000) | 39, 0);
            } else {
                this->f0x279_8 = 0;
                sub_14528d8a0(*(uint32_u *)&g_14ab42e90, this->f0x234_32, 0);
                this->f0x248_64 = sub_141f8fb80(this->f0x234_32);
            }
        }
    }
    v3 = this->f0x110_f32;
    v4 = *(uint64_u *)modff;
    v5 = 0.5f * (float)(int64_t)(uint64_t)this->f0xf0_32;
    v6 = (float)(int64_t)(uint64_t)this->f0xfc_32;
    v7 = 1.0f / v6;
    v8 = ((fn_t)v4)(insert128(0x3f000000, as_u32(v5 * v7), 0, 32), local_128);
    v9 = this->f0x114_f32;
    v10 = 0.5f * (float)(int64_t)(uint64_t)this->f0xf4_32;
    v11 = ((fn_t)v4)(insert128(0x3f000000, as_u32(v10 * v7), 0, 32), local_128);
    v12 = ((struct s_141c9e4c0_0 *)(((char *)((void *)this)) + ((uint32_t)*(uint8_t *)(((char *)((void *)this)) + (a4 != 0 ? (uint64_t)(a4 != 1) + 185 : 184)) << 4) + 136));
    this->vt->vf31(this, v12);
    v13 = ((char *)((void *)this)) + 304;
    *(uint64_u *)v13 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v13)) + 8) = 0x7f7fffff7f7fffff;
    v14 = ((char *)((void *)this)) + 320;
    *(uint64_u *)v14 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v14)) + 8) = 0xff7fffffff7fffff;
    v15 = this->f0x12c_8;
    if ((v15 & 2) != 0 || (v15 & 1) == 0) {
        return;
    }
    v16 = f32_to_i32_trunc(f32_round_floor((f32_fma(-v6, as_f32((uint32_t)v11), -as_f32((uint32_t)a3)) + (v10 + v9)) / v6));
    v17 = (float)(int64_t)(uint64_t)this->f0xfc_32;
    v18 = f32_fma(v17, 0.5f, this->f0x124_f32) / v17;
    v19 = f32_to_i32_trunc(f32_round_floor(0.5f * f32_round_trunc(f32_max_x86(2.0f, f32_round_ceil(v18) + f32_round_floor(v18)))));
    v20 = v19 + v16;
    v21 = v16 - v19;
    *(uint32_u *)&local_154[20] = v20;
    if (v21 > v20) {
        return;
    }
    v22 = f32_to_i32_trunc(f32_round_floor(v7 * (f32_fma(-as_f32((uint32_t)v8), v6, -v3) + (v5 + *(float_u *)local_15c))));
    v23 = v22 - v19;
    *(uint64_u *)&local_13c[12] = (uint32_t)v23;
    if (v23 > v19 + v22) {
        return;
    }
    *(ptr_u *)&local_154[4] = v12;
    *(ptr_u *)&local_13c[4] = ((char *)((void *)this)) + 616;
    local_158 = ((uint64_t)(uint32_t)v19 << 1) + 1;
    v24 = 0;
    v25 = (uint32_t)v21;
    for (;;) {
        *(uint64_u *)&local_154[12] = v24;
        v26 = 0;
        do {
            v27 = this->f0xfc_32;
            v28 = *(uint64_u *)&local_13c[12] + v26;
            if (__builtin_expect(!!(this->f0xf0_32 / v27 > v28), 1)) {
                if (this->f0xf4_32 / v27 > (uint32_t)v25) {
                    ((struct class_1465210e0 *)(this))->sub_14528d540(((struct s_1425e3500_1 *)(local_128)), v28, (uint32_t)v25);
                    v29 = *(uint128_t *)&local_128[16];
                    v30 = *(uint32_u *)&local_128[52];
                    v31 = *(uint32_u *)local_128;
                    v32 = *(uint128_t *)&local_128[32];
                    v33 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&local_128[56];
                    v34 = *(uint32_u *)&local_128[48];
                    goto L_b12;
                }
            }
            if (this->f0x172_8 != 0) {
                v35 = 0x3fffff;
            } else {
                v35 = this->f0x228_32;
            }
            sub_1425e3500(this, ((struct s_1425e3500_1 *)(local_128)), (uint16_t)v28, (uint32_t)v25, v35);
            v29 = *(uint128_t *)&local_128[16];
            v24 = *(uint64_u *)&local_154[12];
            v30 = *(uint32_u *)&local_128[52];
            v31 = *(uint32_u *)local_128;
            v32 = *(uint128_t *)&local_128[32];
            v33 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&local_128[56];
            v12 = ((struct s_141c9e4c0_0 *)(*(ptr_u *)&local_154[4]));
            v34 = *(uint32_u *)&local_128[48];
        L_b12:
            v36 = v24 + v26;
            v37 = (v30 & 0xffff0000) | (uint16_t)v36;
            v38 = v31 & 0x3fffff;
            *(uint128_t *)v13 = v_fmin_x86_32x4(v29, *(uint128_u *)v13);
            *(uint128_t *)v14 = v_fmax_x86_32x4(v32, *(uint128_u *)v14);
            if (v38 == 0x3fffff) {
                v39 = v37;
            } else {
                v40 = this->f0x278_8;
                *(uint8_t *)local_15c = v33;
                if (__builtin_expect(!!(v40 == 0), 0)) {
                    v41 = *(uint32_u *)(this->f0x258_64 + ((uint64_t)v36 << 2)) & 0x3fffff;
                    if (__builtin_expect(!!(((v41 != 0x3fffff) & (v38 == v41)) != 0), 1)) {
                        v42 = v41;
                        v39 = v37 | 0x40000000;
                        v12 = ((struct s_141c9e4c0_0 *)(*(ptr_u *)&local_154[4]));
                        v33 = (v42 & 0xffffffffffffff00) | *(uint8_t *)local_15c;
                        goto L_b18;
                    }
                }
                sub_144d9edb0(*(uint32_u *)&g_14ab42e90, local_13c, v31);
                v43 = *(uint32_u *)local_13c;
                *(uint32_u *)local_154 = v43;
                if (__builtin_expect(!!((uint8_t)sub_144da2360(local_154) == 0), 0)) {
                    if (__builtin_expect(!!((uint8_t)sub_144e51f40(v43) == 0), 0)) {
                        sub_144d9edb0(*(uint32_u *)&g_14ab42e90, local_128, v31);
                        sub_14044a6e0(*(uint32_u *)local_128, (__clobbered_rdx & 0xffffffffffff0000) | 39, 1);
                        v44 = __clobbered_r8;
                        v39 = v37 & 0xbfffffff;
                    } else {
                        v44 = __clobbered_r8;
                        v39 = v37 & 0xbfffffff;
                    }
                    v12 = ((struct s_141c9e4c0_0 *)(*(ptr_u *)&local_154[4]));
                    v33 = (v44 & 0xffffffffffffff00) | *(uint8_t *)local_15c;
                } else {
                    v45 = this->f0x270_16;
                    v46 = (void *)this->f0x268_64;
                    v47 = (uint32_t)sub_14528d4d0(v46, v45, v31);
                    if (__builtin_expect(!!(v47 == -1), 0)) {
                        if (v45 == this->f0x272_16) {
                            sub_14045ec20(((struct s_140145b90_0 *)(*(uint64_u *)&local_13c[4])), (uint64_t)v45 + 16, v45);
                            v48 = this->f0x270_16;
                            v46 = (void *)this->f0x268_64;
                        } else {
                            v48 = v45;
                        }
                        this->f0x270_16 = v48 + 1;
                        v49 = ((char *)(v46)) + ((uint64_t)(uint16_t)v48 << 3);
                        *(uint32_u *)v49 = v31;
                        *(uint32_u *)(((char *)(v49)) + 4) = 3;
                        sub_14528d8a0(*(uint32_u *)&g_14ab42e90, v31, 0);
                        sub_144d9edb0(*(uint32_u *)&g_14ab42e90, local_128, v31);
                        sub_144f66640(*(uint32_u *)local_128, 1);
                    } else {
                        *(uint32_u *)(((char *)(v46)) + ((uint64_t)v47 << 3) + 4) = 3;
                    }
                    v12 = ((struct s_141c9e4c0_0 *)(*(ptr_u *)&local_154[4]));
                    v33 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_15c;
                    v39 = v37 | 0x40000000;
                    v24 = *(uint64_u *)&local_154[12];
                }
            }
        L_b18:
            v50 = v12->f0x8_16;
            if (__builtin_expect(!!(v50 == v12->f0xa_16), 1)) {
                *(uint32_u *)local_15c = v34;
                sub_141c9e4c0(v12, (uint64_t)v50 + 16, v50);
                v51 = v12->f0x8_16;
                v34 = *(uint32_u *)local_15c;
                v33 = v33;
            } else {
                v51 = v50;
            }
            v52 = (void *)v12->f0x0_64;
            v12->f0x8_16 = v51 + 1;
            v53 = (uint32_t)v26 + 1;
            v54 = ((char *)(v52)) + ((uint32_t)(uint16_t)v51 << 6);
            *(uint32_u *)v54 = v31;
            *(uint128_t *)(((char *)(v54)) + 16) = v29;
            *(uint128_t *)(((char *)(v54)) + 32) = v32;
            *(uint32_u *)(((char *)(v54)) + 48) = v34;
            *(uint32_u *)(((char *)(v54)) + 52) = v39;
            *(uint8_t *)(((char *)(v54)) + 56) = v33;
            v26 = v53;
        } while (local_158 != v53);
        if ((uint32_t)v25 == *(uint32_u *)&local_154[20]) {
            return;
        }
        v24 = (uint32_t)v24 + local_158;
        v25 = (uint32_t)(v25 + 1);
    }
}

int32_t sub_14528d4d0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t rsi;
    uint64_t rbx;
    uint32_t v1, v4;
    bool v2;
    uint64_t v3;
    uint8_t v5;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = a3 & 0x3fffff;
    v2 = v1 != 0x3fffff;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(((char *)(a1)) + (v3 << 3)) & 0x3fffff;
        v5 = v1 == v4;
        if (__builtin_expect(!!(v4 == 0x3fffff), 1)) {
            rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 0x3fffff);
            rsi = (rsi & 0xffffffffffffff00) | v5;
        } else {
            rsi = (rsi & 0xffffffffffffff00) | (v5 & v2);
            rbx = (uint32_t)rsi;
        }
        if ((uint8_t)rbx != 0) {
            return v3;
        }
        v3 = v3 + 1;
    } while (a2 != v3);
    return 0xffffffff;
}

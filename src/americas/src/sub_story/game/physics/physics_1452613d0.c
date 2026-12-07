#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1452613d0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/task/ai_143506940.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"
#include "americas/src/sub_story/game/task/ai_145edd740.h"
#include "americas/src/sub_story/game/task/ai_145edd810.h"

int8_t class_14641a930__vf0(struct class_14641a930 *self, void *a2, struct s_1452613d0_2 *a3, uint64_t a4)
{
    void *v1, *v16, *v19, *v20, *v29, *v32, *v33;
    struct s_1452613d0_2 *v2;
    uint32_t v3;
    float v4, v5, v6, v15, v25, v26, v27, v28;
    uint64_t v7, v8, v9, v10, v13, v14, v17, v21, v22, v23, v30, v34, v35, v36;
    uint128_t v11, v24;
    struct s_1452613d0_32 *v12;
    int32_t v18, v31;
    uint8_t local_b4[12];

    v1 = (void *)self->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, a3)   == 0) {
            *(uint32_u *)a2 = 0x3f800000;
            return 1;
        }
        v2 = (struct s_1452613d0_2 *)__clobbered_r8;
        a4 = __clobbered_r9;
    } else {
        v2 = a3;
    }
    v3 = self->f0x5c_32;
    *(ptr_u *)&local_b4[4] = a2;
    if (v3 == 0) {
        v4 = 1.0f;
    } else {
        v5 = a3->f0x0_f32;
        v6 = 1.0f;
        v7 = 21;
        v8 = 0;
        v9 = v3;
        for (;;) {
            v10 = self->f0x60_64 + v7;
            if (!(v6 * *(float_u *)(v10 - 5) >= v5)) break;
            if (__builtin_expect(!!(*(uint8_t *)(v10 - 1) == 1), 0)) {
                if (v8 + 1 >= (uint32_t)v9) {
                    v11 = (uint128_t)as_u32(v5);
                } else {
                    v11 = (uint128_t)as_u32(v5 / *(float_u *)(v10 + 19));
                }
                a3->f0x0_32 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v6), 0, 32), insert128(v11, as_u32(as_f32((uint32_t)v11) / v6), 0, 32), v11);
            }
            *(uint32_u *)local_b4 = 0x3f800000;
            v12 = *(ptr_u *)(v10 - 13);
            v13 = *(uint64_u *)v12->f0x0_64;
            if (v13 != (uint64_t)class_14641a8f0__vf0) {
                if (v13 != (uint64_t)class_14641a910__vf0) {
                    if (__builtin_expect(!!(v13 != (uint64_t)class_14641a930__vf0), 0)) {
                        v14 = ((fn_t)v13)(v12, local_b4);
                        v15 = *(float_u *)local_b4;
                        if ((uint8_t)v14 == 0) {
                            v2 = (struct s_1452613d0_2 *)__clobbered_r8;
                            a4 = __clobbered_r9;
                            goto continue_b13;
                        }
                        v2 = (struct s_1452613d0_2 *)__clobbered_r8;
                        a4 = __clobbered_r9;
                    } else {
                        class_14641a930__vf0((struct class_14641a930 *)v12, local_b4, a3, a4);
                        v15 = *(float_u *)local_b4;
                        v2 = (struct s_1452613d0_2 *)__clobbered_r8;
                        a4 = __clobbered_r9;
                    }
                } else {
                    v16 = (void *)v12->f0x30_64;
                    if (__builtin_expect(!!(v16 != NULL), 0)) {
                        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v16, 1))(v16, a3)   == 0), 1)) {
                            v17 = 40;
                            v2 = (struct s_1452613d0_2 *)__clobbered_r8;
                            a4 = __clobbered_r9;
                            v15 = *(float_u *)((void *)v12 + v17);
                            goto continue_b13;
                        }
                        v2 = (struct s_1452613d0_2 *)__clobbered_r8;
                        a4 = __clobbered_r9;
                    }
                    v18 = v12->f0x10_32;
                    v19 = (void *)a3 + v18;
                    v20 = v19 + 224;
                    if (*(uint8_t *)v20 == 0) {
                        *(uint8_t *)(v19 + 278) = 0;
                        *(uint32_u *)((void *)a3 + ((int64_t)v18 << 2) + 8) = 0xc479c000;
                        *(uint8_t *)v20 = 1;
                        v21 = *(uint64_u *)&g_148766108;
                        v22 = *(uint64_u *)&g_148766110;
                        if (__builtin_expect(!!(v21 != 0), 0)) {
                            ((fn_t)v22)(v21, (uint32_t)v18);
                            v2 = (struct s_1452613d0_2 *)__clobbered_r8;
                            a4 = __clobbered_r9;
                        } else if (v22 != (uint64_t)sub_1452617d0) {
                            ((fn_t)v22)((uint32_t)v18, a3);
                            v2 = (struct s_1452613d0_2 *)__clobbered_r8;
                            a4 = __clobbered_r9;
                        } else {
                            sub_1452617d0((uint32_t)v18, a3, v2, a4);
                            v2 = (struct s_1452613d0_2 *)__clobbered_r8;
                            a4 = __clobbered_r9;
                        }
                    }
                    if (*(uint8_t *)(v19 + 278) != 1) {
                        v23 = 40;
                        v15 = *(float_u *)((void *)v12 + v23);
                        goto continue_b13;
                    }
                    v24 = *(uint32_u *)((void *)a3 + ((int64_t)v18 << 2) + 8);
                    if (v12->f0x14_8 != 0) {
                        v24 = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    }
                    if (v12->f0x15_8 == 0) {
                        v26 = v12->f0x1c_f32;
                        v25 = v12->f0x18_f32;
                    } else {
                        v25 = v12->f0x18_f32;
                        v27 = v12->f0x1c_f32;
                        if (f32_min_x86(v27, v25) > as_f32((uint32_t)v24) || as_f32((uint32_t)v24) > f32_max_x86(v25, v27)) {
                            v15 = 1.0f;
                            goto continue_b13;
                        }
                        v26 = v27;
                    }
                    v28 = v12->f0x20_f32;
                    v15 = f32_fma(f32_min_x86(f32_max_x86((as_f32((uint32_t)v24) - v25) / (v26 - v25), 0.0f), 1.0f), v12->f0x24_f32 - v28, v28);
                }
            } else {
                v29 = (void *)v12->f0x20_64;
                if (v29 != NULL) {
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v29, 1))(v29, a3)   == 0), 1)) {
                        v30 = 24;
                        v2 = (struct s_1452613d0_2 *)__clobbered_r8;
                        a4 = __clobbered_r9;
                        v15 = *(float_u *)((void *)v12 + v30);
                        goto continue_b13;
                    }
                    v2 = (struct s_1452613d0_2 *)__clobbered_r8;
                    a4 = __clobbered_r9;
                }
                v31 = v12->f0x10_32;
                v32 = (void *)a3 + v31;
                v33 = v32 + 224;
                if (*(uint8_t *)v33 == 0) {
                    *(uint8_t *)(v32 + 278) = 0;
                    *(uint32_u *)((void *)a3 + ((int64_t)v31 << 2) + 8) = 0xc479c000;
                    *(uint8_t *)v33 = 1;
                    v34 = *(uint64_u *)&g_148766108;
                    v35 = *(uint64_u *)&g_148766110;
                    if (__builtin_expect(!!(v34 != 0), 0)) {
                        ((fn_t)v35)(v34, (uint32_t)v31);
                        v2 = (struct s_1452613d0_2 *)__clobbered_r8;
                        a4 = __clobbered_r9;
                    } else if (v35 != (uint64_t)sub_1452617d0) {
                        ((fn_t)v35)((uint32_t)v31, a3);
                        v2 = (struct s_1452613d0_2 *)__clobbered_r8;
                        a4 = __clobbered_r9;
                    } else {
                        sub_1452617d0((uint32_t)v31, a3, v2, a4);
                        v2 = (struct s_1452613d0_2 *)__clobbered_r8;
                        a4 = __clobbered_r9;
                    }
                }
                if (*(uint8_t *)(v32 + 278) != 1) {
                    v36 = 24;
                    v15 = *(float_u *)((void *)v12 + v36);
                    goto continue_b13;
                }
                v15 = v12->f0x14_f32 * *(float_u *)((void *)a3 + ((int64_t)v31 << 2) + 8);
            }
            if (*(uint8_t *)(self->f0x60_64 + v7) == 1) {
                *(float_u *)*(uint64_u *)&local_b4[4] = v15;
                a3->f0x4_32 = v8;
                return 1;
            }
        continue_b13:
            a3->f0x0_f32 = v5;
            v4 = v6 * v15;
            v8 = v8 + 1;
            v9 = self->f0x5c_32;
            if (v8 >= v9) {
                *(float_u *)*(uint64_u *)&local_b4[4] = v4;
                return 1;
            }
            v6 = v4;
            v7 = v7 + 24;
        }
        a3->f0x4_32 = v8;
        v4 = v6;
    }
    *(float_u *)*(uint64_u *)&local_b4[4] = v4;
    return 1;
}

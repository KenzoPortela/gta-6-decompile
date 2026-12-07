#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145473a30.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/task/ai_143505860.h"
#include "americas/src/sub_story/game/physics/physics_1452613d0.h"
#include "americas/src/sub_story/game/task/ai_145edd530.h"
#include "americas/src/sub_story/game/task/ai_145edd660.h"

int8_t class_14641aa70::vf0(void *a2, struct s_1400947e0_0 *a3)
{
    void *v1, *v15, *v18, *v19, *v23, *v26, *v27;
    uint32_t v2;
    float v3, v4, v5, v14, v32, v33, v34, v35;
    uint64_t v6, v7, v8, v9, v12, v13, v16, v20, v21, v22, v24, v28, v29, v30;
    uint128_t v10, v31;
    struct s_145473a30_32 *v11;
    int32_t v17, v25;
    uint32_t local_ac;

    v1 = (void *)this->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, a3)   == 0) {
            *(uint32_u *)a2 = 0x3f800000;
            return 1;
        }
    }
    v2 = this->f0x5c_32;
    if (v2 == 0) {
        v3 = 1.0f;
    } else {
        v4 = a3->f0x0_f32;
        v5 = 1.0f;
        v6 = 21;
        v7 = 0;
        v8 = v2;
        for (;;) {
            v9 = this->f0x60_64 + v6;
            if (!(v5 * *(float_u *)(v9 - 5) >= v4)) break;
            if (*(uint8_t *)(v9 - 1) == 1) {
                if (v7 + 1 >= (uint32_t)v8) {
                    v10 = (uint128_t)as_u32(v4);
                } else {
                    v10 = (uint128_t)as_u32(v4 / *(float_u *)(v9 + 19));
                }
                a3->f0x0_32 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v5), 0, 32), insert128(v10, as_u32(as_f32((uint32_t)v10) / v5), 0, 32), v10);
            }
            local_ac = 0x3f800000;
            v11 = ((struct s_1452613d0_32 *)(*(ptr_u *)(v9 - 13)));
            v12 = *(uint64_u *)v11->f0x0_64;
            if (__builtin_expect(!!(v12 != (uint64_t)class_14641aa50__vf0), 0)) {
                if (v12 != (uint64_t)class_14641aa30__vf0) {
                    v13 = ((fn_t)v12)(v11, &local_ac);
                    v14 = as_f32(local_ac);
                    if ((uint8_t)v13 == 0) goto continue_b26;
                } else {
                    v15 = (void *)v11->f0x20_64;
                    if (__builtin_expect(!!(v15 != NULL), 0)) {
                        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v15, 1))(v15, a3)   == 0), 1)) {
                            v16 = 24;
                            v14 = *(float_u *)(((char *)((void *)v11)) + v16);
                            goto continue_b26;
                        }
                    }
                    v17 = v11->f0x10_32;
                    v18 = ((char *)((void *)a3)) + v17;
                    v19 = ((char *)(v18)) + 220;
                    if (*(uint8_t *)v19 == 0) {
                        *(uint8_t *)(((char *)(v18)) + 273) = 0;
                        *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v17 << 2) + 8) = 0xc479c000;
                        *(uint8_t *)v19 = 1;
                        v20 = *(uint64_u *)&g_1487659e0;
                        v21 = *(uint64_u *)&g_1487659e8;
                        if (v20 != 0) {
                            ((fn_t)v21)(v20, (uint32_t)v17);
                        } else {
                            ((fn_t)v21)((uint32_t)v17, a3);
                        }
                    }
                    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v18)) + 273) != 1), 0)) {
                        v22 = 24;
                        v14 = *(float_u *)(((char *)((void *)v11)) + v22);
                        goto continue_b26;
                    }
                    v14 = v11->f0x14_f32 * *(float_u *)(((char *)((void *)a3)) + ((int64_t)v17 << 2) + 8);
                }
            } else {
                v23 = (void *)v11->f0x30_64;
                if (__builtin_expect(!!(v23 != NULL), 0)) {
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v23, 1))(v23, a3)   == 0), 0)) {
                        v24 = 40;
                        v14 = *(float_u *)(((char *)((void *)v11)) + v24);
                        goto continue_b26;
                    }
                }
                v25 = v11->f0x10_32;
                v26 = ((char *)((void *)a3)) + v25;
                v27 = ((char *)(v26)) + 220;
                if (__builtin_expect(!!(*(uint8_t *)v27 == 0), 1)) {
                    *(uint8_t *)(((char *)(v26)) + 273) = 0;
                    *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v25 << 2) + 8) = 0xc479c000;
                    *(uint8_t *)v27 = 1;
                    v28 = *(uint64_u *)&g_1487659e0;
                    v29 = *(uint64_u *)&g_1487659e8;
                    if (__builtin_expect(!!(v28 != 0), 0)) {
                        ((fn_t)v29)(v28, (uint32_t)v25);
                    } else {
                        ((fn_t)v29)((uint32_t)v25, a3);
                    }
                }
                if (*(uint8_t *)(((char *)(v26)) + 273) != 1) {
                    v30 = 40;
                    v14 = *(float_u *)(((char *)((void *)v11)) + v30);
                    goto continue_b26;
                }
                v31 = *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v25 << 2) + 8);
                if (__builtin_expect(!!(v11->f0x14_8 != 0), 0)) {
                    v31 = v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                if (__builtin_expect(!!(v11->f0x15_8 != 0), 0)) {
                    v33 = v11->f0x1c_f32;
                    v32 = v11->f0x18_f32;
                    if (f32_min_x86(v33, v32) > as_f32((uint32_t)v31) || as_f32((uint32_t)v31) > f32_max_x86(v32, v33)) {
                        v14 = 1.0f;
                        goto continue_b26;
                    }
                    v34 = v33;
                } else {
                    v32 = v11->f0x18_f32;
                    v34 = v11->f0x1c_f32;
                }
                v35 = v11->f0x20_f32;
                v14 = f32_fma(f32_min_x86(f32_max_x86((as_f32((uint32_t)v31) - v32) / (v34 - v32), 0.0f), 1.0f), v11->f0x24_f32 - v35, v35);
            }
            if (*(uint8_t *)(this->f0x60_64 + v6) == 1) {
                *(float_u *)a2 = v14;
                a3->f0x4_32 = v7;
                return 1;
            }
        continue_b26:
            v3 = v5 * v14;
            a3->f0x0_f32 = v4;
            v7 = v7 + 1;
            v8 = this->f0x5c_32;
            if (v7 >= v8) {
                *(float_u *)a2 = v3;
                return 1;
            }
            v5 = v3;
            v6 = v6 + 24;
        }
        a3->f0x4_32 = v7;
        v3 = v5;
    }
    *(float_u *)a2 = v3;
    return 1;
}

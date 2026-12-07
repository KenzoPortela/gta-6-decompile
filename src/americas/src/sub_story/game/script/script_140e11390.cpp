#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e11390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14037cb00.h"
#include "americas/src/sub_story/game/physics/physics_1408f36c0.h"
#include "americas/src/sub_story/game/camera/camera_14415c120.h"
#include "americas/src/sub_story/game/camera/camera_14415c200.h"
#include "americas/src/sub_story/game/camera/camera_14415c2a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_14667f650::vf7(struct s_140001140_32 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v2, *v7, *v11, *v14, *v16;
    uint32_t v3, v8, v10, v12, v13, v15;
    uint64_t v4, v5, v17, v18;
    uint16_t v6;
    uint128_t v9;
    uint8_t local_68[16];
    uint8_t local_58[24];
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
    v1 = (void *)this->f0x20_64;
    *(uint64_u *)&local_68[8] = a4;
    v2 = ((char *)(v1)) + (uint64_t)a3 * 120;
    v3 = *(uint32_u *)(((char *)(v2)) + 96);
    *(uint32_u *)&local_58[20] = *(uint8_t *)(((char *)(v2)) + 100);
    v4 = (uint64_t)v3 << 4;
    __chkstk();
    v5 = (uint64_t)local_68 - v4;
    if (v3 != 0) {
        memset(((void *)(v5)), 0, v4);
    }
    if (*(uint32_u *)&local_58[20] != 0) {
        v6 = this->f0x18_16;
        v7 = (void *)a2->f0x8_64;
        *(uint64_u *)local_68 = this->f0x10_64;
        v8 = 0;
        do {
            ((void (*)(FD_ANYARGS))sub_140e11550)(*(uint64_u *)local_68, v6, v7, v8,   &v9);
            v10 = v8 + 1;
            *(uint32_u *)(((uint64_t)(v8 >> 2) << 4) + v5 + ((uint64_t)(v8 & 3) << 2)) = v9;
            v8 = v10;
        } while (*(uint32_u *)&local_58[20] != v8);
    }
    *(uint128_t *)local_58 = 0;
    if (__builtin_expect(!!(this->f0x38_16 != 0), 0)) {
        v11 = (void *)this->f0x30_64;
        v12 = this->f0x44_32;
        *(uint32_u *)(v5 - 24) = this->f0x40_32;
        *(uint32_u *)(v5 - 16) = 0x7f7fffff;
        *(ptr_u *)(v5 - 32) = local_58;
        sub_140e115b0(((struct s_140e115b0_0 *)(v2)), v12, v11, ((void *)(v5)), __unset(stack_28), __unset(stack_30), __unset(stack_38));
    } else {
        v13 = this->f0x44_32;
        *(uint32_u *)(v5 - 16) = this->f0x40_32;
        sub_140e11520(((struct s_140e115b0_0 *)(v2)), v13, ((void *)(v5)), ((uint64_t)(local_58)), __unset(stack_28));
    }
    v14 = *(ptr_u *)&local_58[8];
    v15 = *(uint32_u *)&local_58[4];
    v16 = *(ptr_u *)&local_68[8];
    if (!(v15 == 0)) {
        v17 = 0;
        v18 = (uint64_t)v15 << 3;
        do {
            *(uint32_u *)(((char *)(v16)) + (v17 << 2)) = *(uint32_u *)(((char *)(v14)) + (v17 << 3));
            v17 = v17 + 1;
            v18 = v18 - 8;
        } while (v18 != 0);
    } else {
        v17 = 0;
    }
    *(uint32_u *)&local_58[4] = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    return v17;
}

void sub_140e11520(struct s_140e115b0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    sub_140e115b0(a1, a2, 0, a3, a4, a5, 0x7f7fffff);
    return;
}

void sub_140e11550(void *a1, uint16_t a2, void *a3, uint32_t a4)
{
    uint32_t v1;

    if (a2 != 0) {
        if (a2 <= a4) {
            return;
        }
        v1 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)a4 << 3) + 4);
        if (((uint64_t)v1 & 0xffff) == 0xffff) {
            return;
        }
        if (v1 >> 16 == 0xffff) {
            return;
        }
    }
    return;
}

uint64_t sub_140e115b0(struct s_140e115b0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint8_t v1, v2, v17;
    bool v3;
    int64_t v4, v8, v9, v10, v11, v14, v15, v21, v22, v23, v26, v27, v28, v32, v34, v40;
    struct s_140e115b0_32 *v5;
    void *v6, *v24, *v31, *v39, *v42;
    uint32_t v7, v12, v13, v16, v18, v19, v20, v25, v30;
    struct s_140e115b0_33 *v29;
    int64_t v33, v35, v36, v37, v38, v41;
    uint8_t local_78[32];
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
    local_58 = xmm6;
    v1 = a1->f0x64_8;
    v2 = v1;
    v3 = a3 != NULL;
    if (__builtin_expect(!!(v3), 1)) {
        v4 = sub_140e11920(a3, v1);
        if ((uint8_t)v4 == 0) {
            return v4;
        }
    }
    v4 = sub_140e11920(a4, v1);
    if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
        return v4;
    }
    v5 = (struct s_140e115b0_32 *)a5;
    *(ptr_u *)&local_78[24] = a4;
    if (v5->f0x0_32 < a2) {
        v6 = (void *)sub_144d9c140(4, (uint64_t)a2 << 3);
        v7 = v5->f0x4_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v6, ((void *)(v5->f0x8_64)), (uint64_t)v7 << 3);
        }
        v8 = v5->f0x8_64;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
        v5->f0x8_64 = (uint64_t)v6;
        v5->f0x0_32 = a2;
        v2 = a1->f0x64_8;
    }
    v9 = v2;
    v5->f0x4_32 = 0;
    v10 = (uint32_t)((v9 << 2) + 12) & 0xfffffff0;
    __chkstk();
    v11 = (uint64_t)local_78 - v10;
    v12 = v9 + 3;
    v13 = v12 >> 2;
    if (__builtin_expect(!!(v3), 0)) {
        if (v2 != 0) {
            memcpy(((void *)(v11)), a3, ((uint64_t)(v13 - 1) << 4) + 16);
        }
    } else {
        if (v2 != 0) {
            v14 = v13 << 4;
            v15 = 0;
            do {
                *(uint64_u *)(v11 + v15) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)((void *)(v11 + v15))) + 8) = 0x3f8000003f800000;
                v15 = v15 + 16;
            } while (v14 != v15);
        }
        v16 = v12 & 0xfffffffc;
        if (v16 > v2) {
            v17 = v2 + 1;
            for (;;) {
                *(uint32_u *)(((uint64_t)((uint32_t)v9 >> 2) << 4) + v11 + ((uint64_t)((uint32_t)v9 & 3) << 2)) = 0;
                if (__builtin_expect(!!(v16 > v17), 1)) {
                    v9 = v17;
                    v17 = v17 + 1;
                } else {
                    break;
                }
            }
        }
    }
    v18 = a7;
    v19 = v13 + 1;
    v20 = a6;
    v21 = (v19 << 4) & 0xffffffe0;
    __chkstk();
    v22 = v11 - v21;
    __chkstk();
    v23 = v22 - v21;
    if (__builtin_expect(!!((a1->f0x65_8 & 1) == 0 || (v19 & 0xfffffffe) == v13), 0)) {
        v24 = *(ptr_u *)&local_78[24];
    } else {
        *(uint64_u *)&local_78[8] = v23;
        *(uint64_u *)&local_78[16] = v22;
        if (v2 == 0) {
            v25 = 0;
        } else {
            v26 = ((uint64_t)(v13 - 1) << 4) + 16;
            memcpy(((void *)(*(uint64_u *)&local_78[16])), ((void *)(v11)), v26);
            memcpy(((void *)(*(uint64_u *)&local_78[8])), ((void *)(*(uint64_u *)&local_78[24])), v26);
            v25 = v13;
        }
        v11 = *(uint64_u *)&local_78[16];
        v24 = *(ptr_u *)&local_78[8];
        v27 = v25 << 4;
        *(uint128_t *)(v11 + v27) = 0;
        *(uint128_t *)(((char *)(v24)) + v27) = 0;
    }
    v28 = a1->f0x28_64;
    v29 = (struct s_140e115b0_33 *)a5;
    *(uint32_u *)(v23 - 8) = v18;
    *(uint32_u *)(v23 - 16) = v20;
    *(uint64_u *)(v23 - 24) = v28;
    *(ptr_u *)(v23 - 32) = v29;
    v4 = sub_140e11980(a1, a2, ((void *)(v11)), v24, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    v30 = v29->f0x4_32;
    if (__builtin_expect(!!(v30 <= 1), 1)) {
        return v4;
    }
    v4 = v29->f0x8_64;
    v31 = (void *)(v4 + ((uint64_t)v30 << 3));
    for (;;) {
        v31 = ((char *)(v31)) - 8;
        *(uint64_u *)v31 = *(uint64_u *)v4;
        v32 = *(uint64_u *)v31;
        v33 = (uint64_t)v31 - v4;
        v34 = v33 >> 3;
        v35 = v34 - 1;
        v36 = v35 >> 1;
        if (v36 < 1) {
            v37 = 0;
        } else {
            v38 = 0;
            do {
                v39 = (void *)(v4 + (v38 << 4));
                if (*(float_u *)(((char *)(v39)) + 12) > *(float_u *)(((char *)(v39)) + 20)) {
                    v37 = (v38 << 1) + 1;
                } else {
                    v37 = (v38 << 1) + 2;
                }
                *(uint64_u *)(v4 + (v38 << 3)) = *(uint64_u *)(v4 + (v37 << 3));
                v38 = v37;
            } while (v38 < v36);
        }
        if (((uint8_t)v33 & 8) == 0 && v37 == v36) {
            *(uint64_u *)(v4 + (v36 << 3)) = *(uint64_u *)(v4 + (v34 << 3) - 8);
            v37 = v35;
        }
        if (v37 >= 1) {
            for (;;) {
                v40 = v37 - 1;
                v41 = v40 >> 1;
                v42 = (void *)(v4 + (v41 << 3));
                if (!(as_f32((uint32_t)(v32 >> 32)) > *(float_u *)(((char *)(v42)) + 4))) break;
                *(uint64_u *)(v4 + (v37 << 3)) = *(uint64_u *)v42;
                if (v40 <= 1) {
                    v37 = 0;
                    break;
                }
                v37 = v41;
            }
        }
        *(uint64_u *)(v4 + (v37 << 3)) = v32;
        if (v33 < 9) {
            return v4;
        }
    }
}

int8_t sub_140e11920(void *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3, v5;
    float v4;
    bool v6;

    v1 = (uint8_t)a2;
    v2 = (uint32_t)(v1 + 3) & 0xfffffffc;
    if (v2 > (uint8_t)a2) {
        v3 = (uint8_t)a2 + 1;
        for (;;) {
            v4 = *(float_u *)(((char *)(a1)) + ((uint64_t)((uint32_t)v1 >> 2) << 4) + ((uint64_t)((uint32_t)v1 & 3) << 2));
            v5 = 0.0f == v4;
            v6 = f32_unordered(v4, 0.0f);
            if (f32_lessgreater(v4, 0.0f) || v6) {
                return v5;
            }
            v1 = v3;
            if (v2 <= v3) {
                return v5;
            }
            v3 = v1 + 1;
        }
    }
    return 1;
}

uint64_t sub_140e11980(struct s_140e11980_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    struct s_140e11980_34 *v1;
    uint32_t v2, v5, v8, v11, v15;
    float v3, v6, v10, v12, v13, v16;
    struct s_140e11980_32 *v4;
    uint64_t v7, v14, v18, v19;
    struct s_140e11980_33 *v9;
    bool v17;

    v1 = (struct s_140e11980_34 *)a5;
    v2 = a7;
    v3 = as_f32(a8);
    v4 = (struct s_140e11980_32 *)a6;
    if (__builtin_expect(!!(v4->f0xe_16 == 240), 1)) {
        if (__builtin_expect(!!(v2 == 2), 0)) {
            for (;;) {
                v5 = v4->f0xc_16;
                v6 = v4->f0x0_f32 - *(float_u *)(((char *)(a4)) + (v5 >> 2 << 4) + ((uint64_t)(v5 & 3) << 2));
                v7 = *(uint32_u *)(((char *)((void *)v4)) + ((uint64_t)(v6 > 0.0f) << 2) + 4);
                sub_140e11980(a1, a2, a3, a4, ((uint64_t)(v1)), ((uint64_t)(((char *)((void *)v4)) + (uint64_t)*(uint32_u *)(((char *)((void *)v4)) + ((uint64_t)!(v6 > 0.0f) << 2) + 4) * 20)), 2, v3);
                v8 = v4->f0xc_16;
                v9 = (struct s_140e11980_33 *)(uint64_t)(v8 & 3);
                v10 = v6 * v6 * *(float_u *)(((char *)(a3)) + (v8 >> 2 << 4) + ((uint64_t)v9 << 2));
                if (__builtin_expect(!!(v1->f0x4_32 < a2), 0)) {
                    if (v10 > v3) {
                        return (uint64_t)v9;
                    }
                } else {
                    v9 = (struct s_140e11980_33 *)v1->f0x8_64;
                    if (-1e-6f + v10 > v9->f0x4_f32) {
                        return (uint64_t)v9;
                    }
                }
                v4 = ((struct s_140e11980_32 *)(((char *)((void *)v4)) + v7 * 20));
                if (v4->f0xe_16 != 240) break;
            }
        } else {
            do {
                v11 = v4->f0xc_16;
                v12 = v4->f0x0_f32 - *(float_u *)(((char *)(a4)) + (v11 >> 2 << 4) + ((uint64_t)(v11 & 3) << 2));
                v13 = as_f32((uint32_t)((uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000)));
                v14 = *(uint32_u *)(((char *)((void *)v4)) + ((uint64_t)(v12 > v13) << 2) + 4);
                sub_140e11980(a1, a2, a3, a4, ((uint64_t)(v1)), ((uint64_t)(((char *)((void *)v4)) + (uint64_t)*(uint32_u *)(((char *)((void *)v4)) + ((uint64_t)!(v12 > v13) << 2) + 4) * 20)), v2, v3);
                v15 = v4->f0xc_16;
                v9 = (struct s_140e11980_33 *)(uint64_t)(v15 & 3);
                v16 = f32_max_x86(v13, v12) * *(float_u *)(((char *)(a3)) + (v15 >> 2 << 4) + ((uint64_t)v9 << 2));
                if (__builtin_expect(!!(v1->f0x4_32 < a2), 1)) {
                    if (__builtin_expect(!!(v16 > v3), 1)) {
                        return (uint64_t)v9;
                    }
                } else {
                    v9 = (struct s_140e11980_33 *)v1->f0x8_64;
                    if (-1e-6f + v16 > v9->f0x4_f32) {
                        return (uint64_t)v9;
                    }
                }
                v4 = ((struct s_140e11980_32 *)(((char *)((void *)v4)) + v14 * 20));
            } while (v4->f0xe_16 == 240);
        }
    }
    if (__builtin_expect(!!((a1->f0x65_8 & 1) != 0), 0)) {
        v17 = v2 == 1;
        v18 = (uint64_t)sub_14415c1e0;
        v19 = v2 == 2 ? (uint64_t)sub_14415c120 : (uint64_t)sub_14415c2a0;
    } else {
        v17 = v2 == 1;
        v18 = (uint64_t)sub_140e11e90;
        v19 = v2 == 2 ? (uint64_t)sub_140e11eb0 : (uint64_t)sub_14415c200;
    }
    v9 = (struct s_140e11980_33 *)sub_140e11c50(a1, a2, a3, ((int64_t)(a4)), ((uint64_t)(v1)), ((uint64_t)(v4)), v17 ? v18 : v19, v3);
    return (uint64_t)v9;
}

uint64_t sub_140e11c50(struct s_140e11c50_0 *a1, uint32_t a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1, v6, v7, v15, v16, v17, v19, v25, v32, v33, v34, v35;
    struct s_140e11c50_34 *v2;
    float v3, v10;
    struct s_140e11c50_33 *v4;
    int32_t v5, v8, v9, v11, v12, v14, v28, v30, v37, v38;
    struct s_140e11c50_32 *v13, *v31;
    int64_t v18, v20, v21, v22, v23, v26;
    void *v24, *v27, *v29, *v36;
    uint16_t v39;
    uint64_t local_70;
    uint64_t local_68;

    v1 = a7;
    v2 = (struct s_140e11c50_34 *)a6;
    v3 = as_f32(a8);
    v4 = (struct s_140e11c50_33 *)a5;
    if (__builtin_expect(!!(v4->f0x4_32 >= a2), 0)) {
        v3 = *(float_u *)(v4->f0x8_64 + 4);
    }
    if (v2->f0x10_16 == 0) {
        return (uint64_t)v2;
    }
    v5 = a1->f0x60_32;
    v6 = (uint64_t)((a1->f0x65_8 & 1) == 0 ? v5 : (v5 + 1) >> 1) << 4;
    v7 = ((uint64_t)v2->f0x4_32 << 4) + a1->f0x8_64;
    v8 = v2->f0x8_32;
    v9 = 0;
    do {
        v10 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v7, a4, a3, a1->f0x64_8));
        if (!(v3 > v10)) goto continue_b11;
        v11 = v4->f0x4_32;
        v12 = *(uint32_u *)(a1->f0x18_64 + ((uint64_t)v8 << 2));
        v13 = (struct s_140e11c50_32 *)v4->f0x8_64;
        if (v11 < a2) {
            v4->f0x4_32 = v11 + 1;
            v14 = v11;
        } else {
            if (v11 > 1) {
                v15 = (uint64_t)v11 << 3;
                v16 = (uint64_t)v13 + v15 - 8;
                *(uint64_u *)v16 = v13->f0x0_64;
                v17 = *(uint64_u *)v16;
                v18 = v15 - 8;
                local_68 = v18;
                v19 = v18 >> 3;
                v20 = v19 - 1;
                local_70 = v20;
                v21 = v20 >> 1;
                if (v21 < 1) {
                    v22 = 0;
                } else {
                    v23 = 0;
                    do {
                        v24 = ((char *)((void *)v13)) + (v23 << 4);
                        if (*(float_u *)(((char *)(v24)) + 12) > *(float_u *)(((char *)(v24)) + 20)) {
                            v22 = (v23 << 1) + 1;
                        } else {
                            v22 = (v23 << 1) + 2;
                        }
                        *(uint64_u *)(((char *)((void *)v13)) + (v23 << 3)) = *(uint64_u *)(((char *)((void *)v13)) + (v22 << 3));
                        v23 = v22;
                    } while (v23 < v21);
                }
                if (((uint8_t)v18 & 8) == 0 && v22 == v21) {
                    *(uint64_u *)(((char *)((void *)v13)) + (v21 << 3)) = *(uint64_u *)(((char *)((void *)v13)) + (v19 << 3) - 8);
                    v22 = v20;
                }
                if (__builtin_expect(!!(v22 >= 1), 1)) {
                    for (;;) {
                        v25 = v22 - 1;
                        v26 = v25 >> 1;
                        v27 = ((char *)((void *)v13)) + (v26 << 3);
                        if (!(as_f32((uint32_t)v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 1, 1, 7, 7)) > *(float_u *)(((char *)(v27)) + 4))) break;
                        *(uint64_u *)(((char *)((void *)v13)) + (v22 << 3)) = *(uint64_u *)v27;
                        if (v25 <= 1) {
                            v22 = 0;
                            break;
                        }
                        v22 = v26;
                    }
                }
                *(uint64_u *)(((char *)((void *)v13)) + (v22 << 3)) = v17;
                v28 = v4->f0x4_32;
                v13 = (struct s_140e11c50_32 *)v4->f0x8_64;
            } else {
                v28 = v11;
            }
            v14 = v28 - 1;
        }
        v29 = ((char *)((void *)v13)) + ((uint64_t)v14 << 3);
        *(uint32_u *)v29 = v12;
        *(float_u *)(((char *)(v29)) + 4) = v10;
        v30 = v4->f0x4_32;
        if (v30 > 1) {
            v31 = (struct s_140e11c50_32 *)v4->f0x8_64;
            v32 = *(uint64_u *)(((char *)((void *)v31)) + ((uint64_t)v30 << 3) - 8);
            v33 = (uint64_t)v30 - 2;
            v34 = (uint64_t)v30 - 1;
            for (;;) {
                v35 = v33 >> 1;
                v36 = ((char *)((void *)v31)) + (v35 << 3);
                if (!(as_f32((uint32_t)v_shuffle32x4((uint128_t)v32, (uint128_t)v32, 1, 1, 7, 7)) > *(float_u *)(((char *)(v36)) + 4))) break;
                *(uint64_u *)(((char *)((void *)v31)) + (v34 << 3)) = *(uint64_u *)v36;
                if (v33 <= 1) {
                    v34 = 0;
                    break;
                }
                v33 = v35 - 1;
                v34 = v35;
            }
            *(uint64_u *)(((char *)((void *)v31)) + (v34 << 3)) = v32;
            v37 = v4->f0x4_32;
        } else {
            v37 = v30;
        }
        if (v37 >= a2) {
            v3 = *(float_u *)(v4->f0x8_64 + 4);
        }
    continue_b11:
        v38 = v9 + 1;
        v39 = v2->f0x10_16;
        v7 = v7 + v6;
        v8 = v8 + 1;
        v9 = v38;
    } while (v9 < v39);
    return v39;
}

uint128_t sub_140e11e90(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_140e11eb0)(a1, a2, a3, a4,   &v1);
    return (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v1)) & insert128(v1, as_u32(f32_sqrt(as_f32((uint32_t)v1))), 0, 32);
}

__regs_t sub_140e11eb0(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t rax;
    uint64_t v1, v5;
    uint128_t v2, v3, v4, v6;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        if (a4 != 0) {
            rax = ((uint32_t)a4 + 3) >> 2 << 4;
            v1 = 0;
            v2 = 0;
            do {
                v3 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + v1), *(uint128_u *)(((char *)(a1)) + v1));
                v1 = v1 + 16;
                v2 = v_fmuladd32x4(v3, v3, v2);
            } while (rax != v1);
            v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
            return __regs(  rax,   v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        }
    } else if (a4 != 0) {
        rax = ((uint32_t)a4 + 3) >> 2 << 4;
        v5 = 0;
        v2 = 0;
        for (;;) {
            v6 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + v5), *(uint128_u *)(((char *)(a1)) + v5));
            v2 = v_fmuladd32x4(v_fmul32x4(v6, v6), *(uint128_u *)(((char *)(a3)) + v5), v2);
            v5 = v5 + 16;
            if (rax == v5) {
                v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
                return __regs(  rax,   v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            }
        }
    }
    v2 = 0;
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return __regs(  rax,   v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
}

int32_t class_14667f600::vf7(struct s_140001140_32 *a2, uint32_t a3, void *a4)
{
    uint128_t v1;
    void *v2, *v8;
    uint64_t v3, v4, v5, v6, v7;

    ((void (*)(FD_ANYARGS))sub_140e11550)(this->f0x10_64, this->f0x18_16, a2->f0x8_64, 0,   &v1);
    v2 = (void *)this->f0x20_64;
    if (a3 != 0) {
        v3 = a3;
        v4 = v3 << 4;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = v5 + 16;
            v6 = (uint32_t)(v6 + *(uint16_u *)(((char *)(v2)) + v5 + 8) + 1);
            if (v4 == v7) break;
            v5 = v7;
        }
    } else {
        v3 = 0;
        v6 = 0;
    }
    v8 = ((char *)(v2)) + (v3 << 4);
    *(uint32_u *)a4 = (uint32_t)sub_140e11fd0(((void *)(*(uint64_u *)v8)), *(uint16_u *)(((char *)(v8)) + 8), v1) + (uint32_t)v6;
    return 1;
}

uint32_t sub_140e11fd0(void *a1, uint16_t a2, float a3)
{
    uint64_t v1, v2;
    void *v3;
    float v4;
    uint32_t v5;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = a2;
        v1 = 0;
        do {
            v3 = ((char *)(a1)) + (v1 << 3);
            v4 = *(float_u *)v3;
            if (__builtin_expect(!!((*(uint8_t *)(((char *)(v3)) + 4) & 1) != 0), 0)) {
                if (v4 >= a3) {
                    v5 = a2;
                    return (uint32_t)v1 < v5 ? (uint32_t)v1 : v5;
                }
            } else if (v4 > a3) {
                v5 = a2;
                return (uint32_t)v1 < v5 ? (uint32_t)v1 : v5;
            }
            v1 = v1 + 1;
        } while (v2 != v1);
        v1 = v2;
    }
    v5 = a2;
    return (uint32_t)v1 < v5 ? (uint32_t)v1 : v5;
}

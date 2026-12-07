#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1452a4720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3ee0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/audio/audio_14480dad0.h"
#include "americas/src/sub_story/game/physics/physics_1448151e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14516e780.h"
#include "americas/src/sub_story/game/script/script_14516ec90.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_14667ed10::vf16(uint64_t a2, struct s_140004ce0_1 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_1452a4720_32 *v1;
    uint32_t v2, v4, v5, v9, v14;
    void *v3, *v6;
    uint8_t v7;
    uint64_t v8, v11, v12, v13;
    uint16_t v10;
    uint8_t local_84[12];

    v1 = (struct s_1452a4720_32 *)a7;
    *(uint64_u *)&local_84[4] = a2;
    v2 = v1->f0x8_32;
    if (v2 == -1) {
        v3 = (void *)0xffffffff;
    } else {
        v4 = a6;
        v5 = this->f0x54_32;
        v6 = (void *)a9;
        v7 = a8;
        v8 = a5;
        if ((uint8_t)sub_14516e860(v5) != 0) {
            v9 = *(uint32_u *)v6;
            v10 = this->f0x128_16;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v11 = (uint64_t)v10 * 56;
                v12 = (uint64_t)v2 * 56;
                v13 = 0;
                v14 = v9;
                for (;;) {
                    *(uint32_u *)local_84 = *(uint32_u *)a9;
                    sub_1452a48e0(((struct s_1448151e0_32 *)(this->f0x120_64 + v13)), ((struct s_140001140_32 *)(*(uint64_u *)&local_84[4])), ((void *)(a3->f0x0_64)), a3->f0x8_32, a5, this->f0x70_64, a4, v4, this->f0x54_8 & 1, v7, ((uint64_t)(local_84)));
                    if (__builtin_expect(!!(v12 == v13), 0)) {
                        v14 = *(uint32_u *)local_84;
                    }
                    v13 = v13 + 56;
                    if (v11 == v13) {
                        v9 = v14;
                        v3 = (void *)a9;
                        *(uint32_u *)v3 = v9;
                        return (uint64_t)v3;
                    }
                }
            }
            v3 = (void *)a9;
            *(uint32_u *)v3 = v9;
        } else {
            v3 = (void *)sub_1452a48e0(((struct s_1448151e0_32 *)((uint64_t)v2 * 56 + this->f0x120_64)), ((struct s_140001140_32 *)(*(uint64_u *)&local_84[4])), ((void *)(a3->f0x0_64)), a3->f0x8_32, v8, this->f0x70_64, a4, v4, (uint8_t)v5 & 1, v7, ((uint64_t)(v6)));
        }
    }
    return (uint64_t)v3;
}

uint64_t sub_1452a48e0(struct s_1452a48e0_0 *a1, struct s_1452a4a80_1 *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint8_t a10, uint64_t a11)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct class_14667f0c0 *v1;
    uint64_t v2, v7, v9, v10, v11, v12, v13, v14, v15, v17, v18;
    uint32_t v3, v4, v5, v6;
    uint8_t v8, v16;
    struct s_1452a4a80_3 *v19;
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint8_t local_50[12];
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
    v1 = (struct class_14667f0c0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)a1;
    }
    v2 = a4;
    if (a4 == 0) {
        return (uint64_t)a1;
    }
    v3 = a1->f0x20_32;
    if (v3 > *(uint16_u *)a3) {
        return (uint64_t)a1;
    }
    v4 = a1->f0x24_32;
    v5 = v4 + v3;
    if (v5 <= *(uint16_u *)(((char *)(a3)) + ((uint64_t)(a4 - 1) << 1))) {
        a1 = (struct s_1452a48e0_0 *)(uint64_t)v5;
        return (uint64_t)a1;
    }
    v6 = a8;
    v7 = a11;
    v8 = a9;
    v9 = a7;
    v10 = a6;
    v11 = ((v2 << 1) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v12 = (uint64_t)local_68 - v11;
    v13 = 0;
    do {
        v14 = v13 << 1;
        *(uint16_u *)(v12 + v14) = *(uint16_u *)(((char *)(a3)) + v14) - v3;
        v13 = v13 + 1;
    } while (v2 != v13);
    *(uint64_u *)local_50 = v12;
    *(uint32_u *)local_60 = v4;
    *(uint32_u *)&local_50[8] = __clobbered_r10;
    *(uint64_u *)&local_60[8] = v10 + (uint64_t)v3 * 40;
    v15 = (uint64_t)v1->vt->vf10__purecall;
    if (__builtin_expect(!!(v15 != (uint64_t)class_14667f0c0__vf10), 0)) {
        if (v15 != (uint64_t)class_14667f140__vf10) {
            v16 = a10;
            *(uint64_u *)(v12 - 40) = v9;
            *(uint64_u *)(v12 - 8) = v7;
            *(uint8_t *)(v12 - 24) = v8;
            *(uint32_u *)(v12 - 32) = v6;
            *(ptr_u *)(v12 - 48) = local_60;
            v17 = a5;
            *(uint8_t *)(v12 - 16) = v16;
            a1 = (struct s_1452a48e0_0 *)((fn_t)v15)(v1, a2, local_50, v17);
        } else {
            *(uint64_u *)(v12 - 40) = v9;
            v18 = a5;
            *(uint64_u *)(v12 - 8) = v7;
            *(uint8_t *)(v12 - 24) = v8;
            *(uint32_u *)(v12 - 32) = v6;
            *(uint8_t *)(v12 - 16) = 0;
            *(ptr_u *)(v12 - 48) = local_60;
            ((uint128_t (*)(FD_ANYARGS))class_14667f140__vf10)((struct class_14667f140 *)v1, a2, local_50, v18, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __noarg, __unset(stack_50),   &a1);
        }
    } else {
        *(uint64_u *)(v12 - 40) = v9;
        v19 = (struct s_1452a4a80_3 *)a5;
        *(uint64_u *)(v12 - 8) = v7;
        *(uint8_t *)(v12 - 24) = v8;
        *(uint32_u *)(v12 - 32) = v6;
        *(uint8_t *)(v12 - 16) = 0;
        *(ptr_u *)(v12 - 48) = local_60;
        a1 = (struct s_1452a48e0_0 *)class_14667f0c0__vf10(v1, a2, ((struct s_140004ce0_1 *)(local_50)), v19, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __noarg, __unset(stack_50));
    }
    return (uint64_t)a1;
}

uint64_t class_14667f0c0__vf10(struct class_14667f0c0 *self, struct s_1452a4a80_1 *a2, struct s_1452a4a80_2 *a3, struct s_1452a4a80_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v4, *v9, *v10, *v11, *v12, *v13, *v14, *v22, *v33, *v45, *v46, *v47, *v48, *v51;
    uint8_t v2;
    float v3, v16, v17, v19, v20, v25, v28, v30, v31, v36, v37, v38, v39, v41;
    struct s_1452a4a80_32 *v5;
    uint32_t v6, v40;
    bool v7;
    uint128_t v8, v23, v24, v27, v34, v35, v42, v43, v52;
    uint64_t v15, v18, v21, v26, v29, v32, v44, v49, v50;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;

    v1 = (void *)a10;
    v2 = a8;
    v3 = as_f32(a7);
    v4 = (void *)a6;
    v5 = (struct s_1452a4a80_32 *)a5;
    v6 = a3->f0x8_32;
    local_e0 = (uint64_t)a2;
    local_e8 = (uint64_t)self;
    local_f0 = (uint64_t)a3;
    v7 = v6 == 0;
    if (__builtin_expect(!!(v7), 0)) {
        v8 = 0;
    } else {
        v9 = (void *)a3->f0x0_64;
        v10 = (void *)a2->f0x8_64;
        v11 = (void *)a4->f0x8_64;
        v12 = (void *)v5->f0x8_64;
        v13 = (void *)self->f0x10_64;
        v14 = *(ptr_u *)v4;
        local_100 = (uint64_t)v9;
        local_f8 = (uint64_t)v14;
        if (v2 == 0) {
            v15 = 0;
            v16 = 0.0f;
            v17 = 0.0f;
            do {
                v18 = v15 << 2;
                v19 = *(float_u *)(((char *)(v11)) + v18);
                v20 = *(float_u *)(((char *)(v14)) + v18);
                v21 = *(uint16_u *)(((char *)(v9)) + (v15 << 1));
                v22 = ((char *)(v12)) + v21 * 40;
                ((uint128_t (*)(FD_ANYARGS))sub_1452a4e20)(v22, *(uint32_u *)(((char *)(v10)) + v18), 0,   &v23);
                ((uint128_t (*)(FD_ANYARGS))sub_1452a5050)(v22, f32_fma(v3, v19, as_f32((uint32_t)v23)), 0,   &v24);
                v15 = v15 + 1;
                v25 = v20 + v16;
                v17 = f32_fma(v16, v17, v20 * as_f32((uint32_t)v24) / *(float_u *)(((char *)(v13)) + (v21 << 2))) / v25;
                v16 = v25;
            } while (v6 != v15);
            v8 = (uint128_t)as_u32(v17);
        } else {
            v26 = 0;
            v27 = 0;
            v28 = 0.0f;
            for (;;) {
                v29 = v26 << 2;
                v30 = *(float_u *)(((char *)(v11)) + v29);
                v31 = *(float_u *)(((char *)(v14)) + v29);
                v32 = *(uint16_u *)(((char *)(v9)) + (v26 << 1));
                v33 = ((char *)(v12)) + v32 * 40;
                ((uint128_t (*)(FD_ANYARGS))sub_1452a4e20)(v33, *(uint32_u *)(((char *)(v10)) + v29), 1,   &v34);
                ((uint128_t (*)(FD_ANYARGS))sub_1452a5050)(v33, f32_fma(v3, v30, as_f32((uint32_t)v34)), 1,   &v35);
                v36 = as_f32((uint32_t)v35) / *(float_u *)(((char *)(v13)) + (v32 << 2));
                if (as_f32((uint32_t)v27) > 0.0f) {
                    v37 = v28 - v36;
                    if (-0.5f > v37) {
                        v36 = v36 + -1.0f;
                    } else if (v37 > 0.5f) {
                        v36 = v36 + 1.0f;
                    }
                }
                v38 = v31 + as_f32((uint32_t)v27);
                v39 = f32_fma(v31, v36, as_f32((uint32_t)v27) * v28) / v38;
                v8 = insert128(v27, as_u32(v39), 0, 32);
                if (v39 > 1.0f) {
                    v8 = insert128(v27, as_u32(v39 + -1.0f), 0, 32);
                } else if (0.0f > v39) {
                    v8 = insert128(v27, as_u32(v39 + 1.0f), 0, 32);
                }
                v26 = v26 + 1;
                if (v6 == v26) break;
                v27 = (uint128_t)as_u32(v38);
                v28 = as_f32((uint32_t)v8);
            }
        }
    }
    v40 = (uint32_t)v_fcmp_uge32x4(v8, 0) & (uint32_t)v_fcmp_olt32x4(v8, 0x3f800000);
    v41 = as_f32((uint32_t)v8) - f32_round_trunc(as_f32((uint32_t)v8));
    v42 = insert128(v8, as_u32(v41), 0, 32);
    if (__builtin_expect(!!(as_f32((uint32_t)v8) > 1.0f || 0.0f > v41 || ((uint8_t)v40 & 1) == 0), 0)) {
        if (v2 == 0) {
            v8 = ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32);
        } else if (((uint8_t)v40 & 1) == 0) {
            v43 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v41 < 0.0f), 0, 32), insert128(v8, as_u32(v41 + 1.0f), 0, 32), v42);
            v8 = insert128(v43, (uint32_t)-(int32_t)!(as_f32((uint32_t)v43) < 0.0f), 0, 32) & (insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v43)), 0, 32) & v43);
        }
    }
    if (v7) {
        v44 = v40;
    } else {
        v45 = (void *)v5->f0x8_64;
        v46 = (void *)a3->f0x0_64;
        v47 = (void *)self->f0x10_64;
        v48 = (void *)a2->f0x8_64;
        v49 = 0;
        do {
            v50 = *(uint16_u *)(((char *)(v46)) + (v49 << 1));
            v51 = ((char *)(v45)) + v50 * 40;
            v52 = ((uint128_t (*)(FD_ANYARGS))sub_14516ea60)(*(uint64_u *)(((char *)(v51)) + 8), *(uint16_u *)(((char *)(v51)) + 16), insert128(v8, as_u32(as_f32((uint32_t)v8) * *(float_u *)(((char *)(v47)) + (v50 << 2))), 0, 32),   &v44);
            *(uint32_u *)(((char *)(v48)) + (v49 << 2)) = v52;
            v49 = v49 + 1;
        } while (v6 != v49);
    }
    *(uint32_u *)v1 = v8;
    return v44;
}

uint128_t sub_1452a4e20(struct s_1452a4e20_0 *a1, uint128_t a2, uint8_t a3)
{
    float v1, v5, v12, v13, v14, v15, v16, v17, v18, v25, v26, v28, v29, v30, v31, v32, v33;
    int16_t v2;
    uint8_t v3;
    uint128_t v4, v19, v20, v21, v22;
    struct s_1452a4e20_32 *v6;
    uint32_t v7, v9;
    uint64_t v8, v10;
    int32_t v11;
    void *v23, *v24, *v27;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x10_16;
    v3 = (uint32_t)v_fcmp_olt32x4(a2, 0) | (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v1), a2);
    if (v2 < 2) {
        if ((v3 & 1) == 0) {
            return a2;
        }
        if (__builtin_expect(!!(a3 == 0), 1)) {
            a2 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v1, as_f32((uint32_t)a2)));
            return a2;
        }
        v4 = fmodf(a2, v1);
        a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v4)), v4, insert128(v4, as_u32(as_f32((uint32_t)v4) + v1), 0, 32));
        return a2;
    }
    if (__builtin_expect(!!((v3 & 1) != 0), 0)) {
        if (a3 == 0) {
            v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f) & as_u32(f32_min_x86(v1, as_f32((uint32_t)a2))));
        } else {
            v5 = as_f32((uint32_t)as_u128(fmodf(a2, v1)));
            if (!(v5 > 0.0f)) {
                v5 = v5 + v1;
            }
        }
    } else {
        v5 = as_f32((uint32_t)a2);
    }
    v6 = (struct s_1452a4e20_32 *)a1->f0x8_64;
    v7 = (uint32_t)v2 - 1;
    v8 = 0;
    do {
        v9 = v7 >> 1;
        v10 = v8 + v9;
        if (!(v5 >= *(float_u *)(((char *)((void *)v6)) + ((uint64_t)(uint32_t)v10 << 3)))) {
            v11 = v9;
        } else {
            v11 = v7 + ~v9;
            v8 = (uint32_t)(v10 + 1);
        }
        v7 = v11;
    } while ((int32_t)v7 > 0);
    if (__builtin_expect(!!((int32_t)v8 < 1), 0)) {
        v12 = v6->f0x0_f32;
        v13 = v6->f0x8_f32 - v12;
        if (__builtin_expect(!!(v13 == 0.0f), 0)) {
            a2 = v6->f0x4_32;
            return a2;
        }
        v14 = v5 - v12;
        if (v14 != 0.0f) {
            v15 = v14 / v13;
            if (!(0.0f > v15)) {
                v16 = f32_min_x86(1.0f, v15);
                if (v16 > 0.0f) {
                    v17 = v6->f0x4_f32;
                    v18 = v6->f0xc_f32;
                    a2 = insert128(0x3f800000, as_u32(f32_fma(v18 - v17, v16, v17)), 0, 32);
                    if (!(v18 > v17)) {
                        v19 = (uint128_t)as_u32(v17);
                        v20 = (uint128_t)as_u32(v18);
                        a2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < as_f32((uint32_t)v20)), 0, 32), v20, insert128(v19, as_u32(f32_min_x86(as_f32((uint32_t)v19), as_f32((uint32_t)a2))), 0, 32));
                        return a2;
                    }
                    v21 = (uint128_t)as_u32(v18);
                    v22 = (uint128_t)as_u32(v17);
                    a2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < as_f32((uint32_t)v22)), 0, 32), v22, insert128(v21, as_u32(f32_min_x86(as_f32((uint32_t)v21), as_f32((uint32_t)a2))), 0, 32));
                    return a2;
                }
            }
        }
        a2 = v6->f0x4_32;
        return a2;
    }
    v23 = ((char *)((void *)v6)) + ((uint64_t)(uint32_t)v8 << 3);
    v24 = ((char *)((void *)v6)) + ((uint64_t)((uint32_t)v8 - 1) << 3);
    v25 = *(float_u *)v24;
    v26 = *(float_u *)v23 - v25;
    if (v26 == 0.0f) {
        v27 = ((char *)(v24)) + 4;
        a2 = *(uint32_u *)v27;
        return a2;
    }
    v28 = v5 - v25;
    if (v28 == 0.0f) {
        v27 = ((char *)(v24)) + 4;
        a2 = *(uint32_u *)v27;
        return a2;
    }
    v29 = v28 / v26;
    if (0.0f > v29) {
        v27 = ((char *)(v24)) + 4;
        a2 = *(uint32_u *)v27;
        return a2;
    }
    v27 = ((char *)(v24)) + 4;
    v30 = f32_min_x86(1.0f, v29);
    if (!(v30 > 0.0f)) {
        a2 = *(uint32_u *)v27;
        return a2;
    }
    v31 = *(float_u *)v27;
    v32 = *(float_u *)(((char *)(v23)) + 4);
    v33 = f32_fma(v32 - v31, v30, v31);
    a2 = insert128(0x3f800000, as_u32(v33), 0, 32);
    if (v33 > v32 || v31 > v33) {
        if (!(v32 > v31)) {
            v21 = (uint128_t)as_u32(v31);
            v22 = (uint128_t)as_u32(v32);
            a2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < as_f32((uint32_t)v22)), 0, 32), v22, insert128(v21, as_u32(f32_min_x86(as_f32((uint32_t)v21), as_f32((uint32_t)a2))), 0, 32));
            return a2;
        }
        v19 = (uint128_t)as_u32(v32);
        v20 = (uint128_t)as_u32(v31);
        a2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < as_f32((uint32_t)v20)), 0, 32), v20, insert128(v19, as_u32(f32_min_x86(as_f32((uint32_t)v19), as_f32((uint32_t)a2))), 0, 32));
        return a2;
    }
    if (!(v32 > v31)) {
        v21 = (uint128_t)as_u32(v31);
        v22 = (uint128_t)as_u32(v32);
        a2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < as_f32((uint32_t)v22)), 0, 32), v22, insert128(v21, as_u32(f32_min_x86(as_f32((uint32_t)v21), as_f32((uint32_t)a2))), 0, 32));
    }
    return a2;
}

uint128_t sub_1452a5050(struct s_1452a5050_0 *a1, uint128_t a2, uint8_t a3)
{
    uint16_t v1;
    float v2, v4, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v32;
    uint8_t v3;
    struct s_1452a5050_32 *v5;
    uint32_t v6, v8;
    uint64_t v7, v9;
    int32_t v10;
    void *v19, *v20;
    uint128_t v29, v30, v31;

    v1 = a1->f0x10_16;
    if (__builtin_expect(!!(v1 >= 2), 1)) {
        v2 = a1->f0x4_f32;
        v3 = (uint32_t)v_fcmp_olt32x4(a2, 0) | (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v2), a2);
        v4 = as_f32((uint32_t)as_u128(fmodf(a2, v2)));
        if (v4 > 0.0f) {
            if (!(0.0f > as_f32((uint32_t)a2)) && as_f32((uint32_t)a2) > v2) {
                if (a3 == 0) {
                    v4 = v2;
                }
                if ((v3 & 1) != 0) goto L_b8;
                v4 = as_f32((uint32_t)a2);
                goto L_b8;
            }
        }
        if (__builtin_expect(!!((v3 & 1) == 0), 0)) {
            v4 = as_f32((uint32_t)a2);
        } else if (a3 == 0) {
            v4 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f) & as_u32(f32_min_x86(v2, as_f32((uint32_t)a2))));
        } else if (!(v4 > 0.0f)) {
            v4 = v4 + v2;
        }
    L_b8:
        v5 = (struct s_1452a5050_32 *)a1->f0x8_64;
        v6 = (uint32_t)v1 - 1;
        v7 = 0;
        do {
            v8 = v6 >> 1;
            v9 = v7 + v8;
            if (!(v4 >= *(float_u *)(((char *)((void *)v5)) + ((uint64_t)(uint32_t)v9 << 3) + 4))) {
                v10 = v8;
            } else {
                v10 = v6 + ~v8;
                v7 = (uint32_t)(v9 + 1);
            }
            v6 = v10;
        } while ((int32_t)v6 > 0);
        if (__builtin_expect(!!((int32_t)v7 < 1), 0)) {
            v11 = v5->f0x4_f32;
            v12 = v5->f0xc_f32 - v11;
            if (v12 == 0.0f) {
                a2 = v5->f0x0_32;
                return a2;
            }
            v13 = v4 - v11;
            if (v13 == 0.0f) {
                a2 = v5->f0x0_32;
                return a2;
            }
            v14 = v13 / v12;
            if (0.0f > v14) {
                a2 = v5->f0x0_32;
                return a2;
            }
            v15 = f32_min_x86(1.0f, v14);
            if (v15 > 0.0f) {
                v16 = v5->f0x0_f32;
                v17 = v5->f0x8_f32;
                v18 = f32_fma(v17 - v16, v15, v16);
                if (!(v17 > v16)) {
                    a2 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v18 < v17), 0, 32), (uint128_t)as_u32(v17), (uint128_t)as_u32(f32_min_x86(v16, v18)));
                    return a2;
                }
                a2 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v18 < v16), 0, 32), (uint128_t)as_u32(v16), (uint128_t)as_u32(f32_min_x86(v17, v18)));
                return a2;
            }
            a2 = v5->f0x0_32;
            return a2;
        }
        v19 = ((char *)((void *)v5)) + ((uint64_t)(uint32_t)v7 << 3);
        v20 = ((char *)((void *)v5)) + ((uint64_t)((uint32_t)v7 - 1) << 3);
        v21 = *(float_u *)(((char *)(v20)) + 4);
        v22 = *(float_u *)(((char *)(v19)) + 4) - v21;
        if (v22 == 0.0f) {
            a2 = *(uint32_u *)v20;
            return a2;
        }
        v23 = v4 - v21;
        if (v23 == 0.0f) {
            a2 = *(uint32_u *)v20;
            return a2;
        }
        v24 = v23 / v22;
        if (0.0f > v24) {
            a2 = *(uint32_u *)v20;
            return a2;
        }
        v25 = f32_min_x86(1.0f, v24);
        if (!(v25 > 0.0f)) {
            a2 = *(uint32_u *)v20;
            return a2;
        }
        v26 = *(float_u *)v20;
        v27 = *(float_u *)v19;
        v28 = f32_fma(v27 - v26, v25, v26);
        a2 = insert128(0x3f800000, as_u32(v28), 0, 32);
        if (v28 > v27 || v26 > v28) {
            if (v27 > v26) {
                a2 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v28 < v26), 0, 32), (uint128_t)as_u32(v26), (uint128_t)as_u32(f32_min_x86(v27, v28)));
                return a2;
            }
        } else if (v27 > v26) {
            return a2;
        }
        v29 = (uint128_t)as_u32(f32_min_x86(v26, v28));
        v30 = (uint128_t)as_u32(v27);
        v31 = insert128(0x3f800000, (uint32_t)-(int32_t)(v28 < v27), 0, 32);
        a2 = v_select32x4(v31, v30, v29);
        return a2;
    }
    v32 = a1->f0x0_f32;
    if (!(0.0f > as_f32((uint32_t)a2)) && !(as_f32((uint32_t)a2) > v32)) {
        return a2;
    }
    if (a3 == 0) {
        a2 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v32, as_f32((uint32_t)a2)));
        return a2;
    }
    v30 = fmodf(a2, v32);
    v29 = insert128(v30, as_u32(as_f32((uint32_t)v30) + v32), 0, 32);
    v31 = (uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v30));
    a2 = v_select32x4(v31, v30, v29);
    return a2;
}

uint128_t class_14667f140__vf10(struct class_14667f140 *self, struct s_1452a5310_1 *a2, struct s_1452a5310_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    float v1, v10, v11, v49, v54, v57, v130, v131, v133, v134, v136, v138;
    uint32_t v2, v5;
    void *v3, *v13, *v14, *v15, *v36, *v42, *v45, *v52, *v140, *v141, *v145;
    uint8_t v4;
    uint64_t v6, v7, v8, v16, v17, v20, v21, v25, v37, v38, v40, v41, v43, v44, v51, v53, v56, v61, v88,
        v139, v142;
    bool v9, v48;
    struct s_1452a5310_34 *v12;
    uint128_t v18, v29, v31, v32, v33, v34, v39, v46, v47, v55, v59, v60, v62, v63, v68, v70, v71, v72,
        v73, v82, v83, v84, v85, v89, v90, v91, v92, v93, v94, v100, v101, v103, v104, v109, v112, v113,
        v116, v117, v126, v127, v128, v129, v132, v135, v137, v144;
    struct s_1452a5310_32 *v19;
    v256_t v22, v23, v24, v26, v27, v28, v30, v35, v50, v58, v64, v65, v66, v67, v69, v74, v75, v76, v77,
        v78, v79, v80, v81, v86, v87, v95, v96, v97, v98, v99, v102, v105, v106, v107, v108, v110, v111,
        v114, v115, v118, v119, v120, v121, v122, v123, v124, v125;
    uint16_t v143;
    uint8_t local_158[112];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = as_f32(a7);
    v2 = a3->f0x8_32;
    *(uint64_u *)&local_158[32] = a4;
    v3 = (void *)a10;
    v4 = a8;
    v5 = (r13 & 0xffffffffffffff00) | v4;
    v6 = (uint64_t)v2 << 2;
    v7 = (v6 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v8 = (uint64_t)local_158 - v7;
    v9 = v2 == 0;
    if (v9) {
        v10 = 0.0f;
        v11 = 0.0f;
        v12 = (struct s_1452a5310_34 *)__clobbered_r10;
    } else {
        v13 = (void *)a3->f0x0_64;
        v14 = *(ptr_u *)(__clobbered_r10 + 8);
        v15 = (void *)a2->f0x8_64;
        *(ptr_u *)&local_158[96] = self;
        *(ptr_u *)&local_158[72] = a3;
        *(ptr_u *)&local_158[64] = a2;
        *(uint64_u *)&local_158[88] = v6;
        v16 = 0;
        do {
            v17 = v16 << 2;
            ((uint128_t (*)(FD_ANYARGS))sub_1452a4e20)(((char *)(v14)) + (uint64_t)*(uint16_u *)(((char *)(v13)) + (v16 << 1)) * 40, *(uint32_u *)(((char *)(v15)) + v17), v4,   &v18);
            *(uint32_u *)(v8 + v17) = v18;
            v16 = v16 + 1;
        } while (v2 != v16);
        v19 = ((struct s_140007210_32 *)(*(ptr_u *)&local_158[32]));
        *(ptr_u *)&local_158[104] = v13;
        v20 = ((uint64_t)v2 + 7) & 0xfffffffffffffff8;
        v21 = v19->f0x8_64;
        v22 = zext256_64((uint64_t)v2 - 1);
        v23 = v_shuffle64x4(v22, v22, 0, 0, 0, 0);
        v24 = xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v25 = 0;
        do {
            v26 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
            v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
            v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v_eq32x8(v23, v23));
            v29 = ((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28));
            v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v21,   v25,   trunc128_256(v30),   extract128_256(v30, 128),   &v31,   &v32);
            __unknown("unlifted vmaskmovps mem=read",   v25,   v8,   trunc128_256(v30),   extract128_256(v30, 128),   &v33,   &v34);
            v35 = v_fmuladd32x8(v_shuffle32x8(zext256_32(as_u32(v1)), zext256_32(as_u32(v1)), 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v31, v32), concat256_128(v33, v34));
            __unknown("unlifted vmaskmovps mem=rw",   v25,   v8,   trunc128_256(v30),   trunc128_256(v35),   extract128_256(v30, 128),   extract128_256(v35, 128));
            v25 = v25 + 8;
        } while (v20 != v25);
        v36 = *(ptr_u *)&local_158[104];
        *(v256_u *)&local_158[32] = v24;
        *(v256_u *)local_158 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        *(uint64_u *)&local_158[80] = v20;
        v37 = 0;
        do {
            v38 = v8 + (v37 << 2);
            ((uint128_t (*)(FD_ANYARGS))sub_1452a5050)(((char *)(v14)) + (uint64_t)*(uint16_u *)(((char *)(v36)) + (v37 << 1)) * 40, *(uint32_u *)v38, v4,   &v39);
            *(uint32_u *)v38 = v39;
            v37 = v37 + 1;
        } while (v2 != v37);
        v40 = (*(uint64_u *)&local_158[88] + 15) & 0xfffffffffffffff0;
        __chkstk();
        v41 = v8 - v40;
        v42 = *(ptr_u *)(*(uint64_u *)&local_158[96] + 16);
        v43 = 0;
        do {
            v44 = v43 << 2;
            v45 = ((char *)(v42)) + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_158[104] + (v43 << 1)) << 5);
            ((__regs_t (*)(FD_ANYARGS))sub_1452a5ad0)(*(uint32_u *)(((char *)(v45)) + 24), *(uint32_u *)(v8 + v44), v4,   &v46);
            v47 = sub_1452a59f0(((struct s_14480db70_32 *)(v45)), v46, __noarg);
            v48 = v4 == 0;
            if (v48) {
                v49 = as_f32((uint32_t)v47);
            } else {
                v49 = as_f32((uint32_t)v47) - f32_round_floor(as_f32((uint32_t)v47));
            }
            *(float_u *)(v41 + v44) = v49;
            v43 = v43 + 1;
        } while (v2 != v43);
        v50 = *(v256_u *)&local_158[32];
        v3 = (void *)a10;
        a2 = ((struct s_140001140_32 *)(*(ptr_u *)&local_158[64]));
        a3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_158[72]));
        v51 = *(uint64_u *)&local_158[80];
        v52 = *(ptr_u *)a6;
        v53 = 0;
        v54 = 0.0f;
        v55 = 0;
        do {
            v56 = v53 << 2;
            v57 = *(float_u *)(((char *)(v52)) + v56);
            if (v57 > v54) {
                v54 = v57;
                v55 = *(uint32_u *)(v41 + v56);
            }
            v53 = v53 + 1;
        } while (v2 != v53);
        if (v48) {
            v58 = *(v256_u *)local_158;
            v59 = 0;
            v60 = 0;
            v61 = 0;
            v62 = 0;
            v63 = 0;
            do {
                v64 = v_shuffle64x4(zext256_64(v61), zext256_64(v61), 0, 0, 0, 0);
                v65 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v58, or256(v64, v256(0x7, 0x6, 0x5, 0x4))), v50)), v_truncsats32to16x8(v_sgt64x4(xor256(v58, or256(v64, v256(0x3, 0x2, 0x1, 0x0))), v50)));
                v66 = v_shuffle64x4(v65, v65, 0, 2, 1, 3);
                v67 = xor256(v66, v_eq32x8(zext256_128(v55), zext256_128(v55)));
                v68 = ((uint128_t)v_truncsats32to16x4(extract128_256(v67, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v67));
                v69 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v68, v68, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v61,   v41,   trunc128_256(v69),   extract128_256(v69, 128),   &v70,   &v71);
                __unknown("unlifted vmaskmovps mem=read",   v52,   v61,   trunc128_256(v69),   extract128_256(v69, 128),   &v72,   &v73);
                v61 = v61 + 8;
                v74 = concat256_128(v72, v73);
                v75 = concat256_128(v63, v62);
                v76 = v_fmuladd32x8(v74, concat256_128(v70, v71), v75);
                v77 = concat256_128(v60, v59);
                v78 = v_fadd32x8(v74, v77);
                v59 = trunc128_256(v78);
                v60 = extract128_256(v78, 128);
                v62 = trunc128_256(v76);
                v63 = extract128_256(v76, 128);
            } while (v51 != v61);
            v79 = v_shuffle64x4(v66, v66, 0, 2, 1, 3);
            v80 = v_select32x8(v79, v75, v76);
            v81 = v_select32x8(v79, v77, v78);
            v82 = trunc128_256(v81);
            v83 = extract128_256(v81, 128);
            v84 = trunc128_256(v80);
            v85 = extract128_256(v80, 128);
            v12 = (struct s_1452a5310_34 *)a5;
        } else {
            v86 = *(v256_u *)local_158;
            v87 = zext256_32((uint32_t)v55);
            v88 = 0;
            v89 = 0;
            v90 = 0;
            v91 = trunc128_256(v50);
            v92 = extract128_256(v50, 128);
            v93 = 0;
            v94 = 0;
            do {
                v95 = v_shuffle64x4(zext256_64(v88), zext256_64(v88), 0, 0, 0, 0);
                v96 = concat256_128(v92, v91);
                v97 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v95, *(v256_u *)&g_145f437a0), v86), v96)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v95, *(v256_u *)&g_145f43780), v86), v96)));
                v98 = v_shuffle64x4(v97, v97, 0, 2, 1, 3);
                v99 = xor256(v98, *(v256_u *)&g_145fc7000);
                v100 = ((uint128_t)v_truncsats32to16x4(extract128_256(v99, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v99));
                v101 = v_shuffle32x4(v100, v100, 0, 2, 1, 3);
                v102 = v_shl32x8(v_zext16to32x8(v101), 31);
                __unknown("unlifted vmaskmovps mem=read",   v88,   v41,   trunc128_256(v102),   extract128_256(v102, 128),   &v103,   &v104);
                v105 = concat256_128(v103, v104);
                v106 = v_fsub32x8(v105, v_shuffle32x8(v87, v87, 0, 0, 0, 0, 0, 0, 0, 0));
                v107 = v_fcmp_uge32x8(v106, v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000));
                v108 = v_fcmp_uge32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v106);
                v109 = v101 & (((uint128_t)v_truncsats32to16x4(extract128_256(v107, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v107)));
                v110 = v_fcmp_olt32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v106);
                v111 = v_fcmp_olt32x8(v106, v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000));
                v112 = v109 & (((uint128_t)v_truncsats32to16x4(extract128_256(v108, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v108)));
                v113 = v109 & (((uint128_t)v_truncsats32to16x4(extract128_256(v110, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v110)));
                v114 = *(v256_u *)&local_158[32];
                v115 = v_shl32x8(v_zext16to32x8((v101 & (((uint128_t)v_truncsats32to16x4(extract128_256(v111, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v111)))) | v113 | v112), 31);
                __unknown("unlifted vmaskmovps mem=read",   v52,   v88,   trunc128_256(v115),   extract128_256(v115, 128),   &v116,   &v117);
                v88 = v88 + 8;
                v118 = concat256_128(v116, v117);
                v119 = concat256_128(v90, v89);
                v120 = v_fmuladd32x8(v118, v_select32x8(v_shl32x8(v_zext16to32x8(v112), 31), v105, v_fadd32x8(v105, v_select32x8(v_shl32x8(v_zext16to32x8(v113), 31), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)))), v119);
                v121 = concat256_128(v94, v93);
                v122 = v_fadd32x8(v121, v118);
                v89 = trunc128_256(v120);
                v90 = extract128_256(v120, 128);
                v91 = trunc128_256(v114);
                v92 = extract128_256(v114, 128);
                v93 = trunc128_256(v122);
                v94 = extract128_256(v122, 128);
            } while (v51 != v88);
            v123 = v_shuffle64x4(v98, v98, 0, 2, 1, 3);
            v124 = v_select32x8(v123, v119, v120);
            v125 = v_select32x8(v123, v121, v122);
            v82 = trunc128_256(v125);
            v83 = extract128_256(v125, 128);
            v84 = trunc128_256(v124);
            v85 = extract128_256(v124, 128);
            v1 = as_f32(a7);
            v12 = (struct s_1452a5310_34 *)a5;
        }
        v126 = v_fadd32x4(v_shuffle32x4(v83, v82, 0, 2, 4, 6), v_shuffle32x4(v83, v82, 1, 3, 5, 7));
        v127 = v_fadd32x4(v_shuffle32x4(v85, v84, 0, 2, 4, 6), v_shuffle32x4(v85, v84, 1, 3, 5, 7));
        v128 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
        v129 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7)));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7)));
        self = ((struct class_14667f140 *)(*(ptr_u *)&local_158[96]));
    }
    v130 = *(float_u *)v3;
    v131 = f32_round_floor(v130) - v130 + as_f32((uint32_t)-(int32_t)(0.0f < v11) & as_u32(v10 / v11));
    if (__builtin_expect(!!(v4 != 0), 0)) {
        if (__builtin_expect(!!(!(v1 >= 0.0f)), 0)) {
            if (!(v131 >= 0.5f)) {
                v132 = (uint128_t)as_u32(v131);
            } else {
                v132 = (uint128_t)as_u32(v131 + -1.0f);
            }
        } else if (-0.5f > v131) {
            v132 = (uint128_t)as_u32(v131 + 1.0f);
        } else {
            v132 = (uint128_t)as_u32(v131);
        }
        v133 = as_f32((uint32_t)v132) + v130;
        *(float_u *)v3 = v133;
        v134 = v133 - f32_round_floor(v133);
        v135 = insert128(v132, as_u32(v134), 0, 32);
        if (0.0f > v134 || !(1.0f > v134)) {
            v136 = v134 - f32_round_trunc(v134);
            v137 = v_select32x4(insert128(v132, (uint32_t)-(int32_t)(v136 < 0.0f), 0, 32), insert128(v132, as_u32(v136 + 1.0f), 0, 32), insert128(v132, as_u32(v136), 0, 32));
            v135 = insert128(v137, (uint32_t)-(int32_t)!(as_f32((uint32_t)v137) < 0.0f), 0, 32) & (insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v137)), 0, 32) & v137);
        }
    } else {
        v138 = v131 + v130;
        v135 = ~(uint128_t)(uint32_t)-(int32_t)(v138 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v138)), 0, 32);
        *(uint32_u *)v3 = v135;
    }
    if (!v9) {
        v139 = self->f0x10_64;
        v140 = (void *)v12->f0x8_64;
        v141 = (void *)a2->f0x8_64;
        *(uint64_u *)&local_158[104] = a3->f0x0_64;
        *(uint64_u *)&local_158[32] = v139;
        v142 = 0;
        do {
            v143 = *(uint16_u *)(*(uint64_u *)&local_158[104] + (v142 << 1));
            ((uint64_t (*)(FD_ANYARGS))sub_14516ec90)(((uint32_t)v143 << 5) + *(uint64_u *)&local_158[32], *(uint32_u *)v3, (uint8_t)v5,   &v144);
            v145 = ((char *)(v140)) + (uint64_t)v143 * 40;
            *(uint32_u *)(((char *)(v141)) + (v142 << 2)) = (uint32_t)sub_14516ea60(((void *)(*(uint64_u *)(((char *)(v145)) + 8))), *(uint16_u *)(((char *)(v145)) + 16), v144);
            v142 = v142 + 1;
            v5 = v5;
        } while (v2 != v142);
    }
    return v135;
}

uint128_t sub_1452a59f0(struct s_1452a59f0_0 *a1, uint128_t a2, uint128_t a3)
{
    uint16_t v1;
    void *v2, *v3, *v7;
    uint64_t v4;
    uint8_t v5;
    float v6, v8, v9, v10, v11, v12;
    bool v13;

    if (0.0f > as_f32((uint32_t)a2)) {
        return a1->f0x10_32;
    }
    v1 = a1->f0x8_16;
    if (v1 < 2) {
        return a1->f0x14_32;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = ((char *)(v2)) + 8;
    v4 = 1;
    v5 = 1;
    for (;;) {
        v6 = *(float_u *)(((char *)(v3)) + 4);
        if (!(v6 >= as_f32((uint32_t)a2))) goto continue_1452a5a27;
        v7 = ((char *)(v2)) + ((uint64_t)((uint32_t)v4 - 1) << 3);
        v8 = *(float_u *)(((char *)(v7)) + 4);
        v9 = *(float_u *)v7;
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 == v6), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - v8) / (v6 - v8)), 0, 32)));
        if (!(v10 > 0.0f)) {
            if ((v5 & 1) == 0) {
                return a1->f0x14_32;
            }
            a3 = (uint128_t)as_u32(v9);
        } else {
            v11 = *(float_u *)v3;
            v12 = f32_fma(v10, v11 - v9, v9);
            a3 = a1->f0x14_32;
            if (!(v11 > v9)) {
                if ((v5 & 1) == 0) break;
                a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < v11), (uint128_t)as_u32(v11), (uint128_t)as_u32(f32_min_x86(v9, v12)));
            } else {
                if ((v5 & 1) == 0) break;
                a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < v9), (uint128_t)as_u32(v9), (uint128_t)as_u32(f32_min_x86(v11, v12)));
            }
        }
        return a3;
    continue_1452a5a27:
        v4 = v4 + 1;
        v13 = v4 < v1;
        if (v1 == v4) {
            if (v13) {
                return a3;
            }
            return a1->f0x14_32;
        }
        v3 = ((char *)(v3)) + 8;
        v5 = v13;
    }
    return a3;
}

__regs_t sub_1452a5ad0(uint128_t a1, uint128_t a2, uint8_t a3)
{
    int32_t v1;
    uint64_t v2;
    uint128_t v3, v4;

    v1 = v_fcmp_uge32x4(a2, 0) & v_fcmp_olt32x4(a2, a1);
    v2 = v1;
    if (__builtin_expect(!!(!(as_f32((uint32_t)a2) > as_f32((uint32_t)a1)) && ((uint8_t)v1 & 1) != 0), 1)) {
        return __regs(  v2,   a2);
    }
    if (a3 == 0) {
        a2 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(a1, as_u32(f32_min_x86(as_f32((uint32_t)a1), as_f32((uint32_t)a2))), 0, 32);
    } else if (((uint8_t)v1 & 1) == 0) {
        ((float (*)(FD_ANYARGS))fmodf)(a2, a1,   &v3);
        v4 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32), insert128(v3, as_u32(as_f32((uint32_t)v3) + as_f32((uint32_t)a1)), 0, 32), v3);
        a2 = insert128(v4, (uint32_t)-(int32_t)!(as_f32((uint32_t)v4) < 0.0f), 0, 32) & (insert128(a1, (uint32_t)-(int32_t)!(as_f32((uint32_t)a1) <= as_f32((uint32_t)v4)), 0, 32) & v4);
        v2 = __clobbered_rax;
    }
    return __regs(  v2,   a2);
}

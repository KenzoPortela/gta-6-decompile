#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140113b50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/system/system_140e82830.h"
#include "americas/src/sub_story/game/task/ai_140fdba70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/scene/scene_1450467d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/audio/audio_145211c60.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145728440.h"

void class_1461d81c0::vf2()
{
    uint64_t rbx;
    uint32_t v1, v10, v15, v16, v24;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v5, v6, v8, v9, v12, v13, v14, v23;
    float v7, v19;
    uint64_t v11;
    uint8_t v17, v20, v21;
    struct s_140fdb110_36 *v18, *v25;
    void *v22;
    uint8_t local_c8[16];
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;

    this->f0x93c_32 = this->f0x938_32;
    sub_140fdb690(this);
    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_144e40a00_0 *)sub_1450bb780(v1);
    if (v2 != NULL) {
        sub_144e40a00(v2, local_c8);
        v3 = *(uint128_t *)local_c8;
        v4 = v_shuffle32x4(v3, 0, 0, 1, 6, 3);
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        this->f0x74_32 = rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))));
        sub_144e40a00(v2, local_b8);
        v7 = *(float_u *)&local_b8[8];
        this->f0x7c_f32 = f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7);
        v8 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        this->f0x78_32 = rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))));
        local_68 = u128(0x3f800000, 0x0);
        this->f0x80_32 = (uint32_t)sub_140fdb5a0(((struct s_1401b62c0_32 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), &local_68);
        rbx = (uint64_t)local_b8;
    }
    v10 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v11 = sub_144dd1230(v10);
    if (v11 != 0) {
        v12 = *(uint128_t *)(v11 + 80);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        this->f0x74_f32 = as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) + this->f0x74_f32;
    }
    v15 = this->f0x938_32;
    v16 = this->f0x93c_32;
    if (__builtin_expect(!!(v15 != v16), 0)) {
        v17 = v16 == 0;
        if (v16 == 0) {
            this->f0x88_f32 = f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(this->f0x40_64 + 700), 0.16666667f, 0.16666667f);
            this->f0x8c_32 = 0x3a83126f;
        }
        if (__builtin_expect(!!(v15 != 1), 0)) {
            if (v15 == 0) {
                this->f0x88_64 = 0x3c23d70a00000000;
            }
        } else if (v16 == 2) {
            v18 = ((struct s_140fdb110_36 *)(*(ptr_u *)(this->f0x48_64 + 16)));
            if (v18 == NULL || *(uint32_u *)&g_14abbef40 < v18->f0x14_32 + this->f0x9c_32) goto L_b5;
            v19 = this->f0x98_f32 - this->f0x6c_f32;
            *(uint32_u *)local_c8 = 0;
            if (sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) != 0) {
                local_98 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
                sub_144dc3790(&local_98, local_78);
                if (__builtin_expect(!!((uint8_t)sub_140e850c0(local_78) != 0), 0)) {
                    *(uint32_u *)local_b8 = 0;
                    local_a8 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
                    sub_144dc3790(&local_a8, local_88);
                    sub_1409341a0(local_88, 10, local_b8, local_c8);
                    rbx = (uint64_t)local_88;
                    v20 = *(float_u *)local_c8 > 0.0f;
                    goto L_b26;
                }
            }
            v20 = 0;
        L_b26:
            v21 = (as_f32(as_u32(v19) & 0x7fffffff) >= v18->f0x18_f32) | v20;
            goto L_b6;
        }
        v21 = 0;
        goto L_b7;
    }
L_b5:
    v21 = 0;
L_b6:
    v17 = 0;
L_b7:
    v22 = ((char *)((void *)this)) + 2392;
    sub_144edcae0(v22, this->f0x8c_32);
    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v22, this->f0x88_32, *(uint32_u *)&g_14abbef40,   &v23);
    this->f0x84_32 = v23;
    v24 = this->f0x938_32;
    if (__builtin_expect(!!(v24 == 0), 1)) {
        this->f0x94_32 = 0;
        this->f0x90_32 = v23;
    } else if (v24 == 2) {
        this->f0x94_f32 = this->f0x88_f32 - as_f32((uint32_t)v23);
        this->f0x90_32 = 0;
    }
    sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xc17b2826, this->f0x74_32);
    sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xc78d3ca8, this->f0x7c_32);
    sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x528bd5e0, this->f0x78_32);
    sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x2b85a0b2, this->f0x68_32);
    sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xfe6849fe, this->f0x80_32);
    sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xb7e1cf46, this->f0x90_32);
    sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x32fcd538, this->f0x94_32);
    sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x5ef09723, this->f0x70_32);
    if (__builtin_expect(!!(v17 != 0), 0)) {
        v25 = ((struct s_140fdb110_36 *)(*(ptr_u *)(this->f0x48_64 + 16)));
        if (v25 != NULL) {
            sub_145728440(this, 0x43c9333c, v25->f0x1c_32);
        }
    }
    if (__builtin_expect(!!((v21 & 1) != 0), 0)) {
        if ((uint8_t)sub_145728440(this, 0xf3c674c0, 0.0) != 0) {
            this->f0x9c_32 = *(uint32_u *)&g_14abbef40;
            this->f0x98_32 = this->f0x6c_32;
        }
    }
    return;
}

float sub_140fdb5a0(struct s_140fdb5a0_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t local_48[32];

    if (__builtin_expect(!!(a1->f0x20_64 == 0), 0)) {
        v1 = 0;
    } else {
        VCALL(a1, 70)(a1, local_48);
        v2 = v_fsub32x4(*(uint128_t *)&local_48[16], *(uint128_u *)local_48);
        v3 = (uint32_t)v2;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = *(uint128_t *)a2;
        v6 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)));
        v7 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(((char *)((void *)a1)) + 64)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(((char *)((void *)a1)) + 80)), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(((char *)((void *)a1)) + 96)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 0, 0, 0, 0)), v_fmul32x4(v_fmul32x4(v4, v_shuffle32x4(v2, v2, 2, 2, 6, 6)), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), 0, 5, 2, 3), v_fmul32x4(v_fmul32x4(v4, v_shuffle32x4(v2, v2, 1, 1, 5, 5)), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))), 0, 1, 6, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v1 = as_u32(as_f32((uint32_t)v14) + as_f32((uint32_t)v_shuffle32x4(v13, v13, 2, 3, 4, 5)));
    }
    return as_f32(v1);
}

void sub_140fdb690(struct class_1461d81c0 *a1)
{
    uint32_t v1, v26;
    struct s_140fdb690_33 *v2;
    struct s_140fdb690_34 *v3;
    uint8_t v4;
    struct s_140fdb690_35 *v5;
    uint128_t v6, v7, v8, v10, v11, v14, v16, v20, v21, v22;
    struct s_140fdb690_36 *v9;
    float v12, v13, v15, v17, v18, v19, v23, v24, v25;
    struct s_140fdba40_0 *v27;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[40];
    uint8_t local_88[48];

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_140fdb690_33 *)sub_144fc0920(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140fdb690_34 *)sub_140113b50(v2->f0x14_32, ((void *)(v2->f0x18_64)));
        if (v3 == NULL) {
            v3 = (struct s_140fdb690_34 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
            v4 = 1;
        } else {
            v4 = 0;
        }
    } else {
        v3 = (struct s_140fdb690_34 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
        v4 = 1;
    }
    v5 = (struct s_140fdb690_35 *)sub_144dd1230(v3->f0x9c_32);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        a1->f0x68_64 = 0;
        a1->f0x70_32 = 0;
    } else {
        local_d8 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
        sub_144dc3790(&local_d8, local_c8);
        v7 = *(uint32_u *)&local_c8[4];
        v6 = *(uint128_t *)local_c8;
        ((void (*)(FD_ANYARGS))sub_144de4b40)(v6, v7, __noarg, __noarg,   &v8);
        *(uint128_t *)local_b8 = v6;
        *(uint64_u *)&local_b8[16] = 0x3e4ccccd00000001;
        *(uint64_u *)&local_88[16] = 0;
        *(ptr_u *)local_88 = ((char *)((void *)a1)) + 108;
        *(ptr_u *)&local_88[8] = &local_fc;
        local_fc = 0;
        *(uint128_u *)&local_b8[24] = 0;
        *(uint128_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[40] = 0;
        sub_1453325c0(((struct s_1453325c0_0 *)(((char *)((void *)v5)) + 16)), ((struct s_1453325c0_1 *)(local_b8)), ((struct s_1453325c0_2 *)(local_88)));
        v9 = (struct s_140fdb690_36 *)sub_1450c39a0(*(uint8_t *)&g_149ed8878);
        if (__builtin_expect(!!(v9 != NULL), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_145211da0(v9->f0x24cc0_32) != 0), 1)) {
                v10 = *(uint128_t *)(((char *)((void *)v9)) + 0x24c30);
                local_f8 = v6;
                local_e8 = v10;
                if ((uint8_t)sub_140fdb9f0(&local_e8, &local_f8) != 0) {
                    v11 = sub_140fdba70(v6, v7);
                    v12 = a1->f0x6c_f32;
                    v13 = v12 - as_f32((uint32_t)v11);
                    v14 = (uint128_t)as_u32(v12);
                    goto L_b8;
                }
            }
        }
        v15 = a1->f0x6c_f32;
        v13 = v15 - as_f32((uint32_t)v8);
        if (!(v13 > 0.0f)) {
            v14 = (uint128_t)as_u32(v15);
        } else if (*(float_u *)(g_1475a0b60 + ((uint64_t)*(uint8_t *)&g_1475a0b6c << 2)) > v13) {
            v16 = sub_140fdba70(v6, v7);
            v17 = a1->f0x6c_f32;
            v13 = v17 - as_f32((uint32_t)v16);
            v14 = (uint128_t)as_u32(v17);
        } else {
            v14 = (uint128_t)as_u32(v15);
        }
    L_b8:
        v18 = f32_max_x86(0.0f, v13);
        a1->f0x68_f32 = v18;
        v19 = as_f32((uint32_t)v14) - as_f32(local_fc);
        a1->f0x70_f32 = f32_max_x86(as_f32((uint32_t)(insert128(v14, as_u32(v19), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v19);
        if (v18 != 0.0f) {
            if (__builtin_expect(!!(v4 == 0), 0)) {
                class_1462e68f0__vf71((struct class_1462e68f0 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))), local_b8);
                v20 = *(uint128_t *)local_b8;
                v21 = *(uint128_t *)&local_b8[16];
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v20, v21)) & 7) != 0) {
                    v22 = 0;
                } else {
                    v23 = a1->f0x6c_f32;
                    v24 = as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2));
                    if (v24 > v23) {
                        v22 = 0;
                    } else {
                        v25 = as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2));
                        if (__builtin_expect(!!(!(v23 > v25)), 1)) {
                            v22 = (uint128_t)as_u32((v23 - v24) / (v25 - v24));
                        } else {
                            v22 = 0x3f800000;
                        }
                    }
                }
            } else {
                v22 = v5->f0x44_32;
            }
        } else {
            v22 = 0;
        }
        v26 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v27 = (struct s_140fdba40_0 *)sub_140fdb9a0(v26);
        if (v27 != NULL) {
            sub_140fdba40(v27, v22);
        }
        if (!(as_f32((uint32_t)v22) > 0.0f)) {
            a1->f0x938_32 = 0;
        } else if (as_f32((uint32_t)v22) >= 1.0f) {
            a1->f0x938_32 = 2;
        } else {
            a1->f0x938_32 = 1;
        }
    }
    return;
}

void *sub_140fdb9a0(uint32_t a1)
{
    uint16_t v1;
    struct s_140fdb9a0_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 2) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_1405ef460_32 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0x28_64 + v2->f0x20_64);
        }
    }
    return NULL;
}

int8_t sub_140fdb9f0(void *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a1;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v1, v1, 2, 3, 7, 7))) & 3) == 0), 0)) {
        v2 = *(uint128_t *)a2;
        return (v_fcmp_ugt32x4(insert128(v2 ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v2, 64, 64), v1) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return 0;
}

void sub_140fdba40(struct s_140fdba40_0 *a1, float a2)
{
    int32_t v1, v2;

    if (a2 >= 0.0f) {
        if (1.0f >= a2) {
            v1 = a1->f0x24_32;
            v2 = f32_to_i32_trunc(a2 * 100.0f);
            a1->f0x24_8 = (uint8_t)v1 > (uint8_t)v2 ? v1 : v2;
        }
    }
    return;
}

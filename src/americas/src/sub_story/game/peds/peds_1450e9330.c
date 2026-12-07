#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450e9330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/network/network_1401767c0.h"
#include "americas/src/sub_story/game/script/script_14021f800.h"
#include "americas/src/sub_story/game/script/script_14021fd30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/task/ai_1404be3f0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/network/network_141471d30.h"
#include "americas/src/sub_story/game/audio/audio_141d02bb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1448683e0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1450e9330(struct s_1450e9330_0 *a1, uint32_t a2, uint8_t a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1, v2;
    uint64_t v3, v4, v5, v6, v7;
    uint32_t v8, v10;
    void *v9, *v11;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    v1 = *(uint16_u *)(sub_1450c39a0(a3) + 0x24cc8);
    v2 = *(uint32_u *)(a1->f0x8_64 + 20);
    v3 = (uint32_t)(((uint64_t)v2 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v4 = (uint64_t)local_78 - v3;
    *(uint32_u *)&local_78[4] = 0;
    *(uint64_u *)&local_78[8] = v4;
    *(uint32_u *)local_78 = v2;
    __chkstk();
    v5 = v4 - v3;
    *(uint32_u *)&local_68[4] = 0;
    *(uint64_u *)&local_68[8] = v5;
    *(uint32_u *)local_68 = v2;
    v6 = v5 - 16;
    *(uint16_u *)v6 = v1;
    v7 = v5 - 8;
    *(uint8_t *)v7 = a3;
    sub_1450e9510(a1, local_78, local_68, a2, __unset(stack_28), __unset(stack_30));
    v8 = *(uint32_u *)&local_68[4];
    v9 = *(ptr_u *)&local_68[8];
    local_58 = *(uint128_t *)a4;
    *(ptr_u *)v7 = &local_58;
    *(uint8_t *)v6 = a3;
    sub_1450e9450(a1, v8, v9, a2, __unset(stack_28), __unset(stack_30));
    v10 = *(uint32_u *)&local_78[4];
    v11 = *(ptr_u *)&local_78[8];
    local_48 = *(uint128_t *)a4;
    *(ptr_u *)v7 = &local_48;
    *(uint8_t *)v6 = a3;
    sub_1450e9450(a1, v10, v11, a2, __unset(stack_28), __unset(stack_30));
    return;
}

void sub_1450e9450(struct s_1450e9450_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    void *v1, *v4;
    uint8_t v2;
    uint64_t v3, v5, v12;
    uint32_t v6, v7, v8, v9, v11;
    bool v10;
    uint128_t local_38;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (void *)a6;
    v2 = a5;
    v3 = (uint64_t)a2 << 2;
    v4 = *(ptr_u *)(a1->f0x8_64 + 24);
    v5 = 0;
    v6 = 0xffffffff;
    v7 = 0;
    do {
        v8 = *(uint32_u *)(a3 + v5);
        v9 = *(uint32_u *)(v4 + (uint64_t)v8 * 360 + 340);
        v10 = v9 < v6;
        v11 = v10 ? v8 : v7;
        v5 = v5 + 4;
        v6 = v10 ? v9 : v6;
        v7 = v11;
    } while (v3 != v5);
    v12 = sub_14021fd30(a1);
    if ((int32_t)v12 >= 0) {
        local_38 = *(uint128_t *)v1;
        sub_14021fda0(a1, v11, (uint32_t)v12, a4, &local_38, v2);
        *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 24) + (uint64_t)v11 * 360 + 340) = 0;
    }
    return;
}

void sub_1450e9510(struct s_1450e9510_0 *a1, struct s_1450e9510_1 *a2, struct s_1450e9510_2 *a3, uint32_t a4, uint16_t a5, uint8_t a6)
{
    uint8_t v1;
    uint16_t v2;
    struct s_1450e9510_32 *v3;
    uint64_t v4, v5, v9, v15, v22;
    uint32_t v6, v8, v10, v12, v13, v14, v16, v17, v19, v24, v25, v26;
    void *v7, *v20;
    int16_t v11, v18, v21, v23;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_1450e9510_32 *)a1->f0x8_64;
    if (v3->f0x24_32 != 0) {
        v4 = 0;
        do {
            v5 = v4 << 1;
            if ((uint8_t)sub_1450e97c0(a1, *(uint16_u *)(v3->f0x28_64 + v5), a4, v2, v1) != 0) {
                v6 = a3->f0x4_32;
                if (v6 != a3->f0x0_32) {
                    v7 = (void *)a3->f0x8_64;
                    v8 = *(uint16_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + v5);
                    a3->f0x4_32 = v6 + 1;
                    *(uint32_u *)(v7 + ((uint64_t)v6 << 2)) = v8;
                    v3 = (struct s_1450e9510_32 *)a1->f0x8_64;
                    v9 = v3->f0x18_64 + (uint64_t)*(uint16_u *)(v3->f0x28_64 + v5) * 360 + 340;
                    if (*(uint32_u *)v9 != 0) goto continue_b4;
                    *(uint32_u *)v9 = *(uint32_u *)&g_14abbef40;
                    goto continue_b4;
                }
            }
            v3 = (struct s_1450e9510_32 *)a1->f0x8_64;
            *(uint32_u *)(v3->f0x18_64 + (uint64_t)*(uint16_u *)(v3->f0x28_64 + v5) * 360 + 340) = 0;
        continue_b4:
            v4 = v4 + 1;
        } while (v4 < v3->f0x24_32);
    }
    v10 = v3->f0x14_32;
    if (v10 == 0) {
        return;
    }
    v11 = a1->f0xf8_16;
    if (__builtin_expect(!!(v10 <= (uint32_t)v11), 0)) {
        v12 = v11 % v10;
        a1->f0xf8_16 = v12;
        v13 = v12;
    } else {
        v13 = (uint16_t)v11;
    }
    v14 = v10 - 1;
    v15 = 0;
    for (;;) {
        v16 = (int16_t)v13;
        if ((uint8_t)sub_1450e9780((uint64_t)v16 * 360 + v3->f0x18_64) == 0) {
            if ((uint8_t)sub_1450e97c0(a1, v16, a4, v2, v1) != 0) {
                v17 = a2->f0x4_32;
                if (v17 == a2->f0x0_32) {
                    v18 = a1->f0xf8_16;
                    v3 = (struct s_1450e9510_32 *)a1->f0x8_64;
                    *(uint32_u *)(v3->f0x18_64 + (uint64_t)(uint32_t)v18 * 360 + 340) = 0;
                    v13 = (int64_t)v18;
                } else {
                    v20 = (void *)a2->f0x8_64;
                    v19 = (int16_t)a1->f0xf8_16;
                    a2->f0x4_32 = v17 + 1;
                    *(uint32_u *)(v20 + ((uint64_t)v17 << 2)) = v19;
                    v21 = a1->f0xf8_16;
                    v3 = (struct s_1450e9510_32 *)a1->f0x8_64;
                    v22 = v3->f0x18_64 + (uint64_t)(uint32_t)v21 * 360 + 340;
                    if (*(uint32_u *)v22 != 0) {
                        v13 = (int64_t)v21;
                    } else {
                        *(uint32_u *)v22 = *(uint32_u *)&g_14abbef40;
                        v13 = (int64_t)v21;
                    }
                }
            } else {
                v23 = a1->f0xf8_16;
                v3 = (struct s_1450e9510_32 *)a1->f0x8_64;
                *(uint32_u *)(v3->f0x18_64 + (uint64_t)(uint32_t)v23 * 360 + 340) = 0;
                v13 = (int64_t)v23;
            }
        }
        if ((a1->f0x104_8 & 4) != 0) {
            v24 = v13 + 1;
            v13 = v10 <= (uint32_t)(int16_t)v24 ? 0 : v24;
        } else {
            v25 = v13 - 1;
            v13 = (int16_t)v25 < 0 ? v14 : v25;
        }
        v26 = v15 + 1;
        a1->f0xf8_16 = v13;
        if (v26 >= v10) {
            return;
        }
        if ((uint32_t)v15 < 24) {
            v15 = v26;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_1450e9780(struct s_1450e9780_0 *a1)
{
    uint8_t v1;
    struct s_1450e9780_32 *v2;

    v1 = 1;
    if (a1->f0xe8_64 != 0) {
        return v1;
    }
    v2 = (struct s_1450e9780_32 *)a1->f0xf0_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x4c_16 != 0 || v2->f0x4e_16 != 0) && v2->f0x28_8 == 0) {
        v1 = a1->f0x11c_32 != 0;
    }
    return v1;
}

int8_t sub_1450e97c0(struct s_1450e97c0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1, v6, v8;
    void *v2, *v3;
    struct s_1450e97c0_33 *v4;
    uint32_t v5, v7;
    uint8_t local_31;

    v1 = (uint64_t)a2 * 360;
    v2 = (void *)(*(uint64_u *)(a1->f0x8_64 + 24) + v1);
    v3 = v2 + 240;
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(*(uint64_u *)(v2 + 224) + 260) & 0x10) == 0) {
        return 0;
    }
    v5 = *(uint32_u *)(v2 + 284);
    if (v5 != 0) {
        v6 = sub_1450e9ec0(v4, v5);
        if ((uint32_t)v6 == 6) {
            return 0;
        }
        *(uint8_t *)(v2 + 356) = v6;
    }
    sub_1450e9c00(v2, 0, 0.01f * *(float_u *)(g_149e71338 + ((uint64_t)*(uint8_t *)&g_149e71344 << 2)), 0.01f * *(float_u *)(g_149e71348 + ((uint64_t)*(uint8_t *)&g_149e71354 << 2)), *(uint32_u *)&g_14a9f4998, *(uint32_u *)&g_14a9f499c);
    if (__builtin_expect(!!((uint8_t)sub_1450e9940(*(uint64_u *)v3, *(uint32_u *)(v2 + 324), a3) == 0), 0)) {
        if (v4->f0x30_32 != 0) {
            return 0;
        }
        v7 = v4->f0x4_32;
        local_31 = 1;
        if ((v7 & 0xc) != 4) {
            return 0;
        }
    } else {
        local_31 = 1;
    }
    v8 = sub_14021f800(*(uint64_u *)(a1->f0x8_64 + 24) + v1, a3, (uint16_t)a4, &local_31, a5);
    if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
        return 1;
    }
    if (local_31 == 1 && v4->f0x54_8 != 0) {
        sub_1450e9a50(*(uint64_u *)(a1->f0x8_64 + 24) + v1);
        sub_1450e9960(v1 + *(uint64_u *)(a1->f0x8_64 + 24), a3);
    }
    return 0;
}

int8_t sub_1450e9940(struct s_1450e9940_0 *a1, float a2, uint32_t a3)
{
    if (a1 != NULL) {
        if (__builtin_expect(!!((uint32_t)f32_to_i64_trunc(a2 * 1000.0f) + a1->f0x30_32 < a3), 1)) {
            return 1;
        }
    }
    return 0;
}

void sub_1450e9960(uint64_t a1, uint32_t a2)
{
    struct s_1450e9960_32 *v1;
    struct s_1450e9ae0_0 *v2;
    uint128_t v3;
    uint32_t v4, v6;
    uint64_t v5, v8, v9;
    bool v7;
    uint64_t local_20;
    uint64_t local_18;

    local_20 = a1;
    local_18 = (uint64_t)&local_20;
    if (sub_1450e99f0(&local_18) != 0) {
        return;
    }
    v1 = (struct s_1450e9960_32 *)local_20;
    v2 = (struct s_1450e9ae0_0 *)v1->f0xf0_64;
    v3 = sub_1450e9ae0(v2, v1->f0x144_32);
    v4 = *(uint32_u *)&g_149e74b90;
    v5 = *(uint32_u *)&g_149e74b94;
    for (;;) {
        if ((uint32_t)v5 == v4) {
            return;
        }
        v6 = atomic_cas32((uint64_t)&g_149e74b94, (uint32_t)v5, (uint32_t)(v5 + 1));
        v7 = (uint32_t)v5 == v6;
        v8 = v7 ? v5 : (uint64_t)v6;
        if ((uint32_t)v5 != v6) {
            v5 = v8;
        } else {
            break;
        }
    }
    v9 = *(uint64_u *)&g_149e74b98 + ((uint64_t)(uint32_t)v8 << 4);
    *(ptr_u *)v9 = v2;
    *(uint32_u *)(v9 + 8) = v3;
    *(uint32_u *)(v9 + 12) = a2;
    return;
}

uint64_t sub_1450e99f0(void *a1)
{
    void *v1, *v2, *v4, *v7;
    uint32_t v3;
    struct s_1450e99f0_32 *v5;
    uint64_t v6;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)&g_149e74b98;
    v3 = *(uint32_u *)&g_149e74b94;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v4 = v2;
        if ((uint64_t)v4 == (uint64_t)v2 + ((uint64_t)*(uint32_u *)&g_149e74b94 << 4)) {
            v4 = NULL;
        }
        return (uint64_t)v4;
    }
    v5 = *(ptr_u *)v1;
    v6 = (uint64_t)v3 << 4;
    v7 = v2 + v6;
    v4 = v2;
    do {
        if (*(uint64_u *)v4 != v5->f0xf0_64) goto continue_1450e9a36;
        if (__builtin_expect(!!((uint64_t)v4 == (uint64_t)v2 + ((uint64_t)*(uint32_u *)&g_149e74b94 << 4)), 0)) {
            v4 = NULL;
        }
        return (uint64_t)v4;
    continue_1450e9a36:
        v4 = v4 + 16;
        v6 = v6 - 16;
    } while (v6 != 0);
    v4 = v7;
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint64_t)*(uint32_u *)&g_149e74b94 << 4)) {
        v4 = NULL;
    }
    return (uint64_t)v4;
}

void sub_1450e9a50(struct s_1450e9a50_0 *a1)
{
    uint32_t v1;
    struct s_1450e9a50_32 *v2;
    uint64_t v3;
    struct s_1450e9a50_33 *v4;
    int8_t v5;
    struct s_1450e9a50_34 *v6;
    uint8_t local_31;

    v1 = a1->f0x64_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1450e9a50_32 *)a1->f0x68_64;
    v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
    for (;;) {
        local_31 = 0;
        v4 = (struct s_1450e9a50_33 *)v2->f0x0_64;
        v5 = v2->f0x8_8;
        if ((uint8_t)sub_1450e9b70(v4, &local_31, sub_1450e9d40(a1), (uint32_t)v5) == 0) break;
        v6 = *(ptr_u *)v2->f0x0_64;
        if (v6 != NULL && v6->f0x14_8 != 0 && local_31 != 1) break;
        v2 = (void *)v2 + 16;
        if ((uint64_t)v2 == v3) break;
    }
    return;
}

float sub_1450e9ae0(struct s_1450e9ae0_0 *a1, uint128_t a2)
{
    uint16_t v1;
    float v2, v3, v5;
    uint64_t v4, v6;

    if (a1 == NULL) {
        return 0.0f;
    }
    v1 = a1->f0x4c_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0.0f;
    }
    v2 = as_f32((uint32_t)a2) / (float)(int32_t)(uint32_t)v1;
    v3 = v2;
    if (__builtin_expect(!!(v2 > 1.0f || 0.0f > v2), 0)) {
        v3 = as_f32((uint32_t)(insert128(a2, (uint32_t)-(int32_t)!(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32)));
    }
    v4 = *(uint64_u *)&g_14ab7ef38;
    v5 = v3 * (float)(int32_t)(uint32_t)a1->f0x4e_16;
    v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v6;
    return f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fffff), v5 * 2.3841858e-7f, -v5);
}

int8_t sub_1450e9b70(struct s_1450e9b70_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    struct s_1450e9b70_32 *v1;
    void *v2;
    uint32_t v3;

    v1 = (struct s_1450e9b70_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1->f0x10_8 == 0), 1)) {
        return 0;
    }
    if (v1->f0x16_8 == 0) {
        a3 = v1->f0x4_32;
    }
    if ((uint32_t)sub_14486e150(a1, a3) == a4) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint32_t)sub_14486e240(a1->f0x8_32, v2, a3);
        if (v3 != -1) {
            sub_14486e300(v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 24, a1, a2);
            return 1;
        }
    }
    return 0;
}

uint64_t sub_1450e9c00(struct s_1450e9c00_0 *a1, uint8_t a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v7, v9, v10, v11, v13, v16, v17, v18, v19, v21;
    struct s_1450e9c00_32 *v3;
    int16_t v4, v5, v6, v12;
    uint64_t v8;
    uint32_t v14, v15, v20, v22;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = (struct s_1450e9c00_32 *)a1->f0xf0_64;
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = v3->f0x50_16;
    v5 = v3->f0x52_16;
    if (v4 != 0xffff) {
        v6 = v3->f0x4c_16;
        v7 = (float)(int32_t)(uint32_t)v6;
        v8 = f32_to_i32_trunc(f32_fma((float)(int32_t)(uint32_t)v4 - v7, v2, v7));
        v3 = (struct s_1450e9c00_32 *)(uint64_t)v6;
    } else {
        v8 = v3->f0x4c_16;
        v3 = (struct s_1450e9c00_32 *)v8;
    }
    v9 = (float)(int32_t)(uint32_t)(uint16_t)v8;
    v10 = v9;
    if (v5 != 0xffff) {
        v11 = (float)(int32_t)(uint32_t)(uint16_t)(uint64_t)v3;
        v12 = f32_to_i32_trunc(f32_fma((float)(int32_t)(uint32_t)v5 - v11, v1, v11));
    } else {
        v12 = (uint16_t)(uint64_t)v3;
    }
    v13 = (float)(int32_t)(uint32_t)v12;
    v14 = as_u32(v13);
    if (__builtin_expect(!!(!(v9 > v13)), 0)) {
        v10 = as_f32(v14);
    }
    v15 = *(uint32_u *)&g_14abbef40;
    if (a2 == 0) {
        if ((uint16_t)(uint64_t)v3 != 0) {
            v16 = (float)(int32_t)(uint32_t)(uint16_t)(uint64_t)v3;
            v17 = (float)(int64_t)(uint64_t)(v15 - a1->f0x15c_32) * 0.001f;
            v18 = a1->f0x144_f32;
            v19 = f32_fma(v16, v17 * a4, v18);
            v20 = as_u32(v19);
            if (__builtin_expect(!!(v19 > v10), 0)) {
                v20 = as_u32(v10);
            }
            v21 = f32_fma(-(v17 * a3), v16, v18);
            v22 = as_u32(v21);
            if (v10 > v21) {
                v22 = as_u32(v10);
            }
            if (!(v10 >= v18)) {
                v20 = v22;
            }
            v10 = as_f32(v20);
            v3 = (struct s_1450e9c00_32 *)(uint64_t)(uint16_t)(uint64_t)v3;
        }
    }
    a1->f0x144_f32 = v10;
    a1->f0x15c_32 = v15;
    return (uint64_t)v3;
}

uint64_t sub_1450e9d40(struct s_1450e9d40_0 *a1)
{
    struct s_1450e9d40_32 *v1;
    uint32_t v2, v4, v5, v8, v11, v12, v14, v15, v18, v19;
    struct s_1450e9d40_35 *v3;
    void *v6, *v13, *v20;
    uint64_t v7, v9;
    struct s_1450e9d40_36 *v10;
    struct s_1450e9d40_33 *v16;
    struct s_1450e9d40_37 *v17;

    v1 = (struct s_1450e9d40_32 *)a1->f0x100_64;
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)&g_149e8e208;
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = *(uint32_u *)(v6 + v4 * v3->f0x8_32 + 24);
                    v8 = a1->f0x120_32;
                    v9 = (uint64_t)v8 & 0x1ffff;
                    if (v9 == 0x1ffff) {
                        return v7;
                    }
                    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                    if (v10 == NULL) {
                        return v7;
                    }
                    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                    if (((v11 >> 17) & 0x3ff) != v8 >> 22 || (v12 = v10->f0x30_32, (v11 & v12) != v12)) {
                        return v7;
                    }
                    v13 = (void *)v10->f0x0_64;
                    if (v13 == NULL) {
                        return v7;
                    }
                    return v7 + *(uint64_u *)(v13 + (uint32_t)v9 * v10->f0x8_32 + 168);
                }
            }
        }
    }
    v14 = a1->f0x120_32;
    v15 = v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        v16 = (struct s_1450e9d40_33 *)a1->f0xe0_64;
        if (v16 == NULL) {
            return 0;
        }
        return *(uint32_u *)(v16->f0x10_64 + 8);
    }
    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
    if (v17 == NULL) {
        v16 = (struct s_1450e9d40_33 *)a1->f0xe0_64;
        if (v16 == NULL) {
            return 0;
        }
        return *(uint32_u *)(v16->f0x10_64 + 8);
    }
    v18 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v15 << 2));
    if (((v18 >> 17) & 0x3ff) == v14 >> 22 && (v19 = v17->f0x30_32, (v18 & v19) == v19)) {
        v20 = (void *)v17->f0x0_64;
        if (v20 != NULL) {
            return *(uint64_u *)(v20 + v15 * v17->f0x8_32 + 168);
        }
    }
    v16 = (struct s_1450e9d40_33 *)a1->f0xe0_64;
    if (v16 == NULL) {
        return 0;
    }
    return *(uint32_u *)(v16->f0x10_64 + 8);
}

int32_t sub_1450e9ec0(struct s_1450e9ec0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    if (a2 == 0) {
        return 6;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (((uint8_t)a2 & 1) != 0 && v1 - *(uint32_u *)&g_14a9ed750 <= 500) {
        if (__builtin_expect(!!((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a9ed7e0 * 0.001f >= (float)(int32_t)(uint32_t)a1->f0x4c_16), 1)) {
            return 0;
        }
    }
    if (((uint8_t)a2 & 2) != 0 && v1 - *(uint32_u *)&g_14a9ed754 <= 500) {
        if ((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a9ed7e4 * 0.001f >= (float)(int32_t)(uint32_t)a1->f0x4c_16) {
            return 1;
        }
    }
    if (((uint8_t)a2 & 4) != 0 && v1 - *(uint32_u *)&g_14a9ed758 <= 500) {
        if ((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a9ed7e8 * 0.001f >= (float)(int32_t)(uint32_t)a1->f0x4c_16) {
            return 2;
        }
    }
    if (((uint8_t)a2 & 8) != 0 && v1 - *(uint32_u *)&g_14a9ed75c <= 500) {
        if ((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a9ed7ec * 0.001f >= (float)(int32_t)(uint32_t)a1->f0x4c_16) {
            return 3;
        }
    }
    if (((uint8_t)a2 & 0x10) != 0 && v1 - *(uint32_u *)&g_14a9ed760 <= 500) {
        if ((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a9ed7f0 * 0.001f >= (float)(int32_t)(uint32_t)a1->f0x4c_16) {
            return 4;
        }
    }
    if (((uint8_t)a2 & 0x20) != 0 && v1 - *(uint32_u *)&g_14a9ed764 <= 500) {
        if (!((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a9ed7f4 * 0.001f >= (float)(int32_t)(uint32_t)a1->f0x4c_16)) {
            v2 = 6;
        } else {
            v2 = 5;
        }
    } else {
        v2 = 6;
    }
    return v2;
}

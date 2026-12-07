#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a56aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_14092c390.h"
#include "americas/src/sub_story/game/streaming/streaming_14094ca00.h"
#include "americas/src/sub_story/game/scene/scene_140984240.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/audio/audio_1411d30a0.h"
#include "americas/src/sub_story/game/stats/stats_1413cab70.h"
#include "americas/src/sub_story/game/stats/stats_1413cac80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_142a56aa0(struct s_142a56aa0_0 *a1, void *a2)
{
    a1->f0x45_8 = a1->f0x45_8 ^ 1;
    VCALL(a1, 9)(a1);
    sub_14092c390();
    sub_140984240();
    *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)a2;
    sub_142a56b40((void *)a1 + 1184);
    sub_1411d30a0(a1, __noarg);
    memcpy((void *)a1 + 1624, (void *)a1 + 3288, 416);
    memcpy((void *)a1 + 2040, (void *)a1 + 3704, 416);
    memset((void *)a1 + 2456, 0, 1684);
    a1->f0x40_32 = 3328;
    return;
}

void sub_142a56b40(struct s_142a56b40_0 *a1)
{
    float v1;
    bool v2, v14;
    uint32_t v3, v5, v6, v7, v13;
    void *v4, *v11;
    uint64_t v8, v9, v10, v12;

    v1 = a1->f0x1b4_f32;
    v2 = f32_unordered(v1, -1.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v1, -1.0f) && !v2), 1)) {
        return;
    }
    v3 = a1->f0x1a0_32;
    v5 = v3 << 4;
    v4 = (void *)a1->f0x1a8_64;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 656 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 656;
    v9 = (uint64_t)(v6 >> 4) * 656 + (v6 & 0xf) * 40;
    if (v9 == v8) {
        return;
    }
    v10 = v8 + 16;
    v11 = v4 + 8;
    v12 = v9 + 16;
    do {
        sub_142a56fb0(v11 + v12, a1->f0x1b4_32);
        if (__builtin_expect(!!(v6 == v5), 1)) {
            v13 = v5;
            goto continue_b12;
        }
        v13 = v6 + 1;
        for (;;) {
            v14 = v13 == v5;
            if (v13 >= v5) {
                if (v14) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v13 >> 4) * 656 + (v13 & 0xf)))) goto continue_b12;
            v13 = v13 + 1;
        }
        v13 = v5;
    continue_b12:
        v12 = (uint64_t)(v13 >> 4) * 656 + (v13 & 0xf) * 40 + 16;
        v6 = v13;
    } while (v12 != v10);
    return;
}

int32_t sub_142a56c70(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v3, v4;
    void *v2;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0xffffffff;
    }
    v1 = a1;
    v2 = a2;
    v3 = (v1 << 3) + (v1 << 4);
    for (; *(uint64_u *)v2 != (uint64_t)a3; v3 = v4) {
        v2 = v2 + 24;
        v4 = v3 - 24;
        if (v3 == 24) {
            return 0xffffffff;
        }
    }
    return (uint32_t)(((uint64_t)v2 - (uint64_t)a2) >> 3) * 0xaaaaaaab;
}

void sub_142a56cb0(struct s_142a56cb0_0 *a1, struct s_142a56cb0_1 *a2)
{
    uint32_t v1, v7;
    struct s_142a56cb0_32 *v2, *v10;
    uint64_t v3, v4, v5, v6, v13;
    void *v8, *v12;
    struct s_142a56cb0_33 *v9;
    uint128_t v11;
    uint64_t local_30;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = (struct s_142a56cb0_32 *)a2->f0x8_64;
            v3 = (uint64_t)v1 * 3;
        } else {
            v4 = a1->f0x8_64;
            sub_144fc9930(&local_30, 0);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            sub_144fd9d80(local_30);
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
            sub_144fc9930(&local_30, 0);
            v6 = sub_144d9c140(8, v5);
            sub_144fd9d80(local_30);
            a1->f0x8_64 = v6;
            if (v6 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v7 = a2->f0x4_32;
            if (v7 == 0) goto L_b15;
            v2 = (struct s_142a56cb0_32 *)a2->f0x8_64;
            v3 = (uint64_t)v7 * 3;
        }
        v8 = (void *)v2 + (v3 << 3);
        v9 = (struct s_142a56cb0_33 *)a1->f0x8_64;
        v10 = v2;
        do {
            if (v9 != NULL) {
                v11 = *(uint128_u *)v10;
                v10->f0x8_64 = 0;
                *(uint128_u *)v9 = v11;
                v9->f0x10_32 = v10->f0x10_32;
                v9->f0x14_8 = v10->f0x14_8;
            }
            v10 = (void *)v10 + 24;
            v9 = (void *)v9 + 24;
        } while (v10 != v8);
        do {
            v12 = (void *)v2->f0x8_64;
            if (v12 != NULL) {
                VCALL(v12, 4)(v12, 1);
            }
            v2 = (void *)v2 + 24;
        } while (v2 != v8);
    }
L_b15:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v13 = a1->f0x8_64;
    sub_144fc9930(&local_30, 0);
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    sub_144fd9d80(local_30);
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

uint64_t sub_142a56e30(struct s_142a56e30_0 *a1, uint32_t a2, struct s_142a56e30_2 *a3)
{
    int32_t v1, v8, v9, v11;
    void *v2, *v4;
    uint32_t v3;
    uint16_t v5;
    int64_t v6;
    struct s_142a56e30_32 *v7;
    uint8_t v10;
    uint64_t v12;
    uint8_t local_40[8];
    uint8_t local_38[8];

    v1 = a1->f0x44_32;
    v2 = (void *)sub_1402f4220(v1, a1->f0x48_64, a2);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    if (a3->f0x4_32 != 0) {
        v3 = v1 - 1;
        if (v3 >= 0) {
            v4 = *(ptr_u *)&g_14999aa00;
            v5 = *(uint16_u *)&g_14999aa08;
            v6 = (uint32_t)v3;
            for (;;) {
                v7 = (struct s_142a56e30_32 *)sub_1413cac80(v4, v5, *(uint32_u *)(a1->f0x48_64 + (v6 << 2)));
                if (v7 != NULL && v7->f0x4_32 == a3->f0x4_32) {
                    sub_140c1bf50(a1, (uint32_t)v6, v7);
                    v4 = *(ptr_u *)&g_14999aa00;
                    v5 = *(uint16_u *)&g_14999aa08;
                }
                if (v6 > 0) {
                    v6 = v6 - 1;
                } else {
                    break;
                }
            }
        }
    }
    sub_140c1c000(a1->f0x14_32, a1->f0x18_64, local_38);
    sub_1413cab70(a1, local_40, a3);
    v8 = *(uint32_u *)&local_40[4];
    v9 = *(uint32_u *)&local_38[4];
    v10 = (int8_t)v9 < (int8_t)v8 ? v9 : v8;
    sub_140c1bef0(a1->f0x50_64, f32_max_x86(*(float_u *)local_38, *(float_u *)local_40));
    sub_142a56f50(a1->f0x50_64, v10);
    v11 = a1->f0x44_32;
    if (v11 == 0) {
        a1->f0x88_32 = a2;
    }
    if (v11 != a1->f0x40_32) {
        v12 = v11;
    } else {
        sub_140c1cb80((void *)a1 + 64, v11 + 4);
        v12 = a1->f0x44_32;
    }
    v2 = (void *)a1->f0x48_64;
    a1->f0x44_32 = v12 + 1;
    *(uint32_u *)(v2 + ((uint64_t)(uint32_t)v12 << 2)) = a2;
    return (uint64_t)v2;
}

void sub_142a56f50(struct s_142a56f50_0 *a1, uint8_t a2)
{
    uint8_t v1, v2;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = 128;
    } else {
        v2 = *(uint8_t *)&g_147bc684c;
        *(uint8_t *)&g_147bc684c = v2 ^ 1;
        v1 = v2;
    }
    a1->f0x11b_8 = v1;
    return;
}

void sub_142a56f70(uint64_t a1, struct s_142a56f70_1 *a2)
{
    void *v1, *v2;

    if (a2->f0xc_32 != 0) {
        v1 = (void *)a2->f0x10_64;
        do {
            v2 = *(ptr_u *)v1;
            VCALL(v2, 18)(v2);
            v1 = v1 + 8;
        } while ((uint64_t)v1 != ((uint64_t)a2->f0xc_32 << 3) + a2->f0x10_64);
    }
    return;
}

void sub_142a56fb0(struct s_142a56fb0_0 *a1, float a2)
{
    float v1, v2, v3, v4, v5, v8, v9, v10;
    uint8_t v6, v12;
    struct s_142a56fb0_32 *v7;
    int32_t v11;
    uint64_t v13;

    a1->f0xe_8 = 0;
    if (a2 == -1.0f) {
        return;
    }
    v1 = a1->f0x14_f32;
    v2 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14ab5d010;
    v3 = v2 - v1;
    if (v3 != 0.0f) {
        v4 = v3 * 0.006666667f;
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4)));
    } else {
        v5 = 0.0f;
    }
    v6 = a1->f0x10_8;
    if (v6 > 7) {
        return;
    }
    v7 = (struct s_142a56fb0_32 *)a1->f0x0_64;
    v8 = v1 + 150.0f;
    v9 = v7->f0x4_f32;
    v10 = v7->f0x8_f32;
    v11 = f32_to_i32_trunc(v5 * 255.0f);
    v12 = ~(uint8_t)v11;
    switch ((uint64_t)v6) {
    case 0:
        a1->f0xe_8 = 1;
        if (a2 > v9) {
            v13 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | 1;
            sub_142a57180(a1, v13); return;
        }
        if (v10 >= a2) {
            v13 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | 3;
            sub_142a57180(a1, v13); return;
        }
        v13 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | 2;
        sub_142a57180(a1, v13); return;
    case 1:
        if (v9 >= a2 && a2 > v10) {
            a1->f0x14_f32 = v2;
            v13 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | 4;
            sub_142a57180(a1, v13); return;
        }
        if (v10 >= a2) {
            a1->f0xe_8 = 1;
            v13 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | 3;
            sub_142a57180(a1, v13); return;
        }
        return;
    case 2:
        if (a2 > v9) {
            a1->f0x14_f32 = v2;
            v13 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | 5;
            sub_142a57180(a1, v13); return;
        }
        if (!(v10 >= a2)) {
            return;
        }
        a1->f0x14_f32 = v2;
        v13 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | 6;
        sub_142a57180(a1, v13); return;
    case 3:
        if (a2 > v9) {
            a1->f0xe_8 = 1;
            v13 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | 1;
            sub_142a57180(a1, v13); return;
        }
        if (!(a2 > v10) || !(v9 >= a2)) {
            return;
        }
        a1->f0x14_f32 = v2;
        v13 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | 7;
        sub_142a57180(a1, v13); return;
    case 4:
        a1->f0xe_8 = 1;
        if (!(v8 > v2)) {
            v13 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | 2;
            sub_142a57180(a1, v13); return;
        }
        a1->f0x8_f32 = f32_fma(v5, -0.5f, 1.0f);
        a1->f0xc_8 = v12;
        a1->f0xd_8 = v11;
        return;
    case 5:
        a1->f0xe_8 = 1;
        if (!(v8 > v2)) {
            v13 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | 1;
            sub_142a57180(a1, v13); return;
        }
        a1->f0x8_f32 = f32_fma(v5, 0.5f, 0.5f);
        a1->f0xc_8 = v11;
        a1->f0xd_8 = v12;
        return;
    case 6:
        a1->f0xe_8 = 1;
        if (!(v8 > v2)) {
            v13 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | 3;
            sub_142a57180(a1, v13); return;
        }
        a1->f0x8_32 = 0x3f000000;
        a1->f0xc_8 = 0;
        a1->f0xd_8 = v12;
        return;
    case 7:
        a1->f0xe_8 = 1;
        if (!(v8 > v2)) {
            v13 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | 2;
            sub_142a57180(a1, v13); return;
        }
        a1->f0x8_32 = 0x3f000000;
        a1->f0xc_8 = 0;
        a1->f0xd_8 = v11;
        return;
    default:
        __unreachable();
    }
}

void sub_142a57180(struct s_142a57180_0 *a1, uint8_t a2)
{
    uint8_t v1, v2;

    a1->f0x10_8 = a2;
    v1 = a2 - 1;
    if (v1 <= 2) {
        v2 = (v1 << 3) & 0x1f;
        a1->f0x8_32 = *(uint32_u *)(g_14631cdc0 + ((uint64_t)v1 << 2));
        a1->f0xc_8 = lshr32(255, v2);
        a1->f0xd_8 = lshr32(0xff00, v2);
    }
    return;
}

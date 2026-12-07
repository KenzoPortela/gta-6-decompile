#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14245a500.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_1401179a0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/audio/audio_140219b80.h"
#include "americas/src/sub_story/game/audio/audio_140321bf0.h"
#include "americas/src/sub_story/game/physics/physics_1406525e0.h"
#include "americas/src/sub_story/game/peds/peds_140bb1380.h"
#include "americas/src/sub_story/game/peds/peds_140bb1390.h"
#include "americas/src/sub_story/game/audio/audio_140d6ae60.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/network/network_1450865c0.h"
#include "americas/src/sub_story/game/audio/audio_145103000.h"

void sub_14245a500(struct s_14245abe0_0 *a1, struct s_14245a500_1 *a2)
{
    struct s_140bb1390_1 *v1;
    uint128_t v2;
    uint32_t local_74;
    uint8_t local_70[56];

    v1 = (struct s_140bb1390_1 *)sub_145086440(a2->f0x8_32, local_70, 28);
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14245abe0)(a1, v1,   &v2);
        sub_144f86dc0(local_70);
        sub_144dd3330(a2->f0xc_32, &local_74);
        if ((uint8_t)sub_144f86e10(local_70, local_74) != 0) {
            sub_144d9ff70(local_70, insert128(v2, as_u32((float)as_f64((uint64_t)v2)), 0, 32));
        }
    }
    return;
}

void sub_14245a5b0(void *a1)
{
    struct s_14245a5b0_32 *v1;

    v1 = *(ptr_u *)&g_14ab5cdf8;
    sub_14245abb0(v1->f0x87c_32, v1->f0x880_64);
    return;
}

void sub_14245a5f0(struct s_14245a5f0_0 *a1, struct s_14245a5f0_1 *a2)
{
    uint64_t v1, v6;
    struct s_14245a5f0_32 *v2;
    double v3, v9, v10;
    void *v4, *v8;
    uint32_t v5, v11;
    uint8_t v7;
    uint8_t local_ac[12];
    uint8_t local_a0[56];

    v1 = sub_140321bf0(a1->f0x8_16);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14245a5f0_32 *)sub_145086440(a2->f0x8_32, local_a0, 26);
    if (v2 == NULL) {
        return;
    }
    *(ptr_u *)&local_ac[4] = a2;
    v3 = *(double_u *)v1;
    v4 = (void *)a1 + 1000;
    v5 = 0;
    v6 = 0;
    v7 = 1;
    for (;;) {
        v8 = v4 + (((a1->f0x64c_32 + v5) & 0xf) << 4);
        if (*(uint32_u *)(v8 + 8) != v2->f0x8_32) goto continue_b5;
        v9 = *(double_u *)v8;
        sub_144f86dc0(local_a0);
        sub_144dd3330(*(uint32_u *)(*(uint64_u *)&local_ac[4] + 12), local_ac);
        if ((uint8_t)sub_144f86e10(local_a0, *(uint32_u *)local_ac) != 0) {
            v10 = v3 - v9;
            sub_144d9ff70(local_a0, insert128((uint128_t)as_u64(v10), as_u32((float)v10), 0, 32));
            break;
        }
    continue_b5:
        v11 = v6 + 1;
        v7 = (uint32_t)v6 < 15;
        if (v11 == 16) break;
        v5 = v5 - 1;
        v6 = v11;
    }
    return;
}

void sub_14245a730(struct s_14245a730_0 *a1, struct s_14245a730_1 *a2)
{
    struct s_14245a730_32 *v1;
    uint8_t v2;
    double v3;
    uint32_t v4, v6, v7, v9;
    void *v5, *v8;
    uint8_t local_14[4];

    v1 = (struct s_14245a730_32 *)sub_145086440(a2->f0x8_32, local_14, 26);
    if (v1 != NULL) {
        v2 = a1->f0x64c_8;
        if (v2 > 15) {
            return;
        }
        v3 = a1->f0x390_f64;
        v4 = v1->f0x8_32;
        v5 = (void *)a1 + 1000;
        v6 = (uint32_t)v2 - 16;
        v7 = 0;
        for (;;) {
            v8 = v5 + ((v7 & 0xf) << 4);
            if (*(uint32_u *)(v8 + 8) == v4 && *(double_u *)v8 >= v3) break;
            v9 = v7 - 1;
            if (v6 == v9) {
                return;
            }
            v7 = v9;
        }
        return;
    }
    return;
}

void sub_14245a7c0(struct s_14245a7c0_0 *a1)
{
    uint32_t v1;
    struct s_140652670_0 *v2;
    uint32_t local_14;

    sub_144dd3330(a1->f0x8_32, &local_14);
    v1 = local_14;
    v2 = (struct s_140652670_0 *)sub_144dd3550(sub_144ddb100(2), v1, 128);
    if (v2 != NULL) {
        (void)((uint8_t)sub_140652670(v2, __noarg, __noarg) == 0);
    }
    return;
}

void sub_14245a830(struct s_14245a830_0 *a1, struct s_14245a830_1 *a2)
{
    struct s_1401cba40_2 *v1;
    struct s_1401cc3e0_0 *v2;
    struct s_14245a830_32 *v3;
    void *v4;
    uint8_t local_3c[4];

    v1 = (struct s_1401cba40_2 *)sub_145086440(a2->f0x8_32, local_3c, 28);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1401cc3e0_0 *)sub_140d6aeb0(a1, v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14245a830_32 *)sub_1401cc3e0(v2);
    if (v3 != NULL) {
        v4 = (void *)sub_1401cc400(a1->f0x3b8_64, a1->f0x3c0_32, v1, v3->f0x8_64);
        if (v4 != NULL) {
            if ((uint8_t)sub_14245aab0(v4, v3->f0x8_64) != 0) {
                return;
            }
        }
    }
    return;
}

void sub_14245a8e0(struct s_14245a8e0_0 *a1, struct s_14245a8e0_1 *a2)
{
    struct s_1401cba40_2 *v1;
    struct s_1401cc3e0_0 *v2;
    struct s_14245a8e0_32 *v3;
    void *v4;
    uint8_t local_3c[4];

    v1 = (struct s_1401cba40_2 *)sub_145086440(a2->f0x8_32, local_3c, 28);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1401cc3e0_0 *)sub_140d6aeb0(a1, v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14245a8e0_32 *)sub_1401cc3e0(v2);
    if (v3 != NULL) {
        v4 = (void *)sub_1401cc400(a1->f0x3b8_64, a1->f0x3c0_32, v1, v3->f0x8_64);
        if (v4 != NULL) {
            if ((uint8_t)sub_14245a990(v4, v3->f0x8_64) != 0) {
                return;
            }
        }
    }
    return;
}

int8_t sub_14245a990(void *a1, struct s_14245a990_1 *a2)
{
    struct s_14245a990_32 *v1, *v7;
    uint32_t v2, v4, v9, v11;
    struct s_14245a990_33 *v3;
    uint64_t v5, v6;
    uint16_t v8;
    struct s_14245a990_34 *v10;
    uint8_t local_48[16];
    uint8_t local_2c[4];
    uint8_t local_28[4];
    uint32_t local_24;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return 0;
    }
    sub_144dd3330(v1->f0x44_32, &local_24);
    v2 = local_24;
    *(uint128_t *)local_48 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(2), v2, local_48) != 0) {
        if ((uint8_t)sub_1450865c0(local_48) != 0) {
            v3 = *(ptr_u *)local_48;
            if ((uint8_t)sub_144dd33e0(v3, *(uint64_u *)&local_48[8], 2, 2) != 0 && v3 != NULL) {
                v4 = v3->f0x8_32;
                if (v4 == 0) {
                    return 0;
                }
                v5 = (uint64_t)v3 + ((int64_t)(int32_t)((uint32_t)(((uint64_t)v4 << 1) - 2) % v4) << 2) + 12;
                v6 = (uint64_t)local_28;
                goto L_b9;
            }
        }
    }
    v7 = *(ptr_u *)a1;
    v8 = v7->f0x48_16;
    if (v8 == 0) {
        return 0;
    }
    v5 = (uint64_t)v7 + ((uint64_t)((uint32_t)(((uint64_t)v8 << 1) - 2) % v8) << 2) + 76;
    v6 = (uint64_t)local_2c;
L_b9:
    sub_144dd3330(*(uint32_u *)v5, v6);
    v9 = *(uint32_u *)v6;
    v10 = (struct s_14245a990_34 *)sub_144dd3550(sub_144ddb100(2), v9, 15);
    if (((a2 == NULL) | (v10 == NULL)) == 0) {
        v11 = v10->f0x8_32;
        return v11 == a2->f0x8_32;
    }
    return 0;
}

int8_t sub_14245aab0(void *a1, struct s_14245aab0_1 *a2)
{
    struct s_14245aab0_32 *v1, *v6;
    uint32_t v2, v7, v9;
    struct s_14245aab0_33 *v3;
    void *v4;
    uint64_t v5;
    struct s_14245aab0_34 *v8;
    uint8_t local_48[16];
    uint8_t local_2c[4];
    uint8_t local_28[4];
    uint32_t local_24;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return 0;
    }
    sub_144dd3330(v1->f0x44_32, &local_24);
    v2 = local_24;
    *(uint128_t *)local_48 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(2), v2, local_48) != 0) {
        if ((uint8_t)sub_1450865c0(local_48) != 0) {
            v3 = *(ptr_u *)local_48;
            if ((uint8_t)sub_144dd33e0(v3, *(uint64_u *)&local_48[8], 2, 2) != 0 && v3 != NULL) {
                if (v3->f0x8_32 == 0) {
                    return 0;
                }
                v4 = (void *)v3 + 12;
                v5 = (uint64_t)local_28;
                goto L_b9;
            }
        }
    }
    v6 = *(ptr_u *)a1;
    if (v6->f0x48_16 == 0) {
        return 0;
    }
    v4 = (void *)v6 + 76;
    v5 = (uint64_t)local_2c;
L_b9:
    sub_144dd3330(*(uint32_u *)v4, v5);
    v7 = *(uint32_u *)v5;
    v8 = (struct s_14245aab0_34 *)sub_144dd3550(sub_144ddb100(2), v7, 15);
    if (((a2 == NULL) | (v8 == NULL)) == 0) {
        v9 = v8->f0x8_32;
        return v9 == a2->f0x8_32;
    }
    return 0;
}

int8_t sub_14245abb0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    bool v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 - 1;
    v2 = 0;
    for (;;) {
        v3 = (~*(uint8_t *)(a2 + (v2 << 3) + 4) & 3) == 0;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 1;
        } else {
            break;
        }
    }
    return v3;
}

void sub_14245abe0(struct s_14245abe0_0 *a1, struct s_140bb1390_1 *a2)
{
    struct s_14245ac90_0 *v1;
    struct s_1401179a0_0 *v2;
    uint128_t v3;
    uint64_t v4;

    v1 = (struct s_14245ac90_0 *)sub_140d6aeb0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v1 = (struct s_14245ac90_0 *)sub_140bb1380(*(uint64_u *)&g_14ab5cdf8, a2);
        if (v1 == NULL) {
            return;
        }
    }
    v2 = (struct s_1401179a0_0 *)sub_145103000(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_1401179a0(v2);
    if (0.0 >= as_f64((uint64_t)v3)) {
        v4 = sub_140321bf0(a1->f0x8_16);
        if (v4 != 0) {
            v3 = *(uint64_u *)v4;
        }
    }
    if (__builtin_expect(!!(as_f64((uint64_t)v3) > 0.0), 0)) {
        sub_14245ac90(v1, v3); return;
    }
    return;
}

double sub_14245ac90(struct s_14245ac90_0 *a1, double a2)
{
    double v1;

    v1 = a1->f0x40_f64;
    if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_une64x2((uint128_t)as_u64(v1), 0xbff0000000000000) & (uint32_t)v_fcmp_olt64x2((uint128_t)a1->f0x48_64, (uint128_t)as_u64(v1))) & 1) != 0), 0)) {
        return a2 - v1 + a1->f0x58_f64;
    }
    return 0.0;
}

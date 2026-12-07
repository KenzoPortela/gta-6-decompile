#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1401765f0.h"
#include "americas/src/sub_story/game/network/network_140176630.h"
#include "americas/src/sub_story/game/network/network_140176790.h"
#include "americas/src/sub_story/game/network/network_1401767c0.h"
#include "americas/src/sub_story/game/network/network_140176830.h"
#include "americas/src/sub_story/game/audio/audio_140176990.h"
#include "americas/src/sub_story/game/network/network_140176bb0.h"
#include "americas/src/sub_story/game/audio/audio_140176bd0.h"
#include "americas/src/sub_story/game/network/network_140176d30.h"
#include "americas/src/sub_story/game/network/network_140176e90.h"
#include "americas/src/sub_story/game/network/network_140176ec0.h"
#include "americas/src/sub_story/game/network/network_140177020.h"
#include "americas/src/sub_story/game/network/network_140177050.h"
#include "americas/src/sub_story/game/network/network_1401771b0.h"
#include "americas/src/sub_story/game/audio/audio_1401771e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140177340.h"
#include "americas/src/sub_story/game/script/script_140177370.h"
#include "americas/src/sub_story/game/audio/audio_140177390.h"
#include "americas/src/sub_story/game/audio/audio_1401773e0.h"
#include "americas/src/sub_story/game/audio/audio_140177400.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_14021f800.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vfx/vfx_1404174f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404175f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417670.h"
#include "americas/src/sub_story/game/vfx/vfx_1404176f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404177a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/physics/physics_1409e4260.h"
#include "americas/src/sub_story/game/physics/physics_1416d4ed0.h"
#include "americas/src/sub_story/game/task/SpatialNav.h"
#include "americas/src/sub_story/game/script/script_14486fd90.h"
#include "americas/src/sub_story/game/system/system_144870920.h"
#include "americas/src/sub_story/game/system/system_144870f50.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"

uint128_t class_1461d96f0::vf15()
{
    float v1, v2;
    uint128_t v3;
    struct s_14502bb20_0 *v4;
    void *v5;
    uint8_t local_40[24];
    uint128_t local_28;

    v1 = this->f0x3c0_f32;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        v2 = f32_max_x86(0.0f, f32_fma(v1 * *(float_u *)&g_14abbef4c, -0.5f, this->f0x420_f32));
        this->f0x420_f32 = v2;
        v3 = (uint128_t)as_u32(v2);
    } else {
        v3 = 0;
    }
    v4 = (struct s_14502bb20_0 *)this->f0x410_64;
    if (v4 != NULL) {
        v5 = (void *)this->f0x418_64;
        if (v5 != NULL) {
            local_28 = *(uint128_t *)v5;
            sub_14502cd60(v4, ((struct s_1404176f0_1 *)(local_40)), &local_28, ((struct class_1461d8dd0 *)(this)));
            this->f0x438_64 = *(uint64_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1064) = *(uint128_u *)local_40;
            sub_14502bb20(((struct s_1400485b0_0 *)(this->f0x410_64)), ((struct s_1404176f0_1 *)(local_40)));
            this->f0x450_64 = *(uint64_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1088) = *(uint128_u *)local_40;
            sub_14502cbd0(((struct s_1400485b0_0 *)(this->f0x410_64)), ((struct s_142579930_0 *)(local_40)));
            this->f0x468_32 = *(uint32_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1112) = *(uint128_u *)local_40;
            sub_14502bad0(((struct s_1400485b0_0 *)(this->f0x410_64)), ((struct s_1404179a0_1 *)(local_40)));
            this->f0x47c_64 = *(uint64_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1132) = *(uint128_u *)local_40;
            sub_14502c6d0(((struct s_1400485b0_0 *)(this->f0x410_64)), ((struct s_14047fab0_32 *)(local_40)));
            this->f0x494_64 = *(uint64_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1156) = *(uint128_u *)local_40;
            sub_14502bae0(((struct s_1400485b0_0 *)(this->f0x410_64)), ((struct s_1404174f0_1 *)(local_40)));
            this->f0x4ac_32 = *(uint32_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1180) = *(uint128_u *)local_40;
            sub_14502baf0(((struct s_1400485b0_0 *)(this->f0x410_64)), ((struct s_1404174f0_1 *)(local_40)));
            this->f0x4c0_32 = *(uint32_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1200) = *(uint128_u *)local_40;
            sub_14502bb00(((struct s_1400485b0_0 *)(this->f0x410_64)), ((struct s_1404175f0_1 *)(local_40)));
            this->f0x4d4_32 = *(uint32_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1220) = *(uint128_u *)local_40;
            sub_14502bb10(((struct s_1400485b0_0 *)(this->f0x410_64)), ((struct s_1404175f0_1 *)(local_40)));
            this->f0x4e8_32 = *(uint32_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1240) = *(uint128_u *)local_40;
            sub_14502c560(((struct s_1400485b0_0 *)(this->f0x410_64)), ((struct s_1404176f0_1 *)(local_40)));
            this->f0x500_64 = *(uint64_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1264) = *(uint128_u *)local_40;
            sub_14502c3f0(((struct s_1400485b0_0 *)(this->f0x410_64)), ((struct s_1404176f0_1 *)(local_40)));
            this->f0x518_64 = *(uint64_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1288) = *(uint128_u *)local_40;
            sub_14502c280(((struct s_1400485b0_0 *)(this->f0x410_64)), ((struct s_1404174f0_1 *)(local_40)));
            this->f0x530_32 = *(uint32_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1312) = *(uint128_u *)local_40;
            sub_14502bd60(((struct s_1400485b0_0 *)(this->f0x410_64)), ((struct s_1404179a0_1 *)(local_40)));
            this->f0x544_64 = *(uint64_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1332) = *(uint128_u *)local_40;
            sub_14502c120(((struct s_1400485b0_0 *)(this->f0x410_64)), ((struct s_1401765f0_2 *)(local_40)));
            this->f0x55c_64 = *(uint64_u *)&local_40[16];
            *(uint128_u *)(((char *)((void *)this)) + 1356) = *(uint128_u *)local_40;
            sub_14502bbc0(((struct s_1400485b0_0 *)(this->f0x410_64)), ((struct s_1401765f0_2 *)(local_40)));
            this->f0x574_64 = *(uint64_u *)&local_40[16];
            v3 = *(uint128_u *)local_40;
            *(uint128_u *)(((char *)((void *)this)) + 1380) = v3;
        }
    }
    return v3;
}

void sub_14502bad0(struct s_14502c890_0 *a1, struct s_14502ca00_0 *a2)
{
    sub_14502c890(a1, a2); return;
}

void sub_14502bae0(struct s_14502e600_0 *a1, struct s_14502e600_1 *a2)
{
    sub_14502e600(a1, a2); return;
}

void sub_14502baf0(struct s_14502da60_0 *a1, struct s_14502da60_1 *a2)
{
    sub_14502da60(a1, a2); return;
}

void sub_14502bb00(struct s_14502e220_0 *a1, struct s_14502e220_1 *a2)
{
    sub_14502e220(a1, a2); return;
}

void sub_14502bb10(struct s_14502de40_0 *a1, struct s_14502de40_1 *a2)
{
    sub_14502de40(a1, a2); return;
}

void sub_14502bb20(struct s_14502bb20_0 *a1, struct s_14502bb20_1 *a2)
{
    struct s_14502bb20_32 *v1;
    uint64_t v2;
    int32_t v3;
    uint32_t v4;
    uint128_t v5;
    uint8_t local_38[24];

    sub_14502cef0(a1, a2);
    if (__builtin_expect(!!(a2->f0x0_64 != 0), 0)) {
        return;
    }
    v1 = (struct s_14502bb20_32 *)a1->f0xf0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_145086440(v1->f0x9c_32, local_38, 289)));
    if (v2 == 0) {
        return;
    }
    sub_14502d170(((struct s_1404176f0_1 *)(local_38)));
    *(uint64_u *)local_38 = v2;
    *(uint32_u *)&local_38[12] = a1->f0x134_32;
    *(uint32_u *)&local_38[16] = 2;
    v3 = a2->f0x10_32;
    if (__builtin_expect(!!(v3 > 1), 0)) {
        if (v3 != 2) {
            return;
        }
        v4 = *(uint32_u *)&local_38[8];
        if (v4 == -1) {
            return;
        }
        if (v4 <= a2->f0x8_32) {
            return;
        }
    }
    v5 = *(uint128_u *)local_38;
    a2->f0x10_64 = *(uint64_u *)&local_38[16];
    *(uint128_u *)a2 = v5;
    return;
}

void sub_14502bbc0(struct s_14502bbc0_0 *a1, struct s_140177400_0 *a2)
{
    struct s_14502bbc0_32 *v1;
    struct s_14502bcb0_0 *v2;
    struct s_14502bbc0_33 *v3;
    void *v4, *v7;
    struct s_14502bcb0_0 *v5;
    struct s_14502bbc0_34 *v6;
    struct s_14502bcb0_0 *v8;

    sub_14502bc90(((struct s_1409e4260_32 *)(a2)));
    v1 = (struct s_14502bbc0_32 *)a1->f0x100_64;
    if (v1 != NULL) {
        v2 = (struct s_14502bcb0_0 *)sub_14502bf50(v1->f0x10_64);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_14502bcb0(v2, a2);
        }
    }
    v3 = (struct s_14502bbc0_33 *)a1->f0xe0_64;
    if (v3 != NULL) {
        v4 = (void *)v3->f0x0_64;
        if (v4 != NULL) {
            sub_14502bcb0(((struct s_1400095e0_32 *)(((char *)(v4)) + 8)), a2);
        }
        v5 = (struct s_14502bcb0_0 *)sub_14502be30(v3->f0x20_64);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_14502bcb0(v5, a2);
        }
    }
    v6 = (struct s_14502bbc0_34 *)a1->f0x108_64;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return;
    }
    v7 = (void *)v6->f0x0_64;
    if (v7 != NULL) {
        sub_14502bcb0(((struct s_1400095e0_32 *)(((char *)(v7)) + 8)), a2);
    }
    v8 = (struct s_14502bcb0_0 *)sub_14502be30(v6->f0x20_64);
    if (v8 != NULL) {
        sub_14502bcb0(v8, a2); return;
    }
    return;
}

struct s_14502bc90_0 *sub_14502bc90(struct s_14502bc90_0 *a1)
{
    *(uint64_u *)a1 = 0xffffffff3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xffffffff;
    a1->f0x10_16 = 0;
    a1->f0x14_32 = 0x3f800000;
    return a1;
}

void sub_14502bcb0(struct s_14502bcb0_0 *a1, struct s_140177400_0 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5;
    float v6;
    bool v7;
    uint8_t local_60[24];

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 44;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = a1->f0x8_64 + v2;
        v6 = *(float_u *)(v5 - 12);
        v7 = f32_unordered(v6, 1.0f);
        if (__builtin_expect(!!(f32_lessgreater(v6, 1.0f) || v7), 0)) {
            sub_140177340(((struct s_140177340_0 *)(local_60)), v6, *(uint32_u *)(v5 - 8), *(uint32_u *)(v5 - 4));
            *(uint32_u *)&local_60[20] = *(uint32_u *)v5;
            sub_140177400(a2, ((struct s_140177390_1 *)(local_60)));
            v4 = a1->f0x4_32;
        }
        v3 = v3 + 1;
        v2 = v2 + 48;
        if (v3 >= v4) break;
    }
    return;
}

void sub_14502bd60(struct s_14502bd60_0 *a1, struct s_14502ca00_0 *a2)
{
    struct s_14502bd60_32 *v1;
    struct s_14502c070_0 *v2;
    struct s_14502bd60_33 *v3;
    void *v4, *v7;
    struct s_14502c070_0 *v5;
    struct s_14502bd60_34 *v6;
    struct s_14502c070_0 *v8;

    sub_14502ca00(a2);
    v1 = (struct s_14502bd60_32 *)a1->f0x100_64;
    if (v1 != NULL) {
        v2 = (struct s_14502c070_0 *)sub_14502bf50(v1->f0x10_64);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_14502c070(v2, a2);
        }
    }
    v3 = (struct s_14502bd60_33 *)a1->f0xe0_64;
    if (v3 != NULL) {
        v4 = (void *)v3->f0x0_64;
        if (v4 != NULL) {
            sub_14502c070(((struct s_1400095e0_32 *)(((char *)(v4)) + 8)), a2);
        }
        v5 = (struct s_14502c070_0 *)sub_14502be30(v3->f0x20_64);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_14502c070(v5, a2);
        }
    }
    v6 = (struct s_14502bd60_34 *)a1->f0x108_64;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return;
    }
    v7 = (void *)v6->f0x0_64;
    if (v7 != NULL) {
        sub_14502c070(((struct s_1400095e0_32 *)(((char *)(v7)) + 8)), a2);
    }
    v8 = (struct s_14502c070_0 *)sub_14502be30(v6->f0x20_64);
    if (v8 != NULL) {
        sub_14502c070(v8, a2); return;
    }
    return;
}

void *sub_14502be30(uint64_t a1)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v17;
    uint64_t v3, v4, v19;
    void *v5, *v10, *v13, *v20;
    uint128_t v7, v11;
    bool v18;

    v1 = *(uint32_u *)&g_14a9f3dd8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1 - 1;
        v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v6 = (v4 >> 33) ^ v4;
        v5 = *(ptr_u *)&g_14a9f3de0;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = ((char *)(v5)) + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(((char *)(v13)) + (uint64_t)v15 * 24) == a1) {
                        v16 = v15 | (v9 << 4);
                        goto break_b2;
                    }
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v16 = 0xffffffff;
                break;
            }
            v8 = v9 + 1;
        }
    } else {
        v16 = 0xffffffff;
        v5 = *(ptr_u *)&g_14a9f3de0;
    }
break_b2:
    v18 = v16 != -1;
    if (v18) {
        v19 = (uint64_t)v5 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24 + 16;
    } else {
        v19 = 0;
    }
    if (v18) {
        v20 = (void *)(v19 + 8);
    } else {
        v20 = NULL;
    }
    return v20;
}

void *sub_14502bf50(uint64_t a1)
{
    uint32_t v1, v2, v4, v7, v9, v10, v13, v15, v16, v18;
    void *v3, *v11, *v14;
    uint64_t v5, v6;
    uint128_t v8, v12;
    bool v17;

    v1 = *(uint32_u *)&g_14a9f3dc8;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_14a9f3dd0;
    } else {
        v4 = v1 - 1;
        v5 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v3 = *(ptr_u *)&g_14a9f3dd0;
        v7 = (v6 >> 33) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = ((char *)(v3)) + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                for (;;) {
                    v16 = ctz32(v15);
                    if (*(uint64_u *)(((char *)(v14)) + (uint64_t)v16 * 24) == a1) {
                        v2 = v16 | (v10 << 4);
                        v17 = v2 == -1;
                        return (void *)(v17 ? 0 : (v17 ? 0 : (uint64_t)(v2 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8);
                    }
                    v18 = (v15 - 1) & v15;
                    if (v18 == 0) break;
                    v15 = v18;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
    v17 = v2 == -1;
    return (void *)(v17 ? 0 : (v17 ? 0 : (uint64_t)(v2 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8);
}

void sub_14502c070(struct s_14502c070_0 *a1, struct s_14502ca20_0 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5;
    float v6;
    uint8_t local_60[24];

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 44;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = a1->f0x8_64 + v2;
        v6 = *(float_u *)(v5 - 20);
        if (v6 != -1.0f) {
            sub_140177340(((struct s_140177340_0 *)(local_60)), v6, *(uint32_u *)(v5 - 8), *(uint32_u *)(v5 - 4));
            *(uint32_u *)&local_60[20] = *(uint32_u *)v5;
            sub_14502ca20(a2, ((struct s_140177390_1 *)(local_60)));
            v4 = a1->f0x4_32;
        }
        v3 = v3 + 1;
        v2 = v2 + 48;
        if (v3 >= v4) break;
    }
    return;
}

void sub_14502c120(struct s_14502c120_0 *a1, struct s_140177390_0 *a2)
{
    struct s_14502c120_32 *v1;
    struct s_14502c1e0_0 *v2;
    struct s_14502c120_33 *v3;
    void *v4, *v7;
    struct s_14502c1e0_0 *v5;
    struct s_14502c120_34 *v6;
    struct s_14502c1e0_0 *v8;

    sub_14502c7f0(((struct s_1409e4260_32 *)(a2)));
    v1 = (struct s_14502c120_32 *)a1->f0x100_64;
    if (v1 != NULL) {
        v2 = (struct s_14502c1e0_0 *)sub_14502bf50(v1->f0x10_64);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_14502c1e0(v2, a2);
        }
    }
    v3 = (struct s_14502c120_33 *)a1->f0xe0_64;
    if (v3 != NULL) {
        v4 = (void *)v3->f0x0_64;
        if (v4 != NULL) {
            sub_14502c1e0(((struct s_1400095e0_32 *)(((char *)(v4)) + 8)), a2);
        }
        v5 = (struct s_14502c1e0_0 *)sub_14502be30(v3->f0x20_64);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_14502c1e0(v5, a2);
        }
    }
    v6 = (struct s_14502c120_34 *)a1->f0x108_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (void *)v6->f0x0_64;
    if (v7 != NULL) {
        sub_14502c1e0(((struct s_1400095e0_32 *)(((char *)(v7)) + 8)), a2);
    }
    v8 = (struct s_14502c1e0_0 *)sub_14502be30(v6->f0x20_64);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_14502c1e0(v8, a2); return;
    }
    return;
}

void sub_14502c1e0(struct s_14502c1e0_0 *a1, struct s_140177390_0 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5;
    float v6;
    uint8_t local_60[24];

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 44;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = a1->f0x8_64 + v2;
        v6 = *(float_u *)(v5 - 16);
        if (v6 != 0.0f) {
            sub_140177340(((struct s_140177340_0 *)(local_60)), v6, *(uint32_u *)(v5 - 8), *(uint32_u *)(v5 - 4));
            *(uint32_u *)&local_60[20] = *(uint32_u *)v5;
            sub_140177390(a2, ((struct s_140177390_1 *)(local_60)));
            v4 = a1->f0x4_32;
        }
        v3 = v3 + 1;
        v2 = v2 + 48;
        if (v3 >= v4) break;
    }
    return;
}

void sub_14502c280(struct s_14502c280_0 *a1, struct s_14502c360_2 *a2)
{
    struct s_14502c280_32 *v1;
    struct s_14502c280_33 *v2;
    struct s_14502c280_34 *v3;
    struct s_14502c280_35 *v4;
    struct s_14502c280_36 *v5;
    struct s_14502c280_37 *v6;
    struct s_14502c280_38 *v7;
    struct s_14502c280_39 *v8;

    sub_14502d540(((struct s_14005d3e0_42 *)(a2)));
    v1 = (struct s_14502c280_32 *)a1->f0x100_64;
    if (v1 != NULL) {
        v2 = (struct s_14502c280_33 *)sub_14502bf50(v1->f0x10_64);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_14502c360(v2->f0x4_32, ((void *)(v2->f0x8_64)), a2);
        }
    }
    v3 = (struct s_14502c280_34 *)a1->f0xe0_64;
    if (v3 != NULL) {
        v4 = (struct s_14502c280_35 *)v3->f0x0_64;
        if (v4 != NULL) {
            sub_14502c360(v4->f0xc_32, ((void *)(v4->f0x10_64)), a2);
        }
        v5 = (struct s_14502c280_36 *)sub_14502be30(v3->f0x20_64);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_14502c360(v5->f0x4_32, ((void *)(v5->f0x8_64)), a2);
        }
    }
    v6 = (struct s_14502c280_37 *)a1->f0x108_64;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return;
    }
    v7 = (struct s_14502c280_38 *)v6->f0x0_64;
    if (v7 != NULL) {
        sub_14502c360(v7->f0xc_32, ((void *)(v7->f0x10_64)), a2);
    }
    v8 = (struct s_14502c280_39 *)sub_14502be30(v6->f0x20_64);
    if (v8 != NULL) {
        sub_14502c360(v8->f0x4_32, ((void *)(v8->f0x8_64)), a2); return;
    }
    return;
}

void sub_14502c360(uint32_t a1, void *a2, struct s_14502c360_2 *a3)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3, v7;
    int32_t v5, v6;
    uint8_t local_24[20];

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    v1 = ((char *)(a2)) + 16;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)v1;
        if (v3 != 0) break;
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 48;
        if (a1 == v2) {
            return;
        }
    }
    v4 = ((char *)(a2)) + v2 * 48;
    sub_1401773e0(((struct s_1401773e0_0 *)(local_24)), v3, *(uint32_u *)(((char *)(v4)) + 36), *(uint32_u *)(((char *)(v4)) + 40));
    v5 = a3->f0xc_32;
    v6 = *(uint32_u *)&local_24[12];
    if (v6 <= v5) {
        if (v6 != v5) {
            return;
        }
        v7 = *(uint32_u *)&local_24[4];
        if (v7 == -1) {
            return;
        }
        if (v7 <= a3->f0x4_32) {
            return;
        }
    }
    a3->f0x10_32 = *(uint32_u *)&local_24[16];
    *(uint128_u *)a3 = *(uint128_u *)local_24;
    return;
}

void sub_14502c3f0(struct s_14502c3f0_0 *a1, struct s_14502c4d0_2 *a2)
{
    struct s_14502c3f0_32 *v1;
    struct s_14502c3f0_33 *v2;
    struct s_14502c3f0_34 *v3;
    struct s_14502c3f0_35 *v4;
    struct s_14502c3f0_36 *v5;
    struct s_14502c3f0_37 *v6;
    struct s_14502c3f0_38 *v7;
    struct s_14502c3f0_39 *v8;

    sub_14502d170(a2);
    v1 = (struct s_14502c3f0_32 *)a1->f0x100_64;
    if (v1 != NULL) {
        v2 = (struct s_14502c3f0_33 *)sub_14502bf50(v1->f0x10_64);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_14502c4d0(v2->f0x4_32, ((void *)(v2->f0x8_64)), a2);
        }
    }
    v3 = (struct s_14502c3f0_34 *)a1->f0xe0_64;
    if (v3 != NULL) {
        v4 = (struct s_14502c3f0_35 *)v3->f0x0_64;
        if (v4 != NULL) {
            sub_14502c4d0(v4->f0xc_32, ((void *)(v4->f0x10_64)), a2);
            v3 = (struct s_14502c3f0_34 *)a1->f0xe0_64;
        }
        v5 = (struct s_14502c3f0_36 *)sub_14502be30(v3->f0x20_64);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_14502c4d0(v5->f0x4_32, ((void *)(v5->f0x8_64)), a2);
        }
    }
    v6 = (struct s_14502c3f0_37 *)a1->f0x108_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_14502c3f0_38 *)v6->f0x0_64;
    if (v7 != NULL) {
        sub_14502c4d0(v7->f0xc_32, ((void *)(v7->f0x10_64)), a2);
        v6 = (struct s_14502c3f0_37 *)a1->f0x108_64;
    }
    v8 = (struct s_14502c3f0_39 *)sub_14502be30(v6->f0x20_64);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_14502c4d0(v8->f0x4_32, ((void *)(v8->f0x8_64)), a2); return;
    }
    return;
}

void sub_14502c4d0(uint32_t a1, void *a2, struct s_14502c4d0_2 *a3)
{
    void *v1, *v4;
    uint64_t v2, v3;
    int32_t v5, v6;
    uint32_t v7;
    uint8_t local_28[24];

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    v1 = ((char *)(a2)) + 8;
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)v1;
        if (v3 != 0) break;
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 48;
        if (a1 == v2) {
            return;
        }
    }
    v4 = ((char *)(a2)) + v2 * 48;
    sub_140177370(((struct s_140177370_0 *)(local_28)), v3, *(uint32_u *)(((char *)(v4)) + 36), *(uint32_u *)(((char *)(v4)) + 40));
    v5 = a3->f0x10_32;
    v6 = *(uint32_u *)&local_28[16];
    if (__builtin_expect(!!(v6 <= v5), 1)) {
        if (v6 != v5) {
            return;
        }
        v7 = *(uint32_u *)&local_28[8];
        if (v7 == -1) {
            return;
        }
        if (v7 <= a3->f0x8_32) {
            return;
        }
    }
    a3->f0x10_64 = *(uint64_u *)&local_28[16];
    *(uint128_u *)a3 = *(uint128_u *)local_28;
    return;
}

void sub_14502c560(struct s_14502c560_0 *a1, struct s_14502c650_2 *a2)
{
    struct s_14502c560_32 *v1;
    struct s_14502c560_33 *v2;
    struct s_14502c560_34 *v3;
    struct s_14502c560_35 *v4;
    struct s_14502c560_36 *v5;
    struct s_14502c560_37 *v6;
    struct s_14502c560_38 *v7;
    struct s_14502c560_39 *v8;

    sub_14502d170(a2);
    v1 = (struct s_14502c560_32 *)a1->f0x100_64;
    if (v1 != NULL) {
        v2 = (struct s_14502c560_33 *)sub_14502bf50(v1->f0x10_64);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_14502c650(v2->f0x4_32, ((struct s_14502c650_1 *)(v2->f0x8_64)), a2);
        }
    }
    v3 = (struct s_14502c560_34 *)a1->f0xe0_64;
    if (v3 != NULL) {
        v4 = (struct s_14502c560_35 *)v3->f0x0_64;
        if (v4 != NULL) {
            sub_14502c650(v4->f0xc_32, ((struct s_14502c650_1 *)(v4->f0x10_64)), a2);
            v3 = (struct s_14502c560_34 *)a1->f0xe0_64;
        }
        v5 = (struct s_14502c560_36 *)sub_14502be30(v3->f0x20_64);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_14502c650(v5->f0x4_32, ((struct s_14502c650_1 *)(v5->f0x8_64)), a2);
        }
    }
    v6 = (struct s_14502c560_37 *)a1->f0x108_64;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return;
    }
    v7 = (struct s_14502c560_38 *)v6->f0x0_64;
    if (v7 != NULL) {
        sub_14502c650(v7->f0xc_32, ((struct s_14502c650_1 *)(v7->f0x10_64)), a2);
        v6 = (struct s_14502c560_37 *)a1->f0x108_64;
    }
    v8 = (struct s_14502c560_39 *)sub_14502be30(v6->f0x20_64);
    if (v8 != NULL) {
        sub_14502c650(v8->f0x4_32, ((struct s_14502c650_1 *)(v8->f0x8_64)), a2); return;
    }
    return;
}

void sub_14502c650(uint32_t a1, struct s_14502c650_1 *a2, struct s_14502c650_2 *a3)
{
    uint64_t v1, v2, v3;
    int32_t v4, v5;
    uint32_t v6;
    uint8_t local_28[24];

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    v1 = a1;
    for (;;) {
        v2 = a2->f0x0_64;
        if (v2 != 0) break;
        a2 = ((struct s_14502c650_1 *)(((char *)((void *)a2)) + 48));
        v3 = v1 - 1;
        if (v1 == 1) {
            return;
        }
        v1 = v3;
    }
    sub_140177370(((struct s_140177370_0 *)(local_28)), v2, a2->f0x24_32, a2->f0x28_32);
    v4 = a3->f0x10_32;
    v5 = *(uint32_u *)&local_28[16];
    if (v5 <= v4) {
        if (v5 != v4) {
            return;
        }
        v6 = *(uint32_u *)&local_28[8];
        if (v6 == -1) {
            return;
        }
        if (v6 <= a3->f0x8_32) {
            return;
        }
    }
    a3->f0x10_64 = *(uint64_u *)&local_28[16];
    *(uint128_u *)a3 = *(uint128_u *)local_28;
    return;
}

void sub_14502c6d0(struct s_14502c6d0_0 *a1, struct s_14502c6d0_1 *a2)
{
    struct s_14502c6d0_32 *v1;
    float v2, v3, v6, v8, v9, v12, v15;
    struct s_14502c6d0_33 *v4;
    struct s_14502c6d0_34 *v5;
    struct s_14502c6d0_36 *v7;
    struct s_14502c6d0_37 *v10;
    struct s_14502c6d0_38 *v11;
    struct s_14502c6d0_39 *v13;
    struct s_14502c6d0_41 *v14;

    sub_14502c7f0(((struct s_1409e4260_32 *)(a2)));
    a2->f0x8_32 = a1->f0x134_32;
    a2->f0xc_32 = 2;
    v1 = (struct s_14502c6d0_32 *)a1->f0x100_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = a2->f0x0_f32;
    } else {
        v3 = a2->f0x0_f32;
        v4 = (struct s_14502c6d0_33 *)v1->f0x10_64;
        if (v4 == NULL) {
            v2 = v3;
        } else {
            v2 = f32_fma((float)(int32_t)v4->f0x24_32, 0.01f, v3);
        }
    }
    v5 = (struct s_14502c6d0_34 *)a1->f0xe0_64;
    if (v5 != NULL) {
        v6 = f32_fma((float)*(int32_u *)(v5->f0x10_64 + 24), 0.01f, v2);
        a2->f0x0_f32 = v6;
        v7 = (struct s_14502c6d0_36 *)v5->f0x20_64;
        if (v7 == NULL) {
            v8 = v6;
        } else {
            v9 = f32_fma((float)(int32_t)v7->f0x48_32, 0.01f, v6);
            a2->f0x0_f32 = v9;
            v8 = v9;
        }
        v10 = (struct s_14502c6d0_37 *)v5->f0x18_64;
        if (v10 != NULL) {
            a2->f0x0_f32 = f32_fma((float)(int32_t)v10->f0x8_32, 0.01f, v8);
        }
        v11 = (struct s_14502c6d0_38 *)sub_14502c810(v5);
        v12 = a2->f0x0_f32;
        if (v11 == NULL) {
            v2 = v12;
        } else {
            v2 = f32_fma((float)(int32_t)v11->f0x20_32, 0.01f, v12);
        }
    }
    v13 = (struct s_14502c6d0_39 *)a1->f0x108_64;
    if (v13 != NULL) {
        v14 = (struct s_14502c6d0_41 *)v13->f0x20_64;
        v15 = f32_fma((float)*(int32_u *)(v13->f0x10_64 + 24), 0.01f, v2);
        if (v14 == NULL) {
            v2 = v15;
        } else {
            v2 = f32_fma((float)(int32_t)v14->f0x48_32, 0.01f, v15);
        }
    }
    a2->f0x0_f32 = v2 + a1->f0x148_f32;
    return;
}

struct s_14502c7f0_0 *sub_14502c7f0(struct s_14502c7f0_0 *a1)
{
    *(uint64_u *)a1 = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xffffffff;
    a1->f0x10_16 = 0;
    a1->f0x14_32 = 0x3f800000;
    return a1;
}

void *sub_14502c810(struct s_14502c810_0 *a1)
{
    uint32_t v1;
    struct s_1402538c0_0 *v2;
    uint64_t local_30;
    uint32_t local_24;
    uint8_t local_20[8];

    local_30 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(a1->f0xe4_16, a1->f0xe6_16) != 0), 0)) {
        v1 = a1->f0xe4_32;
        v2 = (struct s_1402538c0_0 *)sub_144f57850(v1);
        if (v2 != NULL) {
            sub_144d9d8a0((uint16_t)(v1 >> 16), &local_24);
            sub_1402538c0(v2, local_24, &local_30, local_20);
            return (void *)local_30;
        }
    }
    return NULL;
}

void sub_14502c890(struct s_14502c890_0 *a1, struct s_14502ca00_0 *a2)
{
    struct s_14502c890_32 *v1, *v3;
    uint64_t v2, v6, v8;
    struct s_14502c890_33 *v4;
    struct s_14502c890_34 *v5;
    struct s_14502c890_35 *v7;
    uint8_t local_50[24];
    uint8_t local_38[24];

    sub_14502ca00(a2);
    v1 = (struct s_14502c890_32 *)a1->f0x100_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_64;
        if (v2 != 0) {
            sub_14502ca00(((struct s_1404179a0_1 *)(local_38)));
            sub_14502ca90(v2, ((struct s_140001830_35 *)(local_38)));
            sub_14502ca20(a2, ((struct s_140177390_1 *)(local_38)));
            sub_14502ca00(((struct s_1404179a0_1 *)(local_50)));
            v3 = (struct s_14502c890_32 *)a1->f0x100_64;
            sub_1401765f0(((struct s_1400668b0_32 *)(v3->f0x10_64)), v3->f0x28_32, ((struct s_1401765f0_2 *)(local_50)));
            sub_14502ca20(a2, ((struct s_140177390_1 *)(local_50)));
            v4 = (struct s_14502c890_33 *)v3->f0x10_64;
            if (v4 != NULL) {
                if ((v4->f0x4_32 & 3) != 1) {
                    return;
                }
            }
        }
    }
    v5 = (struct s_14502c890_34 *)a1->f0xe0_64;
    if (v5 != NULL) {
        sub_14502ca00(((struct s_1404179a0_1 *)(local_38)));
        sub_140176630(v5, ((struct s_140001830_35 *)(local_38)));
        sub_14502ca20(a2, ((struct s_140177390_1 *)(local_38)));
        v6 = *(uint64_u *)(a1->f0xe0_64 + 32);
        if (v6 != 0) {
            sub_14502ca00(((struct s_1404179a0_1 *)(local_50)));
            sub_14502ca90(v6, ((struct s_140001830_35 *)(local_50)));
            sub_14502ca20(a2, ((struct s_140177390_1 *)(local_50)));
        }
    }
    v7 = (struct s_14502c890_35 *)a1->f0x108_64;
    if (v7 == NULL) {
        return;
    }
    sub_14502ca00(((struct s_1404179a0_1 *)(local_38)));
    sub_140176630(v7, ((struct s_140001830_35 *)(local_38)));
    sub_14502ca20(a2, ((struct s_140177390_1 *)(local_38)));
    v8 = *(uint64_u *)(a1->f0x108_64 + 32);
    if (v8 == 0) {
        return;
    }
    sub_14502ca00(((struct s_1404179a0_1 *)(local_50)));
    sub_14502ca90(v8, ((struct s_140001830_35 *)(local_50)));
    sub_14502ca20(a2, ((struct s_140177390_1 *)(local_50)));
    return;
}

struct s_14502ca00_0 *sub_14502ca00(struct s_14502ca00_0 *a1)
{
    *(uint64_u *)a1 = 0xffffffffbf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xffffffff;
    a1->f0x10_16 = 0;
    a1->f0x14_32 = 0x3f800000;
    return a1;
}

void sub_14502ca20(struct s_14502ca20_0 *a1, struct s_14502ca20_1 *a2)
{
    int32_t v1, v2;
    float v3, v4;

    v1 = a2->f0xc_32;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 > v2), 0)) {
        v3 = f32_max_x86(0.0f, a1->f0x0_f32);
        a1->f0x0_f32 = f32_fma(a2->f0x0_f32 - v3, a2->f0x14_f32, v3);
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0xc_32 = v1;
        a1->f0x10_8 = a2->f0x10_8;
        return;
    }
    if (v1 == v2) {
        v4 = f32_max_x86(0.0f, a2->f0x0_f32);
        a1->f0x0_f32 = f32_fma(f32_fma(a2->f0x14_f32, a1->f0x14_f32 + -1.0f, 1.0f), a1->f0x0_f32 - v4, v4);
    }
    return;
}

void sub_14502ca90(uint64_t a1, struct s_14502ca90_1 *a2)
{
    uint8_t local_28[24];

    sub_14502cac0(((struct s_1404179a0_1 *)(local_28)), a1);
    a2->f0x10_64 = *(uint64_u *)&local_28[16];
    *(uint128_u *)a2 = *(uint128_u *)local_28;
    return;
}

void sub_14502cac0(struct s_14502cac0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v19;
    uint64_t v3, v5, v17;
    void *v4, *v10, *v13;
    uint128_t v7, v11;
    struct s_14502cac0_32 *v18;

    v1 = *(uint32_u *)&g_14a9f3e18;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_14502ca00(a1); return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v4 = *(ptr_u *)&g_14a9f3e20;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v4)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v13)) + (uint64_t)v15 * 24) != a2) goto continue_14502cb62;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    sub_14502ca00(a1); return;
                }
                v17 = (uint64_t)v4 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                if (*(uint32_u *)(v17 + 28) == 0) {
                    sub_14502ca00(a1); return;
                }
                v18 = ((struct s_140001830_35 *)(*(ptr_u *)(v17 + 32)));
                a1->f0x10_64 = v18->f0x10_64;
                *(uint128_u *)a1 = *(uint128_u *)v18;
                return;
            continue_14502cb62:
                v19 = (v14 - 1) & v14;
                v14 = v19;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_14502ca00(a1); return;
}

void sub_14502cbd0(struct s_14502cbd0_0 *a1, struct s_14502cbd0_1 *a2)
{
    struct s_14502cbd0_32 *v1;
    uint8_t v2, v9;
    int32_t v3, v10, v15;
    uint32_t v4, v5, v7, v8, v11, v12, v14, v16;
    uint128_t v6, v13, v17;
    uint8_t local_34[20];

    sub_14502d2d0(a1, a2);
    if (a2->f0x0_32 != 0) {
        return;
    }
    v1 = (struct s_14502cbd0_32 *)a1->f0xf0_64;
    if (v1 != NULL) {
        v2 = v1->f0x84_8;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            sub_14502d540(((struct s_14005d3e0_42 *)(local_34)));
            *(uint32_u *)local_34 = v2;
            v4 = a1->f0x134_32;
            v3 = a2->f0xc_32;
            *(uint32_u *)&local_34[8] = v4;
            *(uint32_u *)&local_34[12] = 2;
            if (__builtin_expect(!!(v3 > 1), 0)) {
                if (v3 != 2) {
                    v1 = (struct s_14502cbd0_32 *)(uint64_t)v4;
                    goto L_b4;
                }
                v5 = *(uint32_u *)&local_34[4];
                if (v5 == -1) {
                    v1 = (struct s_14502cbd0_32 *)(uint64_t)v5;
                    goto L_b4;
                }
                if (v5 <= a2->f0x4_32) {
                    v1 = (struct s_14502cbd0_32 *)(uint64_t)v5;
                    goto L_b4;
                }
            }
            v7 = *(uint32_u *)&local_34[16];
            v6 = *(uint128_u *)local_34;
            a2->f0x10_32 = v7;
            *(uint128_u *)a2 = v6;
            if (a2->f0x0_32 != 0) {
                return;
            }
            v1 = (struct s_14502cbd0_32 *)(uint64_t)v7;
        }
    }
L_b4:
    v8 = a1->f0x130_32;
    if (v8 == 0) {
        v9 = 1;
    } else {
        sub_14502d540(((struct s_14005d3e0_42 *)(local_34)));
        *(uint32_u *)local_34 = v8;
        v11 = a1->f0x134_32;
        v10 = a2->f0xc_32;
        *(uint32_u *)&local_34[8] = v11;
        *(uint32_u *)&local_34[12] = 2;
        if (__builtin_expect(!!(v10 > 1), 0)) {
            v9 = 1;
            if (v10 != 2) goto L_b7;
            v12 = *(uint32_u *)&local_34[4];
            if (v12 == -1) goto L_b7;
            if (v12 <= a2->f0x4_32) goto L_b7;
        }
        v14 = *(uint32_u *)&local_34[16];
        v13 = *(uint128_u *)local_34;
        a2->f0x10_32 = v14;
        v9 = a2->f0x0_32 == 0;
        *(uint128_u *)a2 = v13;
    }
L_b7:
    if (v9 == 0 || a1->f0x110_64 != 0) {
        return;
    }
    sub_14502d540(((struct s_14005d3e0_42 *)(local_34)));
    *(uint32_u *)local_34 = 2;
    *(uint32_u *)&local_34[8] = a1->f0x134_32;
    v15 = a2->f0xc_32;
    *(uint32_u *)&local_34[12] = 2;
    if (__builtin_expect(!!(v15 > 1), 0)) {
        if (v15 != 2) {
            return;
        }
        v16 = *(uint32_u *)&local_34[4];
        if (v16 == -1) {
            return;
        }
        if (v16 <= a2->f0x4_32) {
            return;
        }
    }
    v17 = *(uint128_u *)local_34;
    a2->f0x10_32 = *(uint32_u *)&local_34[16];
    *(uint128_u *)a2 = v17;
    return;
}

void sub_14502cd60(struct s_14502cd60_0 *a1, struct s_14502cd60_1 *a2, void *a3, struct class_1461d8dd0 *a4)
{
    struct s_14502cd60_32 *v1, *v5;
    struct s_14502cd60_33 *v2, *v7;
    struct s_14502cd60_34 *v3;
    struct s_14502cd60_36 *v4;
    uint32_t v6;
    struct s_140240e40_0 *v8;
    struct s_14502cd60_37 *v9;
    int32_t v10;
    uint64_t v11;
    uint8_t local_88[40];

    sub_14502d6a0(a1, a2);
    if (__builtin_expect(!!(a2->f0x0_64 != 0), 1)) {
        return;
    }
    v1 = (struct s_14502cd60_32 *)a1->f0x100_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14502cd60_33 *)v1->f0x10_64;
        if (v2 != NULL && (v2->f0x4_32 & 3) != 1) goto L_b6;
    }
    v3 = (struct s_14502cd60_34 *)a1->f0xe0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((uint8_t)sub_140176790(*(uint32_u *)(v3->f0x10_64 + 4), ((struct s_14003ef50_33 *)(v3->f0x20_64))) != 0) goto L_b6;
    }
    v4 = (struct s_14502cd60_36 *)a1->f0x108_64;
    if (v4 != NULL) {
        if ((uint8_t)sub_140176790(*(uint32_u *)(v4->f0x10_64 + 4), ((struct s_14003ef50_33 *)(v4->f0x20_64))) != 0) goto L_b6;
    }
    if (a4 != NULL) {
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 7 && (a4->f0x38c_32 & 0xfffffffb) == 0) {
            sub_1450e5730(((struct s_1450e5730_0 *)(local_88)));
            *(uint128_t *)local_88 = *(uint128_t *)a3;
            v5 = (struct s_14502cd60_32 *)a1->f0x100_64;
            if (__builtin_expect(!!(v5 == NULL), 1)) {
                v6 = 0x41c80000;
            } else {
                v7 = (struct s_14502cd60_33 *)v5->f0x10_64;
                if (v7 != NULL) {
                    v6 = v7->f0x3c_32;
                } else {
                    v6 = 0x41c80000;
                }
            }
            v8 = ((struct s_140240e40_0 *)(*(ptr_u *)&g_14ab5cdf8));
            *(uint32_u *)&local_88[24] = v6;
            *(uint8_t *)&local_88[28] = *(uint8_t *)&local_88[28] | 6;
            *(ptr_u *)&local_88[32] = a4;
            v9 = (struct s_14502cd60_37 *)sub_140240e40(v8, ((struct s_140219d90_2 *)(local_88)));
            if (v9 != NULL) {
                v10 = v9->f0x1e0_32;
                if (v10 > (int32_t)a2->f0x10_32) {
                    a2->f0x0_64 = v9->f0x1d0_64;
                    a2->f0xc_32 = a1->f0x134_32;
                    a2->f0x10_32 = v10;
                }
            }
            if (a2->f0x0_64 != 0) {
                return;
            }
        }
    }
L_b6:
    v11 = a1->f0x110_64;
    if (v11 != 0) {
        a2->f0x0_64 = v11;
        a2->f0xc_32 = a1->f0x134_32;
        a2->f0x10_32 = 2;
        a2->f0x14_8 = 0;
    }
    return;
}

void sub_14502cef0(struct s_14502cef0_0 *a1, struct s_14502cef0_1 *a2)
{
    struct s_14502cef0_32 *v1, *v11;
    uint64_t v2, v18, v28;
    int32_t v3, v4, v7, v8, v14, v15, v19, v20, v24, v25, v29, v30;
    uint32_t v5, v9, v16, v21, v26, v31;
    uint128_t v6, v10, v17, v22, v27, v32;
    struct s_14502cef0_35 *v12;
    struct s_14502cef0_33 *v13;
    struct s_14502cef0_34 *v23;
    uint8_t local_50[24];
    uint8_t local_38[24];

    sub_14502d170(a2);
    v1 = (struct s_14502cef0_32 *)a1->f0x100_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_64;
        if (v2 != 0) {
            sub_14502d170(((struct s_1404176f0_1 *)(local_38)));
            sub_14502d190(v2, ((struct s_140001830_35 *)(local_38)));
            v3 = a2->f0x10_32;
            v4 = *(uint32_u *)&local_38[16];
            if (v4 <= v3) {
                if (v4 != v3) goto L_14502d096;
                v5 = *(uint32_u *)&local_38[8];
                if (v5 == -1 || v5 <= a2->f0x8_32) goto L_14502d096;
            }
            v6 = *(uint128_u *)local_38;
            a2->f0x10_64 = *(uint64_u *)&local_38[16];
            *(uint128_u *)a2 = v6;
        L_14502d096:
            sub_14502d170(((struct s_1404176f0_1 *)(local_50)));
            sub_1401767c0(((struct s_1401767c0_0 *)(a1->f0x100_64)), ((struct s_1401767c0_1 *)(local_50)));
            v7 = a2->f0x10_32;
            v8 = *(uint32_u *)&local_50[16];
            if (v8 <= v7) {
                if (v8 != v7) goto L_b32;
                v9 = *(uint32_u *)&local_50[8];
                if (v9 == -1 || v9 <= a2->f0x8_32) goto L_b32;
            }
            v10 = *(uint128_u *)local_50;
            a2->f0x10_64 = *(uint64_u *)&local_50[16];
            *(uint128_u *)a2 = v10;
        L_b32:
            v11 = (struct s_14502cef0_32 *)a1->f0x100_64;
            if (v11 != NULL) {
                v12 = (struct s_14502cef0_35 *)v11->f0x10_64;
                if (v12 != NULL) {
                    if ((v12->f0x4_32 & 3) != 1) {
                        return;
                    }
                }
            }
        }
    }
    v13 = (struct s_14502cef0_33 *)a1->f0xe0_64;
    if (v13 != NULL) {
        sub_14502d170(((struct s_1404176f0_1 *)(local_38)));
        sub_140176830(v13, ((struct s_140001830_35 *)(local_38)));
        v14 = a2->f0x10_32;
        v15 = *(uint32_u *)&local_38[16];
        if (v15 <= v14) {
            if (v15 != v14) goto L_b7;
            v16 = *(uint32_u *)&local_38[8];
            if (v16 == -1 || v16 <= a2->f0x8_32) goto L_b7;
        }
        v17 = *(uint128_u *)local_38;
        a2->f0x10_64 = *(uint64_u *)&local_38[16];
        *(uint128_u *)a2 = v17;
    L_b7:
        v18 = *(uint64_u *)(a1->f0xe0_64 + 32);
        if (v18 != 0) {
            sub_14502d170(((struct s_1404176f0_1 *)(local_50)));
            sub_14502d190(v18, ((struct s_140001830_35 *)(local_50)));
            v19 = a2->f0x10_32;
            v20 = *(uint32_u *)&local_50[16];
            if (v20 <= v19) {
                if (v20 != v19) goto L_b12;
                v21 = *(uint32_u *)&local_50[8];
                if (v21 == -1 || v21 <= a2->f0x8_32) goto L_b12;
            }
            v22 = *(uint128_u *)local_50;
            a2->f0x10_64 = *(uint64_u *)&local_50[16];
            *(uint128_u *)a2 = v22;
        }
    }
L_b12:
    v23 = (struct s_14502cef0_34 *)a1->f0x108_64;
    if (v23 == NULL) {
        return;
    }
    sub_14502d170(((struct s_1404176f0_1 *)(local_38)));
    sub_140176830(v23, ((struct s_140001830_35 *)(local_38)));
    v24 = a2->f0x10_32;
    v25 = *(uint32_u *)&local_38[16];
    if (v25 <= v24) {
        if (v25 != v24) goto L_b18;
        v26 = *(uint32_u *)&local_38[8];
        if (v26 == -1 || v26 <= a2->f0x8_32) goto L_b18;
    }
    v27 = *(uint128_u *)local_38;
    a2->f0x10_64 = *(uint64_u *)&local_38[16];
    *(uint128_u *)a2 = v27;
L_b18:
    v28 = *(uint64_u *)(a1->f0x108_64 + 32);
    if (v28 == 0) {
        return;
    }
    sub_14502d170(((struct s_1404176f0_1 *)(local_50)));
    sub_14502d190(v28, ((struct s_140001830_35 *)(local_50)));
    v29 = a2->f0x10_32;
    v30 = *(uint32_u *)&local_50[16];
    if (__builtin_expect(!!(v30 <= v29), 1)) {
        if (v30 != v29) {
            return;
        }
        v31 = *(uint32_u *)&local_50[8];
        if (v31 == -1 || v31 <= a2->f0x8_32) {
            return;
        }
    }
    v32 = *(uint128_u *)local_50;
    a2->f0x10_64 = *(uint64_u *)&local_50[16];
    *(uint128_u *)a2 = v32;
    return;
}

struct s_14502d170_0 *sub_14502d170(struct s_14502d170_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0xffffffffffffffff;
    a1->f0x10_32 = 0;
    a1->f0x14_16 = 0;
    return a1;
}

void sub_14502d190(uint64_t a1, struct s_14502d190_1 *a2)
{
    uint8_t local_28[24];

    sub_14502d1c0(((struct s_1404176f0_1 *)(local_28)), a1);
    a2->f0x10_64 = *(uint64_u *)&local_28[16];
    *(uint128_u *)a2 = *(uint128_u *)local_28;
    return;
}

void sub_14502d1c0(struct s_14502d1c0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v19;
    uint64_t v3, v5, v17;
    void *v4, *v10, *v13;
    uint128_t v7, v11;
    struct s_14502d1c0_32 *v18;

    v1 = *(uint32_u *)&g_14a9f3e28;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_14502d170(a1); return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v4 = *(ptr_u *)&g_14a9f3e30;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v4)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v13)) + (uint64_t)v15 * 24) != a2) goto continue_14502d262;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    sub_14502d170(a1); return;
                }
                v17 = (uint64_t)v4 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                if (*(uint32_u *)(v17 + 28) == 0) {
                    sub_14502d170(a1); return;
                }
                v18 = ((struct s_140001830_35 *)(*(ptr_u *)(v17 + 32)));
                a1->f0x10_64 = v18->f0x10_64;
                *(uint128_u *)a1 = *(uint128_u *)v18;
                return;
            continue_14502d262:
                v19 = (v14 - 1) & v14;
                v14 = v19;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_14502d170(a1); return;
}

void sub_14502d2d0(struct s_14502d2d0_0 *a1, struct s_14502d2d0_1 *a2)
{
    struct s_14502d2d0_32 *v1, *v11;
    int64_t v2, v18, v28;
    int32_t v3, v4, v7, v8, v14, v15, v19, v20, v24, v25, v29, v30;
    uint32_t v5, v9, v16, v21, v26, v31;
    uint128_t v6, v10, v17, v22, v27, v32;
    struct s_14502d2d0_35 *v12;
    struct s_14502d2d0_33 *v13;
    struct s_14502d2d0_34 *v23;
    uint8_t local_48[20];
    uint8_t local_34[20];

    sub_14502d540(((struct s_14005d3e0_42 *)(a2)));
    v1 = (struct s_14502d2d0_32 *)a1->f0x100_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_64;
        if (v2 != 0) {
            sub_14502d540(((struct s_14005d3e0_42 *)(local_34)));
            sub_14502d560(v2, ((struct s_140003340_34 *)(local_34)));
            v3 = a2->f0xc_32;
            v4 = *(uint32_u *)&local_34[12];
            if (v4 <= v3) {
                if (v4 != v3) goto L_14502d476;
                v5 = *(uint32_u *)&local_34[4];
                if (v5 == -1 || v5 <= a2->f0x4_32) goto L_14502d476;
            }
            v6 = *(uint128_u *)local_34;
            a2->f0x10_32 = *(uint32_u *)&local_34[16];
            *(uint128_u *)a2 = v6;
        L_14502d476:
            sub_14502d540(((struct s_14005d3e0_42 *)(local_48)));
            sub_140176990(((struct s_1400ca9a0_35 *)(a1->f0x100_64)), ((struct s_140176990_1 *)(local_48)));
            v7 = a2->f0xc_32;
            v8 = *(uint32_u *)&local_48[12];
            if (__builtin_expect(!!(v8 <= v7), 0)) {
                if (v8 != v7) goto L_b29;
                v9 = *(uint32_u *)&local_48[4];
                if (v9 == -1 || v9 <= a2->f0x4_32) goto L_b29;
            }
            v10 = *(uint128_u *)local_48;
            a2->f0x10_32 = *(uint32_u *)&local_48[16];
            *(uint128_u *)a2 = v10;
        L_b29:
            v11 = (struct s_14502d2d0_32 *)a1->f0x100_64;
            if (v11 != NULL) {
                v12 = (struct s_14502d2d0_35 *)v11->f0x10_64;
                if (v12 != NULL) {
                    if ((v12->f0x4_32 & 3) != 1) {
                        return;
                    }
                }
            }
        }
    }
    v13 = (struct s_14502d2d0_33 *)a1->f0xe0_64;
    if (v13 != NULL) {
        sub_14502d540(((struct s_14005d3e0_42 *)(local_34)));
        sub_1401769c0(v13, ((struct s_140003340_34 *)(local_34)));
        v14 = a2->f0xc_32;
        v15 = *(uint32_u *)&local_34[12];
        if (__builtin_expect(!!(v15 <= v14), 1)) {
            if (v15 != v14) goto L_b8;
            v16 = *(uint32_u *)&local_34[4];
            if (v16 == -1 || v16 <= a2->f0x4_32) goto L_b8;
        }
        v17 = *(uint128_u *)local_34;
        a2->f0x10_32 = *(uint32_u *)&local_34[16];
        *(uint128_u *)a2 = v17;
    L_b8:
        v18 = *(uint64_u *)(a1->f0xe0_64 + 32);
        if (v18 != 0) {
            sub_14502d540(((struct s_14005d3e0_42 *)(local_48)));
            sub_14502d560(v18, ((struct s_140003340_34 *)(local_48)));
            v19 = a2->f0xc_32;
            v20 = *(uint32_u *)&local_48[12];
            if (v20 <= v19) {
                if (v20 != v19) goto L_b13;
                v21 = *(uint32_u *)&local_48[4];
                if (v21 == -1 || v21 <= a2->f0x4_32) goto L_b13;
            }
            v22 = *(uint128_u *)local_48;
            a2->f0x10_32 = *(uint32_u *)&local_48[16];
            *(uint128_u *)a2 = v22;
        }
    }
L_b13:
    v23 = (struct s_14502d2d0_34 *)a1->f0x108_64;
    if (__builtin_expect(!!(v23 == NULL), 1)) {
        return;
    }
    sub_14502d540(((struct s_14005d3e0_42 *)(local_34)));
    sub_1401769c0(v23, ((struct s_140003340_34 *)(local_34)));
    v24 = a2->f0xc_32;
    v25 = *(uint32_u *)&local_34[12];
    if (__builtin_expect(!!(v25 <= v24), 1)) {
        if (v25 != v24) goto L_b17;
        v26 = *(uint32_u *)&local_34[4];
        if (v26 == -1 || v26 <= a2->f0x4_32) goto L_b17;
    }
    v27 = *(uint128_u *)local_34;
    a2->f0x10_32 = *(uint32_u *)&local_34[16];
    *(uint128_u *)a2 = v27;
L_b17:
    v28 = *(uint64_u *)(a1->f0x108_64 + 32);
    if (v28 == 0) {
        return;
    }
    sub_14502d540(((struct s_14005d3e0_42 *)(local_48)));
    sub_14502d560(v28, ((struct s_140003340_34 *)(local_48)));
    v29 = a2->f0xc_32;
    v30 = *(uint32_u *)&local_48[12];
    if (v30 <= v29) {
        if (v30 != v29) {
            return;
        }
        v31 = *(uint32_u *)&local_48[4];
        if (v31 == -1 || v31 <= a2->f0x4_32) {
            return;
        }
    }
    v32 = *(uint128_u *)local_48;
    a2->f0x10_32 = *(uint32_u *)&local_48[16];
    *(uint128_u *)a2 = v32;
    return;
}

struct s_14502d540_0 *sub_14502d540(struct s_14502d540_0 *a1)
{
    *(uint64_u *)a1 = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xffffffff;
    a1->f0x10_16 = 0;
    return a1;
}

void sub_14502d560(uint64_t a1, struct s_14502d560_1 *a2)
{
    uint8_t local_24[20];

    sub_14502d590(((struct s_140003340_34 *)(local_24)), a1);
    a2->f0x10_32 = *(uint32_u *)&local_24[16];
    *(uint128_u *)a2 = *(uint128_u *)local_24;
    return;
}

void sub_14502d590(struct s_14502d590_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v19;
    uint64_t v3, v5, v17;
    void *v4, *v10, *v13;
    uint128_t v7, v11;
    struct s_14502d590_32 *v18;

    v1 = *(uint32_u *)&g_14a9f3df8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_14502d540(((struct s_14005d3e0_42 *)(a1))); return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v4 = *(ptr_u *)&g_14a9f3e00;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v4)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v13)) + (uint64_t)v15 * 24) != a2) goto continue_14502d632;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    sub_14502d540(((struct s_14005d3e0_42 *)(a1))); return;
                }
                v17 = (uint64_t)v4 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                if (*(uint32_u *)(v17 + 28) == 0) {
                    sub_14502d540(((struct s_14005d3e0_42 *)(a1))); return;
                }
                v18 = ((struct s_140003340_34 *)(*(ptr_u *)(v17 + 32)));
                a1->f0x10_32 = v18->f0x10_32;
                *(uint128_u *)a1 = *(uint128_u *)v18;
                return;
            continue_14502d632:
                v19 = (v14 - 1) & v14;
                v14 = v19;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_14502d540(((struct s_14005d3e0_42 *)(a1))); return;
}

void sub_14502d6a0(struct s_14502d6a0_0 *a1, struct s_14502d6a0_1 *a2)
{
    struct s_14502d6a0_32 *v1, *v7;
    uint64_t v2, v18, v28;
    int32_t v3, v4, v8, v9, v14, v15, v19, v20, v24, v25, v29, v30;
    uint32_t v5, v10, v16, v21, v26, v31;
    uint128_t v6, v11, v17, v22, v27, v32;
    struct s_14502d6a0_35 *v12;
    struct s_14502d6a0_33 *v13;
    struct s_14502d6a0_34 *v23;
    uint8_t local_50[24];
    uint8_t local_38[24];

    sub_14502d170(a2);
    v1 = (struct s_14502d6a0_32 *)a1->f0x100_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_64;
        if (v2 != 0) {
            sub_14502d170(((struct s_1404176f0_1 *)(local_38)));
            sub_14502d920(v2, ((struct s_140001830_35 *)(local_38)));
            v3 = a2->f0x10_32;
            v4 = *(uint32_u *)&local_38[16];
            if (v4 <= v3) {
                if (v4 != v3) goto L_b27;
                v5 = *(uint32_u *)&local_38[8];
                if (v5 == -1 || v5 <= a2->f0x8_32) goto L_b27;
            }
            v6 = *(uint128_u *)local_38;
            a2->f0x10_64 = *(uint64_u *)&local_38[16];
            *(uint128_u *)a2 = v6;
        L_b27:
            sub_14502d170(((struct s_1404176f0_1 *)(local_50)));
            v7 = (struct s_14502d6a0_32 *)a1->f0x100_64;
            sub_140176bb0(v7->f0x20_64, v7->f0x28_32, ((struct s_1401767c0_1 *)(local_50)));
            v8 = a2->f0x10_32;
            v9 = *(uint32_u *)&local_50[16];
            if (__builtin_expect(!!(v9 <= v8), 0)) {
                if (v9 != v8) goto L_b32;
                v10 = *(uint32_u *)&local_50[8];
                if (v10 == -1 || v10 <= a2->f0x8_32) goto L_b32;
            }
            v11 = *(uint128_u *)local_50;
            a2->f0x10_64 = *(uint64_u *)&local_50[16];
            *(uint128_u *)a2 = v11;
        L_b32:
            v12 = (struct s_14502d6a0_35 *)v7->f0x10_64;
            if (v12 != NULL) {
                if ((v12->f0x4_32 & 3) != 1) {
                    return;
                }
            }
        }
    }
    v13 = (struct s_14502d6a0_33 *)a1->f0xe0_64;
    if (v13 != NULL) {
        sub_14502d170(((struct s_1404176f0_1 *)(local_38)));
        sub_140176bd0(v13, ((struct s_140001830_35 *)(local_38)));
        v14 = a2->f0x10_32;
        v15 = *(uint32_u *)&local_38[16];
        if (__builtin_expect(!!(v15 <= v14), 1)) {
            if (v15 != v14) goto L_b8;
            v16 = *(uint32_u *)&local_38[8];
            if (v16 == -1 || v16 <= a2->f0x8_32) goto L_b8;
        }
        v17 = *(uint128_u *)local_38;
        a2->f0x10_64 = *(uint64_u *)&local_38[16];
        *(uint128_u *)a2 = v17;
    L_b8:
        v18 = *(uint64_u *)(a1->f0xe0_64 + 32);
        if (v18 != 0) {
            sub_14502d170(((struct s_1404176f0_1 *)(local_50)));
            sub_14502d920(v18, ((struct s_140001830_35 *)(local_50)));
            v19 = a2->f0x10_32;
            v20 = *(uint32_u *)&local_50[16];
            if (v20 <= v19) {
                if (v20 != v19) goto L_b13;
                v21 = *(uint32_u *)&local_50[8];
                if (v21 == -1 || v21 <= a2->f0x8_32) goto L_b13;
            }
            v22 = *(uint128_u *)local_50;
            a2->f0x10_64 = *(uint64_u *)&local_50[16];
            *(uint128_u *)a2 = v22;
        }
    }
L_b13:
    v23 = (struct s_14502d6a0_34 *)a1->f0x108_64;
    if (v23 == NULL) {
        return;
    }
    sub_14502d170(((struct s_1404176f0_1 *)(local_38)));
    sub_140176bd0(v23, ((struct s_140001830_35 *)(local_38)));
    v24 = a2->f0x10_32;
    v25 = *(uint32_u *)&local_38[16];
    if (__builtin_expect(!!(v25 <= v24), 1)) {
        if (v25 != v24) goto L_b17;
        v26 = *(uint32_u *)&local_38[8];
        if (v26 == -1 || v26 <= a2->f0x8_32) goto L_b17;
    }
    v27 = *(uint128_u *)local_38;
    a2->f0x10_64 = *(uint64_u *)&local_38[16];
    *(uint128_u *)a2 = v27;
L_b17:
    v28 = *(uint64_u *)(a1->f0x108_64 + 32);
    if (v28 == 0) {
        return;
    }
    sub_14502d170(((struct s_1404176f0_1 *)(local_50)));
    sub_14502d920(v28, ((struct s_140001830_35 *)(local_50)));
    v29 = a2->f0x10_32;
    v30 = *(uint32_u *)&local_50[16];
    if (__builtin_expect(!!(v30 <= v29), 1)) {
        if (v30 != v29) {
            return;
        }
        v31 = *(uint32_u *)&local_50[8];
        if (v31 == -1 || v31 <= a2->f0x8_32) {
            return;
        }
    }
    v32 = *(uint128_u *)local_50;
    a2->f0x10_64 = *(uint64_u *)&local_50[16];
    *(uint128_u *)a2 = v32;
    return;
}

void sub_14502d920(uint64_t a1, struct s_14502d920_1 *a2)
{
    uint8_t local_28[24];

    sub_14502d950(((struct s_1404176f0_1 *)(local_28)), a1);
    a2->f0x10_64 = *(uint64_u *)&local_28[16];
    *(uint128_u *)a2 = *(uint128_u *)local_28;
    return;
}

void sub_14502d950(struct s_14502d950_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v19;
    uint64_t v3, v5, v17;
    void *v4, *v10, *v13;
    uint128_t v7, v11;
    struct s_14502d950_32 *v18;

    v1 = *(uint32_u *)&g_14a9f3de8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_14502d170(a1); return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v4 = *(ptr_u *)&g_14a9f3df0;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v4)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v13)) + (uint64_t)v15 * 24) != a2) goto continue_14502d9f2;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    sub_14502d170(a1); return;
                }
                v17 = (uint64_t)v4 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                if (*(uint32_u *)(v17 + 28) == 0) {
                    sub_14502d170(a1); return;
                }
                v18 = ((struct s_140001830_35 *)(*(ptr_u *)(v17 + 32)));
                a1->f0x10_64 = v18->f0x10_64;
                *(uint128_u *)a1 = *(uint128_u *)v18;
                return;
            continue_14502d9f2:
                v19 = (v14 - 1) & v14;
                v14 = v19;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_14502d170(a1); return;
}

void sub_14502da60(struct s_14502da60_0 *a1, struct s_14502da60_1 *a2)
{
    struct s_14502da60_32 *v1, *v11;
    int64_t v2, v18, v28;
    int32_t v3, v4, v5, v8, v14, v15, v19, v20, v24, v25, v29, v30;
    uint32_t v6, v9, v16, v21, v26, v31;
    uint128_t v7, v10, v17, v22, v27, v32;
    struct s_14502da60_35 *v12;
    struct s_14502da60_33 *v13;
    struct s_14502da60_34 *v23;
    uint8_t local_50[20];
    uint8_t local_3c[20];

    sub_14502dce0(((struct s_14005d3e0_42 *)(a2)));
    v1 = (struct s_14502da60_32 *)a1->f0x100_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_64;
        if (v2 != 0) {
            sub_14502dce0(((struct s_14005d3e0_42 *)(local_3c)));
            sub_14502dd00(v2, ((struct s_140003340_34 *)(local_3c)));
            v3 = *(uint32_u *)&local_3c[12];
            v4 = a2->f0xc_32;
            if (v3 <= v4) {
                if (v3 != v4) {
                    v5 = v4;
                    goto L_b28;
                }
                v6 = *(uint32_u *)&local_3c[4];
                if (v6 == -1 || v6 <= a2->f0x4_32) {
                    v5 = v3;
                    goto L_b28;
                }
            }
            v7 = *(uint128_u *)local_3c;
            a2->f0x10_32 = *(uint32_u *)&local_3c[16];
            *(uint128_u *)a2 = v7;
            v5 = a2->f0xc_32;
        L_b28:
            sub_14502dce0(((struct s_14005d3e0_42 *)(local_50)));
            sub_1401771b0(((struct s_140003340_34 *)(local_50)));
            v8 = *(uint32_u *)&local_50[12];
            if (v8 <= v5) {
                if (v8 != v5) goto L_b32;
                v9 = *(uint32_u *)&local_50[4];
                if (v9 == -1 || v9 <= a2->f0x4_32) goto L_b32;
            }
            v10 = *(uint128_u *)local_50;
            a2->f0x10_32 = *(uint32_u *)&local_50[16];
            *(uint128_u *)a2 = v10;
        L_b32:
            v11 = (struct s_14502da60_32 *)a1->f0x100_64;
            if (v11 != NULL) {
                v12 = (struct s_14502da60_35 *)v11->f0x10_64;
                if (v12 != NULL) {
                    if ((v12->f0x4_32 & 3) != 1) {
                        return;
                    }
                }
            }
        }
    }
    v13 = (struct s_14502da60_33 *)a1->f0xe0_64;
    if (v13 != NULL) {
        sub_14502dce0(((struct s_14005d3e0_42 *)(local_3c)));
        sub_140176d30(v13, ((struct s_140003340_34 *)(local_3c)));
        v14 = a2->f0xc_32;
        v15 = *(uint32_u *)&local_3c[12];
        if (v15 <= v14) {
            if (v15 != v14) goto L_b7;
            v16 = *(uint32_u *)&local_3c[4];
            if (v16 == -1 || v16 <= a2->f0x4_32) goto L_b7;
        }
        v17 = *(uint128_u *)local_3c;
        a2->f0x10_32 = *(uint32_u *)&local_3c[16];
        *(uint128_u *)a2 = v17;
    L_b7:
        v18 = *(uint64_u *)(a1->f0xe0_64 + 32);
        if (v18 != 0) {
            sub_14502dce0(((struct s_14005d3e0_42 *)(local_50)));
            sub_14502dd00(v18, ((struct s_140003340_34 *)(local_50)));
            v19 = a2->f0xc_32;
            v20 = *(uint32_u *)&local_50[12];
            if (v20 <= v19) {
                if (v20 != v19) goto L_b12;
                v21 = *(uint32_u *)&local_50[4];
                if (v21 == -1 || v21 <= a2->f0x4_32) goto L_b12;
            }
            v22 = *(uint128_u *)local_50;
            a2->f0x10_32 = *(uint32_u *)&local_50[16];
            *(uint128_u *)a2 = v22;
        }
    }
L_b12:
    v23 = (struct s_14502da60_34 *)a1->f0x108_64;
    if (v23 == NULL) {
        return;
    }
    sub_14502dce0(((struct s_14005d3e0_42 *)(local_3c)));
    sub_140176d30(v23, ((struct s_140003340_34 *)(local_3c)));
    v24 = a2->f0xc_32;
    v25 = *(uint32_u *)&local_3c[12];
    if (v25 <= v24) {
        if (v25 != v24) goto L_b18;
        v26 = *(uint32_u *)&local_3c[4];
        if (v26 == -1 || v26 <= a2->f0x4_32) goto L_b18;
    }
    v27 = *(uint128_u *)local_3c;
    a2->f0x10_32 = *(uint32_u *)&local_3c[16];
    *(uint128_u *)a2 = v27;
L_b18:
    v28 = *(uint64_u *)(a1->f0x108_64 + 32);
    if (v28 == 0) {
        return;
    }
    sub_14502dce0(((struct s_14005d3e0_42 *)(local_50)));
    sub_14502dd00(v28, ((struct s_140003340_34 *)(local_50)));
    v29 = a2->f0xc_32;
    v30 = *(uint32_u *)&local_50[12];
    if (__builtin_expect(!!(v30 <= v29), 1)) {
        if (v30 != v29) {
            return;
        }
        v31 = *(uint32_u *)&local_50[4];
        if (v31 == -1 || v31 <= a2->f0x4_32) {
            return;
        }
    }
    v32 = *(uint128_u *)local_50;
    a2->f0x10_32 = *(uint32_u *)&local_50[16];
    *(uint128_u *)a2 = v32;
    return;
}

struct s_14502dce0_0 *sub_14502dce0(struct s_14502dce0_0 *a1)
{
    *(uint64_u *)a1 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xffffffff;
    a1->f0x10_16 = 0;
    return a1;
}

void sub_14502dd00(uint64_t a1, struct s_14502dd00_1 *a2)
{
    uint8_t local_24[20];

    sub_14502dd30(((struct s_140003340_34 *)(local_24)), a1);
    a2->f0x10_32 = *(uint32_u *)&local_24[16];
    *(uint128_u *)a2 = *(uint128_u *)local_24;
    return;
}

void sub_14502dd30(struct s_14502dd30_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v19;
    uint64_t v3, v5, v17;
    void *v4, *v10, *v13;
    uint128_t v7, v11;
    struct s_14502dd30_32 *v18;

    v1 = *(uint32_u *)&g_14a9f3e48;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_14502dce0(((struct s_14005d3e0_42 *)(a1))); return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v4 = *(ptr_u *)&g_14a9f3e50;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v4)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v13)) + (uint64_t)v15 * 24) != a2) goto continue_14502ddd2;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    sub_14502dce0(((struct s_14005d3e0_42 *)(a1))); return;
                }
                v17 = (uint64_t)v4 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                if (*(uint32_u *)(v17 + 28) == 0) {
                    sub_14502dce0(((struct s_14005d3e0_42 *)(a1))); return;
                }
                v18 = ((struct s_140003340_34 *)(*(ptr_u *)(v17 + 32)));
                a1->f0x10_32 = v18->f0x10_32;
                *(uint128_u *)a1 = *(uint128_u *)v18;
                return;
            continue_14502ddd2:
                v19 = (v14 - 1) & v14;
                v14 = v19;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_14502dce0(((struct s_14005d3e0_42 *)(a1))); return;
}

void sub_14502de40(struct s_14502de40_0 *a1, struct s_14502de40_1 *a2)
{
    struct s_14502de40_32 *v1, *v11;
    uint64_t v2, v18, v28;
    int32_t v3, v4, v5, v8, v14, v15, v19, v20, v24, v25, v29, v30;
    uint32_t v6, v9, v16, v21, v26, v31;
    uint128_t v7, v10, v17, v22, v27, v32;
    struct s_14502de40_35 *v12;
    struct s_14502de40_33 *v13;
    struct s_14502de40_34 *v23;
    uint8_t local_50[20];
    uint8_t local_3c[20];

    sub_14502e0c0(a2);
    v1 = (struct s_14502de40_32 *)a1->f0x100_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_64;
        if (v2 != 0) {
            sub_14502e0c0(((struct s_1404175f0_1 *)(local_3c)));
            sub_14502e0e0(v2, ((struct s_140003340_34 *)(local_3c)));
            v3 = *(uint32_u *)&local_3c[12];
            v4 = a2->f0xc_32;
            if (v3 <= v4) {
                if (v3 != v4) {
                    v5 = v4;
                    goto L_b28;
                }
                v6 = *(uint32_u *)&local_3c[4];
                if (v6 == -1 || v6 <= a2->f0x4_32) {
                    v5 = v3;
                    goto L_b28;
                }
            }
            v7 = *(uint128_u *)local_3c;
            a2->f0x10_32 = *(uint32_u *)&local_3c[16];
            *(uint128_u *)a2 = v7;
            v5 = a2->f0xc_32;
        L_b28:
            sub_14502e0c0(((struct s_1404175f0_1 *)(local_50)));
            sub_140176e90(((struct s_140003340_34 *)(local_50)));
            v8 = *(uint32_u *)&local_50[12];
            if (v8 <= v5) {
                if (v8 != v5) goto L_b32;
                v9 = *(uint32_u *)&local_50[4];
                if (v9 == -1 || v9 <= a2->f0x4_32) goto L_b32;
            }
            v10 = *(uint128_u *)local_50;
            a2->f0x10_32 = *(uint32_u *)&local_50[16];
            *(uint128_u *)a2 = v10;
        L_b32:
            v11 = (struct s_14502de40_32 *)a1->f0x100_64;
            if (v11 != NULL) {
                v12 = (struct s_14502de40_35 *)v11->f0x10_64;
                if (v12 != NULL) {
                    if ((v12->f0x4_32 & 3) != 1) {
                        return;
                    }
                }
            }
        }
    }
    v13 = (struct s_14502de40_33 *)a1->f0xe0_64;
    if (v13 != NULL) {
        sub_14502e0c0(((struct s_1404175f0_1 *)(local_3c)));
        sub_140176ec0(v13, ((struct s_140003340_34 *)(local_3c)));
        v14 = a2->f0xc_32;
        v15 = *(uint32_u *)&local_3c[12];
        if (v15 <= v14) {
            if (v15 != v14) goto L_b7;
            v16 = *(uint32_u *)&local_3c[4];
            if (v16 == -1 || v16 <= a2->f0x4_32) goto L_b7;
        }
        v17 = *(uint128_u *)local_3c;
        a2->f0x10_32 = *(uint32_u *)&local_3c[16];
        *(uint128_u *)a2 = v17;
    L_b7:
        v18 = *(uint64_u *)(a1->f0xe0_64 + 32);
        if (v18 != 0) {
            sub_14502e0c0(((struct s_1404175f0_1 *)(local_50)));
            sub_14502e0e0(v18, ((struct s_140003340_34 *)(local_50)));
            v19 = a2->f0xc_32;
            v20 = *(uint32_u *)&local_50[12];
            if (v20 <= v19) {
                if (v20 != v19) goto L_b12;
                v21 = *(uint32_u *)&local_50[4];
                if (v21 == -1 || v21 <= a2->f0x4_32) goto L_b12;
            }
            v22 = *(uint128_u *)local_50;
            a2->f0x10_32 = *(uint32_u *)&local_50[16];
            *(uint128_u *)a2 = v22;
        }
    }
L_b12:
    v23 = (struct s_14502de40_34 *)a1->f0x108_64;
    if (v23 == NULL) {
        return;
    }
    sub_14502e0c0(((struct s_1404175f0_1 *)(local_3c)));
    sub_140176ec0(v23, ((struct s_140003340_34 *)(local_3c)));
    v24 = a2->f0xc_32;
    v25 = *(uint32_u *)&local_3c[12];
    if (v25 <= v24) {
        if (v25 != v24) goto L_b18;
        v26 = *(uint32_u *)&local_3c[4];
        if (v26 == -1 || v26 <= a2->f0x4_32) goto L_b18;
    }
    v27 = *(uint128_u *)local_3c;
    a2->f0x10_32 = *(uint32_u *)&local_3c[16];
    *(uint128_u *)a2 = v27;
L_b18:
    v28 = *(uint64_u *)(a1->f0x108_64 + 32);
    if (v28 == 0) {
        return;
    }
    sub_14502e0c0(((struct s_1404175f0_1 *)(local_50)));
    sub_14502e0e0(v28, ((struct s_140003340_34 *)(local_50)));
    v29 = a2->f0xc_32;
    v30 = *(uint32_u *)&local_50[12];
    if (__builtin_expect(!!(v30 <= v29), 1)) {
        if (v30 != v29) {
            return;
        }
        v31 = *(uint32_u *)&local_50[4];
        if (v31 == -1 || v31 <= a2->f0x4_32) {
            return;
        }
    }
    v32 = *(uint128_u *)local_50;
    a2->f0x10_32 = *(uint32_u *)&local_50[16];
    *(uint128_u *)a2 = v32;
    return;
}

struct s_14502e0c0_0 *sub_14502e0c0(struct s_14502e0c0_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_64 = 0xffffffffffffffff;
    a1->f0xc_32 = 0;
    a1->f0x10_16 = 0;
    return a1;
}

void sub_14502e0e0(uint64_t a1, struct s_14502e0e0_1 *a2)
{
    uint8_t local_24[20];

    sub_14502e110(((struct s_1404175f0_1 *)(local_24)), a1);
    a2->f0x10_32 = *(uint32_u *)&local_24[16];
    *(uint128_u *)a2 = *(uint128_u *)local_24;
    return;
}

void sub_14502e110(struct s_14502e110_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v19;
    uint64_t v3, v5, v17;
    void *v4, *v10, *v13;
    uint128_t v7, v11;
    struct s_14502e110_32 *v18;

    v1 = *(uint32_u *)&g_14a9f3e68;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_14502e0c0(a1); return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v4 = *(ptr_u *)&g_14a9f3e70;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v4)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v13)) + (uint64_t)v15 * 24) != a2) goto continue_14502e1b2;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    sub_14502e0c0(a1); return;
                }
                v17 = (uint64_t)v4 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                if (*(uint32_u *)(v17 + 28) == 0) {
                    sub_14502e0c0(a1); return;
                }
                v18 = ((struct s_140003340_34 *)(*(ptr_u *)(v17 + 32)));
                a1->f0x10_32 = v18->f0x10_32;
                *(uint128_u *)a1 = *(uint128_u *)v18;
                return;
            continue_14502e1b2:
                v19 = (v14 - 1) & v14;
                v14 = v19;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_14502e0c0(a1); return;
}

void sub_14502e220(struct s_14502e220_0 *a1, struct s_14502e220_1 *a2)
{
    struct s_14502e220_32 *v1, *v11;
    uint64_t v2, v18, v28;
    int32_t v3, v4, v5, v8, v14, v15, v19, v20, v24, v25, v29, v30;
    uint32_t v6, v9, v16, v21, v26, v31;
    uint128_t v7, v10, v17, v22, v27, v32;
    struct s_14502e220_35 *v12;
    struct s_14502e220_33 *v13;
    struct s_14502e220_34 *v23;
    uint8_t local_50[20];
    uint8_t local_3c[20];

    sub_14502e4a0(a2);
    v1 = (struct s_14502e220_32 *)a1->f0x100_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_64;
        if (v2 != 0) {
            sub_14502e4a0(((struct s_1404175f0_1 *)(local_3c)));
            sub_14502e4c0(v2, ((struct s_140003340_34 *)(local_3c)));
            v3 = *(uint32_u *)&local_3c[12];
            v4 = a2->f0xc_32;
            if (v3 <= v4) {
                if (v3 != v4) {
                    v5 = v4;
                    goto L_b28;
                }
                v6 = *(uint32_u *)&local_3c[4];
                if (v6 == -1 || v6 <= a2->f0x4_32) {
                    v5 = v3;
                    goto L_b28;
                }
            }
            v7 = *(uint128_u *)local_3c;
            a2->f0x10_32 = *(uint32_u *)&local_3c[16];
            *(uint128_u *)a2 = v7;
            v5 = a2->f0xc_32;
        L_b28:
            sub_14502e4a0(((struct s_1404175f0_1 *)(local_50)));
            sub_140177020(((struct s_140003340_34 *)(local_50)));
            v8 = *(uint32_u *)&local_50[12];
            if (v8 <= v5) {
                if (v8 != v5) goto L_b32;
                v9 = *(uint32_u *)&local_50[4];
                if (v9 == -1 || v9 <= a2->f0x4_32) goto L_b32;
            }
            v10 = *(uint128_u *)local_50;
            a2->f0x10_32 = *(uint32_u *)&local_50[16];
            *(uint128_u *)a2 = v10;
        L_b32:
            v11 = (struct s_14502e220_32 *)a1->f0x100_64;
            if (v11 != NULL) {
                v12 = (struct s_14502e220_35 *)v11->f0x10_64;
                if (v12 != NULL) {
                    if ((v12->f0x4_32 & 3) != 1) {
                        return;
                    }
                }
            }
        }
    }
    v13 = (struct s_14502e220_33 *)a1->f0xe0_64;
    if (v13 != NULL) {
        sub_14502e4a0(((struct s_1404175f0_1 *)(local_3c)));
        sub_140177050(v13, ((struct s_140003340_34 *)(local_3c)));
        v14 = a2->f0xc_32;
        v15 = *(uint32_u *)&local_3c[12];
        if (v15 <= v14) {
            if (v15 != v14) goto L_b7;
            v16 = *(uint32_u *)&local_3c[4];
            if (v16 == -1 || v16 <= a2->f0x4_32) goto L_b7;
        }
        v17 = *(uint128_u *)local_3c;
        a2->f0x10_32 = *(uint32_u *)&local_3c[16];
        *(uint128_u *)a2 = v17;
    L_b7:
        v18 = *(uint64_u *)(a1->f0xe0_64 + 32);
        if (v18 != 0) {
            sub_14502e4a0(((struct s_1404175f0_1 *)(local_50)));
            sub_14502e4c0(v18, ((struct s_140003340_34 *)(local_50)));
            v19 = a2->f0xc_32;
            v20 = *(uint32_u *)&local_50[12];
            if (v20 <= v19) {
                if (v20 != v19) goto L_b12;
                v21 = *(uint32_u *)&local_50[4];
                if (v21 == -1 || v21 <= a2->f0x4_32) goto L_b12;
            }
            v22 = *(uint128_u *)local_50;
            a2->f0x10_32 = *(uint32_u *)&local_50[16];
            *(uint128_u *)a2 = v22;
        }
    }
L_b12:
    v23 = (struct s_14502e220_34 *)a1->f0x108_64;
    if (v23 == NULL) {
        return;
    }
    sub_14502e4a0(((struct s_1404175f0_1 *)(local_3c)));
    sub_140177050(v23, ((struct s_140003340_34 *)(local_3c)));
    v24 = a2->f0xc_32;
    v25 = *(uint32_u *)&local_3c[12];
    if (v25 <= v24) {
        if (v25 != v24) goto L_b18;
        v26 = *(uint32_u *)&local_3c[4];
        if (v26 == -1 || v26 <= a2->f0x4_32) goto L_b18;
    }
    v27 = *(uint128_u *)local_3c;
    a2->f0x10_32 = *(uint32_u *)&local_3c[16];
    *(uint128_u *)a2 = v27;
L_b18:
    v28 = *(uint64_u *)(a1->f0x108_64 + 32);
    if (v28 == 0) {
        return;
    }
    sub_14502e4a0(((struct s_1404175f0_1 *)(local_50)));
    sub_14502e4c0(v28, ((struct s_140003340_34 *)(local_50)));
    v29 = a2->f0xc_32;
    v30 = *(uint32_u *)&local_50[12];
    if (__builtin_expect(!!(v30 <= v29), 1)) {
        if (v30 != v29) {
            return;
        }
        v31 = *(uint32_u *)&local_50[4];
        if (v31 == -1 || v31 <= a2->f0x4_32) {
            return;
        }
    }
    v32 = *(uint128_u *)local_50;
    a2->f0x10_32 = *(uint32_u *)&local_50[16];
    *(uint128_u *)a2 = v32;
    return;
}

struct s_14502e4a0_0 *sub_14502e4a0(struct s_14502e4a0_0 *a1)
{
    a1->f0x0_8 = 1;
    a1->f0x4_64 = 0xffffffffffffffff;
    a1->f0xc_32 = 0;
    a1->f0x10_16 = 0;
    return a1;
}

void sub_14502e4c0(uint64_t a1, struct s_14502e4c0_1 *a2)
{
    uint8_t local_24[20];

    sub_14502e4f0(((struct s_1404175f0_1 *)(local_24)), a1);
    a2->f0x10_32 = *(uint32_u *)&local_24[16];
    *(uint128_u *)a2 = *(uint128_u *)local_24;
    return;
}

void sub_14502e4f0(struct s_14502e4f0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v19;
    uint64_t v3, v5, v17;
    void *v4, *v10, *v13;
    uint128_t v7, v11;
    struct s_14502e4f0_32 *v18;

    v1 = *(uint32_u *)&g_14a9f3e58;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_14502e4a0(a1); return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v4 = *(ptr_u *)&g_14a9f3e60;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v4)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v13)) + (uint64_t)v15 * 24) != a2) goto continue_14502e592;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    sub_14502e4a0(a1); return;
                }
                v17 = (uint64_t)v4 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                if (*(uint32_u *)(v17 + 28) == 0) {
                    sub_14502e4a0(a1); return;
                }
                v18 = ((struct s_140003340_34 *)(*(ptr_u *)(v17 + 32)));
                a1->f0x10_32 = v18->f0x10_32;
                *(uint128_u *)a1 = *(uint128_u *)v18;
                return;
            continue_14502e592:
                v19 = (v14 - 1) & v14;
                v14 = v19;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_14502e4a0(a1); return;
}

void sub_14502e600(struct s_14502e600_0 *a1, struct s_14502e600_1 *a2)
{
    struct s_14502e600_32 *v1, *v11;
    int64_t v2, v18, v28;
    int32_t v3, v4, v5, v8, v14, v15, v19, v20, v24, v25, v29, v30;
    uint32_t v6, v9, v16, v21, v26, v31;
    uint128_t v7, v10, v17, v22, v27, v32;
    struct s_14502e600_35 *v12;
    struct s_14502e600_33 *v13;
    struct s_14502e600_34 *v23;
    uint8_t local_50[20];
    uint8_t local_3c[20];

    sub_14502dce0(((struct s_14005d3e0_42 *)(a2)));
    v1 = (struct s_14502e600_32 *)a1->f0x100_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_64;
        if (v2 != 0) {
            sub_14502dce0(((struct s_14005d3e0_42 *)(local_3c)));
            sub_14502e880(v2, ((struct s_140003340_34 *)(local_3c)));
            v3 = *(uint32_u *)&local_3c[12];
            v4 = a2->f0xc_32;
            if (v3 <= v4) {
                if (v3 != v4) {
                    v5 = v4;
                    goto L_b28;
                }
                v6 = *(uint32_u *)&local_3c[4];
                if (v6 == -1 || v6 <= a2->f0x4_32) {
                    v5 = v3;
                    goto L_b28;
                }
            }
            v7 = *(uint128_u *)local_3c;
            a2->f0x10_32 = *(uint32_u *)&local_3c[16];
            *(uint128_u *)a2 = v7;
            v5 = a2->f0xc_32;
        L_b28:
            sub_14502dce0(((struct s_14005d3e0_42 *)(local_50)));
            sub_1401771b0(((struct s_140003340_34 *)(local_50)));
            v8 = *(uint32_u *)&local_50[12];
            if (v8 <= v5) {
                if (v8 != v5) goto L_b32;
                v9 = *(uint32_u *)&local_50[4];
                if (v9 == -1 || v9 <= a2->f0x4_32) goto L_b32;
            }
            v10 = *(uint128_u *)local_50;
            a2->f0x10_32 = *(uint32_u *)&local_50[16];
            *(uint128_u *)a2 = v10;
        L_b32:
            v11 = (struct s_14502e600_32 *)a1->f0x100_64;
            if (v11 != NULL) {
                v12 = (struct s_14502e600_35 *)v11->f0x10_64;
                if (v12 != NULL) {
                    if ((v12->f0x4_32 & 3) != 1) {
                        return;
                    }
                }
            }
        }
    }
    v13 = (struct s_14502e600_33 *)a1->f0xe0_64;
    if (v13 != NULL) {
        sub_14502dce0(((struct s_14005d3e0_42 *)(local_3c)));
        sub_1401771e0(v13, ((struct s_140003340_34 *)(local_3c)));
        v14 = a2->f0xc_32;
        v15 = *(uint32_u *)&local_3c[12];
        if (v15 <= v14) {
            if (v15 != v14) goto L_b7;
            v16 = *(uint32_u *)&local_3c[4];
            if (v16 == -1 || v16 <= a2->f0x4_32) goto L_b7;
        }
        v17 = *(uint128_u *)local_3c;
        a2->f0x10_32 = *(uint32_u *)&local_3c[16];
        *(uint128_u *)a2 = v17;
    L_b7:
        v18 = *(uint64_u *)(a1->f0xe0_64 + 32);
        if (v18 != 0) {
            sub_14502dce0(((struct s_14005d3e0_42 *)(local_50)));
            sub_14502e880(v18, ((struct s_140003340_34 *)(local_50)));
            v19 = a2->f0xc_32;
            v20 = *(uint32_u *)&local_50[12];
            if (v20 <= v19) {
                if (v20 != v19) goto L_b12;
                v21 = *(uint32_u *)&local_50[4];
                if (v21 == -1 || v21 <= a2->f0x4_32) goto L_b12;
            }
            v22 = *(uint128_u *)local_50;
            a2->f0x10_32 = *(uint32_u *)&local_50[16];
            *(uint128_u *)a2 = v22;
        }
    }
L_b12:
    v23 = (struct s_14502e600_34 *)a1->f0x108_64;
    if (v23 == NULL) {
        return;
    }
    sub_14502dce0(((struct s_14005d3e0_42 *)(local_3c)));
    sub_1401771e0(v23, ((struct s_140003340_34 *)(local_3c)));
    v24 = a2->f0xc_32;
    v25 = *(uint32_u *)&local_3c[12];
    if (v25 <= v24) {
        if (v25 != v24) goto L_b18;
        v26 = *(uint32_u *)&local_3c[4];
        if (v26 == -1 || v26 <= a2->f0x4_32) goto L_b18;
    }
    v27 = *(uint128_u *)local_3c;
    a2->f0x10_32 = *(uint32_u *)&local_3c[16];
    *(uint128_u *)a2 = v27;
L_b18:
    v28 = *(uint64_u *)(a1->f0x108_64 + 32);
    if (v28 == 0) {
        return;
    }
    sub_14502dce0(((struct s_14005d3e0_42 *)(local_50)));
    sub_14502e880(v28, ((struct s_140003340_34 *)(local_50)));
    v29 = a2->f0xc_32;
    v30 = *(uint32_u *)&local_50[12];
    if (__builtin_expect(!!(v30 <= v29), 1)) {
        if (v30 != v29) {
            return;
        }
        v31 = *(uint32_u *)&local_50[4];
        if (v31 == -1 || v31 <= a2->f0x4_32) {
            return;
        }
    }
    v32 = *(uint128_u *)local_50;
    a2->f0x10_32 = *(uint32_u *)&local_50[16];
    *(uint128_u *)a2 = v32;
    return;
}

void sub_14502e880(uint64_t a1, struct s_14502e880_1 *a2)
{
    uint8_t local_24[20];

    sub_14502e8b0(((struct s_140003340_34 *)(local_24)), a1);
    a2->f0x10_32 = *(uint32_u *)&local_24[16];
    *(uint128_u *)a2 = *(uint128_u *)local_24;
    return;
}

void sub_14502e8b0(struct s_14502e8b0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v19;
    uint64_t v3, v5, v17;
    void *v4, *v10, *v13;
    uint128_t v7, v11;
    struct s_14502e8b0_32 *v18;

    v1 = *(uint32_u *)&g_14a9f3e38;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_14502dce0(((struct s_14005d3e0_42 *)(a1))); return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v4 = *(ptr_u *)&g_14a9f3e40;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v4)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v13)) + (uint64_t)v15 * 24) != a2) goto continue_14502e952;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    sub_14502dce0(((struct s_14005d3e0_42 *)(a1))); return;
                }
                v17 = (uint64_t)v4 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                if (*(uint32_u *)(v17 + 28) == 0) {
                    sub_14502dce0(((struct s_14005d3e0_42 *)(a1))); return;
                }
                v18 = ((struct s_140003340_34 *)(*(ptr_u *)(v17 + 32)));
                a1->f0x10_32 = v18->f0x10_32;
                *(uint128_u *)a1 = *(uint128_u *)v18;
                return;
            continue_14502e952:
                v19 = (v14 - 1) & v14;
                v14 = v19;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_14502dce0(((struct s_14005d3e0_42 *)(a1))); return;
}

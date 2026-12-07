#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d40290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/system/system_14006bd30.h"
#include "americas/src/sub_story/game/system/system_14006bd80.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_14006cf40.h"
#include "americas/src/sub_story/game/system/system_14006d810.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/audio/audio_14014a7b0.h"
#include "americas/src/sub_story/game/task/ai_14014a860.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1407bb7b0.h"
#include "americas/src/sub_story/game/task/ai_140a61320.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1437f4b70.h"
#include "americas/src/sub_story/game/weapons/weapons_143d3f240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/task/ai_14500dc40.h"
#include "americas/src/sub_story/game/scene/scene_14509fb10.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/task/ai_145362830.h"
#include "americas/src/sub_story/game/script/script_1453c8060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143d40290(void *a1, uint8_t a2)
{
    void *v1, *v3;
    uint8_t v2;

    v1 = a1 + 100;
    v2 = *(uint8_t *)v1;
    if ((uint8_t)((v2 & 2) == 0) == a2) {
        v3 = a1 + 96;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 0x40;
    }
    *(uint8_t *)v1 = (v2 & 0xfd) | (a2 << 1);
    return;
}

float sub_143d402b0(int32_t a1, void *a2)
{
    uint64_t v1;
    struct s_143d402b0_32 *v2;
    uint8_t v3;
    float v4, v5, v6;
    bool v7;

    if (a1 < 1) {
        return 0.0f;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + (v1 << 3));
        v3 = v2->f0x1198_64;
        if ((v3 & 8) == 0) goto continue_143d40328;
        if ((v3 & 2) == 0) {
            v4 = 1.0f;
        } else {
            v4 = -1.0f;
        }
        v5 = v2->f0x12bc_f32;
        v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v5 == 0.0f) & 0x3f800000));
        v7 = f32_unordered(v6, v4);
        if (f32_lessgreater(v6, v4) || v7) {
            return v5;
        }
    continue_143d40328:
        v1 = v1 + 1;
    } while ((uint32_t)a1 != v1);
    return 0.0f;
}

void sub_143d40350(struct s_143d40350_0 *a1, struct s_143d40350_1 *a2)
{
    uint32_t v1, v11, v15, v18, v19;
    void *v2, *v3, *v13, *v14, *v17;
    struct s_143d40350_32 *v4;
    struct s_140666ae0_1 *v5;
    uint64_t v6, v7, v8, v9, v12, v16, v20;
    bool v10;

    sub_143d3f240(a1);
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = v2 + ((uint64_t)v1 << 3);
    do {
        v4 = *(ptr_u *)&g_149fd66a8;
        v5 = *(ptr_u *)v2;
        v6 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 != 0x1fffe) goto continue_143d403a7;
            __trap("bp");
        continue_143d403a7:
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v4->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 != v9) {
                v6 = v10 ? v6 : v9;
            } else {
                break;
            }
        }
        v11 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
        v12 = v4->f0x28_64 + v7;
        *(uint32_u *)v12 = *(uint32_u *)v12 | v4->f0x30_32;
        v13 = (void *)v4->f0x0_64;
        if (v13 == NULL) {
            __trap("bp");
        }
        v14 = v13 + v4->f0x8_32 * (uint32_t)v6;
        if (v4->f0x18_64 != 0) {
            sub_14004c030(v4, v14);
        }
        sub_1453c8060(v14);
        sub_140666ae0(v14, v5);
        v15 = a1->f0x14_32;
        if (v15 != a1->f0x10_32) {
            v16 = v15;
            v17 = (void *)a1->f0x18_64;
        } else {
            v18 = (v15 < 2 ? 1 : v15 >> 1) + v15;
            v17 = (void *)sub_144d9c140(8, (uint64_t)v18 << 3);
            v19 = a1->f0x14_32;
            if (__builtin_expect(!!(v19 != 0), 0)) {
                memcpy(v17, a1->f0x18_64, (uint64_t)v19 << 3);
            }
            v20 = a1->f0x18_64;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            a1->f0x18_64 = (uint64_t)v17;
            a1->f0x10_32 = v18;
            v16 = a1->f0x14_32;
        }
        v2 = v2 + 8;
        a1->f0x14_32 = v16 + 1;
        *(ptr_u *)(v17 + ((uint64_t)(uint32_t)v16 << 3)) = v14;
    } while (v2 != v3);
    return;
}

int8_t sub_143d404b0(void *a1, void *a2)
{
    struct s_143d404b0_32 *v1;
    uint8_t v2;

    v1 = *(ptr_u *)a1;
    v2 = (uint8_t)sub_14006bd80(v1->f0x8_64, v1->f0x61_8);
    if (v2 != 0) {
        *(uint8_t *)a2 = 1;
    }
    return v2 ^ 1;
}

void sub_143d404e0(struct s_143d404e0_0 *a1, void *a2)
{
    uint64_t v1, v4, v7, v9, v13;
    void *v2, *v5, *v6, *v8, *v10, *v12, *v14;
    struct s_143d404e0_32 *v3;
    uint32_t v11;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = a2 + 120;
    v4 = v1 * 120 + (uint64_t)v2;
    if (__builtin_expect(!!((uint64_t)v3 != v4), 0)) {
        v5 = a2 + 143;
        do {
            *(uint8_t *)((void *)v3 - 120) = v3->f0x0_8;
            v6 = (void *)v3 - 16;
            v7 = *(uint64_u *)v6;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                v8 = (void *)(((uint64_t)v5 - 120) & 0xfffffffffffffff0);
                ((fn_t)v7)(v8);
            }
            v9 = v3->f0x60_64;
            if (v9 != 0) {
                v10 = (void *)(((uint64_t)v5 - 120) & 0xfffffffffffffff0);
                ((fn_t)v9)(v10, (uint64_t)v5 & 0xfffffffffffffff0);
            }
            *(uint64_u *)((void *)v3 - 32) = v3->f0x58_64;
            *(uint64_u *)((void *)v3 - 24) = v9;
            *(uint128_u *)v6 = *(uint128_u *)((void *)v3 + 104);
            v3 = (void *)v3 + 120;
            v5 = v5 + 120;
        } while ((uint64_t)v3 != v4);
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v11 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v11;
    v12 = v2 + (uint64_t)v11 * 120;
    v13 = *(uint64_u *)(v12 + 104);
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = (void *)(((uint64_t)v12 + 23) & 0xfffffffffffffff0);
        ((fn_t)v13)(v14);
    }
    return;
}

int8_t sub_143d405e0(void *a1, void *a2)
{
    struct s_143d405e0_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)a1;
    v2 = sub_14006bd80(v1->f0x8_64, v1->f0x61_8);
    if (__builtin_expect(!!((uint8_t)v2 == 0 || (v1->f0x60_8 & 7) != 0), 1)) {
        *(uint8_t *)a2 = 1;
        v3 = 0;
    } else {
        v3 = 1;
    }
    return v3;
}

void sub_143d40620(struct s_143d40620_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 65) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(1, a2);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, a1->f0x8_64, v2);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_143d40690(struct s_143d40690_0 *a1, void *a2, uint8_t a3)
{
    struct s_143d40690_33 *v1;
    uint32_t v2, v5;
    void *v3, *v6, *v7;
    struct s_143d40690_34 *v4;

    v1 = (struct s_143d40690_33 *)sub_1453633d0(a2);
    v2 = a1->f0x6c_32;
    v3 = (void *)a1->f0x70_64;
    v4 = (struct s_143d40690_34 *)sub_14006bd30(v2, v3, v1->f0x10_32);
    if (v4 == NULL) {
        return;
    }
    if (((v4->f0x25_8 >> 4) & (a3 ^ 1)) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = v2;
    } else {
        sub_1455db994();
        v3 = (void *)a1->f0x70_64;
        v5 = a1->f0x6c_32;
    }
    v6 = v3 + (uint64_t)((uint32_t)(((uint64_t)v4 - (uint64_t)v3) >> 3) * 0xcccccccd) * 40 + 40;
    v7 = v3 + (uint64_t)v5 * 40;
    if (v6 != v7) {
        do {
            *(uint64_u *)(v6 - 40) = *(uint64_u *)v6;
            *(uint128_u *)(v6 - 32) = *(uint128_u *)(v6 + 8);
            *(uint128_u *)(v6 - 17) = *(uint128_u *)(v6 + 23);
            v6 = v6 + 40;
        } while (v6 != v7);
        v5 = a1->f0x6c_32;
    }
    a1->f0x6c_32 = v5 - 1;
    if (a3 != 0) {
        sub_143d40780(a1);
    }
    a1->f0x60_8 = a1->f0x60_8 | 0x40;
    return;
}

void sub_143d40780(struct s_143d40780_0 *a1)
{
    struct s_143d40780_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = (struct s_143d40780_32 *)sub_144e68150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = v1->f0x304_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x308_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            sub_145362830(a1, *(uint64_u *)(v3 + v5), 0);
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    sub_145363420(a1);
    sub_14006bfa0(a1, 1);
    sub_14500f500(a1); return;
}

void sub_143d40800(void *a1)
{
    void *v1, *v3;
    uint8_t v2;

    v1 = a1 + 97;
    v2 = *(uint8_t *)v1;
    v3 = a1 + 96;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 0xc0;
    *(uint8_t *)v1 = (v2 & 0x9d) | 0x20;
    return;
}

int8_t sub_143d40810(struct s_143d40810_0 *a1, struct s_143d40810_1 *a2)
{
    bool v1;
    uint64_t v2;

    v1 = a2->f0x4_32 != *(uint32_u *)a1->f0x0_64;
    if (!v1) {
        v2 = a1->f0x8_64 + 98;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 8;
    }
    return v1;
}

uint64_t sub_143d40830(struct s_143d40830_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v4, v5, v10, v11, v16;
    void *v3, *v8;
    struct s_143d40830_32 *v6;
    uint32_t v7, v9;
    struct s_143d40830_33 *v12;
    struct s_1437fd6e0_0 *v13;
    struct s_143d40830_35 *v14;
    float v15, v17;
    uint32_t local_1c;

    v1 = a1->f0x62_8;
    if ((v1 & 4) != 0) {
        v2 = (rax & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((v1 & 8) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    local_1c = 0;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = sub_140a61320(VCALL(v3, 21)(v3), a2, &local_1c);
    v5 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((uint8_t)v4 != 0) {
        v6 = (struct s_143d40830_32 *)sub_145162130(*(uint32_u *)(v5 + 156));
        if (v6 != NULL) {
            v7 = v6->f0x2c_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0x30_64;
                v9 = local_1c;
                v10 = (uint64_t)v7 << 3;
                v11 = 0;
                do {
                    v12 = *(ptr_u *)(v8 + v11);
                    if (*(uint32_u *)(v12->f0xe0_64 + 272) == v9) {
                        v2 = sub_14509fb10(v12);
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
        }
    }
    v13 = (struct s_1437fd6e0_0 *)sub_144db7b80(*(uint32_u *)(v5 + 156));
    if (v13 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v14 = (struct s_143d40830_35 *)sub_1437fd6e0(v13, a2);
    if (v14 != NULL) {
        v15 = v14->f0x10_f32;
        v16 = v14->f0x8_64;
        if (v16 == 0) {
            v16 = *(uint64_u *)(v14->f0x0_64 + 16) + 8;
        }
        v17 = v15 / *(float_u *)v16;
        v2 = (uint32_t)(v_fcmp_uge32x4((uint128_t)as_u32(v17), 0) & v_fcmp_oeq32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v17)), 0, 32), 0x3f800000));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_143d40950(struct s_143d40950_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint8_t v1, v8;
    uint32_t v2, v6, v10;
    uint64_t v3, v12, v13;
    void *v4, *v11;
    struct s_1400746e0_0 *v5;
    struct s_143d40950_32 *v7;
    struct s_143d40950_33 *v9;
    struct s_143d40950_34 *v14;
    uint8_t local_54[20];

    v1 = a1->f0x62_8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((v1 & 4) != 0), 0)) {
        return v2;
    }
    if ((v1 & 8) == 0) {
        return 0;
    }
    v3 = sub_14006bd30(a1->f0x6c_32, a1->f0x70_64, a2);
    *(uint64_u *)&local_54[12] = v3;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v5 = (struct s_1400746e0_0 *)VCALL(v4, 21)(v4, __noarg, a2);
    if (v5 == NULL) {
        return 0;
    }
    v6 = a1->f0x6c_32;
    if (v6 == 0) {
        return v2;
    }
    v7 = (struct s_143d40950_32 *)a1->f0x70_64;
    *(ptr_u *)&local_54[4] = (void *)v7 + (uint64_t)v6 * 40;
    do {
        v8 = v7->f0x24_8;
        if (!((*(uint64_u *)(*(uint64_u *)&local_54[12] + ((uint64_t)((uint32_t)v8 >> 6) << 3)) >> ((uint64_t)v8 & 0x3f)) & 1)) goto continue_b13;
        v9 = (struct s_143d40950_33 *)v7->f0x8_64;
        v10 = v9->f0x94_32;
        if (v10 == 0) goto continue_b13;
        v11 = (void *)v9->f0x98_64;
        v12 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4);
        v13 = 0;
        do {
            v14 = (struct s_143d40950_34 *)sub_14014a7b0(a1->f0x88_32, a1->f0x90_64, *(uint32_u *)(v11 + v13));
            if (v14 == NULL) goto continue_b12;
            *(uint32_u *)local_54 = 0xffffffff;
            if ((uint8_t)sub_1400746e0(v5, v14->f0x4_32, local_54) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_143d40830(a1, *(uint32_u *)local_54) == 0), 1)) {
                    return 0;
                }
            }
        continue_b12:
            v13 = v13 + 24;
        } while (v12 != v13);
    continue_b13:
        v7 = (void *)v7 + 40;
    } while ((uint64_t)v7 != *(uint64_u *)&local_54[4]);
    return v2;
}

void *sub_143d40a90(struct s_143d40a90_0 *a1, uint32_t a2)
{
    struct s_143d40a90_32 *v1;
    uint32_t v2, v7;
    void *v3;
    uint64_t v4, v5;
    struct s_143d40a90_33 *v6;
    uint32_t local_3c;

    v1 = (struct s_143d40a90_32 *)sub_145162130(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x2c_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        v7 = *(uint32_u *)(v6->f0xe0_64 + 160);
        if ((v7 & 0x3fc000) == 0) {
            sub_14061c470(a1, &local_3c, v7);
            if (local_3c == a2) {
                return (void *)v6;
            }
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return NULL;
}

uint64_t sub_143d40b20(struct s_143d40b20_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v2;
    struct s_143d40b20_32 *v3;
    struct s_143d40350_1 *v4;
    int32_t v5, v8, v11, v12;
    struct s_143d40b20_33 *v6, *v10, *v13;
    uint64_t v7, v9, v14, v17, v19, v22, v23;
    struct s_140ea5ec0_0 *v15;
    struct s_140ea5ec0_1 *v16;
    void *v18, *v20, *v21;
    uint8_t local_75;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a5;
    v2 = a4;
    v3 = (struct s_143d40b20_32 *)sub_14014a7b0(a1->f0x88_32, a1->f0x90_64, a2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_143d40350_1 *)sub_1407bb7b0(v3->f0x8_64, v3->f0x10_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = a1->f0xbc_32;
    if (v5 != 0) {
        v6 = (struct s_143d40b20_33 *)a1->f0xc0_64;
        v7 = (uint64_t)v5 << 5;
        do {
            if (v6->f0x0_32 != a2) goto continue_143d40ba1;
            if (v1 == 0) {
                return 0;
            }
            sub_143d40290(a1, 0);
            goto L_b24;
        continue_143d40ba1:
            v6 = (void *)v6 + 32;
            v7 = v7 - 32;
        } while (v7 != 0);
    }
    sub_143d40290(a1, 0);
    v8 = a1->f0xbc_32;
    if (v8 != a1->f0xb8_32) {
        v9 = v8;
        v10 = (struct s_143d40b20_33 *)a1->f0xc0_64;
    } else {
        v11 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        local_68 = v11;
        v10 = (struct s_143d40b20_33 *)sub_144d9c140(8, (uint64_t)v11 << 5);
        v12 = a1->f0xbc_32;
        v13 = (struct s_143d40b20_33 *)a1->f0xc0_64;
        local_60 = (uint64_t)v10;
        if (v12 != 0) {
            local_70 = (uint64_t)v4;
            local_74 = a3;
            local_75 = a4;
            v14 = (uint64_t)v12 << 5;
            v15 = (void *)v10 + 16;
            v16 = (void *)v13 + 16;
            v17 = v14;
            do {
                v18 = (void *)v15 - 16;
                if ((uint64_t)v15 != 16) {
                    *(uint8_t *)((void *)v15 - 12) = *(uint8_t *)((void *)v16 - 12);
                    *(uint32_u *)v18 = *(uint32_u *)((void *)v16 - 16);
                    *(uint32_u *)((void *)v15 - 8) = *(uint32_u *)((void *)v16 - 8);
                    *(uint128_u *)v15 = 0;
                    sub_140ea5ec0(v15, v16);
                }
                v16 = (void *)v16 + 32;
                v15 = (void *)v15 + 32;
                v17 = v17 - 32;
            } while (v17 != 0);
            v2 = a4;
            v19 = 0;
            do {
                v20 = (void *)v13 + v19;
                *(uint32_u *)(v20 + 20) = 0;
                v21 = v20 + 24;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)(v20 + 16) = 0;
                *(uint64_u *)v21 = 0;
                v19 = v19 + 32;
            } while (v14 != v19);
            v13 = (struct s_143d40b20_33 *)a1->f0xc0_64;
        }
        if (v13 != NULL) {
            sub_144d9c130(v13);
        }
        a1->f0xc0_64 = (uint64_t)v10;
        a1->f0xb8_32 = v11;
        v9 = a1->f0xbc_32;
    }
    a1->f0xbc_32 = v9 + 1;
    v6 = (void *)v10 + ((uint64_t)(uint32_t)v9 << 5);
    if (v10 != NULL) {
        v6->f0x8_32 = 0;
        *(uint128_u *)((void *)v6 + 16) = 0;
    }
    v6->f0x0_32 = a2;
    v23 = sub_14014a860(a1->f0x88_32, a1->f0x90_64, v3);
    v6->f0x4_32 = (v6->f0x4_32 & 0xffffff80) | ((uint32_t)v23 & 0x7f);
L_b24:
    a1->f0x60_8 = a1->f0x60_8 | 0xc0;
    sub_14006cf40(a1);
    sub_143d40350(v6, v4);
    v6->f0x8_32 = a3;
    v6->f0x4_32 = (v6->f0x4_32 & 0xffffff7f) | ((uint32_t)v2 << 7);
    return (uint64_t)&v6->f0x8_32;
}

void sub_143d40da0(struct s_143d40da0_0 *a1, uint32_t a2)
{
    uint32_t v1, v14;
    void *v2, *v5, *v7, *v11, *v13, *v15, *v16;
    uint64_t v3, v4, v6, v8, v10, v12, v17;
    struct s_140ea5ec0_1 *v9;

    v1 = a1->f0xbc_32;
    if (v1 == 0) {
        sub_143d40290(a1, 1); return;
    }
    v2 = (void *)a1->f0xc0_64;
    v3 = 32;
    v4 = 0;
    for (;;) {
        v5 = v2 + v3 - 32;
        if (*(uint32_u *)v5 != a2) goto continue_143d40dd0;
        sub_143d3f240(v5);
        v6 = a1->f0xbc_32;
        v7 = (void *)a1->f0xc0_64;
        v8 = v6 << 5;
        if ((uint64_t)v7 + (v4 << 5) + 32 != (uint64_t)v7 + v8) {
            v9 = v7 + v3 + 16;
            v10 = v8 - v3;
            do {
                *(uint8_t *)((void *)v9 - 44) = *(uint8_t *)((void *)v9 - 12);
                *(uint32_u *)((void *)v9 - 48) = *(uint32_u *)((void *)v9 - 16);
                *(uint32_u *)((void *)v9 - 40) = *(uint32_u *)((void *)v9 - 8);
                *(uint32_u *)((void *)v9 - 28) = 0;
                v11 = (void *)v9 - 24;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                v13 = (void *)v9 - 32;
                *(uint64_u *)v11 = 0;
                *(uint32_u *)v13 = 0;
                sub_140ea5ec0(v13, v9);
                v9 = (void *)v9 + 32;
                v10 = v10 - 32;
            } while (v10 != 0);
            v6 = a1->f0xbc_32;
            v7 = (void *)a1->f0xc0_64;
        }
        v14 = (uint32_t)v6 - 1;
        a1->f0xbc_32 = v14;
        v15 = v7 + ((uint64_t)v14 << 5);
        *(uint32_u *)(v15 + 20) = 0;
        v16 = v15 + 24;
        v17 = *(uint64_u *)v16;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        *(uint32_u *)(v15 + 16) = 0;
        *(uint64_u *)v16 = 0;
        a1->f0x60_8 = a1->f0x60_8 | 0xc0;
        sub_14006cf40(a1);
        if (a1->f0xbc_32 != 0) break;
        sub_143d40290(a1, 1); return;
    continue_143d40dd0:
        v4 = v4 + 1;
        if (v1 == v4) break;
        v3 = v3 + 32;
    }
    return;
}

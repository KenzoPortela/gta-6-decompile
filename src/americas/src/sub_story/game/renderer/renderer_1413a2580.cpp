#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/task/ai_14018a490.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_14031c2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/network/network_140d55720.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee2da0.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/physics/physics_141884d50.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/scene/scene_144a0b790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a63920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68450.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ebf770.h"
#include "americas/src/sub_story/game/system/system_144ebf7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_145042d30.h"
#include "americas/src/sub_story/game/peds/peds_14505a1d0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/peds/peds_1453f15c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d1de0.h"
#include "americas/src/sub_story/game/animation/animation_145756300.h"
#include "americas/src/sub_story/game/animation/animation_145756340.h"
#include "americas/src/sub_story/game/animation/animation_145756350.h"
#include "americas/src/sub_story/game/animation/animation_1457563e0.h"
#include "americas/src/sub_story/game/animation/animation_1457568d0.h"
#include "americas/src/sub_story/game/animation/animation_145756c80.h"

void class_1466cd920::vf5()
{
    if (__builtin_expect(!!((uint8_t)sub_1413a2630(this, ((struct s_1400016d0_33 *)(this->f0x8_64))) != 0), 0)) {
        sub_1413a2ce0(((void *)(this->f0x10_64))); return;
    }
    sub_1413a28c0(this);
    sub_1413a27b0(this);
    sub_1413a25c0(this); return;
}

void sub_1413a25c0(struct class_1466cd920 *a1)
{
    if (__builtin_expect(!!(a1->f0x68_8 == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1413a2600(a1->f0x58_32, a1->f0x5c_32) != 0), 0)) {
            if ((uint8_t)sub_145756c80(a1) == 0) {
                a1->f0x58_32 = 0;
            }
        }
    }
    return;
}

int8_t sub_1413a2600(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = sub_144dc06c0(a2);
        v2 = (uint32_t)v1 > a1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_1413a2630(struct class_1466cd920 *a1, struct s_1413a2630_1 *a2)
{
    struct s_144e40a00_0 *v1;
    uint64_t v2, v7, v8;
    uint128_t v3, v4;
    uint32_t v5, v6;
    uint128_t local_28;

    if (a1->f0x68_8 != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1413a26d0(*(uint32_u *)(a1->f0x8_64 + 156)) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = sub_1402f1f10(a2);
        return (uint8_t)v2 ^ 1;
    }
    sub_144e40a00(v1, &local_28);
    v3 = local_28;
    v4 = v_fmul32x4(v3, v3);
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 0.25f), 0)) {
        v5 = a1->f0x30_32;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v6 = *(uint32_u *)&g_14abbef40;
            a1->f0x30_32 = v6;
            v7 = v6;
        } else {
            v7 = v5;
        }
        v8 = sub_144dc06c0(v7);
        if (__builtin_expect(!!((uint32_t)v8 >= 1001), 0)) {
            return 1;
        }
    } else {
        a1->f0x30_32 = 0;
    }
    v2 = sub_1402f1f10(a2);
    return (uint8_t)v2 ^ 1;
}

int8_t sub_1413a26d0(uint32_t a1)
{
    return sub_1413a26e0(a1);
}

int8_t sub_1413a26e0(uint32_t a1)
{
    struct s_1413a2ef0_0 *v1;
    uint32_t v2;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = (struct s_1413a2ef0_0 *)sub_144e2a2d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1413a2760(a1) != 0) {
        return 0;
    }
    v2 = (uint32_t)sub_144ebf770(a1, 1);
    if (v2 > 4 || !(((uint32_t)26 >> (v2 & 0x1f)) & 1)) {
        return 0;
    }
    local_19 = 0;
    local_1a = 0;
    sub_1413a2ef0(v1, &local_1a, &local_19);
    if (local_19 != 0 || local_1a == 1) {
        return 1;
    }
    return 0;
}

int8_t sub_1413a2760(uint32_t a1)
{
    struct s_1413a2760_32 *v1;
    struct s_1413a2760_33 *v2;

    v1 = (struct s_1413a2760_32 *)sub_144fe39f0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1413a2760_33 *)sub_144ebf7f0(((struct class_146628a10 *)(v1->f0x88_64)));
        if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 576) {
            return v2->f0x258_8;
        }
    }
    return 0;
}

void sub_1413a27b0(struct class_1466cd920 *a1)
{
    struct s_1413a27b0_32 *v1;
    uint32_t v2;
    struct s_1413a27b0_33 *v3;
    uint64_t v4;
    struct s_1413a31c0_1 *v5;

    v1 = (struct s_1413a27b0_32 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1413a27b0_33 *)sub_144eb35a0(v1->f0x30_8, v2);
    if (v3 == NULL || v3->f0xec_16 == 0xffff) {
        return;
    }
    if (!(3.4028235e38f > v3->f0x17c_f32)) {
        return;
    }
    v4 = sub_1413a28a0(v3->f0x194_32);
    if ((uint32_t)v4 - 0x7531 < 0xffff8bc9 || v3->f0x15c_32 == 3) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x68_8 == 1), 0)) {
        sub_1413a3050(a1); return;
    }
    if (a1->f0x34_8 != 0) {
        sub_1413a29d0(a1, ((struct s_1402f5410_3 *)(((char *)((void *)v3)) + 208))); return;
    }
    v5 = (struct s_1413a31c0_1 *)sub_144e24670(v2);
    if (v5 != NULL) {
        if ((uint8_t)sub_1413a2cf0(a1, v5) == 0) {
            sub_1413a31c0(a1, v5, (uint32_t)v4, v3->f0x160_32);
        }
    }
    a1->f0x34_8 = 1;
    return;
}

int32_t sub_1413a28a0(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_144fd53c0();
    return a1 < v1 ? 0 : a1 - v1;
}

void sub_1413a28c0(struct class_1466cd920 *a1)
{
    uint128_t v1, v2, v7, v8, v9, v10;
    float v3, v4;
    struct s_1413a28c0_32 *v5;
    void *v6;
    uint128_t local_38;
    uint128_t local_28;

    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(a1->f0x8_64 + 156)))), &local_38);
    v1 = local_38;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32))) > 0.25f) {
        return;
    }
    if ((uint8_t)sub_144e68450(((struct class_1463e5de0 *)(*(uint64_u *)(a1->f0x8_64 + 32)))) != 0) {
        v5 = (struct s_1413a28c0_32 *)a1->f0x8_64;
        local_28 = *(uint128_t *)(((char *)((void *)v5)) + 112);
        sub_144dc3790(&local_28, &local_38);
        v6 = ((char *)((void *)a1)) + 64;
        v7 = *(uint128_t *)v6;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
            v8 = v_fsub32x4(v7, local_38);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (122500.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                return;
            }
        }
        *(uint128_t *)v6 = local_38;
        sub_144a0b790(v5);
    }
    return;
}

void sub_1413a29d0(struct class_1466cd920 *a1, struct s_1413a29d0_1 *a2)
{
    struct s_1452a2530_0 *v1;
    struct s_1413a2b90_1 *v2;
    uint128_t v3;
    uint128_t local_448;
    uint128_t local_438;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[216];

    v1 = (struct s_1452a2530_0 *)sub_144eb3750(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1413a2b90_1 *)sub_144f4a7b0(a2);
    if (v2 != NULL) {
        if ((uint8_t)sub_1413a2b00(*(uint32_u *)(a1->f0x8_64 + 156)) != 0) {
            local_448 = 0;
            if ((uint8_t)sub_1413a2b90(((struct s_14032e030_61 *)(sub_144f4a7f0(a2->f0x1c_32))), v2, &local_448) != 0) {
                sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
                v3 = local_448;
                *(uint32_u *)&local_428[144] = 0x5e91bd57;
                local_438 = v3;
                sub_145338810(((struct s_1401013c0_1 *)(local_428)), &local_438);
                sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, 14, 2000, ((uint64_t)(local_428)), 0, 1);
                sub_1452a2530(v1, ((char *)((void *)a1)) + 84, ((struct s_1401013c0_1 *)(local_288)), 0);
                sub_1452a2430(local_100);
                sub_1452a2430(local_2a0);
            }
        }
    }
    return;
}

int8_t sub_1413a2b00(uint32_t a1)
{
    struct s_1413a2b00_32 *v1;
    uint8_t v2;
    struct s_1413a2b00_33 *v3;
    uint32_t v4, v6;
    struct s_1413a2b00_34 *v5;

    v1 = (struct s_1413a2b00_32 *)sub_144e24670(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1413a2b00_33 *)sub_144f584d0(v1->f0x130_32, v1->f0x1c8_64);
        v2 = 1;
        if (v3 == NULL) {
            return v2;
        }
        if (v3->f0x30_8 != 1) {
            return v2;
        }
        v4 = v3->f0x50_32;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
            if ((~v6 & v5->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                v2 = v5->f0x0_64 == 0;
            }
        }
    }
    return v2;
}

int8_t sub_1413a2b90(struct s_1413a2b90_0 *a1, struct s_1413a2b90_1 *a2, void *a3)
{
    uint32_t v1, v4, v6, v14, v16, v17;
    void *v2, *v5, *v7, *v10, *v18;
    uint64_t v3, v8, v9;
    struct s_1413a2b90_32 *v11;
    struct s_1413a2b90_33 *v12;
    uint8_t v13;
    struct s_1413a2b90_34 *v15;
    uint128_t local_68;
    uint128_t local_58;

    if (a2->f0x44_16 == 0) {
        return 0;
    }
    v1 = a1->f0x754_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 1880;
    v3 = 0;
    v4 = v1;
    do {
        if (!(((uint32_t)a2->f0x44_16 >> ((uint32_t)v3 & 0x1f)) & 1)) goto continue_b17;
        v5 = ((char *)(v2)) + v3 * 24;
        v6 = *(uint32_u *)(((char *)(v5)) + 12);
        if (v6 == 0) goto continue_b17;
        v7 = *(ptr_u *)(((char *)(v5)) + 16);
        v8 = (uint64_t)v6 << 4;
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            v11 = (struct s_1413a2b90_32 *)sub_14018a490(*(uint64_u *)v10);
            if (v11 == NULL) goto continue_b15;
            v12 = (struct s_1413a2b90_33 *)sub_145043560(v11->f0x9c_32);
            if (v12 == NULL) goto continue_b15;
            v13 = *(uint8_t *)(((char *)(v10)) + 8);
            if (v12->f0x14_32 <= v13) goto continue_b15;
            v14 = *(uint32_u *)*(uint64_u *)(v12->f0x18_64 + (uint64_t)v13 * 72 + 8);
            if (v14 == 0x1ffff) goto continue_b15;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec958));
            v16 = v14 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) != 0) goto continue_b15;
            if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b15;
            v18 = (void *)v15->f0x0_64;
            if (__builtin_expect(!!(v18 != NULL), 1)) {
                local_68 = *(uint128_t *)(((char *)(v18)) + v16 * v15->f0x8_32 + 112);
                sub_144dc3790(&local_68, &local_58);
                *(uint128_t *)a3 = local_58;
                return 1;
            }
        continue_b15:
            v9 = v9 + 16;
        } while (v8 != v9);
        v4 = a1->f0x754_32;
    continue_b17:
        v3 = v3 + 1;
    } while (v3 < v4);
    return 0;
}

uint64_t sub_1413a2ce0(void *a1)
{
    return sub_144dc1d10(a1, 10);
}

int8_t sub_1413a2cf0(struct class_1466cd920 *a1, void *a2)
{
    struct s_1413a2cf0_32 *v1;
    struct s_1413a2cf0_33 *v2;
    uint32_t v3, v12;
    struct s_1413a2cf0_34 *v4;
    uint16_t v5;
    struct s_1413a2cf0_35 *v6;
    struct s_1413a2cf0_36 *v7;
    uint64_t v8, v9, v10;
    int32_t v11;

    v1 = (struct s_1413a2cf0_32 *)a1->f0x8_64;
    if ((uint8_t)sub_1413a2e40(((struct s_140001440_32 *)(sub_144eb3750(v1->f0x9c_32))), v1) == 0) {
        return 0;
    }
    v2 = (struct s_1413a2cf0_33 *)sub_140008bd0(((struct s_140008bd0_0 *)(((char *)(a2)) + 96)), 17);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_1413a2cf0_34 *)sub_144e24670(v3);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    v5 = v4->f0x130_32;
    if (!((v5 >> 10) & 1)) {
        return 0;
    }
    v6 = (struct s_1413a2cf0_35 *)sub_144f58170(v5, v4->f0x190_64);
    if (v6 == NULL) {
        return 0;
    }
    if (v6->f0x68_8 != 1 || v6->f0x64_32 != 9) {
        return 0;
    }
    v7 = (struct s_1413a2cf0_36 *)sub_144fe39f0(v3);
    if (v7 == NULL || v7->f0x598_32 != 556) {
        return 0;
    }
    v8 = *(uint64_u *)&g_146df5b88;
    v9 = v7->f0x59c_32;
    v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_146df5b88 = v10;
    v11 = v9 + -f32_to_i32_trunc((float)(int32_t)((uint32_t)v10 & 0x7fff) * 0.030517578f) - 2000;
    if (v11 >= 1) {
        if ((uint8_t)sub_1413a36c0(((void *)(*(uint64_u *)&g_14a1e8948)), 11) != 0) {
            if ((uint8_t)sub_1406e4ca0(*(uint32_u *)(a1->f0x8_64 + 156), 11) != 0) {
                sub_145756300(a1, 11);
                a1->f0x58_32 = v11;
                v12 = *(uint32_u *)&g_14abbef40;
                a1->f0x5c_32 = v12;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1413a2e40(struct s_14505a210_0 *a1, struct s_1413a2e40_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v5, v6;
    uint128_t v4;
    void *v7;
    float v8;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1406e4ca0(v1, 11) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = sub_14505a1d0(v1);
        v4 = sub_14505a210(a1, a2);
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        v7 = (void *)(v3 + 320);
        *(uint64_u *)&g_146df5b88 = v6;
        v8 = (float)(int32_t)((uint32_t)v6 & 0x7fff) * 3.051851e-5f;
        v2 = as_f32((uint32_t)sub_1453f15c0(((struct s_140303700_1 *)(v3 != 0 ? (uint64_t)v7 : (uint64_t)&g_14a1e86c4)), v4)) > v8;
    }
    return v2;
}

void sub_1413a2ef0(struct s_1413a2ef0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3, v19;
    void *v2, *v4, *v8;
    uint8_t v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21;
    int32_t v20, v23;
    struct s_1413a2ef0_32 *v22;

    *(uint8_t *)a3 = 0;
    *(uint8_t *)a2 = 0;
    v1 = *(uint64_u *)&g_149e39c50;
    if (__builtin_expect(!!(v1 == 0), 0)) {
    } else if (((uint8_t (*)(FD_ANYARGS))((fn_t)v1))(0x149e39c00, a1->f0x8_64 & 0xfffffffffffffff0)   != 0) {
        return;
    }
    v2 = (void *)a1->f0x30_64;
    if (v2 == NULL) {
        *(uint8_t *)a2 = 1;
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v4 = ((char *)(v2)) + v3;
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (__builtin_expect(!!(v5 == 30), 0)) {
        v6 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v6 != 30) {
            v7 = v6;
            v8 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)v7 << 3) + 160);
        } else {
            v9 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v9 != 30) {
                v10 = v9;
                v8 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)v10 << 3) + 160);
            } else {
                v11 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v11 != 30) {
                    v12 = v11;
                    v8 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)v12 << 3) + 160);
                } else {
                    v13 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v13 != 30) {
                        v14 = v13;
                        v8 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)v14 << 3) + 160);
                    } else {
                        v15 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v15 != 30) {
                            v16 = v15;
                            v8 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)v16 << 3) + 160);
                        } else {
                            v8 = NULL;
                        }
                    }
                }
            }
        }
    } else {
        v17 = v5;
        v8 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)v17 << 3) + 160);
    }
    v18 = *(uint8_t *)(((char *)(v8)) + 281);
    if (__builtin_expect(!!((v18 & 0x10) == 0 && ((*(uint8_t *)(((char *)(v8)) + 278) == 0 && (*(uint8_t *)(((char *)(v8)) + 282) & 8) != 0) || (v18 & 8) != 0)), 1)) {
        if ((uint8_t)sub_145123fd0(v2) == 0) {
            return;
        }
        v19 = a1->f0x8_64 & 0xfffffffffffffff0;
        v20 = *(uint32_u *)(v19 + 232);
        if (((uint8_t)v20 & 0x10) != 0) {
            return;
        }
        v21 = *(uint8_t *)(v19 + 48);
        v22 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
        v23 = (uint32_t)((v19 - v22->f0x0_64) / v22->f0x8_32) << 2;
        *(uint8_t *)a3 = ((v20 & 0xc) | (((uint32_t)1 << ((uint8_t)v23 & 0x1f)) & *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v21 << 4)) + ((uint64_t)(v23 >> 5) << 2)))) != 0;
        return;
    }
    *(uint8_t *)a2 = 1;
    return;
}

__regs_t sub_1413a3050(struct class_1466cd920 *a1)
{
    uint128_t xmm0;
    int32_t v1, v3, v4;
    struct s_1413a3050_33 *v2;
    struct s_1413a3050_35 *v5;
    struct s_144ebf7f0_0 *v6;
    uint64_t v7;
    struct s_1413a3050_36 *v8;
    struct s_1413a3050_37 *v9;
    void *v10;
    struct s_1413a3050_34 *v11;
    uint8_t local_48[22];

    v1 = *(uint32_u *)(a1->f0x8_64 + 156);
    v2 = (struct s_1413a3050_33 *)sub_144e24670(v1);
    if (v2 == NULL) {
        return __tailcall(sub_141884de0(a1));
    }
    v3 = a1->f0x64_32;
    if (v3 != 9) {
        v4 = v3 - 1;
        if (v4 > 10) {
            return __tailcall(sub_141884de0(a1));
        }
        switch ((uint64_t)v4) {
        case 0: case 2: case 4: case 5:
            if ((int8_t)v2->f0x132_8 < 0) {
                return __regs(  (uint64_t)v2,   xmm0);
            }
            return __tailcall(sub_141884de0(a1));
        case 1:
            v5 = (struct s_1413a3050_35 *)((uint64_t (*)(FD_ANYARGS))sub_144fe39f0)(v1, 244);
            if (v5 == NULL) {
                return __tailcall(sub_141884de0(a1));
            }
            v6 = (struct s_144ebf7f0_0 *)v5->f0x90_64;
            v7 = 572;
            break;
        case 3: case 7: case 8: case 9:
            return __tailcall(sub_141884de0(a1));
        case 6:
            v8 = (struct s_1413a3050_36 *)((uint64_t (*)(FD_ANYARGS))sub_144fe39f0)(v1, 244);
            if (v8 == NULL) {
                return __tailcall(sub_141884de0(a1));
            }
            v6 = (struct s_144ebf7f0_0 *)v8->f0x90_64;
            v7 = 569;
            break;
        case 10:
            v9 = (struct s_1413a3050_37 *)sub_1413a2600(a1->f0x58_32, a1->f0x5c_32);
            if ((uint8_t)(uint64_t)v9 == 0) {
                return __regs(  (uint64_t)v9,   xmm0);
            }
            v9 = (struct s_1413a3050_37 *)sub_144f584d0(v2->f0x130_32, v2->f0x1c8_64);
            if (v9 != NULL) {
                v9 = (struct s_1413a3050_37 *)sub_144f8cb60(v9->f0x50_32);
                if (v9 != NULL) {
                    v10 = ((char *)((void *)v2)) + 7856;
                    sub_14051f9f0(((struct s_14051f9f0_0 *)(local_48)));
                    *(uint16_u *)&local_48[16] = 256;
                    *(uint8_t *)&local_48[21] = 1;
                    *(uint32_u *)&local_48[12] = 1;
                    *(ptr_u *)local_48 = v9;
                    *(uint8_t *)&local_48[9] = *(uint8_t *)&local_48[9] | 0x28;
                    ((void (*)(FD_ANYARGS))sub_14051fcb0)(v10, local_48, 0,   &xmm0,   &v9);
                }
            }
            sub_141884de0(a1);
            a1->f0x58_32 = 0;
            return __regs(  (uint64_t)v9,   xmm0);
        default:
            __unreachable();
        }
    } else {
        v11 = (struct s_1413a3050_34 *)sub_144fe39f0(v1);
        if (v11 == NULL) {
            return __tailcall(sub_141884de0(a1));
        }
        v6 = (struct s_144ebf7f0_0 *)v11->f0x90_64;
        v7 = 556;
    }
    v9 = (struct s_1413a3050_37 *)sub_1450c9980(v6, v7);
    if ((uint8_t)(uint64_t)v9 != 0) {
        return __regs(  (uint64_t)v9,   xmm0);
    }
    return __tailcall(sub_141884de0(a1));
}

void sub_1413a31c0(struct class_1466cd920 *a1, struct s_1413a31c0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1413a31c0_33 *v1;
    float v2, v21, v30, v37;
    uint64_t v3, v4, v13, v14, v15, v16, v17, v22, v32, v35, v36, v39, v45, v48;
    struct s_1413a31c0_34 *v5;
    struct s_1413a31c0_35 *v6;
    uint8_t v7;
    uint32_t v8, v10, v19, v20, v26, v27, v28, v29, v33, v40, v41, v44;
    struct s_1413a31c0_36 *v9;
    struct s_1413a31c0_37 *v11;
    int16_t v12;
    void *v18, *v23, *v31, *v34, *v38;
    struct class_1466cd920 *v24;
    struct s_1413a31c0_38 *v25;
    struct class_1466cd920 *v42;
    struct class_1466cd920 *v43;
    struct class_1466cd920 *v46;
    struct class_1466cd920 *v47;
    uint8_t local_88;
    uint8_t local_74[4];
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_5c;

    v1 = (struct s_1413a31c0_33 *)a1->f0x8_64;
    local_6c = a4;
    local_68 = (uint64_t)a1;
    if (__builtin_expect(!!((uint8_t)sub_1413a39e0(v1->f0x9c_32) == 0), 0)) {
        return;
    }
    v2 = a2->f0x2fac_f32;
    if (__builtin_expect(!!(0.0f >= v2), 0)) {
        return;
    }
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    if (__builtin_expect(!!((float)(int32_t)((uint32_t)v4 & 0x7fff) * 0.003051851f > v2), 0)) {
        return;
    }
    v5 = (struct s_1413a31c0_34 *)sub_144eb3750(v1->f0x9c_32);
    v6 = (struct s_1413a31c0_35 *)sub_144f584d0(a2->f0x130_32, a2->f0x1c8_64);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = 1;
        if (v6->f0x30_8 == 1) {
            v8 = v6->f0x50_32;
            if (v8 != 0x1ffff) {
                v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
                v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
                if ((~v10 & v9->f0x30_32) == 0) {
                    if ((v10 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                        v7 = v9->f0x0_64 == 0;
                    }
                }
            }
        }
    }
    v11 = (struct s_1413a31c0_37 *)sub_14511b740();
    local_70 = a3;
    if (__builtin_expect(!!(v11 == NULL), 1)) {
        *(uint32_u *)local_74 = 0;
    } else if (v5 == NULL) {
        *(uint32_u *)local_74 = 0;
    } else {
        v12 = v11->f0x30_16;
        if (v12 != 0) {
            v13 = 0;
            for (;;) {
                v14 = ((uint64_t)(sub_1401a3430(*(uint32_u *)(v11->f0x28_64 + (v13 << 2)))));
                if (v14 != 0) {
                    if (v14 == ((uint64_t)(sub_140cb9720(v5->f0x9c_32)))) {
                        v15 = *(uint64_u *)&g_146df5b88;
                        v16 = v15 >> 32;
                        v17 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + v16;
                        *(uint64_u *)&g_146df5b88 = v17;
                        if (!(v11->f0x38_f32 >= (float)(int32_t)((uint32_t)v17 & 0x7fff) * 3.051851e-5f)) {
                            *(uint32_u *)local_74 = 0;
                            break;
                        }
                        *(uint32_u *)local_74 = (v16 & 0xffffffffffffff00) | 1;
                        break;
                    }
                }
                v13 = v13 + 1;
                *(uint32_u *)local_74 = 0;
                if (v12 == v13) break;
            }
        } else {
            *(uint32_u *)local_74 = 0;
        }
    }
    v18 = *(ptr_u *)&g_14a1e8948;
    v19 = 1;
    v20 = 0;
    v21 = 0.0f;
    v22 = 0;
    v23 = NULL;
    do {
        if ((uint8_t)sub_1413a36c0(v18, v19) == 0) goto continue_b29;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            if ((uint8_t)sub_1413a3710(v19) != 0) goto continue_b29;
        }
        v24 = (struct class_1466cd920 *)local_68;
        local_5c = 0;
        v25 = (struct s_1413a31c0_38 *)v24->f0x8_64;
        if (__builtin_expect(!!((uint8_t)sub_1406e4d20(v25->f0x9c_32, v19, &local_5c) == 0), 0)) {
            v26 = v22;
            v27 = v20;
            v20 = v27;
            v22 = v26;
        } else {
            if (*(uint8_t *)local_74 == 0) {
                if (__builtin_expect(!!((uint8_t)sub_1413a3a20(v25, v19, local_6c) == 0), 1)) {
                    v28 = v22;
                    v29 = v20;
                    v20 = v29;
                    v22 = v28;
                    goto continue_b29;
                }
            }
            v30 = v21 + as_f32(local_5c);
            v21 = v30;
            if ((uint32_t)v22 != v20) {
                v31 = v23;
                v32 = v20;
            } else {
                v32 = (v20 < 2 ? 1 : v20 >> 1) + v20;
                v31 = (void *)sub_144d9c140(4, v32 << 3);
                if (v20 != 0) {
                    memcpy(v31, v23, (uint64_t)v20 << 3);
                }
                if (v23 != NULL) {
                    sub_144d9c130(((uint64_t)(v23)));
                }
            }
            v33 = v22 + 1;
            if (__builtin_expect(!!(v31 == NULL), 1)) {
                v23 = NULL;
                v20 = v32;
                v22 = v33;
            } else {
                v34 = ((char *)(v31)) + ((uint64_t)(uint32_t)v22 << 3);
                *(float_u *)v34 = v30;
                *(uint32_u *)(((char *)(v34)) + 4) = v19;
                v20 = v32;
                v22 = v33;
                v23 = v31;
            }
        }
    continue_b29:
        v19 = v19 + 1;
    } while (v19 != 11);
    if (__builtin_expect(!!((uint32_t)v22 == 0), 0)) {
        if (v23 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v23))); return;
    }
    v35 = *(uint64_u *)&g_146df5b88;
    v36 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
    *(uint64_u *)&g_146df5b88 = v36;
    v37 = v21 * 3.051851e-5f * (float)(int32_t)((uint32_t)v36 & 0x7fff);
    v38 = v23;
    v39 = (uint64_t)(uint32_t)v22 << 3;
    for (;;) {
        if (*(float_u *)v38 >= v37) {
            v40 = *(uint32_u *)(((char *)(v38)) + 4);
            break;
        }
        if (v39 == 8) {
            v40 = 17;
            break;
        }
        v38 = ((char *)(v38)) + 8;
        v39 = v39 - 8;
    }
    if (*(int32_u *)&g_14a031660 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a031660);
        if (*(uint32_u *)&g_14a031660 == -1) {
            sub_1455db934(&g_14a031660);
        }
    }
    v41 = v40 - 1;
    if (v41 > 9) {
        if (v23 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v23))); return;
    }
    switch ((uint64_t)v41) {
    case 0:
        sub_144a678e0(((struct class_1466cd920 *)(local_68)), local_70, local_6c);
        break;
    case 1:
        v42 = (struct class_1466cd920 *)local_68;
        sub_145756300(v42, 2);
        sub_1457568d0(((struct s_1400016d0_33 *)(v42->f0x8_64)), local_70);
        break;
    case 2:
        v43 = (struct class_1466cd920 *)local_68;
        sub_145756300(v43, 3);
        v44 = local_6c;
        local_88 = 0;
        v45 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        goto L_b41;
    case 3:
        v43 = (struct class_1466cd920 *)local_68;
        sub_145756300(v43, 4);
        v44 = local_6c;
        local_88 = 1;
        v45 = 0;
        goto L_b41;
    case 4: case 5: case 7:
        break;
    case 6:
        v46 = (struct class_1466cd920 *)local_68;
        sub_145756300(v46, 7);
        sub_144a679f0(v46, local_6c);
        break;
    case 8:
        v47 = (struct class_1466cd920 *)local_68;
        sub_145756300(v47, 9);
        sub_1413a3d60(v47, local_70);
        break;
    case 9:
        if ((uint8_t)sub_1406e4eb0(((struct s_1400016d0_33 *)(*(uint64_u *)(local_68 + 8)))) != 0) {
            v48 = sub_144e24670(*(uint32_u *)(*(uint64_u *)(local_68 + 8) + 156));
            if (v48 != 0) {
                sub_1456d1ef0(((struct s_14003aff0_32 *)(v48 + 2448)));
            }
        }
        break;
    default:
        __unreachable();
    }
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23))); return;
    }
    return;
L_b41:
    sub_1457563e0(v43, local_70, v45, 0, local_88, v44);
    if (v23 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v23))); return;
}

int32_t sub_1413a36c0(void *a1, int32_t a2)
{
    void *v1;
    uint32_t local_28;
    uint32_t local_24;

    local_24 = 0;
    local_28 = 0;
    sub_1413a3730((uint32_t)a2, &local_24, &local_28);
    v1 = ((char *)(a1)) + (int64_t)a2 * 24;
    return sub_1413a3880(((void *)(*(uint64_u *)v1)), *(uint16_u *)(((char *)(v1)) + 8), local_24, local_28);
}

uint64_t sub_1413a3710(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)762 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 10));
}

void sub_1413a3730(uint32_t a1, void *a2, void *a3)
{
    int32_t v1, v2;

    v1 = a1 - 1;
    if (__builtin_expect(!!(!(v1 > 15)), 1)) {
        switch ((uint64_t)v1) {
        case 0:
            *(uint32_u *)a2 = *(uint32_u *)&g_147c36438;
            v2 = *(uint32_u *)&g_147c3643c;
            break;
        case 1:
            *(uint32_u *)a2 = *(uint32_u *)&g_147c36448;
            v2 = *(uint32_u *)&g_147c3644c;
            break;
        case 2:
            *(uint32_u *)a2 = *(uint32_u *)&g_147c36458;
            v2 = *(uint32_u *)&g_147c3645c;
            break;
        case 3:
            *(uint32_u *)a2 = *(uint32_u *)&g_147c36468;
            v2 = *(uint32_u *)&g_147c3646c;
            break;
        case 4:
            *(uint32_u *)a2 = *(uint32_u *)&g_147c36478;
            v2 = *(uint32_u *)&g_147c3647c;
            break;
        case 5:
            *(uint32_u *)a2 = *(uint32_u *)&g_147c36488;
            v2 = *(uint32_u *)&g_147c3648c;
            break;
        case 6:
            *(uint32_u *)a2 = *(uint32_u *)&g_147c36498;
            v2 = *(uint32_u *)&g_147c3649c;
            break;
        case 7:
            *(uint32_u *)a2 = *(uint32_u *)&g_147c364a8;
            v2 = *(uint32_u *)&g_147c364ac;
            break;
        case 8:
            *(uint32_u *)a2 = *(uint32_u *)&g_147c364b8;
            v2 = *(uint32_u *)&g_147c364bc;
            break;
        case 9:
            *(uint32_u *)a2 = *(uint32_u *)&g_147c36538;
            v2 = *(uint32_u *)&g_147c3653c;
            break;
        case 10:
            *(uint32_u *)a2 = *(uint32_u *)&g_147c364c8;
            v2 = *(uint32_u *)&g_147c364cc;
            break;
        case 11:
            *(uint32_u *)a2 = *(uint32_u *)&g_147c364d8;
            v2 = *(uint32_u *)&g_147c364dc;
            break;
        case 12:
            *(uint32_u *)a2 = *(uint32_u *)&g_147c364e8;
            v2 = *(uint32_u *)&g_147c364ec;
            break;
        case 13:
            *(uint32_u *)a2 = *(uint32_u *)&g_147c36508;
            v2 = *(uint32_u *)&g_147c3650c;
            break;
        case 14:
            *(uint32_u *)a2 = *(uint32_u *)&g_147c36518;
            v2 = *(uint32_u *)&g_147c3651c;
            break;
        case 15:
            *(uint32_u *)a2 = *(uint32_u *)&g_147c36528;
            v2 = *(uint32_u *)&g_147c3652c;
            break;
        default:
            __unreachable();
        }
    } else {
        *(uint32_u *)a2 = 1000;
        v2 = 0x2710;
    }
    *(uint32_u *)a3 = v2;
    return;
}

int32_t sub_1413a3880(void *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t rdi;
    uint64_t v1, v2, v3, v9, v10, v17, v18;
    uint32_t v4, v5, v7, v12, v13, v14, v15;
    bool v6;
    uint8_t v8, v11;
    float v16;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        rdi = 0;
        return (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & 1);
    }
    v1 = a2;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v2 = v1 << 2;
        v3 = 0;
        v4 = 0xffffffff;
        do {
            v5 = *(uint32_u *)(((char *)(a1)) + v3);
            v6 = v5 == 0;
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)v6;
            if (v6) {
                return (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & 1);
            }
            v7 = (uint32_t)sub_144dc06c0(v5);
            v4 = v7 < v4 ? v7 : v4;
            if (v7 > a4) {
                rdi = 0;
                v8 = 0;
                goto L_b9;
            }
            v3 = v3 + 4;
        } while (v2 != v3);
        return (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & 1);
    }
    v9 = v1 << 2;
    v10 = 0;
    v4 = 0xffffffff;
    v11 = 0;
    rdi = 0;
    do {
        v12 = *(uint32_u *)(((char *)(a1)) + v10);
        if (__builtin_expect(!!(v12 == 0), 0)) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
        } else {
            v13 = (uint32_t)sub_144dc06c0(v12);
            if (__builtin_expect(!!(v13 < a3), 0)) {
                rdi = 0;
                return (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & 1);
            }
            v4 = v13 < v4 ? v13 : v4;
            v11 = v11 | (v13 > a4);
        }
        v10 = v10 + 4;
    } while (v9 != v10);
    v8 = v11 ^ 1;
L_b9:
    if (((uint8_t)rdi & 1) != 0 || (v8 & 1) != 0) {
        return (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & 1);
    }
    v14 = a4 / a2;
    v15 = v14 - v4;
    if (__builtin_expect(!!((int32_t)v15 > 0), 0)) {
        v16 = 1.0f - (float)(int32_t)(v15 / v14);
        if (1.0f > v16) {
            v17 = *(uint64_u *)&g_146df5b88;
            v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
            *(uint64_u *)&g_146df5b88 = v18;
            if ((float)(int32_t)((uint32_t)v18 & 0x7fff) * 3.051851e-5f > v16) {
                rdi = 0;
                return (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & 1);
            }
        }
    }
    rdi = (rdi & 0xffffffffffffff00) | 1;
    return (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & 1);
}

int8_t sub_1413a39e0(uint32_t a1)
{
    struct s_1413a39e0_32 *v1;

    v1 = (struct s_1413a39e0_32 *)sub_144e24670(a1);
    if (v1 != NULL) {
        if (v1->f0x2fb4_32 != 0) {
            return (v1->f0x9b4_16 == 0xffff) & (v1->f0x998_32 == 0);
        }
    }
    return 0;
}

int32_t sub_1413a3a20(struct s_1413a3a20_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v4;
    struct s_1413a3a20_33 *v2;
    struct s_1402f8ab0_0 *v3;
    struct s_1413a3a20_32 *v5;
    uint8_t v6;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1413a3b90(v1, a2) != 0) {
        v2 = (struct s_1413a3a20_33 *)a1->f0x20_64;
        if (v2 != NULL && (v2->f0x404_32 & 0x80000040) == 0) {
            return 0;
        }
    }
    v3 = (struct s_1402f8ab0_0 *)sub_144eb3750(v1);
    v4 = a2 - 1;
    if (__builtin_expect(!!(v4 > 10), 0)) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    switch ((uint64_t)v4) {
    case 0:
        if (a3 != 1) {
            return 0;
        }
        if ((uint8_t)sub_145756a60(v3, a1) == 0) {
            return 0;
        }
        break;
    case 1:
        v5 = (struct s_1413a3a20_32 *)sub_144e24640(v1);
        if (v5 == NULL || (v5->f0x645_8 & 8) == 0) {
            return sub_145756350(v3, a1);
        }
        return 0;
    case 2:
        return 0;
    case 3:
        return sub_1413a3c80(v3, a1);
    case 4:
        if (a3 != 1) {
            return 0;
        }
        break;
    case 5:
        if (__builtin_expect(!!(a3 == 1), 1)) {
        L_1413a3ad1:
            return sub_145756960(v3, a1);
        }
        return 0;
    case 6:
        if (a3 != 1) {
            return 0;
        }
        return sub_145756b30(v3, a1);
    case 7:
        return sub_1402fdc80(v3, ((struct s_1400016d0_33 *)(a1)));
    case 8:
        v6 = a1->f0xfa_8 - 7;
        if (v6 < 2) {
            return 0;
        }
        v3 = (struct s_1402f8ab0_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | v6);
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    case 9:
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    case 10:
        if ((uint8_t)(a1->f0xfa_8 - 7) < 2) {
            return 0;
        }
        return sub_1413a2e40(v3, ((struct s_1400016d0_33 *)(a1)));
    default:
        __unreachable();
    }
    if ((uint8_t)sub_1413a3c80(v3, a1) != 0) goto L_1413a3ad1;
    return 0;
}

int8_t sub_1413a3b90(uint32_t a1, uint32_t a2)
{
    struct s_1413a3b90_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v19;
    void *v3, *v11, *v14, *v18;
    uint128_t v8, v12;

    v1 = (struct s_1413a3b90_32 *)sub_144e24670(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x2fb0_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x2fb8_64;
    v4 = v2 - 1;
    v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v3)) + (uint64_t)v10 * 336;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 20) != a2) goto continue_1413a3c57;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return 0;
                }
                v18 = ((char *)(v3)) + (uint64_t)(v17 >> 4) * 336;
                return *(uint8_t *)(((char *)(v18)) + (uint64_t)(v16 & 0xf) * 20 + 24);
            continue_1413a3c57:
                v19 = (v15 - 1) & v15;
                v15 = v19;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}

int8_t sub_1413a3c80(struct s_1413a3c80_0 *a1, struct s_1413a3c80_1 *a2)
{
    struct s_1413a3c80_32 *v1;
    struct s_1413a3c80_33 *v2;
    float v3;
    uint64_t v4;
    uint128_t v5, v6, v7;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (struct s_1413a3c80_32 *)sub_140cb9720(a1->f0x9c_32);
        if (v1 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_145756340(v1->f0x4c_32, ((void *)(v1->f0x50_64))) != 0), 0)) {
                v2 = (struct s_1413a3c80_33 *)a2->f0x20_64;
                if (__builtin_expect(!!(v2 != NULL && (v2->f0x404_32 & 0x80000040) != 0), 0)) {
                    return 1;
                }
            }
        }
        v3 = as_f32((uint32_t)sub_14505a210(a1, ((struct s_1400016d0_33 *)(a2))));
        v4 = a2->f0x9c_32;
    } else {
        v3 = as_f32((uint32_t)sub_14505a210(0, ((struct s_1400016d0_33 *)(a2))));
        a1 = NULL;
        v4 = a2->f0x9c_32;
    }
    v5 = sub_1402f8ab0(a1, v4);
    ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)&g_14a1e8440, *(uint32_u *)&g_14a1e8444,   &v6);
    if (__builtin_expect(!!(!(v3 > as_f32((uint32_t)v6))), 0)) {
        return 0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)&g_14a1e8448, *(uint32_u *)&g_14a1e844c,   &v7);
    return as_f32((uint32_t)v7) > as_f32((uint32_t)v5);
}

void sub_1413a3d60(struct class_1466cd920 *a1, uint32_t a2)
{
    struct s_1413a3d60_33 *v1;
    uint128_t v2;
    uint32_t v3, v7, v8, v9, v10;
    uint64_t v4, v6;
    struct s_1413a3d60_34 *v5;
    uint64_t local_58;
    uint8_t local_4c[8];
    uint8_t local_44[9];
    uint8_t local_38[32];

    v1 = (struct s_1413a3d60_33 *)sub_144fe39f0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1450c9980(((struct class_146628a10 *)(v1->f0x90_64)), 556) != 0) {
            return;
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)&g_14a1e850c, *(uint32_u *)&g_14a1e8510,   &v2);
    *(uint32_u *)local_44 = 1;
    v3 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v2)) + a2;
    *(uint32_u *)&local_44[4] = v3;
    *(uint8_t *)&local_44[8] = 7;
    local_58 = ((uint64_t)(sub_140379cb0(((struct s_14006aff0_33 *)(local_44)), 0)));
    sub_1412129f0(((struct s_1400016d0_33 *)(a1->f0x8_64)), &local_58);
    v4 = sub_144eb3750(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v4 == 0) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v5->f0x0_64;
    v7 = v5->f0x8_32;
    v8 = (uint32_t)((v4 - v6) / v7) & 0x1ffff;
    v9 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v8 << 2));
    v10 = (v9 & 0xfffe0000) | v8;
    if (v10 == 0x1ffff) {
        return;
    }
    if (((v6 == 0) | (v9 > 0x7ffffff) | ((~v9 & v5->f0x30_32) != 0)) != 0) {
        return;
    }
    if ((uint8_t)sub_144eacc20(*(uint32_u *)(v6 + v7 * v8 + 156)) == 0) {
        return;
    }
    *(ptr_u *)local_38 = local_4c;
    *(ptr_u *)&local_38[8] = (void *)sub_144a67c40;
    *(uint32_u *)local_4c = v10;
    *(uint32_u *)&local_4c[4] = v3;
    *(ptr_u *)&local_38[16] = (void *)sub_14236c450;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bc2aa0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/audio/audio_14007a340.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_14038da30.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/audio/audio_140930040.h"
#include "americas/src/sub_story/game/camera/camera_140a0e7e0.h"
#include "americas/src/sub_story/game/audio/audio_1410e4230.h"
#include "americas/src/sub_story/game/animation/animation_141da57e0.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1458a8ac0.h"
#include "americas/src/sub_story/game/network/network_1459cb5c0.h"
#include "americas/src/sub_story/game/peds/peds_145ab1c10.h"
#include "americas/src/sub_story/game/peds/peds_145ab1ce0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b24d90.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"
#include "americas/src/sub_story/game/animation/animation_145f064b0.h"

float sub_142bc2aa0(void)
{
    uint128_t v1, v2;
    float v3, v4, v5, v6;

    v1 = *(uint128_t *)&g_149a62ea0;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    v5 = *(float_u *)&g_149251c88;
    v6 = f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v3) & as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3)) - *(float_u *)&g_149251c80) / *(float_u *)&g_149251c84;
    return (1.0f - v5) / f32_fma(v6, v6 * v6, 1.0f) + v5;
}

void sub_142bc2b30(struct s_142bc2b30_0 *a1, struct s_142bc2b30_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 < (uint32_t)(v1 >> 32)) {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(16, (v2 << 4) + (v2 << 6));
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
            v2 = a2->f0x4_32;
        }
        v6 = (uint32_t)v2;
        memcpy(a1->f0x8_64, a2->f0x8_64, (v6 << 4) + (v6 << 6));
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

uint64_t sub_142bc2c00(struct s_142bc2c00_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v20, *v24;
    uint32_t v2, v15, v16, v17, v18, v19, v21, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v22, v23, v27;
    uint128_t v25;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v9 = (v8 & 0xfffffffffffffff0) * 5;
    v10 = 0;
    do {
        *(uint64_u *)(v1 + v10) = 0x8080808080808080;
        *(uint64_u *)(v1 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 80;
    } while (v9 != v10);
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v11 = (uint64_t)v2 * 80 + (uint64_t)v1;
    do {
        v12 = 0;
        do {
            v13 = v1 + v12;
            if (sub_overflow_s8(0, *(uint8_t *)v13)) goto continue_b10;
            v14 = (uint64_t)v1 + (v12 << 2) + 16;
            v15 = *(uint32_u *)v14;
            v16 = a1->f0x0_32 - 1;
            v17 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
            v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            v19 = (v18 >> 16) ^ v18;
            v20 = (void *)a1->f0x8_64;
            v21 = (v19 >> 7) & v16;
            v22 = v21 * 80;
            v23 = v21;
            for (;;) {
                v24 = v20 + v22;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v23 = ((uint32_t)v23 + 1) & v16;
                v22 = v23 * 80;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v24 + v27) = (uint8_t)v19 & 0x7f;
            *(uint32_u *)(v24 + (v27 << 2) + 16) = *(uint32_u *)v14;
            *(uint8_t *)v13 = 128;
        continue_b10:
            v12 = v12 + 1;
        } while (v12 != 16);
        v1 = v1 + 80;
    } while ((uint64_t)v1 != v11);
    return (uint64_t)v1;
}

void sub_142bc2d60(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_142bc2d60_32 *v3;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 * 224;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2 + 208);
        if (v3 != NULL) {
            v3->f0xc2_16 = v3->f0xc4_16;
            v3->f0x7a_8 = v3->f0xc6_8;
            v3->f0x86_8 = v3->f0xc7_8;
        }
        v2 = v2 + 224;
    } while (v1 != v2);
    return;
}

void sub_142bc2dc0(void)
{
    struct s_142bc2dc0_32 *v1;

    v1 = (struct s_142bc2dc0_32 *)sub_1458a8ac0(*(uint8_t *)&g_149251ccc, *(uint32_u *)&g_149251cd0);
    sub_145ec3ed0(v1);
    sub_145ec3ff0(v1);
    *(uint32_u *)&g_149251c90 = v1->f0x20_32;
    *(uint32_u *)&g_149251c94 = v1->f0x24_32;
    *(uint32_u *)&g_149251c98 = v1->f0x28_32;
    *(uint32_u *)&g_149251c9c = v1->f0x2c_32;
    *(uint32_u *)&g_149251ca0 = v1->f0x30_32;
    *(uint32_u *)&g_149251cb8 = v1->f0x34_32;
    *(uint32_u *)&g_149251ca4 = v1->f0x38_32;
    *(uint32_u *)&g_149251ca8 = v1->f0x3c_32;
    *(uint32_u *)&g_149251cac = v1->f0x40_32;
    *(uint32_u *)&g_149251cb0 = v1->f0x44_32;
    *(uint32_u *)&g_149251cb4 = v1->f0x48_32;
    *(uint32_u *)&g_149251cbc = v1->f0x4c_32;
    *(uint16_u *)&g_149251cc0 = 257;
    *(uint64_u *)&g_149251cd4 = v1->f0x7c_64;
    *(uint32_u *)&g_149251cf0 = v1->f0x88_32;
    *(uint64_u *)&g_149251c80 = v1->f0x70_64;
    *(uint32_u *)&g_149251c88 = v1->f0x78_32;
    sub_145f064b0(v1->f0x84_32); return;
}

void *sub_142bc2eb0(void *a1, void *a2)
{
    v256_t v1;

    if (*(uint8_t *)a1 == 0) {
        *(uint8_t *)a1 = 1;
    }
    v1 = *(v256_u *)a2;
    *(v256_u *)(a1 + 32) = *(v256_u *)(a2 + 16);
    *(v256_u *)(a1 + 16) = v1;
    return a1;
}

void sub_142bc2ee0(void)
{
    *(uint8_t *)&g_149a62e60 = 0;
    *(uint32_u *)&g_14983bd6c = 0;
    *(uint32_u *)&g_14983bdb4 = 0;
    *(uint32_u *)&g_14983be54 = 0;
    *(uint32_u *)&g_14983be9c = 0;
    *(uint32_u *)&g_14983bf3c = 0;
    *(uint32_u *)&g_14983bf84 = 0;
    *(uint32_u *)&g_14983c024 = 0;
    *(uint32_u *)&g_14983c06c = 0;
    *(uint32_u *)&g_14983c0b4 = 0;
    *(uint32_u *)&g_149a62e6c = 0;
    *(uint64_u *)&g_14983c0c0 = 0;
    return;
}

void *sub_142bc2f40(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147bde548;
    return (void *)(*(int8_t *)&g_147bde557 < 0 ? (uint64_t)&g_147bde548 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb));
}

uint64_t sub_142bc2f70(void *a1)
{
    return sub_14079e350(&g_147bde548, a1);
}

void sub_142bc2f80(void)
{
    uint64_t v1;
    uint8_t local_88[32];
    uint8_t local_68[80];

    *(v256_u *)&local_68[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    sub_145b24d90(sub_142bc2f40(), local_68);
    v1 = (uint64_t)local_88 + ((uint32_t)(uint8_t)sub_140075140() << 4) + 64;
    sub_145ab1ce0(&g_14983c0c8);
    sub_141da57e0(v1);
    sub_145ab1c10(local_68);
    return;
}

void sub_142bc2ff0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 32), 0)) {
        sub_140930040(); return;
    }
    if (__builtin_expect(!!(a1 != 2), 0)) {
        return;
    }
    sub_142bc2f80();
    sub_142bc2dc0();
    sub_1459cb5c0(&g_14983bd10);
    sub_1459cb5c0(&g_14983bdf8);
    sub_1459cb5c0(&g_14983bee0);
    sub_1459cb5c0(&g_14983bfc8); return;
}

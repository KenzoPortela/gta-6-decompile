#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407e2bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/network/network_1407dd670.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/streaming/streaming_141bafaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f70440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_145254c50.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"
#include "americas/src/sub_story/game/camera/camera_1453ebea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d96f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bfa0.h"

uint64_t class_1461dcdf0::vf6()
{
    uint64_t v1;
    struct s_1407e2bc0_32 *v2;
    struct s_144e40a00_0 *v3;
    uint128_t v4, v5, v6, v9;
    float v7, v8;
    uint128_t local_28;

    sub_1453ebea0(((struct class_1463da560 *)(this)));
    v1 = sub_1450c5b80(0, 0);
    if (__builtin_expect(!!((uint8_t)v1 != this->f0xd20f_8), 0)) {
        ((void (*)(FD_ANYARGS))sub_141bafaa0)(this, 0);
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 != NULL) {
        v3 = (struct s_144e40a00_0 *)sub_144e63d10(v2->f0x9c_32);
        if (v3 != NULL) {
            sub_144e40a00(v3, &local_28);
            v4 = local_28;
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            v9 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 0xbe40)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32));
            this->f0xbea4_f32 = f32_max_x86(this->f0xbea4_f32, as_f32((uint32_t)v9));
        }
    }
    this->f0xbea4_f32 = f32_max_x86(this->f0xbea4_f32 - *(float_u *)&g_14abbef4c / *(float_u *)(((char *)((void *)this)) + ((uint64_t)this->f0xb704_8 << 2) + 0xb6f8), 0.0f);
    sub_1407e2cf0(((struct s_1404cd4d0_0 *)(((char *)((void *)this)) + 40)));
    return ((struct class_1461d7020 *)((struct class_1461d7020 *)((uint64_t)this + 112)))->vf3();
}

struct s_1407e2cf0_16 *sub_1407e2cf0(struct s_1407e2cf0_0 *a1)
{
    struct s_1407e2cf0_32 *v1;
    struct s_1407e2cf0_16 *v2;

    v1 = (struct s_1407e2cf0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return ((struct s_1407e2cf0_16 *)(VCALL(a1, 5)(a1)));
    }
    if (__builtin_expect(!!((uint8_t)sub_145254c50(0) == 0 && (int16_t)v1->f0x10_16 >= 1), 1)) {
        VCALL(a1, 4)(a1);
        v2 = ((struct s_1407e2cf0_16 *)(*(ptr_u *)(a1->f0x18_64 + 0xb010)));
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            return v2;
        }
        return ((struct s_1407e2cf0_16 *)(sub_1407e2dd0(a1, v2->f0x38_32, v2->f0x3c_32, v2->f0x40_32)));
    }
    return ((struct s_1407e2cf0_16 *)(VCALL(a1, 5)(a1)));
}

void sub_1407e2d70(struct s_1407e2d70_0 *a1)
{
    uint64_t v1;
    uint8_t local_18[16];

    if (a1->f0x8_64 == 0 && a1->f0x28_64 != 0) {
        *(uint128_t *)local_18 = 0;
        sub_1456d96f0(a1->f0x30_32, a1->f0x40_32, ((char *)((void *)a1)) + 8, ((struct s_1400095e0_32 *)(local_18)));
        sub_1407b0760(((struct s_1404cd4d0_32 *)(local_18)));
        v1 = *(uint64_u *)&local_18[8];
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return;
}

uint64_t sub_1407e2dd0(struct s_1407e2dd0_0 *a1, float a2, float a3, uint32_t a4)
{
    struct s_1407e2dd0_32 *v1;
    void *v2, *v10;
    uint8_t v3, v11;
    struct s_1407e2dd0_34 *v4;
    uint32_t v5, v6, v8, v13, v14, v15;
    struct s_1407e2dd0_35 *v7;
    uint64_t v9;
    struct s_1407e2dd0_38 *v12;
    uint8_t local_a0[24];
    uint8_t local_88[32];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v1 = (struct s_1407e2dd0_32 *)sub_144dd30d0(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (void *)(*(uint64_u *)(((char *)((void *)v1)) + 8) & 0xfffffffffffffff0);
            v3 = *(uint8_t *)(((char *)(v2)) + 48);
            v1 = (struct s_1407e2dd0_32 *)sub_1453df200(v3);
            if (v1 != NULL) {
                v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
                v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                *(ptr_u *)local_88 = local_a0;
                *(ptr_u *)&local_88[8] = (void *)sub_141f70440;
                *(uint32_u *)&local_a0[4] = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((v6 << 5) & 0xffc00000);
                *(ptr_u *)&local_88[16] = (void *)sub_140ac0700;
                *(uint32_u *)&local_a0[8] = 0;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                v1 = (struct s_1407e2dd0_32 *)sub_1407e3090(((struct s_14002cd70_36 *)(v1)), ((struct s_1400016d0_33 *)(v2)), 0xe68a4a98, local_88);
            }
        }
    }
    v7 = (struct s_1407e2dd0_35 *)a1->f0x18_64;
    if (v7 == NULL) {
        return (uint64_t)v1;
    }
    if (v7->f0xcca0_32 == 0) {
        return (uint64_t)v1;
    }
    v8 = 0;
    do {
        v1 = (struct s_1407e2dd0_32 *)sub_1407e3030(v7, v8);
        if (v1 == NULL) goto continue_b11;
        v9 = sub_1407e3020(v7, v8);
        v1 = (struct s_1407e2dd0_32 *)sub_144dd30d0(v1->f0x9c_32);
        if (v1 == NULL) goto continue_b11;
        v10 = (void *)(*(uint64_u *)(((char *)((void *)v1)) + 8) & 0xfffffffffffffff0);
        v11 = *(uint8_t *)(((char *)(v10)) + 48);
        v1 = (struct s_1407e2dd0_32 *)sub_1453df200(v11);
        if (v1 != NULL) {
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
            v13 = (uint32_t)(((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            *(uint8_t *)local_a0 = v9;
            *(float_u *)&local_a0[4] = a2;
            *(float_u *)&local_a0[8] = a3;
            *(uint32_u *)&local_a0[12] = a4;
            *(uint32_u *)&local_a0[16] = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((v14 << 5) & 0xffc00000);
            *(ptr_u *)local_88 = local_a0;
            *(ptr_u *)&local_88[8] = (void *)sub_1407dd670;
            *(ptr_u *)&local_88[16] = (void *)sub_14580bfa0;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            *(uint32_u *)&local_a0[20] = 0;
            v1 = (struct s_1407e2dd0_32 *)sub_1407e3090(((struct s_14002cd70_36 *)(v1)), ((struct s_1400016d0_33 *)(v10)), 0xe68a4a98, local_88);
            v7 = (struct s_1407e2dd0_35 *)a1->f0x18_64;
        }
    continue_b11:
        v15 = v8 + 1;
        v8 = v15;
    } while (v8 < v7->f0xcca0_32);
    return (uint64_t)v1;
}

int8_t sub_1407e3020(void *a1, uint32_t a2)
{
    return *(uint8_t *)(((char *)(a1)) + (uint64_t)a2 * 20 + 0xc528);
}

void *sub_1407e3030(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1407e3030_32 *v2;

    v1 = *(uint32_u *)(((char *)(a1)) + (uint64_t)a2 * 20 + 0xc520);
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    return NULL;
}

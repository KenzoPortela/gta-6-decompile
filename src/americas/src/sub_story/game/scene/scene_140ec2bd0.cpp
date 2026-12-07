#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000bf60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/physics/physics_14082e1a0.h"
#include "americas/src/sub_story/game/physics/physics_14082ee50.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a94660.h"
#include "americas/src/sub_story/game/peds/peds_140bb09f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140c4abf0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/scene/scene_140ec9e50.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/network/network_142e52050.h"
#include "americas/src/sub_story/game/camera/camera_144a5d310.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/stats/stats_144f51140.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/renderer/renderer_14518bae0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/system/system_1452222c0.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cb650.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fef0.h"
#include "americas/src/sub_story/game/peds/peds_14574a3d0.h"

void sub_140ec2bd0(void)
{
    struct s_140ec2bd0_32 *v1;
    struct s_140ec2bd0_33 *v2;
    struct s_140ec2bd0_34 *v3;
    void *v4;
    uint8_t v5;
    uint128_t v6, v7, v8, v11;
    float v9, v10;
    struct s_140ec35c0_0 *v12;
    uint32_t v13, v14;
    struct s_1450cb0e0_0 *v15;
    uint128_t local_1b8;
    uint8_t local_1a0[56];
    uint8_t local_168[8];
    uint64_t local_68;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab760c8));
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v3 = (struct s_140ec2bd0_34 *)sub_144da6540(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (void *)v3->f0x10a0_64;
        if (v4 != NULL) {
            sub_140ec2de0(((struct s_140ec2de0_0 *)(((char *)(v4)) + 0x2800)), ((struct class_1462e6510 *)(v1)));
            sub_140ec3e70(((struct s_140ec3e70_0 *)(((char *)(v4)) + 0x3580)));
            v5 = v1->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v5, v1->f0x9c_32, local_168) == 0) {
                v6 = 0;
            } else {
                v6 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v5 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_168 << 4));
            }
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
            if ((uint8_t)sub_140ec35c0(v1, v11) == 0) {
                v12 = (struct s_140ec35c0_0 *)sub_144e4f2a0(v1->f0x9c_32);
                if (__builtin_expect(!!(v12 != NULL), 0)) {
                    sub_140ec35c0(v12, v11);
                }
            }
        }
    }
    if (__builtin_expect(!!((~v1->f0xa4_32 & 0x7ffe) == 0), 1)) {
        return;
    }
    v13 = v1->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v13, v13 >> 16) == 0) {
        return;
    }
    if ((*(uint8_t *)(*(uint64_u *)(((char *)(sub_144f57850(v13))) + 32) + 193) & 1) != 0) {
        return;
    }
    v14 = v2->f0x9c_32;
    local_1b8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    if ((uint8_t)sub_14574a3d0(&local_1b8, v14) == 0) {
        ((struct class_14626aae0 *)((struct class_14626aae0 *)local_168))->ctor(v1);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_1a0)));
        sub_140dbe000(((struct class_14625c0a0 *)(local_168)), ((struct s_140057960_0 *)(local_1a0)));
        *(ptr_u *)local_168 = (void *)&g_1467149b0;
        v15 = (struct s_1450cb0e0_0 *)local_68;
        if (v15 != NULL) {
            sub_1450cb0e0(v15, &local_68);
        }
        local_68 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)local_168))->dtor();
    }
    return;
}

void sub_140ec2de0(struct s_140ec2de0_0 *a1, struct s_140ec2de0_1 *a2)
{
    struct s_140ec2de0_1 *v1;
    uint64_t v2, v6, v14;
    void *v3, *v10, *v11, *v15;
    int64_t v4;
    uint32_t v5, v8, v9, v13;
    struct s_140ec2de0_32 *v7;
    struct s_140ec6ff0_0 *v12;

    if (__builtin_expect(!!(a1->f0x0_64 != (uint64_t)a2), 0)) {
        sub_14571fef0(a1);
        a1->f0x0_64 = (uint64_t)a2;
    }
    sub_140ec33d0(a1);
    sub_140ec3480(a1);
    v1 = (struct s_140ec2de0_1 *)a1->f0x0_64;
    if ((uint8_t)sub_140ec3040(v1) == 0) {
        return;
    }
    v2 = sub_144e24670(v1->f0x9c_32);
    v3 = (void *)(v2 + 2632);
    if (*(int32_u *)v3 < 1) {
        return;
    }
    v4 = 0;
    do {
        v5 = *(uint32_u *)(v2 + (v4 << 2) + 2536);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b10;
        v7 = ((struct class_1462e6510 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_b10;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b10;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b10;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b10;
        v11 = ((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32;
        if ((uint8_t)sub_140ec2f60(a1, ((struct s_1400016d0_33 *)(v11))) == 0) goto continue_b10;
        v12 = (struct s_140ec6ff0_0 *)sub_140ec3020(a1, *(uint32_u *)(((char *)(v11)) + 156));
        if (__builtin_expect(!!(v12 == NULL), 0)) {
            v13 = a1->f0x14_32;
            if (v13 == a1->f0x10_32) {
                sub_142e52050(a1);
                v14 = a1->f0x14_32;
            } else {
                v14 = v13;
            }
            a1->f0x14_32 = v14 + 1;
            v15 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v14 * 80;
            v12 = ((struct s_140ec6ff0_0 *)(((char *)(v15)) + 32));
            *(uint64_u *)(((char *)(v15)) + 100) = 0x7f7fffffffffffff;
            *(uint32_u *)v12 = 0x1ffff;
            *(uint16_u *)(((char *)(v15)) + 96) = 0;
            *(uint8_t *)(((char *)(v15)) + 98) = 0;
        }
        sub_140ec6ff0(v12, ((struct class_1462e6510 *)(a1->f0x0_64)), ((struct s_140051d40_34 *)(v11)));
    continue_b10:
        v4 = v4 + 1;
    } while (v4 < *(int32_u *)v3);
    return;
}

int32_t sub_140ec2f60(struct s_140ec2f70_0 *a1, struct s_140ec2f70_1 *a2)
{
    return sub_140ec2f70(a1, a2);
}

int32_t sub_140ec2f70(struct s_140ec2f70_0 *a1, struct s_140ec2f70_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5;
    struct s_140ec2f70_33 *v6;
    uint32_t local_24;

    v1 = a2->f0x30_8;
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144dd12a0(v1, v2, &local_24) == 0) {
        v3 = 0;
    } else {
        v3 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v1 << 3)) + 8) + ((uint64_t)local_24 << 4));
    }
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(36.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))), 0)) {
        v6 = (struct s_140ec2f70_33 *)sub_140ec3020(a1, v2);
        if (v6 == NULL || v6->f0x40_8 == 0) {
            return sub_140ec30d0(((struct s_1400016d0_33 *)(a1->f0x0_64)), a2, 0.9f);
        }
    }
    return 0;
}

void *sub_140ec3020(struct s_140ec3020_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 32;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 == a2) {
                return v2;
            }
            v2 = ((char *)(v2)) + 80;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return NULL;
}

int8_t sub_140ec3040(struct s_140ec3040_0 *a1)
{
    uint32_t v1;
    uint8_t v2, v3;
    uint64_t v4;
    uint128_t v5, v6, v7;
    uint32_t local_1c;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(sub_144e24670(v1) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = a1->f0x30_8;
        v4 = sub_144dd12a0(v3, v1, &local_1c);
        if ((uint8_t)v4 == 0) {
            v5 = 0;
        } else {
            v4 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 8);
            v5 = *(uint128_t *)(v4 + ((uint64_t)local_1c << 4));
        }
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v2 = !(36.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))));
    }
    return v2;
}

int32_t sub_140ec30d0(struct s_140ec32a0_0 *a1, struct s_140ec32a0_0 *a2, float a3)
{
    float v1;
    void *v2, *v3;
    uint128_t v4, v5, v7, v8, v10, v11;
    v256_t v6, v9;
    uint64_t v12;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint8_t local_98[64];

    v1 = f32_fma(a3, 2.0f, as_f32((uint32_t)sub_140ec3270(a1, a2)));
    v2 = ((char *)((void *)a1)) + 112;
    local_148 = *(uint128_t *)v2;
    sub_144dc3790(&local_148, &local_e8);
    v3 = ((char *)((void *)a2)) + 112;
    local_158 = *(uint128_t *)v3;
    sub_144dc3790(&local_158, &local_f8);
    v4 = v_fsub32x4(local_e8, local_f8);
    v5 = v_fmul32x4(v4, v4);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) >= v1 * v1)), 0)) {
        sub_140ec3550(a1, local_128, local_138);
        sub_140ec3550(a2, local_108, local_118);
        v6 = *(v256_u *)(((char *)((void *)a2)) + 64);
        *(v256_u *)&local_98[16] = *(v256_u *)(((char *)((void *)a2)) + 80);
        *(v256_u *)local_98 = v6;
        v7 = *(uint128_t *)v3;
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_98[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v8, v8, 1, 3), v7);
        v9 = *(v256_u *)(((char *)((void *)a1)) + 64);
        *(v256_u *)&local_d8[16] = *(v256_u *)(((char *)((void *)a1)) + 80);
        *(v256_u *)local_d8 = v9;
        v10 = *(uint128_t *)v2;
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_d8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v11, v11, 1, 3), v10);
        v12 = sub_140ec6860(((struct s_140005a50_0 *)(local_138)), ((struct s_1407be330_33 *)(local_128)), ((struct s_140103c40_33 *)(local_d8)), ((struct s_140005a50_0 *)(local_118)), ((uint64_t)(local_108)), ((uint64_t)(local_98)), a3);
    } else {
        v12 = 0;
    }
    return v12;
}

float sub_140ec3270(struct s_140ec32a0_0 *a1, struct s_140ec32a0_0 *a2)
{
    uint128_t v1, v2;

    ((uint128_t (*)(FD_ANYARGS))sub_140ec32a0)(a1,   &v1);
    ((uint128_t (*)(FD_ANYARGS))sub_140ec32a0)(a2,   &v2);
    return as_f32((uint32_t)v2) + as_f32((uint32_t)v1);
}

uint128_t sub_140ec32a0(struct s_140ec32a0_0 *a1)
{
    uint8_t v1;
    void *v2, *v6, *v7;
    struct s_140ec32a0_32 *v3;
    struct s_140ec32a0_33 *v4;
    struct s_140ec32a0_34 *v5;
    uint128_t v8, v9, v10, v11, v12, v13, v14;
    uint32_t local_2c;
    uint8_t local_28[32];

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 == 3) {
            v2 = (void *)sub_144e63cf0(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32);
            if (v2 != NULL) {
                v3 = (struct s_140ec32a0_32 *)((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf31();
                if (v3 == NULL) {
                    return VCALL(v2, 8)(v2);
                }
                v4 = (struct s_140ec32a0_33 *)v3->f0x8_64;
                if (v4 != NULL) {
                    v5 = (struct s_140ec32a0_34 *)v4->f0x20_64;
                    if (v5 != NULL) {
                        v6 = *(ptr_u *)v5->f0x70_64;
                        if (v6 != NULL) {
                            v7 = (void *)v5->f0x78_64;
                            v8 = v_fsub32x4(*(uint128_t *)(((char *)(v6)) + 32), *(uint128_u *)(((char *)(v6)) + 48));
                            v9 = (uint32_t)v8;
                            v10 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)(((char *)(v7)) + 32), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)(((char *)(v7)) + 16), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_t *)v7, *(uint128_u *)(((char *)(v7)) + 48))));
                            v11 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
                            v12 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v13 = insert128(v12, as_u32(f32_max_x86(as_f32((uint32_t)v12), as_f32((uint32_t)v11))), 0, 32);
                            return insert128(v13, as_u32(as_f32((uint32_t)v13) * 0.5f), 0, 32);
                        }
                    }
                }
                return VCALL(v2, 8)(v2);
            }
        }
        if (__builtin_expect(!!(a1->f0x38_64 == 0), 1)) {
            v14 = 0;
        } else {
            *(uint64_u *)local_28 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_28[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_28[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_28[24] = 0xff7fffffff7fffff;
            sub_140ea3660(a1, local_28);
            v13 = (uint128_t)as_u32(*(float_u *)&local_28[20] - *(float_u *)&local_28[4]);
            v14 = insert128(v13, as_u32(as_f32((uint32_t)v13) * 0.5f), 0, 32);
        }
    } else {
        sub_144fe3300(a1, local_28, &local_2c);
        v14 = local_2c;
    }
    return v14;
}

void sub_140ec33d0(struct s_140ec33d0_0 *a1)
{
    uint32_t v1, v2;
    void *v3, *v4, *v7, *v8;
    uint64_t v5, v6, v9;
    v256_t v10, v11;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = ((char *)((void *)a1)) + 32;
    v4 = ((char *)((void *)a1)) - 48;
    v5 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
    v6 = v1;
    do {
        v7 = ((char *)((void *)a1)) + v5;
        if (sub_144dd0bd0(*(uint32_u *)(((char *)(v7)) - 48)) != 0) {
            if (v2 - *(uint32_u *)(((char *)(v7)) + 20) <= 5000) {
                *(uint8_t *)(((char *)(v7)) + 17) = 0;
                goto continue_b5;
            }
        }
        v6 = (uint32_t)v6 - 1;
        v8 = ((char *)(v4)) + v5;
        v9 = v6 * 80 + (uint64_t)v3;
        if (v9 != (uint64_t)v8) {
            v10 = *(v256_u *)v9;
            v11 = *(v256_u *)(v9 + 32);
            *(v256_u *)(((char *)(v8)) + 48) = *(v256_u *)(v9 + 48);
            *(v256_u *)(((char *)(v8)) + 32) = v11;
            v6 = a1->f0x14_32 - 1;
            *(v256_u *)v8 = v10;
        }
        a1->f0x14_32 = v6;
    continue_b5:
        v5 = v5 - 80;
    } while (v5 != 0);
    return;
}

void sub_140ec3480(struct s_140ec3480_0 *a1)
{
    struct s_140ec3480_32 *v1;
    struct s_140ec3480_33 *v2;
    struct s_140ec3480_34 *v3;
    uint8_t local_bd8[16];
    uint8_t local_bc8[24];
    uint8_t local_6a8[1680];

    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_bc8)), ((struct s_1400016d0_33 *)(a1->f0x0_64)));
    if (__builtin_expect(!!((uint8_t)sub_144ee9de0(*(uint64_u *)local_bc8, *(uint32_u *)&local_bc8[20]) == 0), 1)) {
        return;
    }
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_6a8)), ((struct class_1461bf888 *)(local_bc8)), 0);
    *(ptr_u *)local_bd8 = local_6a8;
    *(uint64_u *)&local_bd8[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_bd8)));
    v1 = ((struct s_140080650_33 *)(*(ptr_u *)local_bd8));
    if (v1 == NULL) {
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6a8)));
        return;
    }
    for (;;) {
        v2 = (struct s_140ec3480_33 *)sub_1451f53e0(v1->f0x664_32);
        if (__builtin_expect(!!(v2 != NULL && v2->f0x30_8 == 2), 0)) {
            v3 = (struct s_140ec3480_34 *)sub_140ec3020(a1, v2->f0x9c_32);
            if (v3 != NULL) {
                v3->f0x40_8 = 1;
            }
        }
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_bd8)));
        v1 = ((struct s_140080650_33 *)(*(ptr_u *)local_bd8));
        if (v1 == NULL) break;
    }
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6a8)));
    return;
}

void sub_140ec3550(struct s_144eb41a0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint8_t local_38[32];

    *(uint64_u *)local_38 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_38[24] = 0xff7fffffff7fffff;
    sub_144eb41a0(a1, local_38, 1);
    v1 = *(uint128_t *)&local_38[16];
    v2 = v_fmul32x4(v_fadd32x4(v1, *(uint128_u *)local_38), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)a3 = v2;
    *(uint128_t *)a2 = v_fsub32x4(v1, v2);
    return;
}

int32_t sub_140ec35c0(struct s_140ec35c0_0 *a1, float a2)
{
    struct s_140ec35c0_35 *v1;
    uint32_t v2, v13, v15, v16, v17, v18, v19, v21, v24, v25, v28, v29, v30, v31, v32, v35, v36, v37,
        v38, v39, v42, v43, v46, v47, v48, v49, v50, v52, v55, v56, v57, v65, v66, v68, v76, v77;
    uint8_t v3, v79;
    uint128_t v4, v22, v23, v27, v34, v45, v54, v61, v62;
    struct s_140ec35c0_34 *v5;
    int32_t v6;
    uint64_t v7, v12, v72, v73, v74, v75;
    struct s_140ec35c0_36 *v8;
    struct s_140ec35c0_37 *v9;
    struct s_140ec35c0_38 *v10;
    float v11, v41, v51, v58, v64, v67, v69, v70, v71;
    struct s_140ec35c0_39 *v14;
    void *v20, *v26, *v33, *v40, *v44, *v53, *v60;
    struct s_140ec35c0_42 *v59;
    struct s_140ec35c0_45 *v63;
    struct s_140ec35c0_47 *v78;
    struct s_140ec35c0_48 *v80;
    struct s_140ec35c0_49 *v81;
    uint8_t local_110[8];
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f4[12];

    if ((uint8_t)(a1->f0xfa_8 - 12) < 3) {
        v1 = NULL;
    } else {
        v2 = a1->f0x9c_32;
        v3 = a1->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v3, v2, local_f4) == 0) {
            v4 = 0;
        } else {
            v4 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_f4 << 4));
        }
        v5 = (struct s_140ec35c0_34 *)sub_14515d910(v2);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v1 = NULL;
        } else {
            v6 = v5->f0x94_32;
            *(uint64_u *)&local_f4[4] = v6;
            if (v6 < 1) {
                v1 = NULL;
            } else {
                local_108 = (uint64_t)a1;
                local_100 = (uint64_t)v5;
                v7 = 0;
                v1 = NULL;
                for (;;) {
                    v8 = ((struct s_1404edde0_33 *)(*(ptr_u *)(v5->f0x98_64 + (v7 << 3))));
                    if ((uint8_t)sub_144fbcfc0(v8->f0xa0_32, ((struct s_1400016d0_33 *)(v8->f0x110_64)), 0) == 0) goto continue_b35;
                    v1 = ((struct s_140ec35c0_35 *)(*(ptr_u *)&g_14a9b33c0));
                    v9 = (struct s_140ec35c0_37 *)sub_140ec3e20(((struct class_14651c7e0 *)(v1)), v8->f0x128_64);
                    v10 = (struct s_140ec35c0_38 *)v8->f0x1180_64;
                    v11 = v10->f0x60_f32 - v10->f0x68_f32;
                    if (__builtin_expect(!!(v9 != NULL), 1)) {
                        *(uint64_u *)local_110 = 0;
                    } else {
                        v12 = v8->f0x1190_64;
                        if ((v12 >> 38) & 1 || v11 > 0.1f || ((uint32_t)v12 & 0x800) != 0) {
                            v9 = (struct s_140ec35c0_37 *)sub_140ec3e20(((struct class_14651c7e0 *)(v1)), v1->f0x220_64);
                            if (v9 != NULL) {
                                *(uint64_u *)local_110 = 0;
                                goto L_b13;
                            }
                        }
                        if (a1->f0xfa_8 == 8 && v11 > v10->f0x30_f32 * 0.065f) {
                            v9 = (struct s_140ec35c0_37 *)sub_140ec3e20(((struct class_14651c7e0 *)(v1)), v1->f0x220_64);
                            *(uint64_u *)local_110 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                        } else {
                            *(uint64_u *)local_110 = 0;
                            v9 = NULL;
                        }
                    }
                L_b13:
                    v13 = a1->f0x9c_32;
                    v14 = (struct s_140ec35c0_39 *)sub_144fe37f0(v13);
                    v15 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
                    v16 = v14->f0x30_32 - 1;
                    v17 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                    v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
                    v19 = (v18 >> 16) ^ v18;
                    v21 = v19 >> 7;
                    v20 = (void *)v14->f0x38_64;
                    v22 = (uint8_t)v19 & 0x7f;
                    v23 = v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v24 = v21;
                    for (;;) {
                        v25 = v24 & v16;
                        v26 = ((char *)(v20)) + (uint64_t)v25 * 144;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_eq8x16(v27, v23));
                        if (v28 != 0) {
                            v29 = (uint16_t)v28;
                            do {
                                if (*(uint32_u *)(((char *)(v26)) + ((uint64_t)ctz32(v29) << 3) + 16) == v15) {
                                    v30 = v21;
                                    goto break_b20;
                                }
                                v31 = (v29 - 1) & v29;
                                v29 = v31;
                            } while (v29 != 0);
                        }
                        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
                            v30 = v21;
                            break;
                        }
                        v24 = v25 + 1;
                    }
                    for (;;) {
                    break_b20:
                        v32 = v30 & v16;
                        v33 = ((char *)(v20)) + (uint64_t)v32 * 144;
                        v34 = *(uint128_t *)v33;
                        v35 = movemask8x16(v_eq8x16(v34, v23));
                        if (v35 != 0) {
                            v36 = (uint16_t)v35;
                            do {
                                v37 = ctz32(v36);
                                if (*(uint32_u *)(((char *)(v33)) + ((uint64_t)v37 << 3) + 16) == v15) {
                                    v38 = v37 | (v32 << 4);
                                    goto break_b27;
                                }
                                v39 = (v36 - 1) & v36;
                                v36 = v39;
                            } while (v36 != 0);
                        }
                        if (__builtin_expect(!!(movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0), 1)) {
                            v38 = 0xffffffff;
                            break;
                        }
                        v30 = v32 + 1;
                    }
                break_b27:
                    v40 = (void *)v14->f0x28_64;
                    v41 = *(float_u *)(*(uint64_u *)(((char *)(v40)) + ((uint64_t)*(uint32_u *)(((char *)(v20)) + (uint64_t)(v38 >> 4) * 144 + ((uint64_t)(v38 & 0xf) << 3) + 20) << 3)) + 100);
                    if (v41 >= 1.0f) {
                        v42 = v21;
                        for (;;) {
                            v43 = v42 & v16;
                            v44 = ((char *)(v20)) + (uint64_t)v43 * 144;
                            v45 = *(uint128_t *)v44;
                            v46 = movemask8x16(v_eq8x16(v45, v23));
                            if (v46 != 0) {
                                v47 = (uint16_t)v46;
                                do {
                                    v48 = ctz32(v47);
                                    if (*(uint32_u *)(((char *)(v44)) + ((uint64_t)v48 << 3) + 16) == v15) {
                                        v49 = v48 | (v43 << 4);
                                        goto break_b43;
                                    }
                                    v50 = (v47 - 1) & v47;
                                    v47 = v50;
                                } while (v47 != 0);
                            }
                            if (__builtin_expect(!!(movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0), 1)) {
                                v49 = 0xffffffff;
                                break;
                            }
                            v42 = v43 + 1;
                        }
                    break_b43:
                        v51 = *(float_u *)(*(uint64_u *)(((char *)(v40)) + ((uint64_t)*(uint32_u *)(((char *)(v20)) + (uint64_t)(v49 >> 4) * 144 + ((uint64_t)(v49 & 0xf) << 3) + 20) << 3)) + 104);
                        for (;;) {
                            v52 = v21 & v16;
                            v53 = ((char *)(v20)) + (uint64_t)v52 * 144;
                            v54 = *(uint128_t *)v53;
                            v55 = movemask8x16(v_eq8x16(v54, v23));
                            if (v55 != 0) {
                                v56 = (uint16_t)v55;
                                do {
                                    if (*(uint32_u *)(((char *)(v53)) + ((uint64_t)ctz32(v56) << 3) + 16) == v15) goto break_b48;
                                    v57 = (v56 - 1) & v56;
                                    v56 = v57;
                                } while (v56 != 0);
                            }
                            if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) break;
                            v21 = v52 + 1;
                        }
                    break_b48:
                        if (!(0.0f >= v51)) {
                            v58 = 2.0f;
                        } else {
                            v58 = 3.17f;
                        }
                    } else {
                        v58 = 2.0f;
                    }
                    v59 = (struct s_140ec35c0_42 *)sub_144dd1230(v13);
                    if (v59 == NULL || (v59->f0x10_8 & 1) == 0) {
                        v60 = ((char *)((void *)v8)) + 2784;
                        v61 = sub_144f51140(v60);
                        if (f32_max_x86(as_f32((uint32_t)(v61 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v61)) > v58) {
                            if (0.2f > v8->f0x12ac_f32) {
                                v9 = (struct s_140ec35c0_37 *)sub_140ec3e20(((struct class_14651c7e0 *)(v1)), v1->f0x218_64);
                                v62 = sub_144f51140(v60);
                                if (f32_max_x86(as_f32((uint32_t)(v62 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v62)) > v58) {
                                    a1 = (struct s_140ec35c0_0 *)local_108;
                                    v5 = (struct s_140ec35c0_34 *)local_100;
                                    if (!(a2 > v9->f0xc_f32)) {
                                        if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                            sub_1455db8cc(&g_14a01fe48);
                                            if (*(uint32_u *)&g_14a01fe48 == -1) {
                                                sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                                                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                                sub_1455db934(&g_14a01fe48);
                                                v1 = (struct s_140ec35c0_35 *)&g_14a01fe50;
                                            }
                                        }
                                        v63 = (struct s_140ec35c0_45 *)v8->f0x1188_64;
                                        if (v63 == NULL) {
                                            v63 = ((struct s_1404edde0_35 *)(*(ptr_u *)&g_14a01fe40));
                                        }
                                        if (__builtin_expect(!!(!(0.0f > v63->f0x10_f32)), 0)) {
                                            v64 = *(float_u *)(((char *)(sub_1454cb650(v8))) + 12);
                                            if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v64) ^ u128(0x8000000080000000, 0x8000000080000000))), v64) > 0.0f)) goto L_b66;
                                        }
                                    }
                                    v65 = *(uint32_u *)&g_14abbef40;
                                    v1 = (struct s_140ec35c0_35 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
                                    if (v9->f0x0_32 < v65) {
                                        v66 = v65;
                                        v67 = 1.0f;
                                        break;
                                    }
                                    goto continue_b35;
                                }
                            }
                        }
                    }
                    a1 = (struct s_140ec35c0_0 *)local_108;
                    if (-5.0f > as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)) && v9 == NULL) {
                        if (!(v11 > v10->f0x30_f32 * 0.065f)) {
                            v9 = NULL;
                            a1 = (struct s_140ec35c0_0 *)local_108;
                        } else {
                            v9 = (struct s_140ec35c0_37 *)sub_140ec3e20(((struct class_14651c7e0 *)(v1)), v1->f0x210_64);
                            a1 = (struct s_140ec35c0_0 *)local_108;
                        }
                    }
                    if (v9 == NULL) {
                        v5 = (struct s_140ec35c0_34 *)local_100;
                        v1 = NULL;
                        goto continue_b35;
                    }
                L_b66:
                    v68 = *(uint32_u *)&g_14abbef40;
                    v5 = (struct s_140ec35c0_34 *)local_100;
                    if (__builtin_expect(!!(v9->f0x0_32 < v68), 1)) {
                        if (*(uint8_t *)local_110 != 0) {
                            v67 = 1.0f;
                        } else {
                            v69 = v9->f0xc_f32;
                            v1 = (struct s_140ec35c0_35 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
                            if (!(a2 >= v69)) goto continue_b35;
                            v70 = v9->f0x10_f32 - v69;
                            if (!(v70 > 0.001f)) {
                                v1 = NULL;
                                v66 = v68;
                                v67 = 1.0f;
                                break;
                            }
                            v71 = f32_max_x86((a2 - v69) / v70, 0.0f);
                            v67 = v71 * v71;
                        }
                        v1 = (struct s_140ec35c0_35 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
                        v66 = v68;
                        break;
                    }
                    v1 = (struct s_140ec35c0_35 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
                continue_b35:
                    v7 = v7 + 1;
                    if (v7 == *(uint64_u *)&local_f4[4]) goto L_b75;
                }
                v72 = *(uint64_u *)&g_146df5b88;
                v73 = (uint64_t)(uint32_t)v72 * 0x5cdcfaa7 + (v72 >> 32);
                *(uint64_u *)&g_146df5b88 = v73;
                if (v9->f0x8_f32 > (float)(int32_t)((uint32_t)v73 & 0x7fff) * 3.051851e-5f) {
                    v74 = (uint64_t)(uint32_t)v73 * 0x5cdcfaa7 + (v73 >> 32);
                    *(uint64_u *)&g_146df5b88 = v74;
                    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 0)) {
                        v75 = (uint64_t)(uint32_t)v74 * 0x5cdcfaa7 + (v74 >> 32);
                        *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v75 * 0x5cdcfaa7 + (v75 >> 32);
                    }
                }
                v76 = v9->f0x14_32;
                v9->f0x0_32 = v66 + v76 - (uint32_t)f32_to_i64_trunc(f32_min_x86(1.0f, f32_max_x86(0.33f, 1.0f - v67)) * (float)(int64_t)(uint64_t)v76);
                v1 = (struct s_140ec35c0_35 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
            }
        }
    L_b75:
        v77 = a1->f0x9c_32;
        v78 = (struct s_140ec35c0_47 *)sub_1450572a0(v77);
        if (__builtin_expect(!!(!(a2 > 0.0f) || v78 == NULL || (v78->f0x10_8 & 4) == 0), 0)) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1);
        }
        v79 = a1->f0xfa_8;
        if (v79 <= 11 && ((uint32_t)3682 >> ((uint32_t)v79 & 0x1f)) & 1) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1);
        }
        if (__builtin_expect(!!((uint8_t)sub_144dd09f0(v77) != 0), 0)) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1);
        }
        v80 = (struct s_140ec35c0_48 *)sub_144eb3750(v77);
        if (v80 != NULL) {
            if ((uint8_t)sub_144da28f0(v80->f0x9c_32) != 0) {
                v81 = (struct s_140ec35c0_49 *)sub_145056860(v77);
                if (__builtin_expect(!!(v81->f0xe0_32 != v81->f0xd4_32), 0)) {
                    sub_14112d920(35, 0.2f, 0);
                }
            }
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1);
}

void *sub_140ec3e20(struct class_14651c7e0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a2 & a1->f0x10_64;
    if (__builtin_expect(!!(v1 >= a1->f0x18_32), 0)) {
        v1 = 0;
    }
    v2 = *(uint32_u *)(a1->f0x20_64 + a1->f0x1c_32 * v1 + 92);
    return (void *)(v2 < a1->f0x3b0_16 ? (uint64_t)v2 * 36 + a1->f0x3a8_64 : 0);
}

void sub_140ec3e70(struct s_140ec3e70_0 *a1)
{
    struct s_140ec3e70_32 *v1;
    struct s_140ec3e70_33 *v2;
    struct s_140ec3e70_34 *v3;
    struct s_140ec3e70_35 *v4;
    struct s_140ec3e70_36 *v5;
    uint8_t v6, v7, v8, v9, v11, v42;
    uint128_t v10, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v61, v62, v65, v66, v67;
    struct s_140ec3e70_38 *v12;
    uint64_t v13, v18, v20, v22, v26, v35, v53, v56, v59, v68;
    struct s_140ec3e70_39 *v14;
    int16_t v15;
    struct s_140ec3e70_40 *v16;
    uint32_t v17, v19, v21, v24, v25, v30, v34, v38, v55, v60;
    void *v23, *v33, *v54, *v57, *v58;
    struct s_140ec3e70_42 *v27, *v41;
    struct s_140ec3e70_41 *v28;
    uint16_t v29, v37;
    bool v31, v32, v39, v40;
    struct s_140ec3e70_43 *v36;
    float v63, v64;
    uint8_t local_b8[8];
    uint8_t local_9c[4];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_140ec3e70_32 *)a1->f0xa8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140ec3e70_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140ec3e70_34 *)v2->f0x898_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140ec3e70_35 *)sub_144e24670(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140ec3e70_36 *)v4->f0x700_64;
    if (__builtin_expect(!!(v5->f0x1640_32 == 0), 1)) {
        v6 = v3->f0xfa_8;
        v7 = (v6 == 1) | ((uint8_t)((((uint64_t)v5 & 0xffffffffffffff00) | v6) - 5) < 2);
    } else {
        v7 = 0;
    }
    if (__builtin_expect(!!((v2->f0x10_8 & 0x20) == 0), 0)) {
        sub_140ec4c00(((struct s_140ec4c00_0 *)(a1)));
        return;
    }
    v8 = v3->f0xfa_8;
    if (__builtin_expect(!!((v7 | ((uint8_t)((uint32_t)397 >> (v8 & 0x1f)) & (v8 < 15))) != 1), 0)) {
        if ((uint8_t)(v8 - 9) <= 2) {
            sub_142e1b890(a1, v3);
        }
    } else {
        sub_140ec4e40(((struct s_140ec4e40_0 *)(a1)), v3);
        sub_140ec4a10(a1, v3->f0x9c_32);
        sub_140ec4ad0(((struct s_140ec4bc0_0 *)(a1)), v3);
        v9 = v3->f0x30_8;
        if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v9, v3->f0x9c_32, local_9c) == 0), 0)) {
            v10 = 0;
        } else {
            v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_9c << 4));
        }
        a1->f0x5e0_32 = 0xffffffff;
        sub_140ec47a0(a1, 3, (uint8_t)((v4->f0x10_32 >> 23) & 1), 0, 0);
        if (sub_140008bd0(((struct s_140008bd0_0 *)(((char *)((void *)v4)) + 96)), 17) != 0) {
            if (15.0f > v4->f0x98_f32) {
                v11 = 1;
            } else {
                v11 = 0;
            }
        } else {
            v11 = 0;
        }
        sub_140ec47a0(a1, 19, v11, 0, 0);
        if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0xa8_64 + 156)) != 0) {
            sub_140ec47a0(a1, 31, *(uint8_t *)&g_149e54261, 0, 0);
            sub_140ec47a0(a1, 30, *(uint8_t *)&g_149e54260, 0, 0);
        }
        v12 = (struct s_140ec3e70_38 *)sub_144dd1230(v3->f0x9c_32);
        if (__builtin_expect(!!(v12 == NULL), 0)) {
            v13 = 0;
        } else {
            v13 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v12->f0x44_f32 > 0.2f);
        }
        sub_140ec47a0(a1, 32, v13, 0, 0);
        v14 = (struct s_140ec3e70_39 *)sub_144f85630(v3->f0x9c_32);
        v15 = v14->f0x118_16;
        if ((uint32_t)((int32_t)v15 - 1) <= 33) {
            v16 = (struct s_140ec3e70_40 *)sub_144eb7050(v14, (uint32_t)v15);
            if (v16 == NULL) {
                if (a1->f0x15c_8 != 1 || *(uint32_u *)&g_14abbef40 > a1->f0x160_32 + a1->f0x158_32) {
                    sub_140ec4850(((struct s_140001440_32 *)(a1->f0x168_64)), a1->f0x170_32, 0);
                    v17 = a1->f0x170_32;
                    v18 = (uint64_t)a1 + ((uint64_t)(v17 >> 5) << 2) + 1496;
                    *(uint32_u *)v18 = *(uint32_u *)v18 & rol32(0xfffffffe, (uint8_t)v17 & 0x1f);
                    a1->f0x158_32 = 0;
                    a1->f0x15c_8 = 0;
                    a1->f0x160_64 = 0;
                }
                if (a1->f0x17c_8 != 1 || *(uint32_u *)&g_14abbef40 > a1->f0x180_32 + a1->f0x178_32) {
                    sub_140ec4850(((struct s_140001440_32 *)(a1->f0x188_64)), a1->f0x190_32, 0);
                    v19 = a1->f0x190_32;
                    v20 = (uint64_t)a1 + ((uint64_t)(v19 >> 5) << 2) + 1496;
                    *(uint32_u *)v20 = *(uint32_u *)v20 & rol32(0xfffffffe, (uint8_t)v19 & 0x1f);
                    a1->f0x178_32 = 0;
                    a1->f0x17c_8 = 0;
                    a1->f0x180_64 = 0;
                }
                if (a1->f0x45c_8 != 1 || *(uint32_u *)&g_14abbef40 > a1->f0x460_32 + a1->f0x458_32) {
                    sub_140ec4850(((struct s_140001440_32 *)(a1->f0x468_64)), a1->f0x470_32, 0);
                    v21 = a1->f0x470_32;
                    v22 = (uint64_t)a1 + ((uint64_t)(v21 >> 5) << 2) + 1496;
                    *(uint32_u *)v22 = *(uint32_u *)v22 & rol32(0xfffffffe, (uint8_t)v21 & 0x1f);
                    a1->f0x458_32 = 0;
                    a1->f0x45c_8 = 0;
                    a1->f0x460_64 = 0;
                }
            } else {
                sub_140ec47a0(a1, 5, v16->f0x2b_8 < 2, 0, 0);
                sub_140ec47a0(a1, 6, v16->f0x2b_8 < 5, 0, 0);
                sub_140ec47a0(a1, 29, (uint8_t)((v16->f0xc_32 & 0x20) >> 5), 0, 0);
                sub_140ec47a0(a1, 36, (uint8_t)((v16->f0xc_32 >> 24) & 1), 0, 0);
                if (v16->f0x2b_8 == 5) {
                    sub_140ec47a0(a1, 27, 1, 0, 0);
                }
            }
            v23 = *(ptr_u *)&g_14a9e88c0;
            v24 = v15 != 34 ? (int32_t)v15 : 33;
            v25 = *(uint32_u *)(((char *)((void *)v14)) + ((uint64_t)(v24 - 1) << 3));
            v26 = (uint64_t)v25 & 0xffff;
            if (v26 == 0xffff) {
                v27 = NULL;
            } else if ((uint32_t)v26 > 4799) {
                v27 = NULL;
            } else {
                v28 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v23)) + (v26 << 3) + 3120)));
                if (v28 == NULL) {
                    v27 = NULL;
                } else {
                    v29 = v28->f0x8_16;
                    v30 = v25 >> 16;
                    v31 = v29 != 0;
                    v32 = v28->f0x48_16 != 0;
                    if (v30 >= v29 || (v31 | v32) == 0) {
                        v27 = NULL;
                    } else {
                        v27 = (struct s_140ec3e70_42 *)((uint64_t)v30 * 52 + v28->f0x0_64);
                    }
                }
            }
            v33 = ((char *)((void *)v14)) + ((uint64_t)v24 << 3);
            v34 = *(uint32_u *)v33;
            v35 = (uint64_t)v34 & 0xffff;
            if (v35 != 0xffff && (uint32_t)v35 <= 4799) {
                v36 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v23)) + (v35 << 3) + 3120)));
                if (v36 != NULL) {
                    v37 = v36->f0x8_16;
                    v38 = v34 >> 16;
                    v39 = v37 != 0;
                    v40 = v36->f0x48_16 != 0;
                    if (v38 < v37 && (v39 | v40) != 0 && v27 != NULL) {
                        v41 = (struct s_140ec3e70_42 *)((uint64_t)v38 * 52 + v36->f0x0_64);
                        if (v41 != NULL) {
                            v42 = *(uint8_t *)(((char *)(v33)) + 6);
                            sub_140ec4910(((struct s_140ec4910_0 *)(a1)), v41->f0x14_32);
                            v43 = v_fmul32x4(v10, v10);
                            v44 = v_fsub32x4(*(uint128_u *)v41, *(uint128_u *)v27);
                            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                            v48 = rsqrtps(v47);
                            v49 = v_fcmp_olt32x4(0, v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44);
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) > 0.25f)) {
                                VCALL(v3, 142)(v3, &local_98, 0, v40);
                                v10 = local_98;
                            } else {
                                local_98 = v10;
                            }
                            v50 = v_shuffle32x4(v_fmul32x4(v49, v10), 0, 0, 1, 2, 7);
                            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                            if (0.0f > as_f32((uint32_t)v52)) {
                                v52 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v49 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v53 = (uint64_t)v41;
                                v41 = v27;
                                v27 = (struct s_140ec3e70_42 *)v53;
                            }
                            v54 = *(ptr_u *)&g_14a9e88c0;
                            *(uint16_u *)local_9c = 0xffff;
                            v55 = v41->f0x14_32;
                            if (__builtin_expect(!!((uint8_t)sub_140ec4790(v54, v27, v55, local_9c) == 0), 0)) {
                                *(uint32_u *)local_b8 = 0;
                                sub_140ec47a0(a1, 0, 1, 0, *(uint64_u *)local_b8);
                                goto L_140ec45ae;
                            }
                            v56 = (uint32_t)((int16_t)v27->f0x26_16 + (int32_t)*(int16_u *)local_9c);
                            v57 = *(ptr_u *)(*(uint64_u *)(((char *)(v54)) + ((uint64_t)v27->f0x14_16 << 3) + 3120) + 16);
                            a1->f0x5e0_32 = 0xffffffff;
                            v58 = ((char *)(v57)) + (v56 << 5);
                            if (*(uint8_t *)(((char *)(v58)) + 27) > 1) {
                                v59 = ((uint64_t)v55 & 0xffffffffffffff00) | 1;
                            } else {
                                v59 = ((uint64_t)v55 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(((char *)(v58)) + 26) > 1);
                            }
                            sub_140ec47a0(a1, 4, v59, 0, 0);
                            if (__builtin_expect(!!((uint8_t)sub_140ec4a80(a1, v3->f0x9c_32) != 0), 0)) {
                                local_78 = v49;
                                sub_142e1b730(a1, v41, v27, v52, ((uint64_t)(&local_78)), ((uint64_t)(v3)), v42);
                            } else {
                                sub_140ec47a0(a1, 1, 0, 0, 0);
                            }
                            sub_140ec4d90(a1, v27, v41, v3);
                            sub_140ec5d40(((struct s_140ec5d40_0 *)(a1)), v3, v41, v27);
                            sub_140ec47a0(a1, 21, 0, 0, 0);
                            v60 = v3->f0x9c_32;
                            local_88 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                            sub_140ec5980(((struct s_1401aded0_32 *)(a1)), &local_88, v60);
                            sub_140ec4f60(a1, v3);
                            sub_140ec5660(a1, v3);
                            v61 = v_shuffle32x4(v43, 0, 0, 1, 2, 7);
                            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                            v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
                            v64 = as_f32(rsqrtss(as_u32(v63)));
                            v65 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v63), 0, 32);
                            v66 = v65 & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v64 * v64 * v63, -0.5f, 0.5f), v64, v64) * v63), 0, 32);
                            ((void (*)(FD_ANYARGS))sub_140ec4990)(a1, insert128(v65, v41->f0x24_16, 0, 16), v66,   &v67);
                            sub_140ec50f0(a1, v3, insert128(v67, v41->f0x24_16, 0, 16), v66);
                            sub_140ec5350(a1, v3);
                            sub_140ec49d0(((struct s_140ec49d0_0 *)(a1)));
                            sub_140ec4cf0(a1);
                            goto L_140ec45ae;
                        }
                    }
                }
            }
            sub_140ec47a0(a1, 21, 1, 0, 0);
            sub_140ec47a0(a1, 2, 0, 0, 0);
            *(uint32_u *)local_b8 = 0;
            sub_140ec47a0(a1, 0, 1, 0, *(uint64_u *)local_b8);
        }
    L_140ec45ae:
        v68 = sub_140272070(v14, 0, 11);
        sub_140ec47a0(a1, 34, (uint8_t)v68, 0, 0);
    }
    sub_140ec4c00(((struct s_140ec4c00_0 *)(a1)));
    return;
}

int8_t sub_140ec4790(void *a1, struct s_140ec4930_1 *a2, uint32_t a3, void *a4)
{
    return sub_140ec4930(a1, a2, a3, a4);
}

int32_t sub_140ec47a0(void *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v5, v6, v7, v10, v11, v12, v13;
    void *v2, *v3, *v4;
    uint64_t v8, v9, v14;

    v1 = a5;
    v2 = ((char *)(a1)) + ((uint64_t)a2 << 5);
    v3 = ((char *)(v2)) + 184;
    v4 = ((char *)(v2)) + 208;
    sub_140ec4850(((struct s_140001440_32 *)(*(uint64_u *)(((char *)(v2)) + 200))), *(uint32_u *)v4, a3);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)v3 = v5;
        v6 = *(uint32_u *)v4;
        v7 = (uint32_t)1 << ((uint8_t)v6 & 0x1f);
        v8 = v6 >> 5;
        v9 = (uint64_t)a1 + (v8 << 2) + 1496;
        v10 = *(uint32_u *)v9;
        if (__builtin_expect(!!((v10 >> (v6 & 0x1f)) & 1), 1)) {
            v11 = v10;
        } else {
            *(uint32_u *)(((char *)(v2)) + 196) = v5;
            v11 = *(uint32_u *)v9;
        }
        *(uint32_u *)v9 = v11 | v7;
    } else {
        *(uint32_u *)(((char *)(v2)) + 196) = 0;
        v12 = *(uint32_u *)v4;
        v13 = rol32(0xfffffffe, (uint8_t)v12 & 0x1f);
        v14 = (uint64_t)a1 + ((uint64_t)(v12 >> 5) << 2) + 1496;
        *(uint32_u *)v14 = *(uint32_u *)v14 & v13;
        v8 = v13;
    }
    *(uint8_t *)(((char *)(v2)) + 188) = a4;
    *(uint32_u *)(((char *)(v2)) + 192) = v1;
    return v8;
}

void sub_140ec4850(struct s_140ec4850_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    struct s_140ec4850_32 *v2;
    void *v3;
    uint8_t v4;
    struct class_1462b03e0 *v5;
    uint8_t local_d1;
    uint8_t local_d0[169];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140ec4850_32 *)sub_144da6540(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (void *)v2->f0x10a0_64;
        if (v3 != NULL) {
            if ((uint8_t)((*(uint32_u *)(((char *)(v3)) + ((uint64_t)(a2 >> 5) << 2) + 0x3b58) >> (a2 & 0x1f)) & 1) != a3) {
                sub_1453aaed0(&local_d1, v1);
                ((struct class_146209880 *)((struct class_146209880 *)local_d0))->ctor();
                v4 = local_d1;
                *(uint32_u *)&local_d0[16] = 488;
                *(ptr_u *)local_d0 = (void *)&g_146385530;
                *(uint8_t *)&local_d0[160] = v4;
                v5 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                *(uint32_u *)&local_d0[164] = a2;
                *(uint8_t *)&local_d0[168] = a3;
                v5->vt->vf1(v5, local_d0, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
            }
        }
    }
    return;
}

void sub_140ec4910(struct s_140ec4910_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x5e4_32 != a2), 0)) {
        a1->f0x60c_32 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x5e4_32 = a2;
    return;
}

int8_t sub_140ec4930(void *a1, struct s_140ec4930_1 *a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    uint16_t v2;
    struct s_140ec4930_32 *v3;
    int16_t v4;
    void *v5;
    uint32_t v6, v7, v9, v10;
    bool v8;

    v1 = a2->f0x2c_8;
    v2 = 0xffff;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = NULL;
    } else {
        v3 = ((struct s_1400065c0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)a2->f0x14_16 << 3) + 3120)));
        v4 = a2->f0x26_16;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)(v6 + v4) << 5) + 4) == a3;
            v3 = (struct s_140ec4930_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)v8);
            if (v8) break;
            v9 = v7 + 1;
            v10 = (int16_t)v9;
            if (__builtin_expect(!!(v1 <= v10), 1)) {
                *(uint16_u *)a4 = v2;
                return (uint64_t)v3;
            }
            v6 = v10;
            v7 = v9;
        }
        v2 = v7;
    }
    *(uint16_u *)a4 = v2;
    return (uint64_t)v3;
}

void sub_140ec4990(void *a1, float a2, float a3)
{
    uint128_t v1;
    uint32_t local_8;

    local_8 = 0;
    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a2),   &v1);
    sub_140ec47a0(a1, 0, as_f32((uint32_t)v1) >= a3, 0, local_8);
    return;
}

int32_t sub_140ec49d0(struct s_140ec49d0_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_144dc06c0(a1->f0x60c_32) > 2000;
    return sub_140ec47a0(a1, 33, v1, 0, 0);
}

int32_t sub_140ec4a10(void *a1, uint32_t a2)
{
    uint64_t r8;
    struct s_140ec4a10_32 *v1;
    uint64_t v2, v5;
    int32_t v3;
    void *v4;
    struct s_140ec4a10_33 *v6;

    v1 = (struct s_140ec4a10_32 *)sub_14515d910(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x94_32;
        v2 = (r8 & 0xffffffffffffff00) | 1;
        if (v3 >= 1) {
            v4 = (void *)v1->f0x98_64;
            v5 = 0;
            do {
                v6 = ((struct s_14082e1a0_33 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
                if (v6 != NULL && v6->f0x13c_8 != 1) {
                    v2 = 0;
                    goto L_b8;
                }
                v5 = v5 + 1;
            } while ((uint32_t)v3 != v5);
        }
    }
L_b8:
    return sub_140ec47a0(a1, 27, v2, 0, 0);
}

int8_t sub_140ec4a80(void *a1, uint32_t a2)
{
    uint64_t rbx;
    struct s_140ec4a80_32 *v1;
    uint8_t v2;

    v1 = (struct s_140ec4a80_32 *)sub_14522be80(a2);
    if (v1 != NULL) {
        v2 = v1->f0x1680_8;
        rbx = (rbx & 0xffffffffffffff00) | v2;
        sub_140ec47a0(a1, 20, v2, 0, 0);
    }
    return (v1 != NULL) & (uint8_t)rbx;
}

void sub_140ec4ad0(struct s_140ec4bc0_0 *a1, struct s_140ec4ad0_1 *a2)
{
    struct s_144ec2da0_0 *v1;
    uint128_t v2, v3, v4, v5;
    uint64_t v6, v7;
    uint32_t local_58;
    uint64_t local_48;
    uint64_t local_38;

    if (__builtin_expect(!!((uint8_t)sub_140ec4bc0(a1, 100) != 0), 0)) {
        v1 = (struct s_144ec2da0_0 *)((void * (*)(FD_ANYARGS))sub_144ec2d10)(a2->f0x9c_32, 100);
        if (v1 != NULL) {
            v2 = ((uint128_t (*)(FD_ANYARGS))sub_144ec2d60)(v1, 100);
            if (f32_max_x86(as_f32((uint32_t)(v2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v2)) > 0.1f) {
                sub_144fe3470(&local_38, a2, 0);
                VCALL(a2, 142)(a2, &local_48, 0);
                v3 = local_38;
                v4 = local_48;
                local_58 = 0;
                v5 = v_fmul32x4(v4, v3);
                v6 = 37;
                v7 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)) & 0x7fffffff));
                sub_140ec47a0(a1, v6, v7, 0, local_58);
                return;
            }
        }
    }
    local_58 = 0;
    v6 = 37;
    v7 = 0;
    sub_140ec47a0(a1, v6, v7, 0, local_58);
    return;
}

int8_t sub_140ec4bc0(struct s_140ec4bc0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = 1;
    v2 = *(uint32_u *)&g_14abbef40 - a2;
    if (a1->f0x398_32 <= v2 && a1->f0x3b8_32 <= v2 && a1->f0x3d8_32 <= v2) {
        v1 = a1->f0x3f8_32 > v2;
    }
    return v1;
}

void sub_140ec4c00(struct s_140ec4c00_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    uint8_t v8;
    float v9;

    v1 = a1->f0x5d8_64;
    v2 = *(uint32_u *)&g_14abbef4c;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_u *)&a1->f0x5e8_64;
    v5 = insert128(v3, as_u32(as_f32((uint32_t)v3) + a1->f0x5ec_f32), 0, 32);
    v6 = (uint32_t)v1;
    a1->f0x5f4_64 = (uint64_t)v_fadd32x4((uint128_t)a1->f0x5f4_64, v3) & (uint64_t)v_eq32x4((uint128_t)v1 & u128(0x800000200, 0x800000200), u128(0x800000200, 0x800000200));
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0) & u128(0x400000000004, 0x400000000004);
    v8 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v1 & 0x2000002000, 0)));
    if ((v8 & 1) == 0) {
        v5 = 0;
    }
    a1->f0x5e8_64 = (uint64_t)v_eq32x4(v7, u128(0x400000000004, 0x400000000004)) & (uint64_t)v_fadd32x4(v_shuffle32x4(v4, v5, 0, 4, 2, 3), v3);
    if ((v8 & 2) == 0) {
        v9 = as_f32((uint32_t)v3) + a1->f0x5fc_f32;
    } else {
        v9 = 0.0f;
    }
    a1->f0x5fc_f32 = v9;
    return;
}

void sub_140ec4cf0(void *a1)
{
    uint64_t v1, v8;
    void *v2, *v3, *v4, *v5, *v6;
    uint32_t v7;

    v1 = 0;
    do {
        v2 = ((char *)(a1)) + v1;
        v3 = ((char *)(v2)) + 188;
        if (*(uint8_t *)v3 != 1) goto continue_b2;
        v4 = ((char *)(v2)) + 192;
        v5 = ((char *)(v2)) + 184;
        if (*(uint32_u *)&g_14abbef40 > *(uint32_u *)v4 + *(uint32_u *)v5) {
            v6 = ((char *)(v2)) + 208;
            sub_140ec4850(((struct s_140001440_32 *)(*(uint64_u *)(((char *)(v2)) + 200))), *(uint32_u *)v6, 0);
            v7 = *(uint32_u *)v6;
            v8 = (uint64_t)a1 + ((uint64_t)(v7 >> 5) << 2) + 1496;
            *(uint32_u *)v8 = *(uint32_u *)v8 & rol32(0xfffffffe, (uint8_t)v7 & 0x1f);
            *(uint32_u *)v5 = 0;
            *(uint8_t *)v3 = 0;
            *(uint64_u *)v4 = 0;
        }
    continue_b2:
        v1 = v1 + 32;
    } while (v1 != 1312);
    return;
}

void sub_140ec4d90(void *a1, struct s_140ec4d90_1 *a2, struct s_140ec4d90_2 *a3, void *a4)
{
    struct s_140ec4d90_32 *v1;
    uint8_t v2, v3;
    uint32_t local_4c;
    uint8_t local_48[24];

    local_4c = 0xffffffff;
    VCALL(a4, 138)(a4, local_48, 0);
    if ((uint8_t)sub_14064b710(a2->f0x14_32, a3->f0x14_32, local_48, &local_4c) == 0) {
        v1 = (struct s_140ec4d90_32 *)sub_144eb5520(((void *)(*(uint64_u *)&g_14a9e88c0)), a2, a3);
        if (v1 == NULL) {
            v2 = 1;
        } else {
            v3 = v1->f0x1b_8;
            if (v3 == 0) {
                v2 = 1;
            } else {
                v2 = (int32_t)local_4c < v3;
            }
        }
    } else {
        v2 = 0;
    }
    sub_140ec47a0(a1, 2, v2, 0, 0);
    return;
}

void sub_140ec4e40(struct s_140ec4e40_0 *a1, struct s_140ec4e40_1 *a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3;
    uint32_t v4, v6;
    uint8_t local_48[32];
    uint128_t local_28;

    v1 = a1->f0x614_32;
    if (v1 != 0) {
        if ((uint32_t)sub_144dc06c0(v1) <= 999) {
            return;
        }
    }
    if (a1->f0x778_32 == 10) {
        a1->f0x778_32 = 9;
        v2 = a1->f0x774_32;
        a1->f0x774_32 = v2 != 9 ? v2 + 1 : 0;
    }
    local_28 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_28, local_48);
    v3 = sub_144fe3840(a2, 0);
    VCALL(a2, 142)(a2, &local_48[16], (uint32_t)v3);
    v4 = a1->f0x778_32;
    if (v4 <= 9) {
        v5 = a1->f0x770_32;
        v6 = v5 == 9 ? 0 : v5 + 1;
        *(v256_u *)(((char *)((void *)a1)) + 1584 + ((int64_t)v6 << 5)) = *(v256_u *)local_48;
        a1->f0x770_32 = v6;
        a1->f0x778_32 = v4 + 1;
    }
    sub_140ec6620(a1, ((char *)((void *)a1)) + 1920);
    sub_140ec6700(a1, ((char *)((void *)a1)) + 1936, ((char *)((void *)a1)) + 1940, ((char *)((void *)a1)) + 1944);
    a1->f0x614_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_140ec4f60(struct s_140ec4f60_0 *a1, struct s_140ec4f60_1 *a2)
{
    uint64_t v1, v2, v8;
    struct s_140ec4f60_32 *v3;
    float v4, v5;
    int32_t v6;
    void *v7;
    struct s_140ec4f60_33 *v9;
    uint32_t local_68;

    if (__builtin_expect(!!((uint8_t)sub_14505aa40(a2, 1) != 0), 0)) {
        sub_140ec47a0(a1, 8, 0, 0, 0);
        local_68 = 0;
        v1 = 7;
        v2 = 0;
    } else {
        v3 = (struct s_140ec4f60_32 *)sub_14515d910(a2->f0x9c_32);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = 0.0f;
            v5 = 0.0f;
        } else {
            v6 = v3->f0x94_32;
            if (v6 < 1) {
                v4 = 0.0f;
                v5 = 0.0f;
            } else {
                v7 = (void *)v3->f0x98_64;
                v8 = 0;
                v4 = 0.0f;
                v5 = 0.0f;
                do {
                    v9 = ((struct s_140ec4f60_33 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3))));
                    if (((uint8_t)~v9->f0x1198_32 & 0x14) == 0) {
                        v4 = as_f32((uint32_t)sub_1404ee960(((struct s_1404731b0_0 *)(((char *)((void *)v9)) + 2784)))) + v4;
                    }
                    v5 = as_f32((uint32_t)sub_1404ee960(((struct s_1404731b0_0 *)(((char *)((void *)v9)) + 2784)))) + v5;
                    v8 = v8 + 1;
                } while ((uint64_t)v6 != v8);
            }
        }
        if (__builtin_expect(!!(as_f32(as_u32(v4) & 0x7fffffff) > 5.0f), 0)) {
            sub_140ec47a0(a1, 7, 1, 0, 0);
            sub_140c4abf0(((struct s_1400016d0_33 *)(a1->f0xa8_64)), 0xfda50ffd, 0);
        } else {
            sub_140ec47a0(a1, 7, 0, 0, 0);
        }
        local_68 = 0;
        v1 = 8;
        v2 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(as_f32(as_u32(v5) & 0x7fffffff) > 5.0f);
    }
    sub_140ec47a0(a1, v1, v2, 0, local_68);
    return;
}

void sub_140ec50f0(void *a1, struct s_140ec50f0_1 *a2, float a3, float a4)
{
    uint64_t r8;
    uint128_t v1, v9, v20, v21;
    uint32_t v2, v11, v13, v15, v16, v17;
    uint64_t v3, v5, v6;
    void *v4;
    struct s_140ec50f0_32 *v7;
    float v8, v19, v22, v23;
    struct s_140ec50f0_33 *v10;
    struct s_140ec50f0_34 *v12;
    struct s_140ec50f0_35 *v14;
    struct s_144fe3470_1 *v18;
    uint32_t local_78;
    uint128_t local_68;

    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a3),   &v1);
    if (__builtin_expect(!!(!(a4 / as_f32((uint32_t)v1) > 0.5f)), 0)) {
        v2 = a2->f0x9c_32;
        v3 = ((uint64_t)(sub_144eb3550(v2)));
        if (v3 != 0) {
            v4 = (void *)(v3 + 128);
            if ((uint8_t)sub_144dd09e0(v4, 4) != 0) {
                local_78 = 0;
                v5 = 35;
                v6 = 0;
                sub_140ec47a0(a1, v5, v6, 0, local_78);
                return;
            }
            if ((uint32_t)sub_144dc3fa0(v4, 4) < 5000) {
                local_78 = 0;
                v5 = 35;
                v6 = 0;
                sub_140ec47a0(a1, v5, v6, 0, local_78);
                return;
            }
            v7 = (struct s_140ec50f0_32 *)sub_144eb35a0(a2->f0x30_8, v2);
            if (__builtin_expect(!!((int8_t)v7->f0x19a_8 < 0), 1)) {
                v8 = v7->f0x17c_f32;
                ((uint64_t (*)(FD_ANYARGS))sub_140ec9e50)(a2, 0,   &v9);
                if (!(20.0f > v8)) {
                    if (__builtin_expect(!!(!(0.0f >= v8)), 0)) {
                        if (!(as_f32((uint32_t)v9) / v8 >= 0.2f)) {
                            r8 = __clobbered_r8;
                            goto L_b8;
                        }
                    }
                }
                if ((uint32_t)sub_144eb3520(v4, 3) <= 250) {
                    local_78 = 0;
                    v5 = 35;
                    v6 = 0;
                    sub_140ec47a0(a1, v5, v6, 0, local_78);
                    return;
                }
                r8 = __clobbered_r8;
            }
        }
    L_b8:
        v10 = (struct s_140ec50f0_33 *)sub_144e24670(a2->f0x9c_32);
        if (v10 != NULL) {
            v11 = v10->f0x130_32;
            if ((v11 >> 17) & 1) {
                v12 = (struct s_140ec50f0_34 *)sub_144f584d0(v11, v10->f0x1c8_64);
                if (v12->f0x30_8 == 1) {
                    v13 = v12->f0x50_32;
                    if (v13 != 0x1ffff) {
                        v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
                        v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2));
                        v16 = ~v15 & v14->f0x30_32;
                        if (v16 != 0) {
                            r8 = v16;
                        } else {
                            v17 = v13 & 0xfffe0000;
                            if ((v15 & 0x7fe0000) != v17 || v14->f0x0_64 == 0) {
                                r8 = v17;
                            } else {
                                v18 = (struct s_144fe3470_1 *)sub_144f8cb60(v13);
                                v19 = v12->f0x38_f32;
                                sub_144fe3470(&local_68, v18, 0);
                                if (as_f32((uint32_t)v1) * 0.75f > v12->f0x38_f32) {
                                    local_78 = 0;
                                    v5 = 35;
                                    v6 = 0;
                                    sub_140ec47a0(a1, v5, v6, 0, local_78);
                                    return;
                                }
                                v20 = local_68;
                                v21 = v_fmul32x4(v20, v20);
                                v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                                v23 = as_f32(rsqrtss(as_u32(v22)));
                                if (a4 / f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v22) & as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22)), v19) > 0.5f) {
                                    local_78 = 0;
                                    v5 = 35;
                                    v6 = 0;
                                    sub_140ec47a0(a1, v5, v6, 0, local_78);
                                    return;
                                }
                                r8 = __clobbered_r8;
                            }
                        }
                    }
                }
            }
        }
        local_78 = 0;
        v5 = 35;
        v6 = (r8 & 0xffffffffffffff00) | 1;
        sub_140ec47a0(a1, v5, v6, 0, local_78);
        return;
    }
    local_78 = 0;
    v5 = 35;
    v6 = 0;
    sub_140ec47a0(a1, v5, v6, 0, local_78);
    return;
}

void sub_140ec5350(struct s_140ec5350_0 *a1, struct s_140ec5350_1 *a2)
{
    uint64_t v1, v2, v3, v5, v11, v19, v22, v25, v31, v32;
    uint32_t v4, v10, v17, v20, v24;
    struct s_140ec5350_33 *v6;
    uint8_t v7, v8, v12, v26, v28, v30;
    struct s_140ec5350_34 *v9;
    uint128_t v13, v14;
    float v15, v16;
    struct s_140ec5350_36 *v18;
    void *v21, *v23;
    bool v27, v29;
    uint32_t local_58;
    uint32_t local_4c;
    uint32_t local_48;
    uint8_t local_44[4];

    v1 = ((uint64_t)(sub_144eb3550(a2->f0x9c_32)));
    v2 = sub_144f3aef0(*(uint32_u *)(a1->f0xa8_64 + 156));
    v3 = sub_14505aa40(a2, 1);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint8_t)v3 != 0 && v2 != 0) {
            v4 = a2->f0x9c_32;
            v5 = sub_144e24670(v4);
            v6 = (struct s_140ec5350_33 *)sub_144eb35a0(a2->f0x30_8, v4);
            v7 = v6->f0x198_8;
            if ((v7 & 0xfe) != 2) {
                v8 = 0;
            } else {
                v8 = (v6->f0x16c_32 == -1) | (v7 != 3);
            }
            v9 = (struct s_140ec5350_34 *)sub_140008bd0(((struct s_140008bd0_0 *)(v5 + 96)), 17);
            if (v9 != NULL && (a1->f0x5d8_32 & 0x80000) != 0) {
                v10 = v9->f0x9c_32;
                v11 = sub_144e67180(v10);
                v12 = v9->f0x30_8;
                if ((uint8_t)v11 != 0) {
                    if ((uint8_t)sub_144dd12a0(v12, v10, &local_48) == 0) {
                        v13 = 0;
                    } else {
                        v13 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v12 << 3)) + 8) + ((uint64_t)local_48 << 4));
                    }
                    v14 = v_fmul32x4(v13, v13);
                    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                    v16 = as_f32(rsqrtss(as_u32(v15)));
                    if (0.5f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15))) {
                        v8 = 1;
                    }
                }
                v17 = (uint8_t)sub_144ec4150(v10) != 0 ? 1 : (uint32_t)v8;
                v18 = (struct s_140ec5350_36 *)sub_144eb35a0(v12, v10);
                if (v18 == NULL) {
                    v8 = v17;
                } else {
                    v8 = (v18->f0x198_8 & 0xfe) == 2 ? 1 : v17;
                }
            }
            sub_140ec47a0(a1, 18, v8, 0, 0);
            ((void (*)(FD_ANYARGS))sub_144a5d310)(a2->f0x30_8, a2->f0x9c_32, &local_4c, local_44,   &v19);
            sub_140ec47a0(a1, 17, (v8 ^ 1) & (uint8_t)v19, 0, 0);
            v20 = *(uint32_u *)&g_14abbef40;
            v21 = (void *)(v2 + 16);
            v22 = sub_1450e52e0(v21, 125);
            v23 = (void *)(v1 + 128);
            v24 = v20 - (uint32_t)v22;
            v25 = sub_1408f0f60(v23, 8, 5000);
            if (v6->f0x15c_32 != 3) {
                v26 = (uint8_t)v19 & (3.0f > as_f32(local_4c));
            } else {
                v26 = (uint8_t)sub_1408f0f60(v23, 8, 0x2710);
            }
            v27 = v24 < 5000;
            v28 = v26 | (uint8_t)v25;
            v29 = a1->f0x2f8_32 > *(uint32_u *)&g_14abbef40 - 3000;
            v30 = v29 | (uint8_t)sub_144dd09e0(v23, 4);
            local_58 = 0;
            v31 = 16;
            v32 = (uint32_t)(((uint64_t)v21 & 0xffffffffffffff00) | ((v27 | v8 | (v30 | v28)) & 1));
            sub_140ec47a0(a1, v31, v32, 0, local_58);
            return;
        }
    }
    sub_140ec47a0(a1, 16, 0, 0, 0);
    sub_140ec47a0(a1, 17, 0, 0, 0);
    local_58 = 0;
    v31 = 18;
    v32 = 0;
    sub_140ec47a0(a1, v31, v32, 0, local_58);
    return;
}

void sub_140ec5660(struct s_140ec5660_0 *a1, struct s_144ee9d60_1 *a2)
{
    uint32_t v1, v2, v5, v7, v11, v19, v22, v24;
    void *v3, *v4, *v6, *v10, *v21;
    uint64_t v8, v16, v20, v23, v26, v27;
    struct s_140ec5660_32 *v9;
    struct s_140ec5660_33 *v12;
    struct s_140ec5660_34 *v13;
    uint8_t v14, v15;
    struct s_140ec5660_35 *v17;
    float v18;
    int32_t v25;
    uint32_t local_c44;
    uint64_t local_c40;
    uint8_t local_c38[16];
    uint8_t local_c28[24];
    uint8_t local_708[1680];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x4_32;
    v3 = ((char *)((void *)a1)) + 8;
    if (v2 != 0) {
        v4 = v3;
        v5 = v2;
        for (;;) {
            if ((uint32_t)sub_144dc06c0(*(uint32_u *)(((char *)(v4)) + 8)) > 2000) {
                v6 = ((char *)(v4)) + 16;
                memmove(v4, v6, ((uint64_t)(((char *)(v3)) + ((uint64_t)v5 << 4) - (uint64_t)v6)));
                v7 = a1->f0x4_32 - 1;
                a1->f0x4_32 = v7;
                v5 = v7;
            } else {
                v4 = ((char *)(v4)) + 16;
            }
            if ((uint64_t)v4 == ((uint64_t)v5 << 4) + (uint64_t)v3) break;
        }
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_c28)), a2);
    v8 = *(uint64_u *)local_c28;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        if ((uint8_t)sub_144ee9de0(v8, *(uint32_u *)&local_c28[20]) != 0) {
            sub_1451f54f0(((struct s_1451f54f0_0 *)(local_708)), ((struct class_1461bf888 *)(local_c28)), 0);
            *(ptr_u *)local_c38 = local_708;
            *(uint64_u *)&local_c38[8] = 0;
            sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c38)));
            v9 = ((struct s_140080650_33 *)(*(ptr_u *)local_c38));
            v10 = ((char *)((void *)a1)) + 16;
            while (v9 != NULL) {
                v11 = v9->f0x664_32;
                v12 = (struct s_140ec5660_33 *)sub_1451f53e0(v11);
                if (__builtin_expect(!!(v12 == NULL), 0)) {
                    v13 = (struct s_140ec5660_34 *)sub_14507deb0(v11);
                    v14 = v13->f0x155_8;
                    v15 = (v14 == 15) | ((v14 & 0xfe) == 6);
                } else {
                    v15 = v12->f0x30_8;
                }
                if (__builtin_expect(!!(v15 != 2), 0)) {
                    if (v15 == 1) {
                        v16 = 24;
                    } else if (v15 == 4) {
                        v17 = (struct s_140ec5660_35 *)v12->f0x20_64;
                        if (v17 == NULL || v17->f0xa0_8 != 2) {
                            if ((~v17->f0x5c_32 & 0x3fffff) == 0) goto continue_b12;
                            v18 = v17->f0x48_f32 - v17->f0x38_f32;
                            if (__builtin_expect(!!(v18 > 1.0f), 0)) {
                                v19 = a1->f0x4_32;
                                if (v19 == 0) {
                                    local_c40 = (uint64_t)v12;
                                    v20 = 0;
                                } else {
                                    v21 = v10;
                                    v22 = 0xffffffff;
                                    v23 = 0;
                                    do {
                                        if (*(uint64_u *)(((char *)(v21)) - 8) == (uint64_t)v12) {
                                            *(uint32_u *)(((char *)(v3)) + (v23 << 4) + 8) = v1;
                                            goto L_140ec58a1;
                                        }
                                        local_c44 = v22;
                                        v24 = *(uint32_u *)v21;
                                        local_c40 = (uint64_t)v12;
                                        if (v24 == v1) goto continue_140ec593b;
                                        if ((int32_t)local_c44 >= 0) {
                                            if ((uint8_t)sub_144e3f250(v24, *(uint32_u *)(((char *)(v3)) + ((uint64_t)local_c44 << 4) + 8)) == 0) goto continue_140ec593b;
                                        }
                                        local_c44 = v23;
                                    continue_140ec593b:
                                        v25 = local_c44;
                                        v23 = v23 + 1;
                                        v21 = ((char *)(v21)) + 16;
                                        v12 = (struct s_140ec5660_33 *)local_c40;
                                        v22 = v25;
                                    } while (v19 != v23);
                                    if (v25 >= 0) {
                                        v26 = local_c44;
                                        *(uint64_u *)(((char *)(v3)) + (v26 << 4)) = local_c40;
                                        *(uint32_u *)(((char *)(v3)) + (v26 << 4) + 8) = v1;
                                        goto L_140ec58a1;
                                    }
                                    v20 = v19;
                                }
                                if ((uint32_t)v20 != a1->f0x0_32) {
                                    local_c44 = v20;
                                    a1->f0x4_32 = v20 + 1;
                                    v27 = local_c44;
                                    *(uint64_u *)(((char *)(v3)) + (v27 << 4)) = local_c40;
                                    *(uint32_u *)(((char *)(v3)) + (v27 << 4) + 8) = v1;
                                }
                            }
                        L_140ec58a1:
                            if (!(v18 > 1.5f)) goto continue_b12;
                            v16 = 26;
                        } else {
                            v16 = 24;
                        }
                    } else {
                        if (v15 != 3) goto continue_b12;
                        if ((uint64_t)v12 == a1->f0xa8_64) goto continue_b12;
                        v16 = 23;
                    }
                } else {
                    v16 = 25;
                }
                sub_140ec47a0(a1, v16, 1, 1, 5000);
            continue_b12:
                sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c38)));
                v9 = ((struct s_140080650_33 *)(*(ptr_u *)local_c38));
            }
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_708)));
        }
    }
    if (__builtin_expect(!!(a1->f0x4_32 == a1->f0x0_32), 0)) {
        sub_140ec47a0(a1, 40, 1, 1, 1000);
    }
    return;
}

void sub_140ec5980(struct s_140ec5980_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v4, v5, v27, v29;
    struct s_140ec5980_32 *v2;
    void *v3, *v9, *v10, *v18, *v26, *v28;
    uint8_t v6, v24, v30, v31;
    uint32_t v7, v13, v17, v19, v25;
    int64_t v8;
    int32_t v11;
    uint64_t v12, v14, v20, v21;
    struct s_140ec5980_33 *v15;
    uint16_t v16, v23;
    struct s_140ec5980_34 *v22;
    uint8_t local_111;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[76];
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_140ec5980_32 *)sub_14515d910(a3);
    if (v2 == NULL) {
        return;
    }
    local_68 = v1;
    sub_144dc3790(&local_68, &local_f8);
    v3 = ((char *)((void *)a1)) + 144;
    v4 = v_fsub32x4(local_f8, *(uint128_u *)v3);
    v5 = v_fmul32x4(v4, v4);
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 25.0f), 0)) {
        a1->f0xa0_32 = 0;
        *(uint128_t *)v3 = local_f8;
        sub_140378510(((struct s_140378510_0 *)(local_b8)));
        *(uint128_t *)local_b8 = local_f8;
        *(uint64_u *)&local_b8[16] = 0x41f000000000000c;
        *(uint32_u *)&local_b8[48] = 0x40a00000;
        *(uint8_t *)&local_b8[44] = *(uint8_t *)&local_b8[44] | 0xa;
        *(ptr_u *)&local_b8[56] = ((char *)((void *)a1)) + 88;
        if ((uint8_t)sub_140ec5cd0(((struct s_140ec5d00_0 *)(local_b8))) != 0) {
            a1->f0xa0_32 = *(uint32_u *)&local_b8[72];
        }
    }
    v6 = 1;
    if (a1->f0xa0_32 == 0) {
        v7 = 0;
    } else if ((int32_t)v2->f0x94_32 < 1) {
        v7 = 0;
    } else {
        local_110 = (uint64_t)v2;
        v7 = 0;
        v8 = 0;
        do {
            v9 = (void *)v2->f0x98_64;
            local_111 = v6;
            sub_14051b850(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(v9)) + (v8 << 3)))), &local_108);
            sub_1402c1230(((struct s_1400095e0_35 *)(local_b8)));
            v10 = *(ptr_u *)&g_14a9e88c0;
            *(uint128_t *)local_b8 = local_108;
            *(uint32_u *)&local_b8[40] = 0x44610000;
            v11 = a1->f0xa0_32;
            if (v11 >= 1) {
                v12 = 0;
                do {
                    v13 = *(uint32_u *)(((char *)((void *)a1)) + (v12 << 2) + 88);
                    v14 = (uint64_t)v13 & 0xffff;
                    if (v14 == 0xffff || (uint32_t)v14 > 4799) goto continue_b14;
                    v15 = ((struct s_14011d940_37 *)(*(ptr_u *)(((char *)(v10)) + (v14 << 3) + 3120)));
                    if (v15 == NULL) goto continue_b14;
                    v16 = v15->f0x48_16;
                    if (((v16 != 0) | (v15->f0x8_16 != 0)) != 1) goto continue_b14;
                    v17 = v13 >> 16;
                    if (v17 >= v16) goto continue_b14;
                    v18 = (void *)v15->f0x40_64;
                    if (v18 != NULL) {
                        sub_14518c100(((struct s_14518c100_0 *)(((char *)(v18)) + (uint64_t)v17 * 44)), ((struct s_14518c100_1 *)(local_b8)));
                    }
                continue_b14:
                    v12 = v12 + 1;
                } while (v12 < (uint64_t)v11);
            }
            v19 = *(uint32_u *)&local_b8[32];
            v20 = (uint64_t)v19 & 0xffff;
            if (v20 == 0xffff) {
                v2 = (struct s_140ec5980_32 *)local_110;
                v7 = v7;
                v6 = local_111;
            } else {
                v21 = v7;
                if ((uint32_t)v20 <= 4799) {
                    v22 = ((struct s_14011d940_37 *)(*(ptr_u *)(((char *)(v10)) + (v20 << 3) + 3120)));
                    if (v22 != NULL) {
                        v23 = v22->f0x48_16;
                        v2 = (struct s_140ec5980_32 *)local_110;
                        v24 = local_111;
                        v6 = v24;
                        if (((v23 != 0) | (v22->f0x8_16 != 0)) != 1) {
                            v7 = v21;
                            goto continue_b22;
                        }
                        v25 = v19 >> 16;
                        if (v25 >= v23) {
                            v7 = v21;
                            goto continue_b22;
                        }
                        v26 = (void *)v22->f0x40_64;
                        if (v26 == NULL) {
                            v7 = v21;
                            goto continue_b22;
                        }
                        v27 = local_108;
                        v28 = ((char *)(v26)) + (uint64_t)v25 * 44;
                        v29 = *(uint128_u *)v28;
                        local_d8 = *(uint128_u *)(((char *)(v28)) + 24);
                        local_c8 = v29;
                        local_e8 = v27;
                        v30 = (uint8_t)sub_1402c1260(&local_c8, &local_d8, &local_e8) ^ 1;
                        v7 = (v21 & 0xffffffffffffff00) | ((uint8_t)v7 | v30);
                        v6 = v24 & v30;
                        goto continue_b22;
                    }
                }
                v2 = (struct s_140ec5980_32 *)local_110;
                v7 = v21;
                v6 = local_111;
            }
        continue_b22:
            v8 = v8 + 1;
        } while (v8 < (int32_t)v2->f0x94_32);
    }
    v31 = ~v6 & 1;
    sub_140ec47a0(a1, 13, v31, 0, 0);
    sub_140ec47a0(a1, 14, v6 & 1, 0, 0);
    sub_140ec47a0(a1, 15, v31 & (uint8_t)v7, 0, 0);
    return;
}

int32_t sub_140ec5cd0(struct s_140ec5d00_0 *a1)
{
    uint64_t v1;

    v1 = sub_140ec5d00(a1);
    if ((uint8_t)v1 != 0) {
        sub_1452222c0(((void *)(*(uint64_u *)&g_14a9e88c0)), a1);
    }
    return v1;
}

int32_t sub_140ec5d00(struct s_140ec5d00_0 *a1)
{
    uint32_t v1;

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)a1)) & 7) == 0) {
        v1 = 0;
    } else if (a1->f0x10_32 == 0 || a1->f0x38_64 == 0) {
        v1 = 0;
    } else {
        v1 = 0.0f != a1->f0x14_f32;
    }
    return v1;
}

void sub_140ec5d40(struct s_140ec5d40_0 *a1, struct s_140ec5d40_1 *a2, struct s_140ec5d40_2 *a3, struct s_140ec5d40_3 *a4)
{
    struct s_140ec5d40_32 *v1;
    void *v2;
    uint64_t v3, v5;
    uint8_t v4, v7, v10, v11, v14, v19, v20, v38, v39;
    uint32_t v6, v8, v9, v12, v21;
    int64_t v13;
    int32_t v15, v16, v18;
    bool v17;
    uint128_t v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint32_t local_dc;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = (struct s_140ec5d40_32 *)sub_14515d910(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_98, local_78);
    v3 = ((uint64_t)(sub_144eb5520(v2, a4, a3)));
    v4 = a1->f0x5d8_8 & 4;
    local_b0 = (uint64_t)v2;
    v5 = v4 == 0;
    v6 = *(uint8_t *)(v3 + v5 + 26);
    v7 = *(uint8_t *)(v3 + (v5 ^ 0x1b));
    local_a8 = 0;
    v8 = a3->f0x14_32;
    v9 = a4->f0x14_32;
    local_cc = v6;
    local_dc = (uint32_t)sub_140ec6200(v2, 0xffffffff, v9, v8, 0xffffffff, ((uint64_t)(local_78)), 0, ((uint64_t)(&local_a8)));
    sub_140ec47a0(a1, 38, 0, 0, 0);
    sub_140ec47a0(a1, 39, 0, 0, 0);
    if (__builtin_expect(!!((int32_t)v1->f0x94_32 < 1), 0)) {
        v10 = 0;
        v11 = 1;
        v12 = local_dc;
    } else {
        local_d8 = (uint64_t)a1;
        local_c8 = (uint64_t)a2;
        local_c0 = (uint64_t)a3;
        local_d0 = -(uint32_t)v7;
        local_b8 = (uint64_t)v1;
        v13 = 0;
        v14 = 1;
        v10 = 0;
        v11 = 1;
        do {
            sub_14051b850(((struct s_14002cd70_0 *)(*(uint64_u *)(v1->f0x98_64 + (v13 << 3)))), local_88);
            v15 = (uint32_t)sub_140ec6200(((void *)(local_b0)), 0xffffffff, a4->f0x14_32, a3->f0x14_32, 0xffffffff, ((uint64_t)(local_88)), 0, 0);
            v16 = local_dc;
            v17 = v15 == v16;
            if (__builtin_expect(!!(v15 < v16), 1)) {
                sub_140ec47a0(((void *)(local_d8)), 38, 1, 0, 0);
                v18 = local_dc;
            } else {
                v18 = v16;
            }
            if (v15 > v18) {
                sub_140ec47a0(((void *)(local_d8)), 39, 1, 0, 0);
            }
            v19 = v14 & v17;
            a3 = (struct s_140ec5d40_2 *)local_c0;
            v13 = v13 + 1;
            v20 = (v15 >= (int32_t)local_cc) | (v15 < (int32_t)local_d0);
            v10 = v10 | v20;
            v11 = v11 & v20;
            v1 = (struct s_140ec5d40_32 *)local_b8;
            v14 = v19;
        } while (v13 < (int32_t)v1->f0x94_32);
        a1 = (struct s_140ec5d40_0 *)local_d8;
        a2 = (struct s_140ec5d40_1 *)local_c8;
        v12 = v19 == 0 ? 0xffffffff : local_dc;
    }
    if ((a1->f0x5d8_8 & 4) == 0) {
        v21 = 0x3f800000;
    } else {
        v21 = 0xbf800000;
    }
    v22 = v_fmul32x4(v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0), local_a8);
    v23 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmul32x4(v22, v22);
    v26 = v_fmul32x4(v22, v23);
    v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))));
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = rsqrtps(v29);
    v31 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v_shuffle32x4(v27, v27, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v32 = v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v33 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32);
    v34 = rsqrtps(v33);
    v35 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33);
    v36 = v_fmul32x4(v31, v31);
    v37 = v_fmuladd32x4(v_fmul32x4(v36, v36), v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v38 = as_f32((uint32_t)v_select32x4(v31, v_fmuladd32x4(v_fneg32x4(v37), v35, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v35, v37)) & 0x7fffffff) > 0.7853982f;
    sub_140ec47a0(a1, 10, ~v10 & 1, 0, 0);
    sub_140ec47a0(a1, 9, v11, 0, 0);
    v39 = v11 ^ 1;
    sub_140ec47a0(a1, 11, v10 & v39 & 1, 0, 0);
    sub_140ec47a0(a1, 12, v39 & v38, 0, 0);
    sub_140ec61b0(((struct s_140ec61e0_0 *)(a1)), v12, a3, a4);
    return;
}

void sub_140ec61b0(struct s_140ec61e0_0 *a1, uint32_t a2, struct s_144eb5520_2 *a3, struct s_144eb5520_1 *a4)
{
    sub_140ec61e0(a1, a2);
    sub_140ec6570(a1, a3, a4); return;
}

void sub_140ec61e0(struct s_140ec61e0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x61c_32 != a2), 0)) {
        a1->f0x608_32 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x61c_32 = a2;
    return;
}

int32_t sub_140ec6200(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint64_t a8)
{
    uint64_t rbp;
    uint32_t v1, v5, v8, v11, v20, v24, v28;
    struct s_140ec6200_33 *v2;
    struct s_140ec6200_32 *v3;
    uint16_t v4, v10;
    bool v6, v21, v26;
    uint8_t v7, v15, v17, v18, v23;
    struct s_140ec6200_34 *v9;
    void *v12, *v13, *v19, *v22, *v27;
    uint64_t v14, v16, v25;
    float v29;
    uint32_t local_94;
    uint8_t local_90[4];
    uint8_t local_8c[4];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a3 & 0xffff;
    if (v1 == 0xffff) {
        v2 = NULL;
    } else if (v1 > 4799) {
        v2 = NULL;
    } else {
        v3 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v1 << 3) + 3120)));
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v4 = v3->f0x8_16;
            v5 = a3 >> 16;
            v6 = v4 != 0;
            v7 = v3->f0x48_16 != 0;
            rbp = (rbp & 0xffffffffffffff00) | v7;
            if (v5 >= v4 || (v6 | v7) == 0) {
                v2 = NULL;
            } else {
                v2 = (struct s_140ec6200_33 *)((uint64_t)v5 * 52 + v3->f0x0_64);
            }
        }
    }
    v8 = a4 & 0xffff;
    if (v8 == 0xffff || v8 > 4799) {
        return 0;
    }
    v9 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v8 << 3) + 3120)));
    if (v9 == NULL) {
        return 0;
    }
    v10 = v9->f0x8_16;
    v11 = a4 >> 16;
    if (((v11 < v10) & ((v9->f0x48_16 | v10) != 0)) != 1 || v2 == NULL) {
        return 0;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return 0;
    }
    v13 = ((char *)(v12)) + (uint64_t)v11 * 52;
    v14 = ((uint64_t)(sub_144eb5520(a1, v2, ((struct s_14006a390_1 *)(v13)))));
    if (v14 == 0) {
        v15 = 0;
    } else {
        v15 = *(uint8_t *)(v14 + 27) == 0;
    }
    v16 = a8;
    v17 = a7;
    v18 = v17;
    v19 = (void *)a6;
    if ((v2->f0xc_32 & 0x80000010) != 16) {
        if ((*(uint32_u *)(((char *)(v13)) + 12) & 0x80000010) != 16) goto L_b27;
        v20 = a5;
        v21 = v15 != 0;
        local_68 = *(uint128_t *)v19;
        if ((uint8_t)sub_140a94660(v15 == 0 ? a3 : v20, a4, v21 ? a3 : v20, &local_68, ((uint64_t)(local_8c)), ((uint64_t)(local_90)), ((uint64_t)(&local_88)), v17 != 0 ? 0 : (uint64_t)&local_94, 0) == 0) {
            v16 = a8;
            v18 = a7;
            goto L_b27;
        }
        v22 = (void *)a8;
        v23 = a7;
        if (v22 != NULL) {
            if (v21) {
                v24 = 0xbf800000;
            } else {
                v24 = 0x3f800000;
            }
            *(uint128_t *)v22 = v_fmul32x4(v_shuffle32x4((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0), local_88);
        }
        v25 = *(uint32_u *)(v21 ? (uint64_t)local_90 : (uint64_t)local_8c);
    } else {
        v26 = v15 != 0;
        local_58 = *(uint128_t *)v19;
        if (__builtin_expect(!!((uint8_t)sub_140a94660(v26 ? a4 : a2, a3, v26 ? a2 : a4, &local_58, ((uint64_t)(local_8c)), ((uint64_t)(local_90)), ((uint64_t)(&local_88)), v17 != 0 ? 0 : (uint64_t)&local_94, 0) == 0), 0)) {
            v16 = a8;
            v18 = a7;
            goto L_b27;
        }
        v27 = (void *)a8;
        v23 = a7;
        if (v27 != NULL) {
            if (v26) {
                v28 = 0xbf800000;
            } else {
                v28 = 0x3f800000;
            }
            *(uint128_t *)v27 = v_fmul32x4(v_shuffle32x4((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0), local_88);
        }
        v25 = *(uint32_u *)(v26 ? (uint64_t)local_8c : (uint64_t)local_90);
    }
    if (v23 == 0) {
        v29 = as_f32(local_94);
        v25 = (int32_t)f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v29), (uint128_t)as_u32(f32_round_ceil(v29)), (uint128_t)as_u32(f32_round_floor(v29))))) / 2 + (uint32_t)v25;
    }
    if (v15 != 0) {
        v25 = ~(uint32_t)v25 + *(uint8_t *)(v14 + 26);
    }
    return v25;
L_b27:
    local_78 = *(uint128_t *)v19;
    v25 = sub_14000bf60(a1, a3, a4, &local_78, v18, v16);
    return v25;
}

void sub_140ec6570(struct s_140ec6570_0 *a1, struct s_144eb5520_2 *a2, struct s_144eb5520_1 *a3)
{
    uint64_t rbx;
    struct s_140ec6570_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_140ec6570_32 *)sub_144eb5520(((void *)(*(uint64_u *)&g_14a9e88c0)), a3, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 255;
    } else {
        v3 = v1->f0x1b_8;
        v2 = sub_140ec65c0(a1->f0x61c_32, (uint32_t)((rbx & 0xffffffffffffff00) | v3));
        a1->f0x618_8 = v3;
    }
    a1->f0x624_8 = v2;
    return;
}

int32_t sub_140ec65c0(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a2 - 2;
    v2 = v1;
    v3 = (v2 & 0xffffffffffffff00) | 255;
    if (__builtin_expect(!!((((uint8_t)v1 > 3) | ((int32_t)a1 < 0)) != 0), 0)) {
        return v3;
    }
    if (__builtin_expect(!!((uint8_t)a2 != 2), 0)) {
        if ((uint8_t)a2 != 3) {
            if ((uint8_t)a2 != 4) {
                v3 = (uint32_t)a1 < 5 ? (uint32_t)a1 : 255;
            } else if ((uint32_t)a1 <= 3) {
                v3 = (uint32_t)0x4030100 >> ((uint8_t)((uint32_t)a1 << 3) & 0x1f);
            }
        } else if ((uint32_t)a1 <= 2) {
            v3 = (a1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)a1 + 1);
        }
    } else {
        v3 = (v2 & 0xffffffffffffff00) | (uint8_t)((((uint32_t)a1 != 0) << 1) + 1);
    }
    return v3;
}

void sub_140ec6620(struct s_140ec6620_0 *a1, void *a2)
{
    uint32_t v1, v7;
    uint128_t v2, v6, v10, v11, v12, v13, v14, v15, v16;
    void *v3;
    uint64_t v4, v5, v9;
    uint32_t v8;

    v1 = a1->f0x778_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)a1)) + 1584;
        v4 = a1->f0x774_32 + 1;
        v5 = 0;
        v6 = 0;
        do {
            v7 = v4 + v5;
            v8 = (uint32_t)v5 + 1;
            v9 = (int64_t)v7 * 1717986919;
            v6 = v_fadd32x4(v6, *(uint128_u *)(((char *)(v3)) + ((int64_t)(int32_t)(v7 - ((uint32_t)((int64_t)v9 >> 34) + (uint32_t)(v9 >> 63)) * 10) << 5) + 16));
            v5 = v8;
        } while ((uint32_t)v1 != v8);
        v10 = (uint128_t)as_u32((float)v1);
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = rcpps(v11);
        v2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v6);
    }
    v13 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    *(uint128_t *)a2 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v2);
    return;
}

void sub_140ec6700(struct s_140ec6700_0 *a1, void *a2, void *a3, void *a4)
{
    int32_t v1;
    float v2, v4, v8, v15, v16;
    uint32_t v3, v7;
    void *v5;
    int64_t v6, v9, v10;
    uint128_t v11, v12, v13, v14;

    v1 = a1->f0x778_32;
    if (__builtin_expect(!!(v1 < 2), 0)) {
        v2 = 0.0f;
        v3 = 0x7f7fffff;
        v4 = 0.0f;
    } else {
        v5 = ((char *)((void *)a1)) + 1584;
        v6 = a1->f0x774_32 + 2;
        v7 = v1 - 1;
        v2 = 0.0f;
        v8 = 3.4028235e38f;
        v4 = 0.0f;
        do {
            v9 = (int64_t)(int32_t)(v6 - 1) * 1717986919;
            v10 = (int64_t)(int32_t)v6 * 1717986919;
            v11 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) + ((int64_t)(int32_t)(v6 + ((uint32_t)((int64_t)v9 >> 34) + (uint32_t)(v9 >> 63)) * 0xfffffff6 - 1) << 5)), *(uint128_u *)(((char *)(v5)) + ((int64_t)(int32_t)((uint32_t)v6 - ((uint32_t)((int64_t)v10 >> 34) + (uint32_t)(v10 >> 63)) * 10) << 5)));
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32(rsqrtss((uint32_t)v14));
            v16 = as_f32((uint32_t)(insert128(v14, as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * as_f32((uint32_t)v14), 0.5f), v15, v15) * as_f32((uint32_t)v14)), 0, 32) & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32)));
            v2 = v16 + v2;
            v8 = f32_min_x86(v16, v8);
            v4 = f32_max_x86(v16, v4);
            v6 = (uint32_t)v6 + 1;
            v7 = v7 - 1;
        } while (v7 != 0);
        v3 = as_u32(v8);
    }
    *(float_u *)a2 = v2;
    *(uint32_u *)a3 = v3;
    *(float_u *)a4 = v4;
    return;
}

int32_t sub_140ec6860(struct s_140ec6860_0 *a1, struct s_140ec6860_1 *a2, struct s_140ec6860_2 *a3, struct s_140ec6860_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1;
    struct s_140ec6860_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v71, v72, v73;
    float v27, v35, v40, v52, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88;

    v1 = (void *)a6;
    v2 = (struct s_140ec6860_32 *)a5;
    v3 = a7;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(uint128_t *)a2 = v_fadd32x4(v4, *(uint128_u *)a2);
    *(uint128_t *)v2 = v_fadd32x4(v4, *(uint128_u *)v2);
    a2->f0xc_32 = 0;
    v2->f0xc_32 = 0;
    v5 = *(uint128_t *)v2;
    v6 = a1->f0x0_32;
    v7 = a4->f0x0_32;
    v8 = a1->f0x4_32;
    v9 = a4->f0x4_32;
    v10 = a1->f0x8_32;
    v11 = a4->f0x8_32;
    v12 = *(uint128_t *)v1;
    v13 = *(uint128_t *)(((char *)(v1)) + 16);
    v14 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)&a3->f0x20_32, v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)&a3->f0x10_32, v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a3)) + 48))));
    v15 = *(uint128_t *)(((char *)(v1)) + 32);
    v16 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    v17 = v_fmuladd32x4(v15, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 48))));
    v18 = v_shuffle32x4(v12, v15, 0, 4, 1, 5);
    v19 = v_shuffle32x4(v_shuffle32x4(v12, v15, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v20 = v_shuffle32x4(v18, v16, 0, 4, 1, 5);
    v21 = v_shuffle32x4(v18, v16, 2, 6, 3, 7);
    v22 = a3->f0x8_32;
    v23 = (uint32_t)v14;
    v24 = (uint32_t)v17;
    v25 = a3->f0x4_32;
    v26 = a3->f0x0_32;
    v27 = a2->f0x0_f32;
    v28 = v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
    v29 = v_fmuladd32x4(v19, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v24, v24, 0, 0, 0, 0))))))));
    v30 = v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v31 = v_shuffle32x4(v_fmul32x4(v5, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_shuffle32x4(v_fmul32x4(v29, v28), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
    if (f32_max_x86(v35, as_f32(as_u32(v35) ^ 0x80000000)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) + v27) {
        return 0;
    }
    v36 = a3->f0x10_32;
    v37 = a3->f0x14_32;
    v38 = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
    v39 = a3->f0x18_32;
    v40 = a2->f0x4_f32;
    v41 = v_fmuladd32x4(v19, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
    v42 = v_shuffle32x4(v_fmul32x4(v29, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
    v46 = v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v47 = v_shuffle32x4(v_fmul32x4(v46, v38), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v44)), v44, v45)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) + v40) {
        return 0;
    }
    v49 = a3->f0x20_32;
    v50 = a3->f0x24_32;
    v51 = a3->f0x28_32;
    v52 = a2->f0x8_f32;
    v53 = v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v19, v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v21, v_fmul32x4(v20, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
    v54 = v_shuffle32x4(v_fmul32x4(v29, v53), 0, 0, 1, 2, 7);
    v55 = v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v56 = v_shuffle32x4(v_fmul32x4(v55, v38), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v59)), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000))) > v52 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)))) {
        return 0;
    }
    v60 = f32_fma(as_f32((uint32_t)v41), as_f32((uint32_t)v45), -f32_fma(as_f32((uint32_t)v59), as_f32((uint32_t)v53), v35 * as_f32((uint32_t)v28)));
    if (f32_max_x86(as_f32(as_u32(v60) ^ 0x80000000), v60) > f32_fma(as_f32((uint32_t)v55), v52, f32_fma(as_f32((uint32_t)v30), v27, f32_fma(as_f32((uint32_t)v46), v40, as_f32((uint32_t)v5))))) {
        return 0;
    }
    v61 = as_f32((uint32_t)v_shuffle32x4(v53, v53, 1, 1, 3, 3));
    v62 = as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3));
    v63 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
    v64 = as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3));
    v65 = f32_fma(v64, as_f32((uint32_t)v45), -f32_fma(v35, v62, as_f32((uint32_t)v59) * v61));
    if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v65) ^ 0x80000000), v65) > f32_fma(v52, as_f32((uint32_t)v_shuffle32x4(v55, v55, 1, 1, 3, 3)), f32_fma(v27, as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3)), f32_fma(as_f32((uint32_t)v_shuffle32x4(v46, v46, 1, 1, 3, 3)), v40, v63)))), 0)) {
        return 0;
    }
    v66 = as_f32((uint32_t)v_shuffle64x2(v53, v53, 1, 2));
    v67 = as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2));
    v68 = as_f32((uint32_t)v_shuffle64x2(v41, v41, 1, 2));
    v69 = f32_fma(v68, as_f32((uint32_t)v45), -f32_fma(v35, v67, as_f32((uint32_t)v59) * v66));
    v70 = as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2));
    if (f32_max_x86(as_f32((uint32_t)(insert128(v45, as_u32(v69), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v69) > f32_fma(as_f32((uint32_t)v_shuffle64x2(v55, v55, 1, 2)), v52, f32_fma(v27, as_f32((uint32_t)v_shuffle64x2(v30, v30, 1, 0)), f32_fma(v40, as_f32((uint32_t)v_shuffle64x2(v46, v46, 1, 0)), v70)))) {
        return 0;
    }
    v71 = v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v46);
    v72 = v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v30);
    v73 = v_fadd32x4(v55, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v74 = f32_fma(-as_f32((uint32_t)v59), as_f32((uint32_t)v41), as_f32((uint32_t)v44) * as_f32((uint32_t)v53));
    v75 = as_f32((uint32_t)v_shuffle32x4(v72, v72, 1, 1, 3, 3));
    v76 = as_f32((uint32_t)v_shuffle64x2(v72, v72, 1, 2));
    if (f32_max_x86(as_f32(as_u32(v74) ^ 0x80000000), v74) >= f32_fma(v76, v63, f32_fma(v75, v70, f32_fma(as_f32((uint32_t)v73), v40, as_f32((uint32_t)v71) * v52)))) {
        return 0;
    }
    v77 = as_f32((uint32_t)v_shuffle32x4(v71, v71, 1, 1, 3, 3));
    v78 = f32_fma(as_f32((uint32_t)v44), v61, -(as_f32((uint32_t)v59) * v64));
    v79 = as_f32((uint32_t)v_shuffle32x4(v73, v73, 1, 1, 3, 3));
    if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)(insert128(v59, as_u32(v78), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v78) >= f32_fma(v76, as_f32((uint32_t)v5), f32_fma(as_f32((uint32_t)v72), v70, f32_fma(v79, v40, v77 * v52)))), 1)) {
        return 0;
    }
    v80 = f32_fma(as_f32((uint32_t)v44), v66, -(as_f32((uint32_t)v59) * v68));
    v81 = as_f32((uint32_t)v_shuffle64x2(v71, v71, 1, 2));
    v82 = as_f32((uint32_t)v_shuffle64x2(v73, v73, 1, 2));
    if (!(f32_max_x86(as_f32(as_u32(v80) ^ 0x80000000), v80) >= f32_fma(as_f32((uint32_t)v5), v75, f32_fma(as_f32((uint32_t)v72), v63, f32_fma(v82, v40, v81 * v52)))) && (v83 = f32_fma(-v35, as_f32((uint32_t)v53), as_f32((uint32_t)v59) * as_f32((uint32_t)v28)), !(f32_max_x86(as_f32(as_u32(v83) ^ 0x80000000), v83) >= f32_fma(v81, v63, f32_fma(v70, v77, f32_fma(as_f32((uint32_t)v73), v27, v52 * as_f32((uint32_t)v72)))))) && (v84 = f32_fma(as_f32((uint32_t)v59), v62, -(v35 * v61)), !(f32_max_x86(as_f32(as_u32(v84) ^ 0x80000000), v84) >= f32_fma(v81, as_f32((uint32_t)v5), f32_fma(as_f32((uint32_t)v71), v70, f32_fma(v27, v79, v52 * v75))))) && (v85 = f32_fma(as_f32((uint32_t)v59), v67, -(v35 * v66)), !(f32_max_x86(as_f32(as_u32(v85) ^ 0x80000000), v85) >= f32_fma(as_f32((uint32_t)v5), v77, f32_fma(as_f32((uint32_t)v71), v63, f32_fma(v82, v27, v52 * v76))))) && (v86 = f32_fma(-as_f32((uint32_t)v44), as_f32((uint32_t)v28), v35 * as_f32((uint32_t)v41)), !(f32_max_x86(as_f32(as_u32(v86) ^ 0x80000000), v86) >= f32_fma(v82, v63, f32_fma(v70, v79, f32_fma(v27, as_f32((uint32_t)v71), as_f32((uint32_t)v72) * v40)))))) {
        v87 = f32_fma(v35, v64, -(as_f32((uint32_t)v44) * v62));
        if (!(f32_max_x86(as_f32(as_u32(v87) ^ 0x80000000), v87) >= f32_fma(as_f32((uint32_t)v5), v82, f32_fma(as_f32((uint32_t)v73), v70, f32_fma(v27, v77, v40 * v75))))) {
            v88 = f32_fma(v35, v68, -(v67 * as_f32((uint32_t)v44)));
            return (uint32_t)!(f32_max_x86(as_f32(as_u32(v88) ^ 0x80000000), v88) >= f32_fma(as_f32((uint32_t)v5), v79, f32_fma(as_f32((uint32_t)v73), v63, f32_fma(v27, v81, v76 * v40))));
        }
    }
    return 0;
}

void sub_140ec6ff0(struct s_140ec6ff0_0 *a1, struct s_140ec6ff0_1 *a2, struct s_140ec6ff0_2 *a3)
{
    void *v1, *v5, *v9, *v11, *v13, *v16, *v18, *v28;
    uint128_t v2, v3, v4, v6, v7, v8, v10, v12, v14, v15, v17, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v71, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v103, v105;
    float v42, v43, v44, v56, v58, v69, v70, v72, v73, v89, v90, v91;
    uint8_t v102, v104;
    uint32_t v106, v107;
    uint32_t local_1dc;
    uint8_t local_1d8[64];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[32];

    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_f8);
    v1 = ((char *)((void *)a2)) + 112;
    v2 = *(uint128_t *)v1;
    v3 = *(uint32_u *)local_f8;
    v4 = *(uint32_u *)&local_f8[16];
    v5 = ((char *)((void *)a2)) + 80;
    v6 = *(uint128_t *)v5;
    v7 = *(uint32_u *)&local_f8[4];
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = ((char *)((void *)a3)) + 64;
    v10 = *(uint128_t *)v9;
    v11 = ((char *)((void *)a3)) + 80;
    v12 = *(uint128_t *)v11;
    v13 = ((char *)((void *)a3)) + 96;
    v14 = *(uint128_t *)v13;
    v15 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_f8[16], *(uint128_u *)local_f8), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = ((char *)((void *)a2)) + 96;
    v17 = *(uint128_t *)v16;
    v18 = ((char *)((void *)a2)) + 64;
    v19 = *(uint128_t *)v18;
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v20, v20, 1, 3), v2);
    v22 = *(uint32_u *)&local_f8[8];
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_fmuladd32x4(v19, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v21);
    v25 = v_fmuladd32x4(v19, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v21);
    v26 = *(uint32_u *)&local_f8[20];
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = ((char *)((void *)a3)) + 112;
    v29 = *(uint128_t *)v28;
    local_138 = v15;
    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v31 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v30, v30, 1, 3), v29);
    v32 = v_fsub32x4(v_fmuladd32x4(v23, v17, v_fmuladd32x4(v8, v6, v24)), v31);
    v33 = v_shuffle32x4(v_fmul32x4(v10, v32), 0, 0, 1, 2, 7);
    v34 = v_shuffle32x4(v_fmul32x4(v12, v32), 0, 0, 1, 2, 7);
    v35 = v_shuffle32x4(v_fmul32x4(v14, v32), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v33, v34, 0, 2, 4, 6), v_shuffle32x4(v33, v34, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
    local_128 = v38;
    sub_144feda30(&local_128, &local_138, local_1d8, local_108, ((uint64_t)(local_118)));
    v39 = *(uint128_t *)local_1d8;
    *(uint128_t *)&local_1d8[48] = v39;
    v40 = v_fsub32x4(v39, v38);
    local_158 = v15;
    v41 = v_fmul32x4(v40, v40);
    v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
    v43 = as_f32(rsqrtss(as_u32(v42)));
    v44 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v42) & as_u32(f32_fma(f32_fma(v43 * v43 * v42, -0.5f, 0.5f), v43, v43) * v42)), 3.4028235e38f);
    v45 = v_fsub32x4(v_fmuladd32x4(v23, v17, v_fmuladd32x4(v6, v8, v25)), v31);
    v46 = v_shuffle32x4(v_fmul32x4(v10, v45), 0, 0, 1, 2, 7);
    v47 = v_shuffle32x4(v_fmul32x4(v12, v45), 0, 0, 1, 2, 7);
    v48 = v_shuffle32x4(v_fmul32x4(v14, v45), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v47, 0, 2, 4, 6), v_shuffle32x4(v48, v47, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v46, v47, 0, 2, 4, 6), v_shuffle32x4(v46, v47, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v49, 0, 2, 4, 6), v_shuffle32x4(v50, v49, 1, 3, 5, 7));
    local_148 = v51;
    sub_144feda30(&local_148, &local_158, local_1d8, local_108, ((uint64_t)(local_118)));
    v52 = *(uint128_t *)local_1d8;
    local_1dc = as_u32(v44);
    *(uint128_t *)&local_1d8[32] = v52;
    v53 = v_fsub32x4(v52, v51);
    v54 = v_fmul32x4(v53, v53);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = as_f32(rsqrtss((uint32_t)v55));
    v57 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v55)), 0, 32) & insert128(v55, as_u32(f32_fma(f32_fma(v56 * v56 * as_f32((uint32_t)v55), -0.5f, 0.5f), v56, v56) * as_f32((uint32_t)v55)), 0, 32);
    *(uint128_t *)&local_1d8[16] = v57;
    v58 = f32_min_x86(as_f32((uint32_t)v57), v44);
    v59 = v_fsub32x4(v_fmuladd32x4(v23, v17, v_fmuladd32x4(v27, v6, v25)), v31);
    local_178 = v15;
    v60 = v_shuffle32x4(v_fmul32x4(v10, v59), 0, 0, 1, 2, 7);
    v61 = v_shuffle32x4(v_fmul32x4(v12, v59), 0, 0, 1, 2, 7);
    v62 = v_shuffle32x4(v_fmul32x4(v14, v59), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v61, 0, 2, 4, 6), v_shuffle32x4(v62, v61, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v60, v61, 0, 2, 4, 6), v_shuffle32x4(v60, v61, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v64, v63, 0, 2, 4, 6), v_shuffle32x4(v64, v63, 1, 3, 5, 7));
    local_168 = v65;
    sub_144feda30(&local_168, &local_178, local_1d8, local_108, ((uint64_t)(local_118)));
    v66 = *(uint128_t *)local_1d8;
    v67 = v_fsub32x4(v66, v65);
    v68 = v_fmul32x4(v67, v67);
    v69 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)));
    v70 = as_f32(rsqrtss(as_u32(v69)));
    v71 = *(uint128_t *)v28;
    v72 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v69) & as_u32(f32_fma(f32_fma(-0.5f, v70 * v70 * v69, 0.5f), v70, v70) * v69));
    v73 = f32_min_x86(v72, v58);
    v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v75 = v_fadd32x4(v_fmuladd32x4(v23, v17, v_fmuladd32x4(v27, v6, v24)), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v74, v74, 1, 3)), 0x4200000042000000, v_fneg32x4(v71)));
    v76 = v_fmul32x4(v75, *(uint128_u *)v9);
    v77 = v_fmul32x4(v75, *(uint128_u *)v11);
    v78 = v_fmul32x4(v75, *(uint128_u *)v13);
    local_198 = v15;
    v79 = v_shuffle32x4(v76, 0, 0, 1, 2, 7);
    v80 = v_shuffle32x4(v77, 0, 0, 1, 2, 7);
    v81 = v_shuffle32x4(v78, 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v80, 0, 2, 4, 6), v_shuffle32x4(v81, v80, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v79, v80, 0, 2, 4, 6), v_shuffle32x4(v79, v80, 1, 3, 5, 7));
    v84 = v_fadd32x4(v_shuffle32x4(v83, v82, 0, 2, 4, 6), v_shuffle32x4(v83, v82, 1, 3, 5, 7));
    local_188 = v84;
    sub_144feda30(&local_188, &local_198, local_1d8, local_108, ((uint64_t)(local_118)));
    v85 = *(uint128_t *)local_1d8;
    v86 = v_fsub32x4(v85, v84);
    v87 = v_fmul32x4(v86, v86);
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = as_f32(rsqrtss((uint32_t)v88));
    v90 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v88)), 0, 32) & insert128(v88, as_u32(f32_fma(f32_fma(-0.5f, v89 * v89 * as_f32((uint32_t)v88), 0.5f), v89, v89) * as_f32((uint32_t)v88)), 0, 32)));
    v91 = f32_min_x86(v90, v73);
    if (__builtin_expect(!!(a1->f0x48_f32 > v91), 0)) {
        v92 = *(uint128_t *)&local_1d8[48];
        if (as_f32(local_1dc) > *(float_u *)&local_1d8[16]) {
            v92 = *(uint128_t *)&local_1d8[32];
        }
        if (__builtin_expect(!!(!(v58 > v72)), 0)) {
            v66 = v92;
        }
        if (__builtin_expect(!!(!(v73 > v90)), 0)) {
            v85 = v66;
        }
        v93 = (uint32_t)v85;
        a1->f0x0_32 = a3->f0x9c_32;
        v94 = *(uint128_t *)v1;
        v95 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v96 = v_fmuladd32x4(v_shuffle32x4(v85, v85, 2, 2, 6, 6), *(uint128_u *)v16, v_fmuladd32x4(v_shuffle32x4(v85, v85, 1, 1, 5, 5), *(uint128_u *)v5, v_fmuladd32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), *(uint128_u *)v18, v94)));
        v97 = v_shuffle32x4(v96, v94, 0, 1, 2, 7);
        v98 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v95), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v95, v95), v97));
        v99 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v98));
        v100 = v_shuffle32x4(v_shuffle32x4(v96, v_fmuladd32x4(v_fneg32x4(v98), u128(0x4200000042000000, 0x4200000042000000), v97), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v94), 0, 1, 2, 7);
        v101 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v100, v100, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)((void *)a1)) + 16) = v_fmuladd32x4(v_shuffle64x2(v101, v101, 1, 3), 0x4200000042000000, v100);
        v102 = a2->f0x30_8;
        if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v102, a2->f0x9c_32, local_1d8) == 0), 0)) {
            v103 = 0;
        } else {
            v103 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v102 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_1d8 << 4));
        }
        *(uint128_t *)(((char *)((void *)a1)) + 32) = v103;
        v104 = a3->f0x30_8;
        if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v104, a3->f0x9c_32, local_1d8) == 0), 0)) {
            v105 = 0;
        } else {
            v105 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v104 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_1d8 << 4));
        }
        *(uint128_t *)(((char *)((void *)a1)) + 48) = v105;
        a1->f0x48_f32 = v91;
        a1->f0x44_32 = *(uint32_u *)&g_14abbef40;
    } else {
        if (__builtin_expect(!!(a1->f0x42_8 == 0), 0)) {
            a1->f0x42_8 = 1;
            v106 = a2->f0x9c_32;
            if ((uint8_t)sub_144ec4150(v106) != 0) {
                sub_140c4abf0(((struct s_1400016d0_33 *)(sub_144eb3750(v106))), 0x483265cb, 0);
                v107 = *(uint32_u *)&g_14abbef40;
                sub_140ec7650(sub_144eb3750(a2->f0x9c_32), v107);
            }
        }
        a1->f0x41_8 = 1;
    }
    return;
}

void sub_140ec7650(uint64_t a1, uint32_t a2)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    VCALL(v2, 62)(v2, a1, a2); return;
}

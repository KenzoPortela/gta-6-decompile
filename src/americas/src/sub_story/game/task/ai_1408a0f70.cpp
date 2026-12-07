#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_140424490.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/physics/physics_1404ddea0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd5d0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/task/ai_140c3e0b0.h"
#include "americas/src/sub_story/game/audio/audio_140c3e170.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/control/control_1412c7810.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_14184cc30.h"
#include "americas/src/sub_story/game/text/text_1418a39a0.h"
#include "americas/src/sub_story/game/network/network_1419badd0.h"
#include "americas/src/sub_story/game/audio/audio_143549a80.h"
#include "americas/src/sub_story/game/frontend/frontend_143549e50.h"
#include "americas/src/sub_story/game/scene/scene_144a11c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_145010020.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/peds/peds_145070490.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/network_145091bc0.h"
#include "americas/src/sub_story/game/network/network_145091c20.h"
#include "americas/src/sub_story/game/network/network_145091c60.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/weapons/weapons_14515da00.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"
#include "americas/src/sub_story/game/audio/audio_1451dbca0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbce0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df830.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/peds/peds_145406fa0.h"
#include "americas/src/sub_story/game/peds/peds_145406ff0.h"
#include "americas/src/sub_story/game/peds/peds_1454070c0.h"
#include "americas/src/sub_story/game/peds/peds_145407140.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/physics/physics_1454190d0.h"
#include "americas/src/sub_story/game/system/system_145419390.h"
#include "americas/src/sub_story/game/streaming/streaming_145419860.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_1456de360.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"
#include "americas/src/sub_story/game/scene/scene_145eccab0.h"

void sub_1408a0f70(struct s_1408a0f70_0 *a1)
{
    void *v1;
    struct s_1408a0f70_32 *v2;
    uint32_t v3;
    uint128_t v4;
    struct s_1408a0f70_33 *v5;
    uint8_t local_b0[92];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)sub_14529f340(a1) != 0), 0)) {
        sub_14047efa0(a1);
        sub_14047f060(((struct s_14047f060_0 *)(((char *)((void *)a1)) + 120)));
    }
    sub_1408a10e0(a1);
    sub_1408a1090(a1);
    sub_1408a11f0(a1, ((struct s_1400016d0_33 *)(v1)));
    sub_1408a12f0(((struct s_1408a12f0_0 *)(((char *)((void *)a1)) + 576)), ((struct s_1400016d0_33 *)(v1)), ((struct s_1408a12f0_2 *)(a1)));
    sub_145407140(((struct s_14047f280_0 *)(((char *)((void *)a1)) + 4608)), ((struct s_1400016d0_33 *)(v1)), a1, 1);
    sub_1408a1150(a1);
    v2 = (struct s_1408a0f70_32 *)a1->f0x11e8_64;
    if (v2 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b0))->ctor_5();
        if ((uint8_t)sub_145156580(v2->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0x2760_8, *(uint32_u *)&local_b0[64], *(uint32_u *)&local_b0[88]) != 0) {
            a1->f0x98_8 = 1;
        }
    }
    v3 = a1->f0x161c_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    if ((uint32_t)sub_144dc06c0(v3) <= 2999) {
        ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a1->f0x8_64 & 0xfffffffffffffff0,   &v4);
        if (as_f32((uint32_t)v4) > 0.01f) {
            v5 = (struct s_1408a0f70_33 *)sub_144e371c0(*(uint32_u *)(((char *)(v1)) + 156));
            if (v5 != NULL) {
                v5->f0x14_8 = v5->f0x14_8 | 4;
            }
        }
    }
    return;
}

void sub_1408a1090(struct s_1408a1090_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1451565c0(a1->f0x1500_32, a1->f0x1518_32) != 0), 0)) {
        if ((uint8_t)sub_1408a5560(a1) == 0) {
            sub_14184cc30(a1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 5312))); return;
        }
    }
    return;
}

int32_t sub_1408a10e0(struct s_1408a10e0_0 *a1)
{
    struct s_1408a10e0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_a8[92];

    v1 = (struct s_1408a10e0_32 *)a1->f0x11e8_64;
    if (v1 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_a8))->ctor_5();
        v2 = sub_145156580(v1->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v1->f0x2760_8, *(uint32_u *)&local_a8[64], *(uint32_u *)&local_a8[88]);
        if ((uint8_t)v2 != 0) {
            a1->f0x14b4_8 = 1;
            return v2;
        }
    }
    v3 = *(uint32_u *)&g_14abbef44;
    a1->f0x14b4_8 = v3 == a1->f0x14b0_32;
    return (uint64_t)v3;
}

void sub_1408a1150(struct s_1408a1150_0 *a1)
{
    uint64_t v1, v2, v4, v5;
    struct s_140264ac0_0 *v3;
    uint8_t local_12;
    uint8_t local_11;

    v1 = sub_1408a14b0(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v1 = (uint32_t)v1;
        v2 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v2 == 0) {
            a1->f0x1600_8 = v1;
            return;
        }
        v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
        local_11 = 1;
        v4 = (uint64_t)&local_11;
    } else {
        if (a1->f0x1600_8 != 1) {
            a1->f0x1600_8 = v1;
            return;
        }
        v1 = (uint32_t)v1;
        v5 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v5 == 0) {
            a1->f0x1600_8 = v1;
            return;
        }
        v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v5)));
        local_12 = 0;
        v4 = (uint64_t)&local_12;
    }
    sub_140264ac0(v3, 0x6d8636ae, ((void *)(v4)), 0x8000);
    v1 = (uint32_t)v1;
    a1->f0x1600_8 = v1;
    return;
}

void sub_1408a11f0(struct s_1408a11f0_0 *a1, struct s_1408a11f0_1 *a2)
{
    struct s_1409029b0_1 *v1;
    uint128_t v2;

    if (__builtin_expect(!!((a1->f0x1460_8 & 1) == 0 || a1->f0x14b4_8 != 1), 0)) {
        sub_1408a12a0(a1, a2->f0x9c_32); return;
    }
    v1 = (struct s_1409029b0_1 *)a1->f0x11e8_64;
    v2 = sub_1409029b0(a1->f0x8_64, v1);
    sub_1408a1870(((struct s_1408a1870_0 *)(a1)), a2, v2);
    if (__builtin_expect(!!((uint8_t)sub_1408a19f0(a1, a2) != 0), 0)) {
        return;
    }
    sub_140902b30(a1, a2, v2); return;
}

void sub_1408a12a0(void *a1, uint32_t a2)
{
    struct s_1450703d0_0 *v1;

    v1 = (struct s_1450703d0_0 *)sub_144f99170(a2);
    if (v1 == NULL) {
        return;
    }
    sub_1450703d0(v1, ((char *)(a1)) + 5528, 0);
    sub_1450703d0(v1, ((char *)(a1)) + 5532, 0); return;
}

void sub_1408a12f0(struct s_1408a12f0_0 *a1, struct s_1408a12f0_1 *a2, struct s_1408a12f0_2 *a3)
{
    uint32_t v1, v3, v4, v5, v7, v8, v9, v10;
    void *v2;
    uint64_t v6, v11;
    uint8_t local_99;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[21];
    uint8_t local_70[32];

    if (__builtin_expect(!!((uint8_t)sub_1408a1450(a2, ((struct s_1408a1450_1 *)(a3))) == 0), 1)) {
        return;
    }
    v1 = a1->f0x74_32;
    v2 = ((char *)((void *)a3)) + 560;
    sub_1408a2a50(a1, a2, ((struct s_1408a2a50_2 *)(v2)));
    v3 = a1->f0x74_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_88)));
    if ((uint8_t)sub_1408a2840(v3, a1->f0x78_32, ((struct s_1401013c0_1 *)(local_88)), ((struct s_1408a2840_3 *)(v2))) == 0) {
        return;
    }
    v4 = a1->f0x70_32;
    v5 = a2->f0x9c_32;
    local_99 = (v1 & 0xfffffffe) == 4;
    v6 = sub_1408a19b0(v4, v5, ((struct s_140500370_32 *)(a3)));
    sub_1408a2250(a1, (uint32_t)v6, &local_8c, &local_90, ((uint64_t)(&local_94)), ((uint64_t)(&local_98)));
    a1->f0xd_64 = *(uint64_u *)&local_88[13];
    *(uint128_t *)a1 = *(uint128_t *)local_88;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 24)), ((struct s_1400028d0_0 *)(local_70)));
    a1->f0x30_64 = *(uint64_u *)&local_70[24];
    v7 = local_98;
    v8 = local_94;
    v9 = local_90;
    a1->f0x50_32 = local_8c;
    a1->f0x54_32 = v9;
    a1->f0x44_32 = v8;
    a1->f0x48_32 = v7;
    v10 = a1->f0x74_32 & 0xfffffffe;
    a1->f0x58_8 = v10 == 4;
    if (__builtin_expect(!!(local_99 == (uint8_t)(v10 != 4)), 0)) {
        v11 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    } else {
        v11 = (__clobbered_r8 & 0xffffffffffffff00) | a3->f0x444_8;
    }
    sub_1408a21c0(((struct s_1408a21c0_0 *)(a1)), a2, v11);
    a3->f0x444_8 = 0;
    return;
}

int32_t sub_1408a1450(struct s_1408a1450_0 *a1, struct s_1408a1450_1 *a2)
{
    struct s_1452df830_0 *v1;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    if (a2->f0x338_32 == -1 || a2->f0x358_32 == -1) {
        return 0;
    }
    if ((uint8_t)sub_145010020(a1->f0x9c_32) != 0) {
        if ((a2->f0x10_8 & 2) != 0) {
            return 1;
        }
        v1 = (struct s_1452df830_0 *)a2->f0x11e8_64;
        if (v1 != NULL) {
            if ((uint8_t)sub_1452df830(v1) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_1408a14b0(struct s_1408a14b0_0 *a1)
{
    uint64_t rdi;
    void *v1, *v4;
    uint16_t v2;
    uint32_t v3, v5, v14, v15;
    struct s_1408a14b0_34 *v6;
    struct s_1408a14b0_37 *v7;
    struct s_1408a14b0_38 *v8;
    uint64_t v9, v11;
    struct s_140066b50_0 *v10;
    struct s_1408a14b0_35 *v12;
    struct s_1408a14b0_36 *v13;
    uint32_t local_38;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v1)) + 32) + 612)) == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(((char *)(sub_1453a7e30(a1, 0))) + 148);
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if ((v2 >> 10) & 1) {
        return v3;
    }
    if (((uint8_t)v2 & 0x20) == 0) {
        sub_145406fa0(((struct s_1400016d0_33 *)(v1)), 0);
        return 0;
    }
    v4 = ((char *)(v1)) + 156;
    v5 = *(uint32_u *)v4;
    v6 = (struct s_1408a14b0_34 *)((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(v5, 0);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if (sub_144f3ea40(((struct class_146628a10 *)(v6->f0x650_64)), 220) != 0) {
            v7 = (struct s_1408a14b0_37 *)sub_140905df0(v5);
            if (v7 != NULL) {
                v8 = (struct s_1408a14b0_38 *)sub_144dd79f0(v7->f0x9c_32);
                if (v8 == NULL) {
                    return 0;
                }
                if ((uint8_t)sub_145406ff0(v8->f0x8_64, v8->f0x1600_8) == 0) {
                    return 0;
                }
                v9 = sub_144e6ea40(v7->f0x9c_32);
                if (v9 == 0) {
                    return v3;
                }
                v10 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v9)));
                if ((uint8_t)sub_14044d3a0(v10, 0x17ba2d392) == 0) {
                    return 0;
                }
                v11 = sub_140066b50(v10, 0x17ba2d392);
                return ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
            }
        }
    }
    if ((uint8_t)sub_145406fa0(((struct s_1400016d0_33 *)(v1)), 0) == 0) {
        return 0;
    }
    v12 = (struct s_1408a14b0_35 *)a1->f0x11e8_64;
    if (v12 == NULL) {
        return 0;
    }
    sub_1409188a0(v12, &local_38);
    if (4.5f > as_f32(local_38)) {
        return 0;
    }
    if (v12->f0x2a70_8 == 1) {
        if ((int32_t)v12->f0x2a20_32 <= -1 || v12->f0x2a28_8 == 1) {
            if (((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v12)) + 0x2a30))) & 7) == 0 || (int32_t)v12->f0x2a4c_32 < 0 || (int32_t)v12->f0x2a44_32 <= -1 || v12->f0x2a50_8 == 1) && v12->f0x878_8 != 0) {
                return 0;
            }
        }
    }
    v13 = (struct s_1408a14b0_36 *)sub_144d9f7c0(*(uint32_u *)v4);
    if (v13 != NULL) {
        if (v13->f0x1630_f32 > 7.0f) {
            return 0;
        }
    }
    v14 = a1->f0x12b8_32;
    v15 = a1->f0x12d0_32;
    if ((uint8_t)sub_1408a21b0(v14, v15) == 0) {
        v11 = sub_1408a2390(v14, v15);
        return ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
    }
    return 0;
}

int32_t sub_1408a16d0(void *a1, struct s_1408a16d0_1 *a2)
{
    uint64_t v1;

    if (a2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450b03d0(a2->f0x9c_32) == 0), 0)) {
        if ((uint8_t)sub_1408a1730(a2) != 0) {
            v1 = 88;
            return sub_1454070c0(((struct s_141322b00_0 *)(((char *)(a1)) + v1)), a2->f0xf8_16);
        }
    }
    v1 = 8;
    return sub_1454070c0(((struct s_141322b00_0 *)(((char *)(a1)) + v1)), a2->f0xf8_16);
}

int32_t sub_1408a1730(struct s_1408a1730_0 *a1)
{
    struct s_144f02e30_0 *v1;
    struct s_1408a1730_32 *v2;
    struct s_1408a1730_33 *v3;
    uint32_t v4;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_1408a1730_32 *)sub_144f02e30(v1, 0);
    if (v2 == NULL) {
        return 0;
    }
    if ((int32_t)sub_145264d00(((struct class_1465ad8c0 *)(((char *)((void *)v2)) + 32))) >= 1) {
        v3 = (struct s_1408a1730_33 *)v2->f0x1250_64;
        if (v3 != NULL && v3->f0x480_32 == 13) {
            v4 = ((uint64_t)(sub_144f3a220(v2->f0xe80_32))) == (uint64_t)a1;
            return v4;
        }
    }
    return 0;
}

void sub_1408a17a0(void *a1, struct s_1408a17a0_1 *a2)
{
    uint32_t v1, v3, v4, v7, v8;
    struct s_1408a17a0_32 *v2;
    struct s_1408a17a0_33 *v5;
    struct s_1408a17a0_34 *v6;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1408a17a0_32 *)sub_144dd79f0(v1);
    if (v2 != NULL) {
        v3 = v2->f0x1610_32;
        if (v3 != 0) {
            v4 = v3;
            *(uint32_u *)a1 = v4;
            return;
        }
    }
    v5 = (struct s_1408a17a0_33 *)sub_144e59150(v1);
    if (v5 != NULL) {
        v6 = (struct s_1408a17a0_34 *)v5->f0x88_64;
        if (v6 != NULL) {
            v7 = v6->f0xc0_32;
            if (v7 != 0) {
                v4 = v7;
                *(uint32_u *)a1 = v4;
                return;
            }
        }
        v8 = *(uint32_u *)(((char *)(sub_144ef6450(v5->f0x15c_16))) + 180);
        if (v8 != 0) {
            v4 = v8;
            *(uint32_u *)a1 = v4;
            return;
        }
    }
    v4 = *(uint32_u *)(a2->f0x20_64 + 596);
    *(uint32_u *)a1 = v4;
    return;
}

void *sub_1408a1820(uint32_t a1)
{
    uint16_t v1;
    struct s_1408a1820_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 38) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_1404dd490_32 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x268_64 + v2->f0x260_64);
        }
    }
    return NULL;
}

void sub_1408a1870(struct s_1408a1870_0 *a1, struct s_1408a1870_1 *a2, uint128_t a3)
{
    struct s_145118560_0 *v1;
    uint128_t v2;
    float v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_145118560_0 *)sub_1408a1980(a2->f0x9c_32, a1->f0x1598_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = a1->f0x15a0_32;
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 5248);
        if ((uint8_t)sub_140909d90(a2, v1, &local_38, v2) == 0) {
            sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 5528, 0); return;
        }
    } else {
        if (a1->f0x15a4_32 >= *(uint32_u *)&g_14abbef40) {
            v3 = a1->f0x15ac_f32 - as_f32((uint32_t)a3);
            if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3) > 0.125f)) {
                return;
            }
        }
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 5248);
        sub_1408a23a0(a2, ((char *)((void *)a1)) + 5528, &local_48, a3, ((uint64_t)(((char *)((void *)a1)) + 5536)), ((uint64_t)(((char *)((void *)a1)) + 5540)), ((uint64_t)(((char *)((void *)a1)) + 5548)));
    }
    return;
}

uint64_t sub_1408a1980(uint32_t a1, int32_t a2)
{
    void *v1;

    if (a2 >= 0) {
        v1 = (void *)sub_144f99170(a1);
        if (v1 != NULL) {
            return ((uint64_t)(sub_145070490(v1, (uint32_t)a2, 0)));
        }
    }
    return 0;
}

int32_t sub_1408a19b0(uint32_t a1, uint32_t a2, struct s_1408a19b0_2 *a3)
{
    uint32_t v1;
    struct s_1452df830_0 *v2;

    if (__builtin_expect(!!((uint8_t)sub_144e725b0(a2) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_1452df830_0 *)a3->f0x11e8_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1452df830(v2) != 0), 1)) {
                return 0;
            }
        }
        v1 = a1;
    }
    return v1;
}

int32_t sub_1408a19f0(struct s_1408a19f0_0 *a1, struct s_1408a19f0_1 *a2)
{
    uint32_t v1, v4, v8, v31, v38, v50, v51, v52, v53, v54;
    struct s_1408a19f0_32 *v2;
    struct s_1408a19f0_33 *v3;
    uint8_t v5;
    uint64_t v6, v7, v32;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v33, v35, v36, v39, v42, v44, v45, v46, v47, v48, v49;
    void *v10;
    float v30, v40, v41, v43;
    struct s_1451dbce0_0 *v34;
    struct s_1408a19f0_34 *v37;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint8_t local_320[216];
    uint8_t local_248[148];
    uint8_t local_c0[24];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1408a19f0_32 *)a1->f0x11e8_64;
    v3 = (struct s_1408a19f0_33 *)sub_144d9f7c0(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v4 = v1;
        sub_14541a710(v4, ((char *)((void *)a1)) + 5532, 0);
        return 0;
    }
    if (v2->f0x2a70_8 == 1 && ((int32_t)v2->f0x2a20_32 <= -1 || v2->f0x2a28_8 == 1)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v2)) + 0x2a30))) & 7) == 0) {
            v4 = v1;
            sub_14541a710(v4, ((char *)((void *)a1)) + 5532, 0);
            return 0;
        }
        if ((int32_t)v2->f0x2a4c_32 < 0 || (int32_t)v2->f0x2a44_32 < 0 || v2->f0x2a50_8 != 0) {
            v4 = v1;
            sub_14541a710(v4, ((char *)((void *)a1)) + 5532, 0);
            return 0;
        }
    }
    if (v2->f0x276b_8 != 0) {
        v4 = v1;
        sub_14541a710(v4, ((char *)((void *)a1)) + 5532, 0);
        return 0;
    }
    if ((uint8_t)sub_1450b0480(v2, 16) == 0) {
        if ((uint8_t)sub_1450b0480(v2, 32) != 0) {
            v5 = 0;
        } else {
            v6 = sub_1450b0480(v2, 64);
            v5 = (uint8_t)v6 ^ 1;
        }
    } else {
        v5 = 0;
    }
    if (v3 != NULL && v5 == 0) {
        v7 = sub_1450a0e20(a2, 0);
        v8 = a2->f0x9c_32;
        if ((uint8_t)v7 != 0) {
            v4 = v8;
            sub_14541a710(v4, ((char *)((void *)a1)) + 5532, 0);
            return 0;
        }
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 5248);
        if ((uint32_t)sub_1451dbca0(v8) == 0) {
            return 0;
        }
        sub_1406d8a30(&local_4b8, v8);
        v10 = ((char *)((void *)a2)) + 112;
        local_4f8 = *(uint128_t *)v10;
        sub_144dc3790(&local_4f8, &local_4c8);
        v11 = v_shuffle32x4(v_fsub32x4(v9, local_4c8), 0, 0, 1, 6, 3);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
        v17 = local_4b8;
        v18 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7)), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_shuffle32x4(v17, v17, 1, 2, 4, 7))));
        v19 = v_fmul32x4(v16, v17);
        v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v22 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v23 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22);
        v24 = rsqrtps(v23);
        v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23);
        v26 = v_fmul32x4(v21, v21);
        v27 = v_fmuladd32x4(v_fmul32x4(v26, v26), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v28 = v_select32x4(v21, v_fmuladd32x4(v_fneg32x4(v27), v25, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v27, v25));
        v29 = v_select32x4(v_shuffle64x2(v18, v18, 1, 3), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
        v30 = f32_max_x86(as_f32((uint32_t)(v29 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v29)) * 57.295776f;
        if (__builtin_expect(!!(v30 > 90.0f), 0)) {
            v31 = 1000;
            v32 = (uint64_t)&local_4b8;
            a1->f0x15a8_32 = v31 + *(uint32_u *)&g_14abbef40;
        } else if (v30 > 45.0f) {
            v33 = sub_1451b8f90((uint8_t)v3->f0x174_32, v3->f0x1560_32);
            v34 = (struct s_1451dbce0_0 *)v3->f0x1db0_64;
            if (v34 == NULL) {
                v32 = (uint64_t)&local_4b8;
            } else {
                v32 = sub_1408a2030(v34);
                if (v32 == 0) {
                    v32 = (uint64_t)&local_4b8;
                } else if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v32))) != 0) {
                    if ((uint8_t)sub_144fa06b0(((struct s_1401013c0_1 *)(v32)), ((uint64_t)(&local_4a8))) != 0) {
                        local_508 = *(uint128_t *)v10;
                        sub_144dc3790(&local_508, &local_4d8);
                        v35 = v_fsub32x4(local_4a8, local_4d8);
                        v36 = atan2f(v35 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v35, v35, 1, 1, 3, 3));
                        v37 = (struct s_1408a19f0_34 *)sub_145033e90(v3);
                        local_518 = *(uint128_t *)v37;
                        v38 = v37->f0x10_32;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_518, v38, 1,   &v39);
                        v40 = as_f32((uint32_t)v36) - as_f32((uint32_t)v39);
                        v41 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v40), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v42 = fmodf(v41 + v40, 6.2831855f);
                        v43 = as_f32((uint32_t)v42) - v41;
                        v33 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v43 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v42, as_u32(v43), 0, 32));
                        v32 = (uint64_t)&local_4d8;
                    }
                }
            }
            if (150.0f > v30) {
                if (f32_max_x86(as_f32((uint32_t)(v33 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v33)) > 1.7453293f) {
                    v44 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = rsqrtps(v47);
                    v49 = v_fmul32x4(v16, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44));
                    if (__builtin_expect(!!(((uint8_t)(v_fcmp_ole32x4(v33, 0) ^ v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)))) & 1) == 0), 0)) {
                        v50 = 500;
                        a1->f0x15a8_32 = v50 + *(uint32_u *)&g_14abbef40;
                    }
                }
            }
        } else {
            v32 = (uint64_t)&local_4b8;
        }
        v51 = a1->f0x15a8_32;
        v52 = *(uint32_u *)&g_14abbef40;
        v53 = v51 - v52;
        if (v51 > v52) {
            sub_1452a2590(((struct s_1452a2590_0 *)(local_248)));
            *(uint32_u *)&local_248[144] = 0xe5f10442;
            if (__builtin_expect(!!(sub_144f03110(a2->f0x9c_32) != 0), 0)) {
                *(uint32_u *)&local_248[144] = 0xbb14091a;
            }
            local_4e8 = v9;
            sub_145338810(((struct s_1401013c0_1 *)(local_248)), &local_4e8);
            v54 = (v32 & 0xffffffffffffff00) | 1;
            sub_140908a10(((struct s_140908a10_0 *)(&local_4a8)), 0, 35, v53, ((uint64_t)(local_248)), 1, 1);
            sub_1452a2530(a2, ((char *)((void *)a1)) + 5532, ((struct s_1401013c0_1 *)(&local_4a8)), 0);
            sub_1452a2430(local_320);
            sub_1452a2430(local_c0);
            return v54;
        }
        return 0;
    }
    v4 = a2->f0x9c_32;
    sub_14541a710(v4, ((char *)((void *)a1)) + 5532, 0);
    return 0;
}

uint64_t sub_1408a2030(struct s_1451dbce0_0 *a1)
{
    return ((uint64_t)(sub_1451dbce0(a1)));
}

void sub_1408a2040(struct s_1408a2040_0 *a1, struct s_1408a2040_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    uint8_t v3, v4;
    struct s_1408a2040_32 *v5;
    uint32_t v6, v8, v12;
    struct s_1408a2040_33 *v7;
    struct s_1408a2040_34 *v9;
    struct s_1408a2040_35 *v10;
    struct s_1408a2040_36 *v11;

    v1 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
    if (v1 != 0) {
        v2 = v1 + 0x3d38;
        sub_140bca730(((void *)(v2)), 8, 5, 0);
        sub_140bca730(((void *)(v2)), 1, 5, 0);
        sub_140bca730(((void *)(v2)), 7, 5, 0);
        v3 = a2->f0xfa_8 - 9;
        v4 = (v3 > 2) & a3;
        sub_140bca730(((void *)(v2)), 5, 5, (v3 < 3) | a3);
        sub_140bca730(((void *)(v2)), 2, 5, v4);
        sub_140bca730(((void *)(v2)), 3, 5, v4);
    }
    v5 = (struct s_1408a2040_32 *)sub_144f01260(a1->f0x9c_32);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return;
    }
    v6 = a2->f0x9c_32;
    v7 = (struct s_1408a2040_33 *)sub_144ed8740(v6);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        sub_140424490((uint16_t)v5->f0x10_32, (uint16_t)v7->f0x10_32, 2.0f);
        v8 = a2->f0x9c_32;
    }
    v9 = (struct s_1408a2040_34 *)sub_1450ed6c0(v8);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_1408a2040_35 *)v9->f0x18_64;
    if (__builtin_expect(!!(v10 != NULL && (void *)v10 != a1 && v10->f0x30_8 == 3), 1)) {
        v11 = (struct s_1408a2040_36 *)sub_144ed8740(v10->f0x9c_32);
        if (v11 != NULL) {
            v12 = v11->f0x10_32;
            if (v12 != -1) {
                sub_140424490((uint16_t)v5->f0x10_32, (uint16_t)v12, 2.0f); return;
            }
        }
    }
    return;
}

int8_t sub_1408a21b0(uint32_t a1, uint32_t a2)
{
    return ((a2 ^ 3) | (a1 ^ 2)) == 0;
}

void sub_1408a21c0(struct s_1408a21c0_0 *a1, struct s_1452a2530_0 *a2, uint8_t a3)
{
    float v1, v2;
    uint32_t v3;
    uint64_t v4;

    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(a1))) == 0) {
        return;
    }
    v1 = a1->f0x40_f32;
    if (v1 != 0.0f) {
        v2 = a1->f0x4c_f32;
        if (v2 == 0.0f) {
            sub_1408a2db0(a1);
        }
    } else {
        sub_1408a2db0(a1);
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        v3 = a1->f0x60_32;
        if (v3 != 0) {
            v4 = sub_144dc06c0(v3);
            if (__builtin_expect(!!(!((float)(int64_t)(uint64_t)(uint32_t)v4 > a1->f0x40_f32 * 1000.0f)), 1)) {
                return;
            }
        }
    }
    sub_1408a49d0(a1, a2);
    sub_1408a2db0(a1); return;
}

void sub_1408a2250(struct s_1408a2250_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a1->f0x74_32;
    if (__builtin_expect(!!(v3 != 1), 0)) {
        if (__builtin_expect(!!(v3 - 2 <= 1), 1)) {
            sub_1408a47e0(a2, a3, a4, v1, ((uint64_t)(v2)));
            return;
        }
        if (v3 - 4 >= 2) {
            return;
        }
    }
    sub_1408a2310(a2, a3, a4, v1, ((uint64_t)(v2)));
    if (__builtin_expect(!!(a1->f0x74_32 == 4), 0)) {
        *(float_u *)a3 = 2.5f * *(float_u *)a3;
        *(float_u *)a4 = 2.5f * *(float_u *)a4;
        *(float_u *)v1 = 0.75f * *(float_u *)v1;
        *(float_u *)v2 = 0.75f * *(float_u *)v2;
    }
    return;
}

void sub_1408a2310(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint64_t v6;

    v1 = (void *)a5;
    if (a1 > 2) {
        v2 = (void *)&g_148766de8;
        v3 = (void *)&g_148766dec;
        v4 = (void *)&g_148766df0;
        v5 = (void *)&g_148766df4;
    } else {
        v6 = (uint64_t)a1 << 3;
        v2 = *(ptr_u *)(g_14641cce8 + v6);
        v3 = *(ptr_u *)(g_14641cd00 + v6);
        v4 = *(ptr_u *)(g_14641cd18 + v6);
        v5 = *(ptr_u *)(g_14641cd30 + v6);
    }
    *(uint32_u *)a2 = *(uint32_u *)v2;
    *(uint32_u *)a3 = *(uint32_u *)v3;
    *(uint32_u *)v1 = *(uint32_u *)v5;
    *(uint32_u *)a4 = *(uint32_u *)v4;
    return;
}

int8_t sub_1408a2390(uint32_t a1, uint32_t a2)
{
    return ((a2 ^ 1) | (a1 ^ 2)) == 0;
}

void sub_1408a23a0(struct s_1408a23a0_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm2;
    void *v1, *v12, *v13;
    struct s_1408a23a0_32 *v2;
    uint8_t v3, v6;
    float v4, v5, v9, v10, v16, v17, v18, v19;
    uint64_t v7, v8, v25, v27, v28;
    uint128_t v11, v14, v15, v20, v21, v22;
    int32_t v23, v24;
    uint32_t v26, v29;
    uint128_t local_4a8;
    uint8_t local_498[148];
    uint8_t local_310[24];
    uint8_t local_2f8[392];
    uint8_t local_170[216];

    v1 = (void *)a5;
    v2 = (struct s_1408a23a0_32 *)sub_144fab120(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = *(uint8_t *)(v2->f0x198_64 + 113);
        sub_1452a2590(((struct s_1452a2590_0 *)(local_498)));
        if (v3 == 0) {
            v4 = 5.493332e-6f;
            v5 = -0.23f;
            v6 = 0;
        } else {
            v4 = 9.155553e-6f;
            v5 = -0.6f;
            v6 = 1;
        }
    } else {
        sub_1452a2590(((struct s_1452a2590_0 *)(local_498)));
        v4 = 5.493332e-6f;
        v5 = -0.23f;
        v6 = 0;
    }
    v7 = *(uint64_u *)&g_146df5b88;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_146df5b88 = v8;
    v9 = f32_fma(v4, (float)(int32_t)((uint32_t)v8 & 0x7fff), v5);
    *(float_u *)v1 = v9;
    local_4a8 = *(uint128_t *)a3;
    if ((uint8_t)sub_140909d90(a1, ((struct s_1401013c0_1 *)(local_498)), &local_4a8, insert128(xmm2, as_u32(v9), 0, 32)) == 0) {
        sub_1452a2430(local_310);
        return;
    }
    if (f32_lessgreater(as_f32((uint32_t)a4), 0.0f) || f32_unordered(as_f32((uint32_t)a4), 0.0f)) {
        v10 = as_f32((uint32_t)a4) * 1.0526316f;
        v11 = ~insert128(a4, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32);
    } else {
        v11 = 0;
    }
    v12 = (void *)a7;
    v13 = (void *)a6;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v14 = sub_14541e760(v11, 0.0f, 1.0f, 10000.0f, 0x461c4000, 0);
        v15 = sub_14541e760(v11, 0.0f, 1.0f, 10000.0f, 0x44160000, 0);
        v16 = as_f32((uint32_t)sub_14541e760(v11, 0.0f, 1.0f, 500.0f, 0x43fa0000, 0));
        v17 = as_f32((uint32_t)v15);
        v18 = as_f32((uint32_t)v14);
        v19 = v16;
    } else {
        v20 = sub_14541e760(v11, 0.0f, 1.0f, 750.0f, 0x43960000, 0);
        v21 = sub_14541e760(v11, 0.0f, 1.0f, 2000.0f, 0x44160000, 0);
        v22 = sub_14541e760(v11, 0.0f, 1.0f, 3500.0f, 0x442f0000, 0);
        v16 = as_f32((uint32_t)sub_14541e760(v11, 0.0f, 1.0f, 6000.0f, 0x44960000, 0));
        v17 = as_f32((uint32_t)v21);
        v18 = as_f32((uint32_t)v20);
        v19 = as_f32((uint32_t)v22);
    }
    *(uint32_u *)v12 = a4;
    v23 = f32_to_i32_trunc(v18);
    v24 = f32_to_i32_trunc(v19);
    v25 = *(uint64_u *)&g_146df5b88;
    v26 = v24 + *(uint32_u *)&g_14abbef40;
    v27 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
    v28 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
    *(uint64_u *)&g_146df5b88 = v28;
    v29 = f32_to_i32_trunc((float)(int32_t)(f32_to_i32_trunc(v17) - v23) * (3.0517578e-5f * (float)(int32_t)((uint32_t)v27 & 0x7fff))) + v23;
    *(uint32_u *)v13 = v26 + v29 + f32_to_i32_trunc((float)(int32_t)(f32_to_i32_trunc(v16) - v24) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v28 & 0x7fff));
    *(uint32_u *)&local_498[144] = 0x71eca5f8;
    sub_140908a10(((struct s_140908a10_0 *)(local_2f8)), 0, 0, v29, ((uint64_t)(local_498)), 0, 1);
    sub_1452a2530(a1, a2, ((struct s_1401013c0_1 *)(local_2f8)), 0);
    sub_1452a2430(local_170);
    sub_1452a2430(local_310);
    return;
}

int32_t sub_1408a2780(struct s_1408a2780_0 *a1, struct s_1408a2780_1 *a2)
{
    uint32_t v1, v3, v6;
    struct s_1408a2780_32 *v2;
    struct s_1408a2780_34 *v4;
    struct s_1408a2780_33 *v5;
    struct class_1466c1590 *v7;
    uint64_t local_20;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1408a2780_32 *)sub_144f855e0(v1);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x11_8 & 8) == 0), 1)) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v3) != 0), 0)) {
        v4 = (struct s_1408a2780_34 *)sub_144da10f0(v3);
        if (v4 != NULL) {
            if (sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 156) != 0) {
                return 0;
            }
        }
    }
    v5 = (struct s_1408a2780_33 *)sub_144fe39f0(v1);
    v6 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v5 == NULL) {
        return v6;
    }
    if ((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(v5->f0x78_64)), 519) != 0) {
        return v6;
    }
    v7 = (struct class_1466c1590 *)sub_14130ca10();
    if (v7 != NULL) {
        ((struct class_1466c1590 *)(v7))->ctor(2);
    }
    local_20 = (uint64_t)v7;
    sub_140379840(a2, &local_20);
    return v6;
}

int8_t sub_1408a2840(uint32_t a1, float a2, struct s_145224ba0_0 *a3, struct s_1408a2840_3 *a4)
{
    int32_t v1, v9, v12, v14, v15;
    uint128_t v2, v4;
    uint64_t v3, v5, v6, v7, v8, v11, v16, v17;
    struct s_1408a2840_32 *v10;
    void *v13;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[24];

    if (__builtin_expect(!!(a1 != 1), 0)) {
        v1 = a1 - 2;
        if (__builtin_expect(!!(v1 > 3), 0)) {
            return 0;
        }
        switch ((uint64_t)v1) {
        case 0:
            v2 = *(uint128_t *)(((char *)((void *)a4)) + 272);
            v3 = (uint64_t)local_78;
            v4 = *(uint128_t *)(((char *)((void *)a4)) + 240);
            v5 = (uint64_t)local_68;
            v6 = (uint64_t)local_48;
            goto L_b5;
        case 1:
            v2 = *(uint128_t *)(((char *)((void *)a4)) + 272);
            v7 = (uint64_t)local_d8;
            v4 = *(uint128_t *)(((char *)((void *)a4)) + 240);
            v8 = (uint64_t)local_c8;
            v6 = (uint64_t)local_58;
            break;
        case 2:
            v9 = a4->f0x1a4_32;
            if (v9 == 0x1ffff) {
                return 0;
            }
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v11 << 2));
            if (__builtin_expect(!!((~v12 & v10->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v9 & 0xfffe0000)), 0)) {
                return 0;
            }
            v13 = (void *)v10->f0x0_64;
            if (v13 == NULL || a4->f0x1a0_32 == 0) {
                return 0;
            }
            sub_145224ba0(a3, ((struct s_1400016d0_33 *)(((char *)(v13)) + (uint32_t)v11 * v10->f0x8_32)), 0);
            return 1;
        case 3:
            v14 = a4->f0x1c0_32;
            if (__builtin_expect(!!(v14 == 0x1ffff), 0)) {
                return 0;
            }
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v11 = v14 & 0x1ffff;
            v15 = *(uint32_u *)(v10->f0x28_64 + (v11 << 2));
            if (__builtin_expect(!!((~v15 & v10->f0x30_32) != 0 || (v15 & 0x7fe0000) != (v14 & 0xfffe0000)), 1)) {
                return 0;
            }
            v13 = (void *)v10->f0x0_64;
            if (v13 == NULL) {
                return 0;
            }
            if (a4->f0x1bc_32 != 0) {
                sub_145224ba0(a3, ((struct s_1400016d0_33 *)(((char *)(v13)) + (uint32_t)v11 * v10->f0x8_32)), 0);
                return 1;
            }
            return 0;
        default:
            __unreachable();
        }
    } else {
        v16 = *(uint64_u *)&g_146df5b88;
        v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
        *(uint64_u *)&g_146df5b88 = v17;
        v4 = *(uint128_t *)(((char *)((void *)a4)) + 240);
        v2 = *(uint128_t *)(((char *)((void *)a4)) + 272);
        if (a2 > (float)(int32_t)((uint32_t)v17 & 0x7fff) * 0.003051851f) {
            v3 = (uint64_t)local_b8;
            v5 = (uint64_t)local_a8;
            v6 = (uint64_t)local_28;
            goto L_b5;
        }
        v7 = (uint64_t)local_98;
        v8 = (uint64_t)local_88;
        v6 = (uint64_t)local_38;
    }
    *(uint128_t *)v7 = v2;
    *(uint128_t *)v8 = v4;
    sub_1408a45e0(((void *)(v6)), ((void *)(v8)), ((void *)(v7)));
    sub_145338810(a3, ((void *)(v6)));
    return 1;
L_b5:
    *(uint128_t *)v3 = v2;
    *(uint128_t *)v5 = v4;
    sub_1408a43e0(((void *)(v6)), ((void *)(v5)), ((void *)(v3)));
    sub_145338810(a3, ((void *)(v6)));
    return 1;
}

void sub_1408a2a50(struct s_1408a2a50_0 *a1, void *a2, struct s_1408a2a50_2 *a3)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v23;
    struct s_1408a2a50_32 *v2;
    uint64_t v6, v7;
    struct s_1408a2a50_33 *v9;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27, v28;
    float v22, v29, v30, v31;
    uint128_t local_68;
    uint128_t local_58;

    a1->f0x74_32 = 0;
    if (a3->f0x108_32 != -1 && a3->f0x128_32 != -1) {
        v1 = a3->f0x1a4_32;
        if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
            v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
            if ((~v3 & v2->f0x30_32) == 0 && (v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                v4 = a3->f0x1a0_32;
                if (v4 != 0) {
                    v5 = a3->f0x1ac_32;
                    if ((uint8_t)sub_1414c9110(a3->f0x1a8_32, v5) == 0) {
                        if (v4 != 1) {
                            a1->f0x74_32 = 4;
                            return;
                        }
                        v6 = *(uint64_u *)&g_146df5b88;
                        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                        *(uint64_u *)&g_146df5b88 = v7;
                        if (50.0f > (float)(int32_t)((uint32_t)v7 & 0x7fff) * 0.003051851f) {
                            a1->f0x74_32 = 4;
                            return;
                        }
                    }
                }
            }
        }
        v8 = a3->f0x1c0_32;
        if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
            v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
            v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
            if ((~v10 & v9->f0x30_32) == 0) {
                if ((v10 & 0x7fe0000) == (v8 & 0xfffe0000) && v9->f0x0_64 != 0 && a3->f0x1bc_32 != 0) {
                    v11 = a3->f0x1c8_32;
                    if (__builtin_expect(!!((uint8_t)sub_1414c9110(a3->f0x1c4_32, v11) == 0), 1)) {
                        a1->f0x74_32 = 5;
                        return;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a3->f0x210_8 == 0), 0)) {
        if (a3->f0x212_8 != 1) {
            if (a3->f0x211_8 != 1) {
                return;
            }
            a1->f0x74_32 = 1;
            return;
        }
    }
    v12 = *(uint128_t *)(((char *)((void *)a3)) + 240);
    v13 = *(uint128_t *)(((char *)((void *)a3)) + 272);
    local_58 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_58, &local_68);
    v14 = v_fsub32x4(v13, v12);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) == 0) {
        return;
    }
    v20 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_68, v12), v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v22 == 0.0f), 0)) {
        v23 = 2;
        a1->f0x74_32 = v23;
        return;
    }
    v24 = v_fsub32x4(v12, v13);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27)));
    if (v29 != 0.0f) {
        v30 = v22 / v29;
        if (0.0f > v30) {
            v23 = 2;
        } else {
            v31 = f32_min_x86(1.0f, v30);
            if (0.25f > v31) {
                v23 = 2;
            } else {
                if (!(0.62f > v31)) {
                    return;
                }
                v23 = 3;
            }
        }
    } else {
        v23 = 2;
    }
    a1->f0x74_32 = v23;
    return;
}

void sub_1408a2db0(struct s_1408a2db0_0 *a1)
{
    uint64_t v1, v3, v4;
    float v2, v5, v6;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = a1->f0x44_f32;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    a1->f0x40_f32 = f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), (a1->f0x48_f32 - v2) * 3.051851e-5f, v2);
    v5 = a1->f0x54_f32;
    v6 = a1->f0x50_f32;
    *(uint64_u *)&g_146df5b88 = v4;
    a1->f0x4c_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (v5 - v6) * 3.051851e-5f, v6);
    return;
}

void sub_1408a2e40(void *a1, struct s_1408a2e40_1 *a2, struct s_1408a2e40_2 *a3, struct s_1408a2e40_3 *a4, uint8_t a5)
{
    struct s_1408a2e40_32 *r13;
    struct s_1408a2e40_33 *v1, *v25;
    struct s_1408a2e40_34 *v2;
    uint64_t v3, v12, v14, v26, v27, v37, v38, v39, v40, v43, v47, v54, v56, v58, v64, v66, v68, v73,
        v75, v77, v82, v84, v86, v91, v93, v95, v97;
    uint128_t v4, v5, v19, v31, v32, v33, v35, v98, v104, v106, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v119, v120, v121, v122, v123, v124, v125, v126;
    uint32_t v6, v8, v24, v42, v51, v52, v53, v55, v57, v61, v62, v63, v65, v67, v70, v71, v72, v74, v76,
        v79, v80, v81, v83, v85, v88, v89, v90, v92, v94, v117;
    struct s_1402895d0_0 *v7;
    struct s_1408a2e40_32 *v9;
    struct s_144f3ea40_0 *v10;
    struct s_1408a2e40_35 *v11;
    struct s_1408a2e40_36 *v13;
    float v15, v17, v102, v103;
    bool v16, v18, v41, v59, v69, v78, v87, v96, v99, v101, v105;
    struct s_1408a2e40_37 *v20;
    uint8_t v21, v23, v28, v29, v49, v100;
    struct s_1408a2e40_38 *v22;
    void *v30, *v34, *v44, *v107;
    struct s_1408a2e40_40 *v36;
    struct class_1466b6db0 *v45;
    struct s_1408a52a0_0 *v46;
    struct s_141154e20_0 *v48;
    struct s_1408a2e40_41 *v50, *v60;
    struct s_1408a2e40_42 *v118;
    uint64_t local_2c0;
    uint8_t local_2b8[32];
    uint8_t local_298[16];
    uint8_t local_288[305];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_1408a2e40_33 *)a3->f0x11e8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1408a2e40_34 *)v1->f0x1700_64;
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)v2->f0x4_32 < 1) {
        return;
    }
    v3 = sub_1408a4100(a3);
    ((void (*)(FD_ANYARGS))sub_1408a3c40)(a2, a3, a4,   &v4);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v5 = sub_143549e50(((struct s_143549e50_0 *)(a3->f0x11e8_64)));
    } else {
        v5 = 0;
    }
    if (a5 != 0) {
        sub_143549a80(a2, a4);
    }
    v6 = a4->f0x9c_32;
    v7 = (struct s_1402895d0_0 *)sub_144da0df0(v6);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        sub_1402895d0(v7);
        v8 = a4->f0x9c_32;
    }
    local_2c0 = (uint64_t)a4;
    v9 = (struct s_1408a2e40_32 *)sub_144fe39f0(v8);
    if (__builtin_expect(!!(v9 != NULL), 1)) {
        v10 = (struct s_144f3ea40_0 *)v9->f0x78_64;
        if (__builtin_expect(!!((uint8_t)sub_1451a56b0(v10, 472) != 0), 1)) {
            v11 = (struct s_1408a2e40_35 *)sub_1408a3b20(v10, 472);
            v12 = sub_144e24670(v8);
            if (v12 != 0) {
                v13 = (struct s_1408a2e40_36 *)sub_144fa1860(a2->f0x9c_32);
                if (__builtin_expect(!!(v13 == NULL), 0)) {
                    v14 = 0;
                } else {
                    v14 = (__clobbered_r8 & 0xffffffffffffff00) | ((v13->f0xe48_8 & 0x40) >> 6);
                }
                sub_1408a3b40(((struct s_1408a3b40_0 *)(v12 + 3272)), 0, v14);
            }
            v15 = v11->f0x348_f32;
            v16 = f32_unordered(v15, as_f32((uint32_t)v4));
            if (f32_lessgreater(v15, as_f32((uint32_t)v4)) || v16) {
                sub_1408a4860(v11, v4);
            }
            if (((v11->f0x340_8 ^ (uint8_t)v3) & 1) != 0) {
                v11->f0x34c_8 = 1;
            } else {
                v17 = v11->f0x15c_f32;
                v18 = f32_unordered(v17, as_f32((uint32_t)v5));
                if (f32_lessgreater(v17, as_f32((uint32_t)v5))) {
                    v11->f0x34c_8 = 1;
                } else if (v18) {
                    v11->f0x34c_8 = 1;
                }
            }
            sub_1453e5ef0(v11, v4);
            v11->f0x340_16 = (uint8_t)v3 | ((uint32_t)v11->f0x340_16 & 0xfffffffe);
            v11->f0x15c_32 = v5;
            if ((uint8_t)sub_145419860(v1->f0x2769_8, v1->f0x2774_32) != 0) {
                sub_144fb81a0(((struct s_140030e40_0 *)(((char *)((void *)a3)) + 5168)), local_288, 1);
                v19 = *(uint128_t *)local_288;
            } else {
                v19 = 0;
            }
            v20 = (struct s_1408a2e40_37 *)sub_1408a3b20(((struct class_146628a10 *)(v9->f0x78_64)), 475);
            v21 = movemask32x4(v_fcmp_oeq32x4(v19, 0));
            if (__builtin_expect(!!(v20 != NULL), 0)) {
                v22 = (struct s_1408a2e40_38 *)local_2c0;
                v23 = v21 & 7;
                if (v23 == 7) {
                    if (1.25f > v20->f0xd8_f32) {
                        return;
                    }
                }
                if (v23 != 7) goto L_b33;
            } else if ((~v21 & 7) != 0) {
                v22 = (struct s_1408a2e40_38 *)local_2c0;
                goto L_b33;
            }
            *(v256_u *)(((char *)(a1)) + 16) = v256(0, 0, 0, 0);
            v24 = *(uint32_u *)a1;
            v25 = (struct s_1408a2e40_33 *)a3->f0x11e8_64;
            if (v24 != -1) {
                if (v24 == (uint32_t)sub_1408a3b30(((struct s_1408a3b30_0 *)(v25)))) {
                    return;
                }
            }
            sub_1408a40d0(((struct s_1408a4e50_0 *)(local_288)), a2, v25, a1);
            sub_1408a4aa0(v11, ((struct s_1408a4aa0_1 *)(local_288)));
            v26 = *(uint64_u *)&local_288[24];
            *(uint32_u *)&local_288[20] = 0;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            *(uint64_u *)&local_288[24] = 0;
            *(uint32_u *)&local_288[16] = 0;
            v27 = *(uint64_u *)&local_288[8];
            *(uint32_u *)&local_288[4] = 0;
            goto L_b27;
        }
        r13 = v9;
    }
    *(uint32_u *)&local_288[40] = 0;
    *(v256_u *)&local_288[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_288 = (void *)&g_146714218;
    *(uint128_t *)&local_288[48] = 0;
    *(uint32_u *)&local_288[64] = 0x104083;
    *(uint128_u *)&local_288[72] = 0;
    *(uint32_u *)&local_288[88] = 0;
    *(uint64_u *)&local_288[92] = 0xbf800000;
    *(uint8_t *)&local_288[100] = 0;
    *(v256_u *)&local_288[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_288[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_288[168] = 0;
    *(uint8_t *)&local_288[184] = 0;
    *(uint128_t *)&local_288[192] = 0;
    *(uint32_u *)&local_288[208] = 0;
    *(uint64_u *)&local_288[212] = 0x42700000;
    *(uint128_t *)&local_288[224] = 0;
    *(uint8_t *)&local_288[220] = 0;
    *(uint32_u *)&local_288[244] = 0;
    *(v256_u *)&local_288[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_288[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_288[240] = 0x1ffff;
    local_128 = 0;
    local_118 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_118, &local_128) == 0) {
        *(uint32_u *)&local_288[244] = 0;
    }
    v28 = a5;
    v29 = v28;
    *(uint128_t *)&local_288[272] = 0;
    *(uint128_t *)&local_288[128] = 0;
    *(uint32_u *)&local_288[212] = v4;
    *(uint32_u *)&local_288[92] = v5;
    if (__builtin_expect(!!(v28 != 0), 0)) {
        v30 = *(ptr_u *)&g_14ab56e38;
        if (v30 == NULL) {
            *(uint32_u *)&local_288[64] = 0x8104083;
        } else {
            local_138 = *(uint128_t *)(local_2c0 + 112);
            sub_144dc3790(&local_138, local_2b8);
            local_148 = *(uint128_t *)(((char *)(v30)) + 112);
            sub_144dc3790(&local_148, &local_a8);
            v31 = v_fsub32x4(*(uint128_t *)local_2b8, local_a8);
            v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 225.0f) {
                *(uint32_u *)&local_288[64] = 0x8104083;
            }
        }
    } else {
        v34 = ((char *)((void *)v1)) + 0x28a0;
        ((void * (*)(FD_ANYARGS))sub_1454190d0)(a2, v34,   &v35);
        if (as_f32((uint32_t)v35) > 1.501f) {
            *(uint32_u *)&local_288[64] = 0x8104083;
        }
    }
    sub_1408a40d0(((struct s_1408a4e50_0 *)(local_2b8)), a2, ((struct s_140280e60_34 *)(a3->f0x11e8_64)), a1);
    v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v37 = v36->f0x20_64;
    for (;;) {
        if ((uint32_t)v37 == 0x1fffe) break;
        v38 = (uint64_t)(uint32_t)v37 << 2;
        v39 = (*(uint32_u *)(v36->f0x28_64 + v38) & 0x1ffff) | (v37 & 0xffffffff00000000);
        v40 = atomic_cas64((uint64_t)&v36->f0x20_64, v37, v39);
        v41 = v37 == v40;
        if (__builtin_expect(!!(v37 == v40), 0)) {
            v42 = atomic_add32((uint64_t)&v36->f0x10_32, 1);
            v43 = v36->f0x28_64 + v38;
            *(uint32_u *)v43 = *(uint32_u *)v43 | v36->f0x30_32;
            v44 = (void *)v36->f0x0_64;
            if (v44 == NULL) break;
            v45 = ((struct class_1466b6db0 *)(((char *)(v44)) + v36->f0x8_32 * (uint32_t)v37));
            if (v36->f0x18_64 != 0) {
                sub_14004c030(v36, v45);
            }
            ((struct class_1466b6db0 *)(v45))->ctor(((struct s_140fdecc0_1 *)(local_288)), ((struct s_1408a4aa0_1 *)(local_2b8)), 2.5f, (uint16_t)((uint32_t)(uint8_t)v3 | 0x140), 1);
            v46 = (struct s_1408a52a0_0 *)local_2c0;
            *(uint64_u *)local_298 = 0;
            v47 = sub_1408a52a0(v46, local_298);
            v48 = ((struct s_1402f3050_32 *)(*(ptr_u *)local_298));
            if (__builtin_expect(!!(((uint8_t)v47 & (v48 != NULL)) != 0), 0)) {
                v49 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(*(uint32_u *)(((char *)((void *)v45)) + 208) << 21) >> 21));
                if (v49 <= 3) {
                    switch ((uint64_t)v49) {
                    case 0:
                        if ((uint8_t)sub_141154e20(v48, ((struct class_1466a9750 *)(v45))) != 0) goto L_b52;
                        sub_1419baeb0(v45);
                        v50 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v51 = ((uint64_t)v45 - v50->f0x0_64) / v50->f0x8_32;
                        v52 = (*(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2)) & 0xfffe0000) | v51;
                        v53 = v52 < 0xfffe0000 ? v52 + 0x20000 : (v51 & 0x1ffff) | 0x20000;
                        v54 = v50->f0x20_64;
                        v55 = atomic_add32((uint64_t)&v50->f0x10_32, 0xffffffff);
                        v56 = v53 & 0x1ffff;
                        v57 = v53 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v50->f0x28_64 + (v56 << 2)) = ((uint32_t)v54 & 0x1ffff) | v57;
                            v58 = atomic_cas64((uint64_t)&v50->f0x20_64, v54, ((v54 & 0xffffffff00000000) + 0x100000000) | v56);
                            v59 = v54 == v58;
                            v54 = v59 ? v54 : v58;
                            if (v59) goto L_b47;
                        }
                        break;
                    case 1:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v48, v45) != 0) goto L_b52;
                        sub_1419baeb0(v45);
                        v60 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v61 = ((uint64_t)v45 - v60->f0x0_64) / v60->f0x8_32;
                        v62 = (*(uint32_u *)(v60->f0x28_64 + ((uint64_t)v61 << 2)) & 0xfffe0000) | v61;
                        v63 = v62 < 0xfffe0000 ? v62 + 0x20000 : (v61 & 0x1ffff) | 0x20000;
                        v64 = v60->f0x20_64;
                        v65 = atomic_add32((uint64_t)&v60->f0x10_32, 0xffffffff);
                        v66 = v63 & 0x1ffff;
                        v67 = v63 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v60->f0x28_64 + (v66 << 2)) = ((uint32_t)v64 & 0x1ffff) | v67;
                            v68 = atomic_cas64((uint64_t)&v60->f0x20_64, v64, ((v64 & 0xffffffff00000000) + 0x100000000) | v66);
                            v69 = v64 == v68;
                            v64 = v69 ? v64 : v68;
                            if (v69) break;
                        }
                        break;
                    case 2:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v48, v45) != 0) goto L_b52;
                        sub_1419baeb0(v45);
                        v60 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v70 = ((uint64_t)v45 - v60->f0x0_64) / v60->f0x8_32;
                        v71 = (*(uint32_u *)(v60->f0x28_64 + ((uint64_t)v70 << 2)) & 0xfffe0000) | v70;
                        v72 = v71 < 0xfffe0000 ? v71 + 0x20000 : (v70 & 0x1ffff) | 0x20000;
                        v73 = v60->f0x20_64;
                        v74 = atomic_add32((uint64_t)&v60->f0x10_32, 0xffffffff);
                        v75 = v72 & 0x1ffff;
                        v76 = v72 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v60->f0x28_64 + (v75 << 2)) = ((uint32_t)v73 & 0x1ffff) | v76;
                            v77 = atomic_cas64((uint64_t)&v60->f0x20_64, v73, ((v73 & 0xffffffff00000000) + 0x100000000) | v75);
                            v78 = v73 == v77;
                            if (v73 != v77) {
                                v73 = v78 ? v73 : v77;
                            } else {
                                break;
                            }
                        }
                        break;
                    case 3:
                        if ((uint8_t)sub_141157e30(v48, ((struct class_1466a9750 *)(v45))) != 0) goto L_b52;
                        sub_1419baeb0(v45);
                        v50 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v79 = ((uint64_t)v45 - v50->f0x0_64) / v50->f0x8_32;
                        v80 = (*(uint32_u *)(v50->f0x28_64 + ((uint64_t)v79 << 2)) & 0xfffe0000) | v79;
                        v81 = v80 < 0xfffe0000 ? v80 + 0x20000 : (v79 & 0x1ffff) | 0x20000;
                        v82 = v50->f0x20_64;
                        v83 = atomic_add32((uint64_t)&v50->f0x10_32, 0xffffffff);
                        v84 = v81 & 0x1ffff;
                        v85 = v81 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v50->f0x28_64 + (v84 << 2)) = ((uint32_t)v82 & 0x1ffff) | v85;
                            v86 = atomic_cas64((uint64_t)&v50->f0x20_64, v82, ((v82 & 0xffffffff00000000) + 0x100000000) | v84);
                            v87 = v82 == v86;
                            v82 = v87 ? v82 : v86;
                            if (v87) goto L_b47;
                        }
                        break;
                    default:
                        __unreachable();
                    }
                    v29 = a5;
                    if (v60->f0x18_64 != 0) {
                        sub_140189080(v60, v45);
                        v45 = NULL;
                        goto L_b52;
                    }
                    v45 = NULL;
                    goto L_b52;
                }
            }
            sub_1419baeb0(v45);
            v50 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v88 = ((uint64_t)v45 - v50->f0x0_64) / v50->f0x8_32;
            v89 = (*(uint32_u *)(v50->f0x28_64 + ((uint64_t)v88 << 2)) & 0xfffe0000) | v88;
            v90 = v89 < 0xfffe0000 ? v89 + 0x20000 : (v88 & 0x1ffff) | 0x20000;
            v91 = v50->f0x20_64;
            v92 = atomic_add32((uint64_t)&v50->f0x10_32, 0xffffffff);
            v93 = v90 & 0x1ffff;
            v94 = v90 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v50->f0x28_64 + (v93 << 2)) = ((uint32_t)v91 & 0x1ffff) | v94;
                v95 = atomic_cas64((uint64_t)&v50->f0x20_64, v91, ((v91 & 0xffffffff00000000) + 0x100000000) | v93);
                v96 = v91 == v95;
                if (v91 != v95) {
                    v91 = v96 ? v91 : v95;
                } else {
                    break;
                }
            }
        L_b47:
            if (v50->f0x18_64 == 0) {
                v45 = NULL;
            } else {
                sub_140189080(v50, v45);
                v45 = NULL;
            }
        L_b52:
            if (v29 != 0) {
                sub_144a11c80(v45);
            }
            v97 = *(uint64_u *)&local_2b8[24];
            *(uint32_u *)&local_2b8[20] = 0;
            if (v97 != 0) {
                sub_144d9c130(v97);
            }
            *(uint32_u *)&local_2b8[16] = 0;
            *(uint64_u *)&local_2b8[24] = 0;
            *(uint32_u *)&local_2b8[4] = 0;
            v27 = *(uint64_u *)&local_2b8[8];
            goto L_b27;
        }
        v37 = v41 ? v37 : v40;
    }
    __trap("bp");
L_b33:
    local_108 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_108, local_2b8);
    VCALL(v22, 138)(v22, local_298, 0);
    v98 = *(uint128_t *)local_2b8;
    v99 = (uint8_t)(v22->f0xfa_8 - 9) < 3;
    v100 = (uint8_t)sub_140512e20(*(uint32_u *)(v22->f0x20_64 + 92));
    v101 = v100 == 0;
    if (v100 != 0) {
        v102 = 0.35f;
    } else {
        v102 = 0.25f;
    }
    if (__builtin_expect(!!(v101), 1)) {
        v103 = 0.25f;
    } else {
        v103 = 6.0f;
    }
    v104 = v_shuffle32x4(v19, 0, 0, 1, 6, 3);
    v105 = v20 == NULL;
    if (!v105) {
        v102 = 0.75f;
    }
    v106 = v_fmul32x4(v104, u128(0x40a0000040a00000, 0x40a0000040a00000));
    if (!v105) {
        v103 = *(float_u *)(g_146171c30 + ((uint64_t)v99 << 2));
    }
    v107 = ((char *)(a1)) + 16;
    v108 = *(uint128_t *)v107;
    v109 = v_fadd32x4(v106, v98);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v108, 0)) & 7) != 0) {
        v110 = *(uint128_t *)(((char *)(a1)) + 32);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v110, 0)) & 7) != 0 && (v111 = v_fsub32x4(v98, v108), v112 = v_fmul32x4(v111, v111), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7))) > v102 * v102)) && (v113 = v_fsub32x4(v109, v110), v114 = v_fmul32x4(v113, v113), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7))) > v103 * v103))) {
            v115 = v_fsub32x4(*(uint128_t *)local_298, v110);
            v116 = v_fmul32x4(v115, v115);
            if (!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7))))) {
                *(uint32_u *)a1 = 0xffffffff;
                return;
            }
        }
    }
    *(uint128_t *)v107 = *(uint128_t *)local_2b8;
    *(uint128_t *)(((char *)(a1)) + 32) = v109;
    v117 = a2->f0x9c_32;
    v118 = (struct s_1408a2e40_42 *)sub_144e63d10(v117);
    if (v118 == NULL) {
        v119 = 0;
    } else {
        v119 = *(uint32_u *)(v118->f0x928_64 + 40);
    }
    v120 = v_shuffle32x4(v119, v119, -1, -1, 4, -1);
    v121 = v_fsub32x4(v109, v120);
    v122 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
    v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
    local_b8 = v121;
    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
    v125 = rsqrtps(v124);
    local_c8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), v_fmul32x4(v104, u128(0xc0200000c0200000, 0xc0200000c0200000)), v121);
    sub_1406d8a30(&local_e8, v117);
    v126 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_e8, v_fneg32x4(v120));
    local_f8 = v_fsub32x4(v98, v120);
    local_d8 = v_fadd32x4(v126, v98);
    sub_1408a51e0(((struct s_1401cc4a0_32 *)(local_288)), &local_f8, &local_d8, &local_c8, ((uint64_t)(&local_b8)));
    sub_1408a5250(v11, local_288);
    *(uint32_u *)a1 = 0xffffffff;
    return;
L_b27:
    if (v27 == 0) {
        return;
    }
    sub_144d9c130(v27);
    return;
}

uint64_t sub_1408a3b20(struct s_144f3ea40_0 *a1, uint64_t a2)
{
    return sub_144eb7510(a1, a2);
}

int32_t sub_1408a3b30(struct s_1408a3b30_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x15b8_32;
}

void sub_1408a3b40(struct s_1408a3b40_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t rax;
    struct s_1408a3b40_32 *v1;
    uint8_t v2;
    struct s_1408a3d10_0 *v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_1408a3b40_32 *)a1->f0x0_64;
    v2 = v1->f0xfa_8;
    if (__builtin_expect(!!((uint8_t)(((rax & 0xffffffffffffff00) | v2) - 9) < 3), 0)) {
        v3 = (struct s_1408a3d10_0 *)v1->f0x20_64;
        if ((~v2 & 0xa) == 0) {
            v4 = 32;
        } else {
            v4 = 21;
        }
    } else if (v2 == 8) {
        v3 = (struct s_1408a3d10_0 *)v1->f0x20_64;
        v4 = 27;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140077e40(v1) != 0), 0)) {
            v5 = 28;
            v6 = 0;
            sub_1408a3bd0(a1, v5, v6); return;
        }
        v3 = (struct s_1408a3d10_0 *)v1->f0x20_64;
        v4 = a3;
    }
    v5 = (uint32_t)sub_1408a3d10(v3, v4);
    v6 = (uint32_t)a2;
    sub_1408a3bd0(a1, v5, v6); return;
}

uint128_t sub_1408a3bd0(struct s_1408a3bd0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1408a3ee0_1 *v1;
    uint128_t v2;
    struct s_1408a3bd0_32 *v3;

    v1 = (struct s_1408a3ee0_1 *)((void * (*)(FD_ANYARGS))sub_1408a3de0)(a2,   &v2);
    if (v1 != NULL && ((a1->f0x1b0_32 == a2) & (a3 ^ 1)) == 0) {
        ((void (*)(FD_ANYARGS))sub_1408a3ee0)(a1, v1, a2,   &v2);
        v3 = (struct s_1408a3bd0_32 *)a1->f0x0_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            if (sub_14515da00(v3->f0x30_8, v3->f0x9c_32) != 0) {
                return sub_1408a43b0(a1);
            }
        }
    }
    return v2;
}

void sub_1408a3c40(struct s_1408a3c40_0 *a1, struct s_1408a3c40_1 *a2, struct s_1408a3c40_2 *a3)
{
    void *v1;
    struct s_1408a3cb0_2 *v2;
    uint64_t v3;

    if (__builtin_expect(!!((a3->f0xfa_8 & 0xfe) == 10), 0)) {
        v1 = (void *)a2->f0x11e8_64;
        if (v1 != NULL) {
            v2 = ((struct s_140341340_1 *)(((char *)(v1)) + 0x28b0));
            sub_1408a3cb0(a1, a3, v2); return;
        }
    }
    v3 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
    if (v3 == 0) {
        return;
    }
    v2 = (struct s_1408a3cb0_2 *)sub_144edcaf0(((void *)(v3)));
    sub_1408a3cb0(a1, a3, v2); return;
}

void sub_1408a3cb0(struct s_144e2d5a0_1 *a1, struct s_1405cd5d0_0 *a2, struct s_1408a3cb0_2 *a3)
{
    uint32_t v1;
    uint128_t v2;
    uint8_t local_c[4];

    v1 = a3->f0x8_32;
    if (v1 == 2) {
        return;
    }
    if (v1 == 0) {
        v2 = a3->f0x0_32;
    } else {
        v2 = sub_144e2d5a0(a3, a1, local_c, 0, 0);
    }
    sub_1405cd5d0(a2, v2); return;
}

int32_t sub_1408a3d10(struct s_1408a3d10_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v16;
    uint64_t v2;
    void *v4, *v9, *v12;
    uint128_t v6, v10;

    v1 = a2;
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = a1->f0x60_64;
    }
    v3 = *(uint32_u *)&g_147c363d8;
    if (v3 == 0) {
        return v1;
    }
    v4 = *(ptr_u *)&g_147c363e0;
    v5 = v3 - 1;
    v6 = (uint8_t)v2 & 0x7f;
    v7 = (uint32_t)v2 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(((char *)(v12)) + (v14 << 4)) != v2) goto continue_1408a3d88;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return v1;
                }
                return *(uint32_u *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
            continue_1408a3d88:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return v1;
}

void *sub_1408a3de0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18;
    void *v2, *v12, *v15;
    bool v4;
    uint128_t v9, v13;

    v1 = *(uint32_u *)&g_147c363b8;
    v2 = *(ptr_u *)&g_147c363c0;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v3 & 0xf) * 432 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 6928) + 16) + 8);
    }
    v5 = v1 - 1;
    v6 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v5;
        v12 = ((char *)(v2)) + (uint64_t)v11 * 6928;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 432) == a1) {
                    v3 = v17 | (v11 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v3 & 0xf) * 432 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 6928) + 16) + 8);
                }
                v18 = (v16 - 1) & v16;
                v16 = v18;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v10 = v11 + 1;
    }
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)(v3 & 0xf) * 432 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 6928) + 16) + 8);
}

void sub_1408a3ee0(struct s_1408a3ee0_0 *a1, struct s_1408a3ee0_1 *a2, uint32_t a3)
{
    void *v1;
    v256_t v2, v3;
    int32_t v4, v7, v10, v13;
    uint64_t v5, v6, v8, v9, v11, v12, v14, v15;

    v1 = ((char *)((void *)a1)) + 8;
    *(v256_u *)v1 = *(v256_u *)a2;
    a1->f0x28_32 = a2->f0x20_32;
    a1->f0x2c_8 = a2->f0x24_8;
    a1->f0x2d_8 = a2->f0x25_8;
    a1->f0x2e_8 = a2->f0x26_8;
    *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)(((char *)((void *)a2)) + 40);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 72);
    v3 = *(v256_u *)(((char *)((void *)a2)) + 104);
    *(v256_u *)(((char *)((void *)a1)) + 124) = *(v256_u *)(((char *)((void *)a2)) + 116);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v3;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v2;
    a1->f0xbc_64 = a2->f0xb4_64;
    *(v256_u *)(((char *)((void *)a1)) + 156) = *(v256_u *)(((char *)((void *)a2)) + 148);
    *(v256_u *)(((char *)((void *)a1)) + 196) = *(v256_u *)(((char *)((void *)a2)) + 188);
    a1->f0xe4_64 = a2->f0xdc_64;
    if (v1 == a2) {
        a1->f0x151_8 = a2->f0x149_8;
        a1->f0x154_64 = a2->f0x14c_64;
        a1->f0x15c_32 = a2->f0x154_32;
    } else {
        v4 = a2->f0x110_32;
        a1->f0x118_32 = v4;
        if (v4 != 0) {
            v5 = (int64_t)v4 << 3;
            v6 = 0;
            do {
                *(uint64_u *)(((char *)((void *)a1)) + v6 + 240) = *(uint64_u *)(((char *)((void *)a2)) + v6 + 232);
                v6 = v6 + 8;
            } while (v5 != v6);
        }
        v7 = a2->f0x140_32;
        a1->f0x148_32 = v7;
        if (v7 != 0) {
            v8 = (int64_t)v7 << 3;
            v9 = 0;
            do {
                *(uint64_u *)(((char *)((void *)a1)) + v9 + 288) = *(uint64_u *)(((char *)((void *)a2)) + v9 + 280);
                v9 = v9 + 8;
            } while (v8 != v9);
        }
        a1->f0x151_8 = a2->f0x149_8;
        a1->f0x154_64 = a2->f0x14c_64;
        a1->f0x15c_32 = a2->f0x154_32;
        v10 = a2->f0x174_32;
        a1->f0x17c_32 = v10;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = (int64_t)v10 << 2;
            v12 = 0;
            for (;;) {
                *(uint32_u *)(((char *)((void *)a1)) + v12 + 352) = *(uint32_u *)(((char *)((void *)a2)) + v12 + 344);
                v12 = v12 + 4;
                if (v11 == v12) break;
            }
        }
        v13 = a2->f0x194_32;
        a1->f0x19c_32 = v13;
        if (v13 != 0) {
            v14 = (int64_t)v13 << 2;
            v15 = 0;
            for (;;) {
                *(uint32_u *)(((char *)((void *)a1)) + v15 + 384) = *(uint32_u *)(((char *)((void *)a2)) + v15 + 376);
                v15 = v15 + 4;
                if (v14 == v15) break;
            }
        }
    }
    *(uint128_u *)(((char *)((void *)a1)) + 416) = *(uint128_u *)(((char *)((void *)a2)) + 408);
    a1->f0x1b0_32 = a3;
    return;
}

void sub_1408a40d0(struct s_1408a4e50_0 *a1, struct s_1408a40d0_1 *a2, struct s_1408a40d0_2 *a3, void *a4)
{
    if (a3 == NULL) {
        sub_14002fc10(a1); return;
    }
    *(uint32_u *)a4 = a3->f0x15b8_32;
    sub_1408a4c40(((struct s_140001550_33 *)(a3->f0x1700_64)), a1, a2->f0x9c_32); return;
}

int16_t sub_1408a4100(struct s_1408a4100_0 *a1)
{
    struct s_1408a4100_32 *v1;
    uint32_t v2, v9, v12;
    void *v3, *v10, *v13;
    uint64_t v4, v11, v14;
    v256_t v5, v6, v7, v8;
    struct s_145072400_0 *v15;
    uint16_t v16;
    uint8_t local_1a48[8];
    uint8_t local_1a38[2576];
    uint8_t local_1028[396];
    uint8_t local_e98[512];
    uint8_t local_c98[392];
    uint8_t local_b08[2568];
    uint8_t local_f8[224];

    __chkstk();
    if (a1 == NULL) {
        return 6657;
    }
    v1 = (struct s_1408a4100_32 *)a1->f0x11e8_64;
    if (v1 == NULL) {
        return 6657;
    }
    *(uint64_u *)local_1a48 = 32;
    v2 = v1->f0x964_32;
    if (v2 != 0) {
        v3 = ((char *)((void *)v1)) + 2416;
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        if (v2 > 32) {
            *(uint32_u *)local_1a48 = v2;
        }
        memcpy(local_1a38, v3, v4);
        *(uint32_u *)&local_1a48[4] = v2;
    }
    memcpy(local_1028, ((char *)((void *)v1)) + 4992, 172);
    *(uint64_u *)&local_1028[172] = v1->f0x142c_64;
    *(uint64_u *)&local_1028[180] = v1->f0x1434_64;
    *(uint64_u *)&local_1028[256] = v1->f0x1480_64;
    v5 = *(v256_u *)(((char *)((void *)v1)) + 5184);
    *(v256_u *)&local_1028[224] = *(v256_u *)(((char *)((void *)v1)) + 5216);
    *(v256_u *)&local_1028[192] = v5;
    *(uint64_u *)&local_1028[296] = v1->f0x14a8_64;
    *(v256_u *)&local_1028[264] = *(v256_u *)(((char *)((void *)v1)) + 5256);
    *(uint32_u *)&local_1028[304] = v1->f0x14b0_32;
    *(uint64_u *)&local_1028[308] = v1->f0x14b4_64;
    *(uint32_u *)&local_1028[316] = v1->f0x14bc_32;
    v6 = *(v256_u *)(((char *)((void *)v1)) + 5312);
    v7 = *(v256_u *)(((char *)((void *)v1)) + 5356);
    *(v256_u *)&local_1028[352] = *(v256_u *)(((char *)((void *)v1)) + 5344);
    *(v256_u *)&local_1028[320] = v6;
    *(v256_u *)&local_1028[364] = v7;
    memcpy(local_e98, ((char *)((void *)v1)) + 5392, 416);
    *(uint64_u *)&local_e98[416] = v1->f0x16b0_64;
    *(uint64_u *)&local_e98[424] = v1->f0x16b8_64;
    *(uint64_u *)&local_e98[432] = v1->f0x16c0_64;
    v8 = *(v256_u *)(((char *)((void *)v1)) + 5840);
    *(v256_u *)&local_e98[472] = *(v256_u *)(((char *)((void *)v1)) + 5864);
    *(v256_u *)&local_e98[448] = v8;
    *(uint64_u *)&local_e98[504] = 32;
    v9 = v1->f0x170c_32;
    if (v9 != 0) {
        v10 = ((char *)((void *)v1)) + 5904;
        v11 = ((uint64_t)v9 << 2) + ((uint64_t)v9 << 3);
        if (v9 > 32) {
            *(uint32_u *)&local_e98[504] = v9;
        }
        memcpy(local_c98, v10, v11);
        *(uint32_u *)&local_e98[508] = v9;
    }
    *(uint64_u *)&local_c98[384] = 32;
    v12 = v1->f0x1894_32;
    if (v12 != 0) {
        v13 = ((char *)((void *)v1)) + 6304;
        v14 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 6);
        if (v12 > 32) {
            *(uint32_u *)&local_c98[384] = v12;
        }
        memcpy(local_b08, v13, v14);
        *(uint32_u *)&local_c98[388] = v12;
    }
    *(uint64_u *)&local_b08[2560] = v1->f0x22a0_64;
    v15 = (struct s_145072400_0 *)sub_145072400(((struct s_1400ff690_0 *)(local_f8)), ((struct s_1404e9720_34 *)(((char *)((void *)v1)) + 8880)));
    if (*(uint8_t *)&local_e98[11] != 1) {
        v16 = 0;
    } else {
        v16 = ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)((v1->f0x28e0_8 & 1) == 0);
    }
    return v16;
}

uint128_t sub_1408a43b0(struct s_1408a43b0_0 *a1)
{
    uint128_t xmm0;
    float v1;

    if (a1->f0x1bc_8 == 0) {
        a1->f0x1bc_8 = 1;
        a1->f0x8_f32 = -0.15f + a1->f0x8_f32;
        v1 = -0.15f + a1->f0x10_f32;
        a1->f0x10_f32 = v1;
        xmm0 = insert128(0xbe19999a, as_u32(v1), 0, 32);
    }
    return xmm0;
}

void sub_1408a43e0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a3, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmul32x4(v6, v6), v5);
    v8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) & v_fmul32x4(v_fmul32x4(v2, u128(0x4120000041200000, 0x4120000041200000)), v_fmuladd32x4(v_fmuladd32x4(v7, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6));
    v9 = v_fmul32x4(v8, v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)));
    v10 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
    v11 = v_shuffle32x4(v9, v9, 1, 0, 7, 7);
    v12 = v_fadd32x4(v10, v11);
    *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v2, u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v1), v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v11, v10), v12, 0, 4, 1, 5), v_shuffle32x4(v8, v12, 2, 1, 5, 7), 2, 1, 4, 6));
    return;
}

void sub_1408a45e0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a3, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmul32x4(v6, v6), v5);
    v8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) & v_fmul32x4(v_fmul32x4(v2, u128(0x4120000041200000, 0x4120000041200000)), v_fmuladd32x4(v_fmuladd32x4(v7, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6));
    v9 = v_fmul32x4(v8, v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)));
    v10 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v8);
    v11 = v_shuffle32x4(v9, v9, 1, 0, 7, 7);
    v12 = v_fadd32x4(v10, v11);
    *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v2, u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), v1), v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v11, v10), v12, 0, 4, 1, 5), v_shuffle32x4(v8, v12, 2, 1, 5, 7), 2, 1, 4, 6));
    return;
}

void sub_1408a47e0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint64_t v6;

    v1 = (void *)a5;
    if (a1 > 2) {
        v2 = (void *)&g_148766e18;
        v3 = (void *)&g_148766e1c;
        v4 = (void *)&g_148766e20;
        v5 = (void *)&g_148766e24;
    } else {
        v6 = (uint64_t)a1 << 3;
        v2 = *(ptr_u *)(g_14641cd48 + v6);
        v3 = *(ptr_u *)(g_14641cd60 + v6);
        v4 = *(ptr_u *)(g_14641cd78 + v6);
        v5 = *(ptr_u *)(g_14641cd90 + v6);
    }
    *(uint32_u *)a2 = *(uint32_u *)v2;
    *(uint32_u *)a3 = *(uint32_u *)v3;
    *(uint32_u *)v1 = *(uint32_u *)v5;
    *(uint32_u *)a4 = *(uint32_u *)v4;
    return;
}

void sub_1408a4860(struct s_1408a4860_0 *a1, uint128_t a2)
{
    float v1;
    struct s_1408a4860_32 *v2;

    v1 = as_f32((uint32_t)a2) - a1->f0x348_f32;
    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(a2, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v1))) {
        a1->f0x348_32 = a2;
        if (a1->f0x384_8 == 1) {
            v2 = (struct s_1408a4860_32 *)a1->f0x3a0_64;
            v2->f0x6c_32 = a2;
            v2->f0x10c_32 = a2;
            v2->f0x1ac_32 = a2;
            v2->f0x24c_32 = a2;
            v2->f0x2ec_32 = a2;
            v2->f0x38c_32 = a2;
            v2->f0x42c_32 = a2;
            v2->f0x4cc_32 = a2;
            v2->f0x56c_32 = a2;
            v2->f0x60c_32 = a2;
            v2->f0x6ac_32 = a2;
            v2->f0x74c_32 = a2;
            v2->f0x7ec_32 = a2;
            v2->f0x88c_32 = a2;
            v2->f0x92c_32 = a2;
            v2->f0x9cc_32 = a2;
            v2->f0xa6c_32 = a2;
            v2->f0xb0c_32 = a2;
            v2->f0xbac_32 = a2;
            v2->f0xc4c_32 = a2;
            v2->f0xcec_32 = a2;
            v2->f0xd8c_32 = a2;
            v2->f0xe2c_32 = a2;
            v2->f0xecc_32 = a2;
            v2->f0xf6c_32 = a2;
            v2->f0x100c_32 = a2;
            v2->f0x10ac_32 = a2;
            v2->f0x114c_32 = a2;
            v2->f0x11ec_32 = a2;
            v2->f0x128c_32 = a2;
            v2->f0x132c_32 = a2;
            v2->f0x13cc_32 = a2;
            v2->f0x146c_32 = a2;
            v2->f0x150c_32 = a2;
            v2->f0x15ac_32 = a2;
            v2->f0x1619_8 = 1;
            v2->f0x1c90_32 = 0xbf800000;
        }
    }
    return;
}

void sub_1408a49d0(struct s_1408a49d0_0 *a1, struct s_1452a2530_0 *a2)
{
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
    *(uint32_u *)&local_428[144] = 0xe36c002d;
    sub_140fc3930(((struct s_1400ff690_0 *)(local_428)), ((struct s_1401013c0_1 *)(a1)));
    a1->f0x60_32 = *(uint32_u *)&g_14abbef40;
    sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, a1->f0x58_8 != 0 ? (uint32_t)24 : 17, f32_to_i64_trunc(a1->f0x4c_f32 * 1000.0f), ((uint64_t)(local_428)), 1, 1);
    sub_1452a2530(a2, ((char *)((void *)a1)) + 92, ((struct s_1401013c0_1 *)(local_288)), 1);
    sub_1452a2430(local_100);
    sub_1452a2430(local_2a0);
    return;
}

void sub_1408a4aa0(struct s_1408a4aa0_0 *a1, struct s_1408a4aa0_1 *a2)
{
    uint32_t v1, v7;
    void *v2;
    uint64_t v3, v4, v5, v9;
    struct s_145419390_0 *v6;
    struct s_145419390_1 *v8;

    if ((void *)&a1->f0x2a0_32 != a2) {
        a1->f0x2a4_32 = 0;
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v3 = (uint64_t)v1 << 4;
            v2 = (void *)a2->f0x8_64;
            if (a1->f0x2a0_32 < v1) {
                v4 = a1->f0x2a8_64;
                if (__builtin_expect(!!(v4 != 0), 0)) {
                    sub_144d9c130(v4);
                }
                a1->f0x2a8_64 = 0;
                a1->f0x2a0_32 = 0;
                v5 = sub_144d9c140(16, v3);
                a1->f0x2a8_64 = v5;
                if (__builtin_expect(!!(v5 == 0), 0)) {
                    __trap("bp");
                }
                a1->f0x2a0_32 = v1;
            }
            memcpy(((void *)(a1->f0x2a8_64)), v2, v3);
            a1->f0x2a4_32 = v1;
        }
    }
    if ((uint64_t)a2 + 16 != (uint64_t)&a1->f0x2b0_32) {
        v6 = (struct s_145419390_0 *)a1->f0x2b8_64;
        a1->f0x2b4_32 = 0;
        v7 = a2->f0x14_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = (struct s_145419390_1 *)a2->f0x18_64;
            if (__builtin_expect(!!(a1->f0x2b0_32 < v7), 1)) {
                if (v6 != NULL) {
                    sub_144d9c130(((uint64_t)(v6)));
                }
                a1->f0x2b8_64 = 0;
                a1->f0x2b0_32 = 0;
                v6 = (struct s_145419390_0 *)sub_144d9c140(16, ((uint64_t)v7 << 4) + ((uint64_t)v7 << 6));
                a1->f0x2b8_64 = (uint64_t)v6;
                if (v6 == NULL) {
                    __trap("bp");
                }
                a1->f0x2b0_32 = v7;
            }
            v9 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 6);
            do {
                if (v6 != NULL) {
                    sub_145419390(v6, v8);
                }
                v6 = ((struct s_1402b1050_0 *)(((char *)((void *)v6)) + 80));
                v8 = ((struct s_1402b1050_0 *)(((char *)((void *)v8)) + 80));
                v9 = v9 - 80;
            } while (v9 != 0);
            a1->f0x2b4_32 = v7;
        }
    }
    a1->f0x342_8 = a1->f0x342_8 & 0xfe;
    a1->f0x340_16 = (a1->f0x340_32 & 0xfffffff1) | 2;
    a1->f0x34c_8 = 1;
    return;
}

void sub_1408a4c40(struct s_1408a4c40_0 *a1, struct s_1408a4e50_0 *a2, uint32_t a3)
{
    struct s_1408a4c40_32 *v1;
    uint128_t v2, v4, v6;
    uint32_t v3;
    void *v5;
    struct s_145149940_0 *v7;
    uint64_t v8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_14002fc10(a2);
    v1 = (struct s_1408a4c40_32 *)sub_144e63d10(a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x928_64 + 40);
    }
    v3 = a1->f0x4_32;
    ((void (*)(FD_ANYARGS))sub_1408a4ec0)(a2, (uint32_t)((int64_t)v3 * 3 + 1),   &v4);
    if (v3 >= 1) {
        v5 = ((char *)((void *)a1)) + 16;
        v6 = v_shuffle32x4(v4, v2, -1, -1, 4, -1);
        sub_145149940(((struct s_1402b1050_0 *)(v5)), &local_98, 0);
        local_58 = v_fsub32x4(local_98, v6);
        ((void (*)(FD_ANYARGS))sub_1408a4e50)(a2, &local_58, 0);
        sub_145149940(((struct s_1402b1050_0 *)(v5)), &local_98, 1);
        local_68 = v_fsub32x4(local_98, v6);
        ((void (*)(FD_ANYARGS))sub_1408a4e50)(a2, &local_68, 1);
        sub_145149940(((struct s_1402b1050_0 *)(v5)), &local_98, 2);
        local_78 = v_fsub32x4(local_98, v6);
        ((void (*)(FD_ANYARGS))sub_1408a4e50)(a2, &local_78, 2);
        sub_145149940(((struct s_1402b1050_0 *)(v5)), &local_98, 3);
        local_88 = v_fsub32x4(local_98, v6);
        ((void (*)(FD_ANYARGS))sub_1408a4e50)(a2, &local_88, 3);
        if (v3 != 1) {
            v7 = ((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 96));
            v8 = (int64_t)v3 - 1;
            do {
                sub_145149940(v7, &local_98, 1);
                local_68 = v_fsub32x4(local_98, v6);
                ((void (*)(FD_ANYARGS))sub_1408a4e50)(a2, &local_68, 1);
                sub_145149940(v7, &local_98, 2);
                local_78 = v_fsub32x4(local_98, v6);
                ((void (*)(FD_ANYARGS))sub_1408a4e50)(a2, &local_78, 2);
                sub_145149940(v7, &local_98, 3);
                local_88 = v_fsub32x4(local_98, v6);
                ((void (*)(FD_ANYARGS))sub_1408a4e50)(a2, &local_88, 3);
                v7 = ((struct s_1402b1050_0 *)(((char *)((void *)v7)) + 80));
                v8 = v8 - 1;
            } while (v8 != 0);
        }
    }
    sub_1408a4f20(a2); return;
}

void sub_1408a4e50(struct s_1408a4e50_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        sub_1418a39a0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    *(uint128_t *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 4)) = *(uint128_t *)a2;
    return;
}

void sub_1408a4ec0(struct s_1408a4ec0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = (void *)sub_144d9c140(16, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 4);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1408a4f20(struct s_1408a4f20_0 *a1)
{
    uint32_t v1, v3, v4, v6, v11, v15, v18, v19;
    int32_t v2;
    struct s_145419390_0 *v5, *v7, *v8, *v17;
    uint64_t v9, v10, v12, v13, v14, v16, v21, v23, v24, v25, v26;
    void *v20, *v22, *v27, *v28;
    uint128_t v29, v30;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[88];

    v1 = a1->f0x4_32;
    if (v1 < 2) {
        return;
    }
    a1->f0x14_32 = 0;
    v2 = v1 - 1;
    v3 = mulhi_s32((uint32_t)v2, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v2 * 1431655766) >> 63);
    if (a1->f0x10_32 >= v3) {
        v4 = v1;
    } else {
        v5 = (struct s_145419390_0 *)sub_144d9c140(16, ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6));
        v6 = a1->f0x14_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v7 = v5;
            v8 = (struct s_145419390_0 *)a1->f0x18_64;
            v9 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6);
            do {
                if (v7 != NULL) {
                    sub_145419390(v7, v8);
                }
                v7 = ((struct s_1402b1050_0 *)(((char *)((void *)v7)) + 80));
                v8 = ((struct s_1402b1050_0 *)(((char *)((void *)v8)) + 80));
                v9 = v9 - 80;
            } while (v9 != 0);
        }
        v10 = a1->f0x18_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x18_64 = (uint64_t)v5;
        a1->f0x10_32 = v3;
        v4 = a1->f0x4_32;
    }
    local_140 = (uint64_t)&a1->f0x10_32;
    if (__builtin_expect(!!(v4 == 3), 0)) {
        v11 = 3;
        v12 = 0;
    } else {
        v13 = 48;
        v12 = 0;
        do {
            v14 = a1->f0x8_64 + v13;
            local_108 = *(uint128_t *)v14;
            local_118 = *(uint128_t *)(v14 - 16);
            local_128 = *(uint128_t *)(v14 - 32);
            local_138 = *(uint128_t *)(v14 - 48);
            sub_1408a51e0(((struct s_1401cc4a0_32 *)(local_98)), &local_138, &local_128, &local_118, ((uint64_t)(&local_108)));
            v15 = a1->f0x14_32;
            if (v15 == a1->f0x10_32) {
                sub_145eccab0(((struct s_145eccab0_0 *)(local_140)), (v15 > 1 ? v15 >> 1 : 1) + v15);
                v16 = a1->f0x14_32;
            } else {
                v16 = v15;
            }
            v17 = (struct s_145419390_0 *)a1->f0x18_64;
            a1->f0x14_32 = v16 + 1;
            if (v17 != NULL) {
                sub_145419390(((struct s_1402b1050_0 *)(((char *)((void *)v17)) + (uint64_t)(uint32_t)v16 * 80)), ((struct s_1402b1050_0 *)(local_98)));
            }
            v18 = a1->f0x4_32;
            v12 = v12 + 3;
            v13 = v13 + 48;
        } while (v12 < v18 - 3);
        v11 = v18;
    }
    v19 = v11 - (uint32_t)v12;
    if (__builtin_expect(!!(v19 == 3), 1)) {
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_98)));
        v20 = (void *)a1->f0x8_64;
        v21 = (uint64_t)(uint32_t)v12 << 4;
        v22 = ((char *)(v20)) + v21;
        local_d8 = *(uint128_t *)(((char *)(v22)) + 32);
        local_e8 = *(uint128_t *)(((char *)(v22)) + 16);
        v23 = (uint64_t)local_98;
        v24 = (uint64_t)local_f8;
        v25 = (uint64_t)&local_e8;
        v26 = (uint64_t)&local_d8;
    } else {
        if (v19 != 2) {
            return;
        }
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_98)));
        v20 = (void *)a1->f0x8_64;
        v21 = (uint64_t)(uint32_t)v12 << 4;
        v27 = ((char *)(v20)) + v21;
        v28 = ((char *)(v27)) + 16;
        v29 = v_fadd32x4(*(uint128_t *)v27, *(uint128_u *)v28);
        v30 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        local_a8 = *(uint128_t *)v28;
        local_b8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30), v29);
        v23 = (uint64_t)local_98;
        v24 = (uint64_t)local_c8;
        v25 = (uint64_t)&local_b8;
        v26 = (uint64_t)&local_a8;
    }
    *(uint128_t *)v24 = *(uint128_t *)(((char *)(v20)) + v21);
    sub_1414ce8f0(((struct s_1402b1050_0 *)(v23)), ((void *)(v24)), ((void *)(v25)), ((void *)(v26)));
    sub_145eccb40(((struct s_145eccab0_0 *)(local_140)), ((struct s_1402b1050_0 *)(v23)));
    return;
}

struct s_1408a51e0_0 *sub_1408a51e0(struct s_1408a51e0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a5;
    a1->f0x44_32 = 0x3e800000;
    a1->f0x48_16 = 3076;
    local_18 = *(uint128_t *)v1;
    local_28 = *(uint128_t *)a4;
    local_38 = *(uint128_t *)a3;
    local_48 = *(uint128_t *)a2;
    sub_144e2cd30(((struct s_1402b1050_0 *)(a1)), &local_48, &local_38, &local_28, ((uint64_t)(&local_18)));
    return a1;
}

void sub_1408a5250(struct s_1408a5250_0 *a1, void *a2)
{
    v256_t v1, v2;

    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 640) = *(v256_u *)(((char *)(a2)) + 48);
    *(v256_u *)(((char *)((void *)a1)) + 624) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 592) = v1;
    a1->f0x340_32 = *(uint128_t *)&a1->f0x340_32 & 0xfffefff1;
    a1->f0x34c_8 = 1;
    return;
}

int8_t sub_1408a52a0(struct s_1408a52a0_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    *(uint64_u *)a2 = 0;
    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_14511c4e0(v1) == 0), 0)) {
        if (sub_1456de360(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1) == 0) {
            return 0;
        }
        v2 = a1->f0x9c_32;
    } else {
        v2 = v1;
    }
    v3 = sub_144fe39f0(v2);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 0x3002c, 1, 1, 1, 0, 5);
        v3 = sub_144fe39f0(a1->f0x9c_32);
    }
    *(uint64_u *)a2 = v3;
    return 1;
}

struct class_1466b6db0 *class_1466b6db0::ctor(struct s_140fdecc0_1 *a2, struct s_1408a4aa0_1 *a3, float a4, uint16_t a5, uint8_t a6)
{
    struct class_1466b6db0 *self = this;
    uint16_t v1;
    uint8_t v2;
    uint32_t v3, v7;
    void *v4, *v6;
    uint64_t v5, v9, v11, v12;
    struct s_145419390_1 *v8;
    struct s_145419390_0 *v10;

    v1 = a5;
    v2 = a6;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)self))->ctor(a2);
    self->vt = ((struct class_1466b6db0_vtbl *)((void *)&g_1466b6db0));
    sub_144e2cc80(((struct s_1402b1050_0 *)(((char *)((void *)self)) + 592)));
    *(uint128_t *)&self->f0x2a0_32 = 0;
    v3 = a3->f0x4_32;
    if (v3 != 0) {
        v5 = (uint64_t)v3 << 4;
        v4 = (void *)a3->f0x8_64;
        v6 = (void *)sub_144d9c140(16, v5);
        self->f0x2a8_64 = (uint64_t)v6;
        if (v6 == NULL) {
            __trap("bp");
        }
        self->f0x2a0_32 = v3;
        memcpy(v6, v4, v5);
        self->f0x2a4_32 = v3;
    }
    *(uint128_t *)&self->f0x2b0_32 = 0;
    v7 = a3->f0x14_32;
    if (v7 != 0) {
        v8 = (struct s_145419390_1 *)a3->f0x18_64;
        v9 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 6);
        v10 = (struct s_145419390_0 *)sub_144d9c140(16, v9);
        self->f0x2b8_64 = (uint64_t)v10;
        if (__builtin_expect(!!(v10 == NULL), 1)) {
            __trap("bp");
        }
        self->f0x2b0_32 = v7;
        do {
            if (v10 != NULL) {
                sub_145419390(v10, v8);
            }
            v10 = ((struct s_1402b1050_0 *)(((char *)((void *)v10)) + 80));
            v8 = ((struct s_1402b1050_0 *)(((char *)((void *)v8)) + 80));
            v9 = v9 - 80;
        } while (v9 != 0);
        self->f0x2b4_32 = v7;
    }
    sub_144dc7960(((struct s_140687010_33 *)(((char *)((void *)self)) + 704)));
    sub_14002fc10(((char *)((void *)self)) + 800);
    self->f0x342_16 = 0;
    self->f0x344_32 = as_u32(a4);
    self->f0x348_32 = 0x7f7fffff;
    self->f0x34c_8 = 0;
    self->f0x384_8 = 0;
    self->f0x38c_8 = v2;
    self->f0x3a0_64 = 0;
    self->f0x390_64 = 0;
    self->f0x395_64 = 0;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x1d8;
    if ((*(uint8_t *)&g_14a95504b & 1) == 0) {
        v11 = atomic_or64((uint64_t)&g_14a955048, 0x1000000);
    }
    if ((*(uint8_t *)&g_14a9550cb & 1) == 0) {
        v12 = atomic_or64((uint64_t)&g_14a9550c8, 0x1000000);
    }
    self->f0xc5_8 = self->f0xc5_8 | 1;
    self->f0x340_16 = ((uint32_t)v1 & 0xfffffff1) | 2;
    return self;
}

int8_t sub_1408a5560(struct s_1408a5560_0 *a1)
{
    void *v1, *v7, *v8, *v9;
    struct s_145091c60_0 *v2;
    struct s_145091bc0_0 *v3;
    struct s_1408a5560_32 *v4;
    float v5;
    bool v6;
    uint128_t v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[25];

    v1 = ((char *)((void *)a1)) + 5312;
    v2 = (struct s_145091c60_0 *)sub_14529f360(a1, a1->f0x1548_8 & 1);
    v3 = (struct s_145091bc0_0 *)sub_145091c20(v2, ((struct class_1461bf888 *)(v1)));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return 0;
    }
    v4 = (struct s_1408a5560_32 *)sub_145091bc0(v3, a1->f0x1518_32, a1->f0x1530_32);
    if (v4 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 5))(v4)   == 0) {
        return 0;
    }
    if (__builtin_expect(!!(v4->f0x1b0_8 != 1), 0)) {
        v5 = v4->f0x130_f32;
        v6 = f32_unordered(v5, 40000.0f);
        if (!f32_lessgreater(v5, 40000.0f) && !v6) {
            return 0;
        }
    } else if ((uint8_t)sub_145311e60(((char *)((void *)v4)) + 320) == 0) {
        return 0;
    }
    v7 = ((char *)((void *)v4)) + 288;
    v8 = ((char *)((void *)a1)) + 5456;
    v9 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a1->f0x1564_32 != 1) {
        sub_140c3e170(((struct class_146400d50 *)(v8)), 0x9f3f7e72, ((struct s_1400016d0_33 *)(v9)));
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(v7, v9,   &v10);
    v11 = sub_140914160(((struct class_1466e16d8 *)(v7)), ((struct s_1400016d0_33 *)(v9)));
    v12 = cosf(v10);
    v13 = sinf(v10);
    *(uint64_u *)&local_88[16] = 0x3f00000000000000;
    v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v15 = v_shuffle32x4(v_shuffle32x4(v14, v12, 0, 4, -1, -1), v14, 0, 1, -1, 4);
    v16 = v_shuffle32x4(v15, v11, -1, -1, 4, -1);
    *(uint128_t *)local_88 = 0;
    *(uint8_t *)&local_88[24] = 2;
    local_98 = v16;
    local_a8 = v15;
    sub_1452444e0(local_88, &local_a8);
    sub_144fb8210(((struct s_140030e40_0 *)(local_88)), &local_b8, 0);
    sub_1404ddea0(((struct class_146400d50 *)(v8)), ((uint64_t)(&local_b8)));
    local_b8 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1408a5770(((struct class_146400d50 *)(((char *)((void *)a1)) + 5480)), ((uint64_t)(&local_b8)), 0x7ecb50d9, ((struct s_1400016d0_33 *)(v9)));
    sub_1408a5770(((struct class_146400d50 *)(((char *)((void *)a1)) + 5504)), ((uint64_t)(&local_98)), 0xbd436e40, ((struct s_1400016d0_33 *)(v9)));
    return 1;
}

void sub_1408a5770(struct s_1408a5770_0 *a1, uint64_t a2, uint32_t a3, struct s_140c3e0b0_2 *a4)
{
    if (a1->f0x14_32 != 1) {
        sub_140c3e0b0(a1, a3, a4);
    }
    sub_14125bc70(a1, a2); return;
}

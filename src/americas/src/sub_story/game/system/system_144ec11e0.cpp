#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006bd00.h"
#include "americas/src/sub_story/game/system/system_14006bd30.h"
#include "americas/src/sub_story/game/system/system_14006bd60.h"
#include "americas/src/sub_story/game/system/system_14006bd80.h"
#include "americas/src/sub_story/game/system/system_14006bdf0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bee0.h"
#include "americas/src/sub_story/game/script/script_14006bf90.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_14006c4d0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14006ceb0.h"
#include "americas/src/sub_story/game/system/system_14006cf40.h"
#include "americas/src/sub_story/game/system/system_14006cf70.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/system/system_14006d1b0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/system/system_14006d810.h"
#include "americas/src/sub_story/game/system/system_14006d920.h"
#include "americas/src/sub_story/game/system/system_14006d9f0.h"
#include "americas/src/sub_story/game/system/system_14006db40.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14011d520.h"
#include "americas/src/sub_story/game/system/system_14011d5b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/audio/audio_14031fd40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1f50.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/peds/peds_14062f270.h"
#include "americas/src/sub_story/game/audio/audio_14067e5b0.h"
#include "americas/src/sub_story/game/network/network_140863660.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/peds/peds_140b9b700.h"
#include "americas/src/sub_story/game/audio/audio_140c92d40.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/audio/audio_141036930.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141284f30.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/scene/scene_141841490.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/network/network_141dfb240.h"
#include "americas/src/sub_story/game/system/system_142040310.h"
#include "americas/src/sub_story/game/network/network_142094460.h"
#include "americas/src/sub_story/game/physics/physics_1424e76a0.h"
#include "americas/src/sub_story/game/audio/audio_1429ed110.h"
#include "americas/src/sub_story/game/physics/physics_143d40290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/task/ai_144dd4860.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e52300.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/system/system_144e52420.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99c30.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/scene/scene_144efce30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/physics/physics_14509f480.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144ec11e0(struct s_144ec1210_0 *a1)
{
    sub_144ec1210(a1);
    sub_144ec12d0(a1);
    sub_144ec1490(a1); return;
}

void sub_144ec1210(struct s_144ec1210_0 *a1)
{
    void *v1;
    struct s_144ec1280_0 *v2;
    uint8_t v3;

    sub_144ec17d0(a1);
    v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 40);
    if (v1 != NULL) {
        v2 = (struct s_144ec1280_0 *)sub_144ec1270(v1);
        if (v2 != NULL) {
            sub_144ec1280(v2);
        }
    }
    a1->f0x63_8 = a1->f0x63_8 & 0xdf;
    v3 = a1->f0x60_8;
    if ((v3 & 0x40) != 0) {
        a1->f0x60_8 = v3 & 0xbf;
        sub_14006cf40(a1); return;
    }
    return;
}

uint64_t sub_144ec1270(void *a1)
{
    return ((uint64_t)(sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(a1)) + 24)), 6)));
}

void sub_144ec1280(struct s_144ec1280_0 *a1)
{
    uint32_t v1;
    struct s_144ec1280_32 *v2;
    uint64_t v3;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (struct s_144ec1280_32 *)a1->f0x30_64;
        v3 = v1 + (uint64_t)v2 + ((uint64_t)v1 * 9 + (uint64_t)v1 * 18);
        do {
            v2->f0x0_64 = 0xffffffff00000000;
            *(uint128_u *)(((char *)((void *)v2)) + 8) = 0;
            v2->f0x18_32 = 0;
            v2 = ((struct s_140291a00_59 *)(((char *)((void *)v2)) + 28));
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x68_8 = 1;
    return;
}

void sub_144ec12d0(struct s_144ec12d0_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v6;
    uint128_t v4, v5;
    struct s_144ec12d0_34 *v7;
    struct s_144ec12d0_35 *v8;
    uint8_t v9;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_250[17];
    uint8_t local_238[32];
    uint8_t local_218[72];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (((uint8_t)(*(uint32_u *)&g_14a94378c + *(uint32_u *)(((char *)(v1)) + 248)) & 3) != 0) {
        return;
    }
    v2 = ((char *)(v1)) + 112;
    local_268 = *(uint128_t *)v2;
    sub_144dc3790(&local_268, &local_288);
    v3 = *(uint64_u *)(*(uint64_u *)v1 + 312);
    if (__builtin_expect(!!(v3 != (uint64_t)class_1462e6510__vf39), 0)) {
        ((fn_t)v3)(v1, &local_298);
    } else {
        class_1462e6510__vf39((struct class_1462e6510 *)v1, &local_298);
    }
    v5 = local_288;
    v4 = local_298;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v5) & v_fcmp_ole32x4(v5, v_fadd32x4(v4, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
        return;
    }
    local_278 = *(uint128_t *)v2;
    sub_144dc3790(&local_278, local_218);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_218[16] = 0;
    *(uint8_t *)&local_218[24] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)&g_14ab76f74;
    *(uint32_u *)&local_218[56] = 109;
    *(uint128_u *)&local_218[40] = 0;
    *(uint128_u *)&local_218[28] = 0;
    *(uint32_u *)&local_218[32] = 0x8000;
    *(uint32_u *)&local_218[60] = 2;
    *(uint64_u *)&local_250[8] = 0;
    *(uint8_t *)&local_250[16] = 1;
    *(ptr_u *)local_250 = (void *)&g_146546250;
    *(uint64_u *)&local_218[64] = v6;
    sub_145024b40(((struct s_140004850_16 *)(local_238)), local_250);
    v7 = ((struct s_14000bb80_33 *)(*(ptr_u *)&local_250[8]));
    if (v7 != NULL) {
        v8 = (struct s_144ec12d0_35 *)sub_144f93d60(v7->f0x24_32, ((void *)(v7->f0x28_64)), 47);
        if (v8 != NULL) {
            v9 = v8->f0xa_8 << 6;
            a1->f0x62_8 = (a1->f0x62_8 & 0xbf) | v9;
            return;
        }
    }
    v9 = 0;
    a1->f0x62_8 = (a1->f0x62_8 & 0xbf) | v9;
    return;
}

void sub_144ec1490(struct s_144ec1490_0 *a1)
{
    uint64_t v1, v6, v9, v11, v19;
    int8_t v2, v3, v17, v18;
    struct s_144ec1490_33 *v4;
    v256_t v5;
    uint16_t v7;
    void *v8;
    uint128_t v10, v13, v14, v15;
    struct s_144ec1490_35 *v12;
    struct s_144ec1490_36 *v16;
    uint8_t local_330[20];
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[32];
    uint8_t local_278[104];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t)(*(uint32_u *)&g_14a94378c + *(uint32_u *)(v1 + 248)) & 3) != 0), 1)) {
        return;
    }
    v2 = a1->f0x63_8;
    v3 = v2 >> 7;
    a1->f0x63_8 = v2 & 0x7f;
    v4 = (struct s_144ec1490_33 *)((void * (*)(FD_ANYARGS))sub_145162130)(*(uint32_u *)(v1 + 156), __noarg);
    if (v4 != NULL) {
        if (v4->f0x2c_32 != 0) {
            *(uint64_u *)local_298 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_298[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_298[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_298[24] = 0xff7fffffff7fffff;
            sub_144ec1730(v4, local_298);
            *(uint128_u *)&local_278[41] = 0;
            *(uint128_t *)&local_278[32] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v5 = *(v256_u *)local_298;
            v6 = *(uint64_u *)&g_14ab76f74;
            *(uint32_u *)&local_278[88] = 109;
            *(v256_u *)local_278 = v5;
            *(uint32_u *)&local_278[52] = 2;
            *(uint128_u *)&local_278[72] = 0;
            *(uint128_u *)&local_278[60] = 0;
            *(uint32_u *)&local_278[64] = 0x8000;
            *(uint32_u *)&local_278[92] = 2;
            *(uint64_u *)&local_278[96] = v6;
            *(uint64_u *)&local_330[8] = 0;
            *(uint32_u *)&local_330[16] = 0;
            *(ptr_u *)local_330 = (void *)&g_1466630b0;
            sub_145024b40(((struct s_140004850_16 *)(local_278)), local_330);
            v7 = *(uint16_u *)&local_330[16];
            if (__builtin_expect(!!(v7 != 0), 0)) {
                v8 = *(ptr_u *)&local_330[8];
                v9 = (uint32_t)v7 << 3;
                v10 = *(uint128_t *)(*(uint64_u *)&g_14ab56e38 + 112);
                v11 = 0;
                for (;;) {
                    v12 = ((struct s_14000bb80_33 *)(*(ptr_u *)(((char *)(v8)) + v11)));
                    local_2c8 = v10;
                    sub_144dc3790(&local_2c8, &local_2a8);
                    local_2d8 = v10;
                    sub_144dc3790(&local_2d8, &local_2b8);
                    v13 = *(uint128_t *)(((char *)((void *)v12)) + 144);
                    v14 = local_2b8;
                    v15 = local_2a8;
                    local_2f8 = *(uint128_t *)(((char *)((void *)v12)) + 160);
                    local_2e8 = v13;
                    local_308 = v14;
                    local_318 = v15;
                    if ((uint8_t)sub_144ea88c0(&local_2e8, &local_2f8, &local_308, &local_318) != 0) break;
                    v11 = v11 + 8;
                    if (v9 == v11) goto L_b11;
                }
                v16 = (struct s_144ec1490_36 *)sub_144f93d60(v12->f0x24_32, ((void *)(v12->f0x28_64)), 47);
                if (__builtin_expect(!!(v16 == NULL), 0)) {
                    v17 = 0;
                } else {
                    v18 = v16->f0xb_8;
                    v17 = v18 << 7;
                    v3 = ((int8_t)v2 < 0) ^ v18;
                }
                a1->f0x63_8 = (a1->f0x63_8 & 0x7f) | v17;
            }
        L_b11:
            if (*(uint16_u *)&local_330[18] != 0) {
                v19 = *(uint64_u *)&local_330[8];
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
            }
        }
    }
    if (v3 != 0) {
        a1->f0x60_8 = a1->f0x60_8 | 0xc0;
    }
    return;
}

void sub_144ec1730(struct s_144ec1730_0 *a1, void *a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5;
    uint128_t v6, v7;
    uint8_t local_68[32];

    *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x7f7fffff7f7fffff;
    v1 = ((char *)(a2)) + 16;
    *(uint64_u *)v1 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v1)) + 8) = 0xff7fffffff7fffff;
    v2 = a1->f0x2c_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x30_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        v6 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            class_14646fe50__vf71((struct class_14646fe50 *)*(uint64_u *)(((char *)(v3)) + v5), local_68);
            v5 = v5 + 8;
            v6 = v_fmin_x86_32x4(*(uint128_t *)local_68, v6);
            *(uint128_t *)a2 = v6;
            v7 = v_fmax_x86_32x4(*(uint128_t *)&local_68[16], v7);
            *(uint128_t *)v1 = v7;
        } while (v4 != v5);
    }
    return;
}

void sub_144ec17d0(struct s_144ec17d0_0 *a1)
{
    uint8_t v1, v13, v17, v19, v20, v21, v22, v24, v25, v30, v31, v35, v42, v43, v52, v57, v66, v75, v76,
        v79, v83, v95, v115;
    struct s_144ec17d0_32 *v2, *v8, *v16, *v18;
    uint32_t v3, v6, v9, v15, v23, v34, v40, v45, v47, v53, v59, v61, v64, v65, v78, v82, v98, v108, v112,
        v117, v118, v122;
    struct s_144ec17d0_33 *v4;
    struct s_144ec17d0_34 *v5;
    struct s_144ec17d0_0 *v7;
    struct s_144ec17d0_37 *v10;
    struct s_144ec17d0_35 *v11;
    uint64_t v12, v14, v26, v27, v28, v29, v32, v37, v38, v41, v46, v49, v51, v55, v56, v60, v62, v68,
        v69, v70, v71, v72, v74, v77, v86, v88, v89, v111, v114, v121, v123, v125, v126, v128, v129;
    struct s_144ec17d0_36 *v33;
    void *v36, *v44, *v54, *v73, *v91, *v107, *v124, *v127;
    struct s_144ec17d0_45 *v39;
    struct s_144ec17d0_43 *v48, *v110, *v113;
    uint128_t v50, v94, v101;
    struct s_144ec17d0_41 *v58;
    struct s_144ec17d0_42 *v63;
    struct s_144ec17d0_44 *v67;
    struct s_144ec17d0_51 *v80;
    struct s_144ec17d0_52 *v81;
    struct s_144ec17d0_53 *v84;
    struct s_144ec17d0_54 *v85;
    struct s_144ec17d0_55 *v87;
    struct s_14067e5b0_2 *v90;
    struct s_144e40a00_0 *v92;
    struct s_144ec17d0_47 *v93;
    float v96, v97, v100, v102;
    struct s_144ec17d0_48 *v99;
    bool v103, v104, v105;
    struct s_144ec17d0_50 *v106;
    struct s_143d404e0_0 *v109;
    struct s_144ec17d0_38 *v116;
    struct s_144ec17d0_39 *v119;
    struct s_144ec17d0_40 *v120;
    uint32_t local_dd8;
    uint32_t local_dd0;
    uint64_t local_dc8;
    uint8_t local_db5;
    uint8_t local_db4[28];
    uint8_t local_d98[104];
    uint128_t local_d28;
    uint128_t local_d18;
    uint8_t local_d00[15];
    uint8_t local_cf1[89];
    uint8_t local_c98[15];
    uint8_t local_c89[89];
    uint8_t local_c30[104];
    uint8_t local_bc8[104];
    uint8_t local_b60[15];
    uint8_t local_b51[89];
    uint8_t local_af8[15];
    uint8_t local_ae9[89];
    uint8_t local_a90[15];
    uint8_t local_a81[89];
    uint8_t local_a28[15];
    uint8_t local_a19[89];
    uint8_t local_9c0[104];
    uint8_t local_958[104];
    uint8_t local_8f0[104];
    uint8_t local_888[104];
    uint8_t local_820[104];
    uint8_t local_7b8[104];
    uint8_t local_750[104];
    uint8_t local_6e8[104];
    uint8_t local_680[104];
    uint8_t local_618[104];
    uint8_t local_5b0[104];
    uint8_t local_548[104];
    uint8_t local_4e0[104];
    uint8_t local_478[104];
    uint8_t local_410[104];
    uint8_t local_3a8[104];
    uint8_t local_340[104];
    uint8_t local_2d8[104];
    uint8_t local_270[104];
    uint8_t local_208[104];
    uint8_t local_1a0[104];
    uint8_t local_138[104];
    uint8_t local_d0[104];

    v1 = a1->f0x62_8;
    if ((v1 & 4) != 0) {
        return;
    }
    v2 = (struct s_144ec17d0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = v2->f0x9c_32;
    v4 = (struct s_144ec17d0_33 *)sub_144db7b80(v3);
    if (v4 != NULL) {
        if (v4->f0x70_f32 >= 1.0f) {
            a1->f0x60_8 = a1->f0x60_8 | 0x40;
            a1->f0x62_8 = v1 | 0xc;
            return;
        }
    }
    v5 = (struct s_144ec17d0_34 *)sub_144dc3fe0(v3);
    if (v5 != NULL) {
        if (v5->f0x78_8 != 1) {
            v6 = v3;
            v7 = a1;
        } else {
            v8 = (struct s_144ec17d0_32 *)v5->f0x40_64;
            if (v8 == NULL) {
                v6 = v3;
                v7 = a1;
            } else {
                v9 = v8->f0x9c_32;
                v7 = (struct s_144ec17d0_0 *)sub_144e9dbe0(v9);
                v10 = (struct s_144ec17d0_37 *)sub_144db7b80(v9);
                if (v7 == NULL) {
                    return;
                }
                if (v10 == NULL) {
                    v6 = v9;
                    v2 = v8;
                } else {
                    if (v10->f0x70_f32 >= 1.0f) {
                        return;
                    }
                    v6 = v9;
                    v2 = v8;
                }
            }
        }
    } else {
        v6 = v3;
        v7 = a1;
    }
    v11 = (struct s_144ec17d0_35 *)sub_144ec2d10(v6);
    v12 = sub_14006bd80(v7->f0x8_64, v7->f0x61_8);
    v13 = a1->f0x61_8;
    v14 = (uint32_t)v12;
    if (!((uint8_t)v12 != 0)) {
        if ((v13 & 0x20) == 0) {
            v15 = (v13 & 0x10) == 0;
            goto L_b7;
        }
        v18 = (struct s_144ec17d0_32 *)(uint64_t)v13;
    } else {
        a1->f0x61_8 = v13 & 0x7f;
        if ((v13 & 0x20) == 0) {
            v15 = (v13 & 0x10) == 0;
            goto L_b32;
        }
        a1->f0x60_8 = a1->f0x60_8 & 0xf8;
        if (v2->f0xfa_8 != 0) {
            v16 = (struct s_144ec17d0_32 *)(uint64_t)v13;
        } else {
            *(uint32_u *)local_db4 = 0x45497c0d;
            if ((uint8_t)sub_1410dbda0(a1, 0x45497c0d, 1) == 0) {
                *(uint128_u *)&local_d98[80] = 0;
                *(uint64_u *)&local_d98[96] = 0;
                sub_14006d920(a1, local_db4, 10, 0, 2, 2000, ((uint64_t)(local_d98)));
            }
            *(uint32_u *)local_db4 = 0xe91d4563;
            if ((uint8_t)sub_1410dbda0(a1, 0xe91d4563, 1) == 0) {
                *(uint128_u *)&local_d98[80] = 0;
                *(uint64_u *)&local_d98[96] = 0;
                sub_14006d920(a1, local_db4, 10, 0, 2, 2000, ((uint64_t)(local_d98)));
            }
            *(uint32_u *)local_db4 = 0xf9c8d7fc;
            if ((uint8_t)sub_1410dbda0(a1, 0xf9c8d7fc, 1) == 0) {
                *(uint128_u *)&local_d98[80] = 0;
                *(uint64_u *)&local_d98[96] = 0;
                sub_14006d920(a1, local_db4, 10, 0, 2, 2000, ((uint64_t)(local_d98)));
            }
            if ((uint8_t)sub_144fc6490(*(uint32_u *)(v2->f0x20_64 + 92)) != 0 || (uint8_t)(v2->f0xfa_8 - 9) < 3) {
                v16 = v2;
            } else {
                *(uint32_u *)local_db4 = 0xbd3f844b;
                if ((uint8_t)sub_1410dbda0(a1, 0xbd3f844b, 1) == 0) {
                    *(uint128_u *)&local_d98[80] = 0;
                    *(uint64_u *)&local_d98[96] = 0;
                    sub_14006d920(a1, local_db4, 10, 0, 2, 2000, ((uint64_t)(local_d98)));
                }
                v16 = v2;
            }
        }
        v17 = a1->f0x61_8 & 0xdf;
        a1->f0x61_8 = v17;
        v18 = (struct s_144ec17d0_32 *)(((uint64_t)v16 & 0xffffffffffffff00) | v17);
    }
    if ((uint8_t)sub_14006d2e0(a1->f0x6c_32, ((void *)(a1->f0x70_64))) != 0) {
        v19 = a1->f0x60_8;
        if ((v19 & 0x38) != 0) {
            if ((uint8_t)sub_14006bd00(a1, 0x4033cb99) == 0) {
                sub_1419b8100(a1, 10, (v19 >> 3) & 7, 0, 0, 1);
                v18 = (struct s_144ec17d0_32 *)(((uint64_t)v18 & 0xffffffffffffff00) | a1->f0x61_8);
            }
        }
    }
    v15 = ((uint64_t)v18 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)(uint64_t)v18 & 0x10) == 0);
    if (__builtin_expect(!!((uint8_t)v12 != 0), 0)) {
    L_b32:
        v20 = a1->f0x60_8 & 7;
        if (v20 != 1) {
            sub_144ec4230(a1, 10, v20, 0, 0);
        }
        if ((uint8_t)sub_14006bdf0(a1->f0x6c_32, ((void *)(a1->f0x70_64))) != 0) {
            sub_144ec4180(a1);
        }
        v21 = a1->f0x61_8;
        if ((v21 & 2) == 0) {
            a1->f0x61_8 = v21 | 0x10;
        }
        sub_144ec3e40(a1);
        if (v11 != NULL) goto L_b14;
        goto L_b18;
    }
L_b7:
    v22 = a1->f0x63_8;
    if ((v22 & 0x12) != 16) {
        if ((v22 & 2) != 0) {
            v23 = 0;
        } else {
            v24 = *(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 250);
            if (v24 > 6) {
                v23 = (v22 & 0x10) == 0 ? (uint32_t)0 : 4000;
            } else if (((uint32_t)98 >> ((uint32_t)v24 & 0x1f)) & 1) {
                v23 = 0;
            } else {
                v23 = (v22 & 0x10) == 0 ? (uint32_t)0 : 4000;
            }
        }
    } else {
        v25 = *(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 250) - 1;
        if (v25 > 5) {
            v23 = 4000;
        } else {
            v23 = *(uint32_u *)(g_146546ae0 + ((uint64_t)v25 << 2));
        }
    }
    if ((uint8_t)v15 == 0) {
        if ((uint8_t)sub_14006d2f0(a1->f0x6c_32, ((void *)(a1->f0x70_64)), 0xc6a2c4f2) != 3 || (a1->f0x60_8 & 7) == 0) {
            v26 = (uint64_t)local_a19 & 0xfffffffffffffff0;
            if (v26 != 0) {
                *(ptr_u *)v26 = a1;
            }
            *(ptr_u *)&local_a19[65] = (void *)sub_143d404b0;
            *(ptr_u *)&local_a19[73] = (void *)sub_1401167b0;
            *(ptr_u *)&local_a19[81] = (void *)sub_140004380;
            sub_14006be10(a1, ((void *)(&g_1466cea34)), 10, 0, 2, v23, ((uint64_t)(local_a28)));
            v27 = (uint64_t)local_a81 & 0xfffffffffffffff0;
            if (v27 != 0) {
                *(ptr_u *)v27 = a1;
            }
            *(ptr_u *)&local_a81[65] = (void *)sub_143d404b0;
            *(ptr_u *)&local_a81[73] = (void *)sub_1401167b0;
            *(ptr_u *)&local_a81[81] = (void *)sub_140004380;
            sub_14006be10(a1, ((void *)(&g_146700b88)), 10, 0, 2, v23, ((uint64_t)(local_a90)));
            v28 = (uint64_t)local_ae9 & 0xfffffffffffffff0;
            if (v28 != 0) {
                *(ptr_u *)v28 = a1;
            }
            *(ptr_u *)&local_ae9[65] = (void *)sub_143d404b0;
            *(ptr_u *)&local_ae9[73] = (void *)sub_1401167b0;
            *(ptr_u *)&local_ae9[81] = (void *)sub_140004380;
            sub_14006be10(a1, ((void *)(&g_146700b8c)), 10, 0, 2, v23, ((uint64_t)(local_af8)));
        }
        *(uint128_u *)&local_d0[80] = 0;
        *(uint64_u *)&local_d0[96] = 0;
        sub_14006be10(a1, ((void *)(&g_146546290)), 10, 0, 0, 0, ((uint64_t)(local_d0)));
        *(uint64_u *)&local_138[96] = 0;
        *(uint128_u *)&local_138[80] = 0;
        sub_14006be10(a1, ((void *)(&g_146546294)), 10, 0, 0, 0, ((uint64_t)(local_138)));
        v29 = (uint64_t)local_b51 & 0xfffffffffffffff0;
        if (v29 != 0) {
            *(ptr_u *)v29 = a1;
        }
        *(ptr_u *)&local_b51[65] = (void *)sub_143d404b0;
        *(ptr_u *)&local_b51[73] = (void *)sub_1401167b0;
        *(ptr_u *)&local_b51[81] = (void *)sub_140004380;
        sub_14006be10(a1, ((void *)(&g_146544b9c)), 10, 0, 2, v23, ((uint64_t)(local_b60)));
        *(uint64_u *)&local_1a0[96] = 0;
        *(uint128_u *)&local_1a0[80] = 0;
        sub_14006be10(a1, ((void *)(&g_146700b84)), 10, 0, 0, 0, ((uint64_t)(local_1a0)));
        *(uint64_u *)&local_208[96] = 0;
        *(uint128_u *)&local_208[80] = 0;
        sub_14006be10(a1, ((void *)(&g_1466cea30)), 10, 0, 0, 0, ((uint64_t)(local_208)));
        *(uint64_u *)&local_270[96] = 0;
        *(uint128_u *)&local_270[80] = 0;
        sub_14006be10(a1, ((void *)(&g_1466cea00)), 10, 0, 0, 0, ((uint64_t)(local_270)));
        if ((uint8_t)sub_14006d2f0(a1->f0x6c_32, ((void *)(a1->f0x70_64)), 0xc933e605) != 3) {
            *(uint128_u *)&local_2d8[80] = 0;
            *(uint64_u *)&local_2d8[96] = 0;
            sub_14006be10(a1, ((void *)(&g_146544b98)), 10, 0, 0, 0, ((uint64_t)(local_2d8)));
        }
    }
    v30 = a1->f0x61_8;
    if ((v30 & 0x40) != 0) {
        v31 = v30;
    } else {
        v32 = a1->f0x8_64;
        v33 = (struct s_144ec17d0_36 *)sub_144eb3750(*(uint32_u *)((v32 & 0xfffffffffffffff0) + 156));
        if (v33 != NULL) {
            if ((uint8_t)sub_144e238f0(v33->f0x9c_32) == 0) {
                v31 = v30;
            } else {
                local_db5 = v12;
                *(ptr_u *)&local_db4[4] = v2;
                if ((uint8_t)sub_142094460(v32) != 0) {
                    v31 = v30;
                } else {
                    a1->f0x60_8 = a1->f0x60_8 & 0xf8;
                    v34 = a1->f0x6c_32;
                    if (v34 == 0) {
                        v35 = v30;
                    } else {
                        v36 = (void *)a1->f0x70_64;
                        v14 = (uint64_t)local_c89 & 0xfffffffffffffff0;
                        *(uint64_u *)&local_db4[20] = (uint64_t)local_cf1 & 0xfffffffffffffff0;
                        *(uint64_u *)&local_db4[12] = ((uint64_t)v34 << 3) + ((uint64_t)v34 << 5);
                        v37 = 0;
                        do {
                            v38 = (uint64_t)v36 + v37 + 8;
                            v39 = ((struct s_140003340_34 *)(*(ptr_u *)v38));
                            v40 = v39->f0x10_32;
                            if (__builtin_expect(!!((uint8_t)sub_1410dbda0(a1, v40, 3) == 0), 0)) {
                                if ((uint8_t)sub_14006d2f0(a1->f0x6c_32, ((void *)(a1->f0x70_64)), v40) != 3) goto continue_b114;
                                if (*(uint64_u *)&local_db4[20] != 0) {
                                    *(ptr_u *)*(uint64_u *)&local_db4[20] = a1;
                                    v39 = ((struct s_140003340_34 *)(*(ptr_u *)v38));
                                }
                                *(ptr_u *)&local_cf1[65] = (void *)sub_143d404b0;
                                *(ptr_u *)&local_cf1[73] = (void *)sub_1401167b0;
                                *(ptr_u *)&local_cf1[81] = (void *)sub_140004380;
                                sub_14006be10(a1, ((char *)((void *)v39)) + 16, 10, 0, 2, v23, ((uint64_t)(local_d00)));
                            } else {
                                if (v14 != 0) {
                                    *(ptr_u *)v14 = a1;
                                    v39 = ((struct s_140003340_34 *)(*(ptr_u *)v38));
                                }
                                *(ptr_u *)&local_c89[65] = (void *)sub_143d404b0;
                                *(ptr_u *)&local_c89[73] = (void *)sub_1401167b0;
                                *(ptr_u *)&local_c89[81] = (void *)sub_140004380;
                                sub_14006d920(a1, ((char *)((void *)v39)) + 16, 10, 0, 2, v23, ((uint64_t)(local_c98)));
                            }
                        continue_b114:
                            v37 = v37 + 40;
                        } while (*(uint64_u *)&local_db4[12] != v37);
                        v35 = a1->f0x61_8;
                    }
                    v31 = v35 | 0x40;
                }
                v14 = (v14 & 0xffffffffffffff00) | local_db5;
                v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_db4[4]));
            }
        } else {
            v31 = v30;
        }
    }
    a1->f0x61_8 = v31 & 0xef;
    a1->f0x63_8 = a1->f0x63_8 & 0xfd;
    if (v11 == NULL) {
        v15 = 0;
    } else {
        v15 = 0;
    L_b14:
        if ((a1->f0x62_8 & 2) == 0) {
            if (((uint8_t)v14 & (as_f32((uint32_t)sub_144ec2f00(v11)) > 0.1f)) != 0) {
                v41 = sub_144fcf9d0(v11);
                v42 = (uint8_t)v41 ^ 1;
                v43 = v42;
                if ((uint8_t)sub_14006bd00(a1, 0x6d5bc0dc) == v42) goto L_b17;
            } else {
                if ((uint8_t)sub_14006bd00(a1, 0x6d5bc0dc) == 0) goto L_b17;
                v43 = 0;
            }
            if (v11->f0xe0_64 == 0) {
                v44 = ((char *)((void *)a1)) + 200;
                sub_140004b40(((struct s_140004b40_0 *)(v44)));
                a1->f0x62_8 = a1->f0x62_8 | 2;
                v45 = a1->f0x14_32;
                if (v45 != a1->f0x10_32) {
                    v46 = v45;
                } else {
                    v47 = v45 >> 1;
                    ((void (*)(FD_ANYARGS))sub_14006d810)(((char *)((void *)a1)) + 16, (v45 > 1 ? v47 : 1) + v45, (uint8_t)v47);
                    v46 = a1->f0x14_32;
                }
                v48 = (struct s_144ec17d0_43 *)a1->f0x18_64;
                a1->f0x14_32 = v46 + 1;
                v49 = (uint64_t)(uint32_t)v46 * 120 + (uint64_t)v48;
                if (v48 != NULL) {
                    *(uint8_t *)v49 = *(uint8_t *)v49 & 0xf4;
                    *(uint128_u *)(v49 + 88) = 0;
                    *(uint128_u *)(v49 + 100) = 0;
                }
                *(uint32_u *)(v49 + 116) = 0x1d9fe65;
                *(uint32_u *)(v49 + 112) = *(uint32_u *)&g_14abbef40 + 500;
                sub_144d9dab0(((struct s_140004b40_0 *)(v44)));
            }
            *(uint128_u *)&local_340[80] = 0;
            *(uint64_u *)&local_340[96] = 0;
            sub_14006be10(a1, ((void *)(&g_146700b7c)), 10, v43, 0, 0, ((uint64_t)(local_340)));
        }
    L_b17:
        v50 = sub_144ec2d60(v11);
        *(uint64_u *)&local_bc8[96] = 0;
        *(uint128_u *)&local_bc8[80] = 0;
        sub_14006be10(a1, ((void *)(&g_146544b90)), 10, (-0.01f > as_f32((uint32_t)v50)) & (uint8_t)v14, 0, 0, ((uint64_t)(local_bc8)));
    }
L_b18:
    *(uint64_u *)&local_c30[96] = 0;
    *(uint128_u *)&local_c30[80] = 0;
    v51 = sub_144ec33c0(v2);
    sub_14006be10(a1, ((void *)(&g_146544b88)), 10, (uint8_t)v51, 0, 0, ((uint64_t)(local_c30)));
    if ((a1->f0x62_8 & 1) != 0) {
        v52 = (*(uint32_u *)&g_14abbef40 >> 8) & 1;
        *(uint128_u *)&local_3a8[80] = 0;
        *(uint64_u *)&local_3a8[96] = 0;
        sub_14006be10(a1, ((void *)(&g_146700b8c)), 10, v52 & (uint8_t)v14, 0, 0, ((uint64_t)(local_3a8)));
    }
    v53 = a1->f0x6c_32;
    v54 = (void *)a1->f0x70_64;
    v55 = ((uint64_t)(sub_14006bd30(v53, v54, 0xe91d4563)));
    v56 = ((uint64_t)(sub_14006bd30(v53, v54, 0xf9c8d7fc)));
    if (v55 != 0) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14006bd00)(a1, 0xe91d4563, 252)   != 0) goto L_b56;
    }
    if (v56 == 0) {
        v57 = 0;
        goto L_b24;
    }
    if ((uint8_t)sub_14006bd00(a1, 0xf9c8d7fc) == 0) {
        v57 = 0;
        goto L_b24;
    }
L_b56:
    v58 = (struct s_144ec17d0_41 *)sub_14509f480(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v58 == NULL) {
        v57 = 0;
    } else {
        v59 = v58->f0x14_32;
        if (v59 == 0) {
            v57 = 0;
        } else {
            v60 = v58->f0x18_64;
            *(uint32_u *)&local_db4[12] = v15;
            *(uint64_u *)&local_db4[4] = v60;
            v61 = 0;
            v62 = v59;
            v57 = 0;
            for (;;) {
                v63 = (struct s_144ec17d0_42 *)sub_144ec3150(v62, *(uint64_u *)&local_db4[4], v61);
                v64 = v63->f0x14_32 & 0x7f;
                if (v64 != (uint32_t)sub_14006bee0(0xe91d4563)) {
                    if (v64 != (uint32_t)sub_14006bee0(0xf9c8d7fc)) goto continue_b62;
                }
                sub_144ec3cf0(((struct s_144ec3cf0_0 *)(v63)), ((struct s_140008a30_3 *)(local_d98)));
                v57 = v57 | (0.5f > *(float_u *)local_d98);
            continue_b62:
                v15 = *(uint32_u *)&local_db4[12];
                v65 = v61 + 1;
                v14 = (uint32_t)v14;
                if (__builtin_expect(!!((uint32_t)v62 != v65), 0)) {
                    v61 = v65;
                    v62 = (uint32_t)v62;
                } else {
                    break;
                }
            }
        }
    }
L_b24:
    sub_144ec3500(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), v57 & 1);
    v66 = v2->f0xfa_8;
    if ((((uint8_t)v14 ^ 1) | ((uint8_t)(v66 - 12) > 2)) == 0) {
        v67 = (struct s_144ec17d0_44 *)sub_144e2a320(v2->f0x9c_32);
        if (v67 == NULL) {
        } else {
            ((void (*)(FD_ANYARGS))sub_14006d3e0)(v67->f0x8_64,   &v68);
            v69 = sub_14062f270(((void *)(v67->f0x20_64)));
            v70 = sub_14062f270(((void *)(v67->f0x28_64)));
            if ((uint8_t)v68 != 0) {
                v71 = (__clobbered_r8 & 0xffffffffffffff00) | 10;
                *(uint128_u *)&local_410[80] = 0;
                *(uint64_u *)&local_410[96] = 0;
                sub_14006be10(a1, ((void *)(&g_146546298)), 10, 0, 0, 0, ((uint64_t)(local_410)));
                *(uint64_u *)&local_478[96] = 0;
                *(uint128_u *)&local_478[80] = 0;
                sub_14006be10(a1, ((void *)(&g_14654629c)), 10, (uint8_t)v69, 0, 0, ((uint64_t)(local_478)));
                *(uint64_u *)&local_4e0[96] = 0;
                *(uint128_u *)&local_4e0[80] = 0;
                sub_14006be10(a1, ((void *)(&g_1465462a0)), 10, (uint8_t)v70, 0, 0, ((uint64_t)(local_4e0)));
                local_dd0 = 0;
                local_dd8 = 0;
                v72 = (uint64_t)local_548;
                v73 = (void *)&g_1465462a4;
                v74 = 0;
            } else {
                v71 = (__clobbered_r8 & 0xffffffffffffff00) | 10;
                *(uint128_u *)&local_5b0[80] = 0;
                *(uint64_u *)&local_5b0[96] = 0;
                sub_14006be10(a1, ((void *)(&g_146546298)), 10, (uint8_t)v69, 0, 0, ((uint64_t)(local_5b0)));
                *(uint64_u *)&local_618[96] = 0;
                *(uint128_u *)&local_618[80] = 0;
                sub_14006be10(a1, ((void *)(&g_14654629c)), 10, 0, 0, 0, ((uint64_t)(local_618)));
                *(uint64_u *)&local_680[96] = 0;
                *(uint128_u *)&local_680[80] = 0;
                sub_14006be10(a1, ((void *)(&g_1465462a0)), 10, 0, 0, 0, ((uint64_t)(local_680)));
                local_dd0 = 0;
                local_dd8 = 0;
                v72 = (uint64_t)local_6e8;
                v73 = (void *)&g_1465462a4;
                v74 = (uint32_t)v70;
            }
            *(uint64_u *)(v72 + 96) = 0;
            *(uint128_u *)(v72 + 80) = 0;
            sub_14006be10(a1, v73, v71, v74, local_dd8, local_dd0, v72);
        }
        v75 = v2->f0xfa_8;
    } else {
        v75 = v66;
    }
    if (__builtin_expect(!!(v75 <= 6), 0)) {
        if (__builtin_expect(!!(((uint32_t)98 >> ((uint32_t)v75 & 0x1f)) & 1), 1)) {
            v76 = (uint8_t)sub_14006bd00(a1, 0x46772250);
            v77 = sub_14006bd00(a1, 0x7d431096);
            v78 = v2->f0x9c_32;
            v79 = v77;
            if (__builtin_expect(!!((uint8_t)sub_144ec4150(v78) != 0), 0)) {
                *(uint32_u *)&local_db4[12] = v15;
                *(ptr_u *)&local_db4[4] = v2;
                if ((uint8_t)sub_144efce30(v78) == 0) {
                    v80 = (struct s_144ec17d0_51 *)sub_144eb3750(v78);
                    v81 = (struct s_144ec17d0_52 *)sub_144da6540(v80->f0x9c_32);
                    if (v81 == NULL) {
                        v82 = v78;
                        v83 = 0;
                    } else {
                        v84 = (struct s_144ec17d0_53 *)v81->f0x10a0_64;
                        if (v84 == NULL) {
                            v82 = v78;
                            v83 = 0;
                        } else {
                            v85 = (struct s_144ec17d0_54 *)sub_144eb3780(v78);
                            if (v85 == NULL) {
                                v82 = v78;
                                v83 = 0;
                            } else {
                                v86 = sub_1450e1ce0(v78, v80, 1, 1, 0);
                                v87 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_db4[4]));
                                v88 = sub_14096c700(v87);
                                v89 = v85->f0x8_64;
                                v90 = (struct s_14067e5b0_2 *)sub_145305110(v89, (uint32_t)v86);
                                v91 = (void *)sub_145305110(v89, (uint32_t)v88);
                                v83 = (uint8_t)sub_14067e5b0(((struct s_1400016d0_33 *)(v84->f0x2b48_64)), 0x46489a7a, v90, v91);
                                v82 = v87->f0x9c_32;
                            }
                        }
                    }
                } else {
                    v82 = v78;
                    v83 = 0;
                }
                v92 = (struct s_144e40a00_0 *)sub_1450bb780(v82);
                sub_144e40a00(v92, local_d98);
                sub_144fbe900(v92, &local_d18);
                v93 = ((struct s_144ec17d0_47 *)(*(ptr_u *)&local_db4[4]));
                v94 = v_fmul32x4(v_fsub32x4(*(uint128_t *)local_d98, local_d18), *(uint128_u *)&v93->f0x50_32);
                sub_144e40a00(v92, local_d98);
                v95 = 1;
                v96 = f32_fma(*(float_u *)&local_d98[4], v93->f0x54_f32, *(float_u *)local_d98 * v93->f0x50_f32);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v93, 144))(v93, 1)   == 0) {
                    v97 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
                    if (__builtin_expect(!!(!(0.0f >= v97) || *(uint32_u *)&g_14ab5d010 - *(uint32_u *)&g_1492e1394 < 1501), 0)) {
                        if (!(v97 > 0.09f) || !(v96 > 12.0f)) {
                            if (!(v97 > 0.03f)) {
                                v98 = 2000;
                            } else if (v96 > 25.0f) {
                                v79 = 1;
                                v98 = 1750;
                            } else {
                                v98 = 2000;
                            }
                        } else {
                            v79 = 1;
                            v98 = 1750;
                        }
                    } else {
                        v79 = 0;
                        v98 = 3000;
                    }
                } else {
                    v99 = ((struct s_140080cb0_32 *)(*(ptr_u *)&local_db4[4]));
                    local_d28 = *(uint128_t *)(((char *)((void *)v99)) + 112);
                    sub_144dc3790(&local_d28, local_d98);
                    v100 = *(float_u *)&local_d98[8];
                    ((void (*)(FD_ANYARGS))sub_144de4b40)(*(uint32_u *)local_d98, *(uint32_u *)&local_d98[4], __noarg, __noarg,   &v101);
                    v102 = v100 - f32_max_x86(0.0f, as_f32((uint32_t)v101));
                    v103 = (uint8_t)(v99->f0xfa_8 - 5) < 2;
                    v104 = 20.0f > v102;
                    if (v83 == 0) {
                        v105 = 40.0f > v102;
                        v79 = v105;
                        v95 = v103 & v104;
                        v98 = v105 ? (uint32_t)750 : 2000;
                    } else {
                        v106 = (struct s_144ec17d0_50 *)sub_140575280(*(uint32_u *)(*(uint64_u *)&local_db4[4] + 156));
                        if (v106 == NULL) {
                            v98 = 0;
                            v95 = v103 & v104;
                        } else {
                            v79 = (uint32_t)sub_141841490(v106->f0x14_32, v106->f0x40_32) == 0;
                            v98 = 0;
                            v95 = v103 & v104;
                        }
                    }
                }
                v107 = ((char *)((void *)a1)) + 200;
                sub_140004b40(((struct s_140004b40_0 *)(v107)));
                v108 = a1->f0x14_32;
                if (v108 == 0) {
                    v109 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16));
                } else {
                    v110 = (struct s_144ec17d0_43 *)a1->f0x18_64;
                    v111 = v108;
                    do {
                        if (v110->f0x74_32 == 0x7d431096 && ((v110->f0x0_8 ^ v79) & 1) != 0) {
                            sub_143d404e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), v110);
                            v109 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16));
                            goto L_b169;
                        }
                        v110 = ((struct s_14006db40_1 *)(((char *)((void *)v110)) + 120));
                        v111 = v111 - 1;
                    } while (v111 != 0);
                    v109 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16));
                }
            L_b169:
                sub_144d9dab0(((struct s_140004b40_0 *)(v107)));
                sub_140004b40(((struct s_140004b40_0 *)(v107)));
                v112 = a1->f0x14_32;
                if (v112 != 0) {
                    v113 = (struct s_144ec17d0_43 *)a1->f0x18_64;
                    v114 = v112;
                    do {
                        if (v113->f0x74_32 == 0x46772250 && ((v113->f0x0_8 ^ v95) & 1) != 0) {
                            sub_143d404e0(v109, v113);
                            goto L_b177;
                        }
                        v113 = ((struct s_14006db40_1 *)(((char *)((void *)v113)) + 120));
                        v114 = v114 - 1;
                    } while (v114 != 0);
                }
            L_b177:
                sub_144d9dab0(((struct s_140004b40_0 *)(v107)));
                v115 = *(uint8_t *)&local_db4[12];
                *(uint128_u *)&local_750[80] = 0;
                *(uint64_u *)&local_750[96] = 0;
                sub_14006be10(a1, ((void *)(&g_146546294)), 10, v95 & (uint8_t)v14, 2, v115 != 0 ? (uint32_t)1000 : 2500, ((uint64_t)(local_750)));
                *(uint64_u *)&local_7b8[96] = 0;
                *(uint128_u *)&local_7b8[80] = 0;
                sub_14006be10(a1, ((void *)(&g_146546290)), 10, v79 & (uint8_t)v14, 2, v98, ((uint64_t)(local_7b8)));
                v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_db4[4]));
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 144))(v2, 1)   != 0) {
                    *(uint32_u *)&g_1492e1394 = *(uint32_u *)&g_14ab5d010;
                }
            } else {
                v116 = (struct s_144ec17d0_38 *)sub_144ec3c00(v2);
                if (v116 != NULL) {
                    v117 = v116->f0xc_32;
                    if (v117 <= 7) {
                        v118 = v117 & 0x1f;
                        if (__builtin_expect(!!(lshr32(130, v118) & 1), 0)) {
                            v76 = 1;
                        } else if (lshr32(112, v118) & 1) {
                            v79 = 1;
                        } else if (lshr32(12, v118) & 1) {
                            v79 = 1;
                            v76 = 1;
                        }
                    }
                } else if ((uint8_t)(v75 - 5) <= 1) {
                    v119 = (struct s_144ec17d0_39 *)sub_144fe39f0(v78);
                    if (v119 != NULL) {
                        v120 = (struct s_144ec17d0_40 *)sub_144eb7510(((struct class_146628a10 *)(v119->f0x78_64)), 526);
                        if (v120 != NULL) {
                            v79 = (uint8_t)v77 | ((v120->f0xd0_32 & 0x1fc0000) == 0x40000);
                        }
                    }
                }
                *(uint128_u *)&local_820[80] = 0;
                *(uint64_u *)&local_820[96] = 0;
                sub_14006be10(a1, ((void *)(&g_146546294)), 10, v76 & (uint8_t)v14, 1, 6000, ((uint64_t)(local_820)));
                *(uint64_u *)&local_888[96] = 0;
                *(uint128_u *)&local_888[80] = 0;
                sub_14006be10(a1, ((void *)(&g_146546290)), 10, v79 & (uint8_t)v14, 1, 6000, ((uint64_t)(local_888)));
            }
        }
    }
    if ((uint8_t)sub_14006bd60(a1->f0x6c_32, ((void *)(a1->f0x70_64))) != 0) {
        v121 = sub_14006bd00(a1, 0x5d24f2b3);
        if ((uint8_t)v14 != 0) {
            v122 = v2->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_14505a9c0(v122) == 0), 0)) {
                if ((uint8_t)v121 == 0) goto L_b28;
                if ((uint8_t)sub_144ec4150(v122) == 0) goto L_b28;
                v123 = (uint64_t)local_9c0;
            } else {
                if ((uint8_t)sub_14006d100(v122) == 0) {
                    if ((uint8_t)v121 != 0) goto L_b28;
                    local_dd0 = 1000;
                    local_dd8 = 1;
                    *(uint128_u *)&local_958[80] = 0;
                    *(uint64_u *)&local_958[96] = 0;
                    local_dc8 = (uint64_t)local_958;
                    v124 = (void *)&g_1466cea00;
                    v125 = (__clobbered_r8 & 0xffffffffffffff00) | 10;
                    v126 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                    sub_14006be10(a1, v124, v125, v126, local_dd8, local_dd0, local_dc8);
                    goto L_b28;
                }
                if ((uint8_t)v121 == 0) goto L_b28;
                v123 = (uint64_t)local_8f0;
            }
            *(uint128_u *)(v123 + 80) = 0;
            *(uint64_u *)(v123 + 96) = 0;
            local_dc8 = v123;
            local_dd0 = 1000;
            local_dd8 = 1;
            v127 = (void *)&g_1466cea00;
            v128 = (__clobbered_r8 & 0xffffffffffffff00) | 10;
            v129 = 0;
            sub_14006be10(a1, v127, v128, v129, local_dd8, local_dd0, local_dc8);
        }
    }
L_b28:
    sub_144ec38c0(a1);
    sub_14006bfa0(a1, 0);
    sub_144ec2f30(a1);
    a1->f0x63_8 = a1->f0x63_8 & 0xfb;
    a1->f0x30_64 = 0;
    return;
}

void *sub_144ec2d10(uint32_t a1)
{
    uint16_t v1;
    struct s_144ec2d10_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 12) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_140863660_33 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0xc8_64 + v2->f0xc0_64);
        }
    }
    return NULL;
}

uint128_t sub_144ec2d60(struct s_144ec2da0_0 *a1)
{
    uint8_t local_8[8];

    sub_144ec2da0(a1, ((struct s_140005030_32 *)(local_8)), 0xea0151dc00000000);
    return sub_144ec2d90(__noarg, *(uint32_u *)&local_8[4]);
}

uint128_t sub_144ec2d90(uint128_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        a1 = 0;
    }
    return a1;
}

uint64_t sub_144ec2da0(struct s_144ec2da0_0 *a1, struct s_144ec2da0_1 *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_144ec2da0_32 *v2;
    uint8_t v3;
    uint32_t v4, v5;

    v1 = ((uint64_t)(sub_144ec3170(((struct s_144ec3170_0 *)(a1)), a3)));
    v2 = (struct s_144ec2da0_32 *)sub_144ec2e20(a1->f0x1c_32, ((void *)(a1->f0x20_64)), a3);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x6_8;
        if ((((v3 >> 1) | v3) & 1) != 0) {
            v4 = *(uint32_u *)v1;
            v5 = v2->f0x0_32;
            a2->f0x0_32 = v5;
            a2->f0x4_32 = v4;
            return v5;
        }
    }
    a2->f0x0_32 = 0;
    sub_144ec2e30(a2, 0.0f);
    return sub_144ec2e80(a1, a3, a2);
}

uint64_t sub_144ec2e20(uint32_t a1, void *a2, uint64_t a3)
{
    return ((uint64_t)(sub_144ec2e40(a3, a1, a2)));
}

void sub_144ec2e30(struct s_144ec2e30_0 *a1, float a2)
{
    a1->f0x0_32 = as_u32(a2);
    a1->f0x4_32 = 0;
    return;
}

void *sub_144ec2e40(uint64_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return NULL;
    }
    v1 = ror64(a1, 32);
    v2 = (uint64_t)a2 << 4;
    while ((((uint64_t)*(uint32_u *)a3 << 32) | *(uint32_u *)(((char *)(a3)) + 4)) != v1) {
        if (v2 == 16) {
            return NULL;
        }
        a3 = ((char *)(a3)) + 16;
        v2 = v2 - 16;
    }
    return ((char *)(a3)) + 8;
}

uint64_t sub_144ec2e80(struct s_14006d010_1 *a1, uint64_t a2, void *a3)
{
    struct s_144ec2e80_32 *v1;
    uint64_t v2;
    uint128_t v3;
    uint64_t local_20;

    v1 = (struct s_144ec2e80_32 *)sub_144ec2f60(((struct s_141284f30_0 *)(a1)), a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x30_64;
    if (v2 != 0) {
        if (v2 != (uint64_t)sub_144ec3da0) {
            if (v2 != (uint64_t)sub_14006d010) {
                ((fn_t)v2)(&local_20, a1, a2);
            } else {
                sub_14006d010(((struct s_140005030_32 *)(&local_20)), a1);
            }
        } else {
            sub_144ec3da0(((struct s_140005030_32 *)(&local_20)), a1);
        }
        v1 = (struct s_144ec2e80_32 *)local_20;
        *(ptr_u *)a3 = v1;
    } else {
        v3 = v1->f0x0_64;
        *(uint64_u *)a3 = v_shuffle32x4(v3, v3, 1, 0, 6, 7);
    }
    return (uint64_t)v1;
}

uint128_t sub_144ec2f00(struct s_144ec2da0_0 *a1)
{
    uint8_t local_8[8];

    sub_144ec2da0(a1, ((struct s_140005030_32 *)(local_8)), 0xe83633c00000000);
    return sub_144ec2d90(__noarg, *(uint32_u *)&local_8[4]);
}

void sub_144ec2f30(struct s_144ec2f30_0 *a1)
{
    if ((a1->f0x62_8 & 0x10) != 0) {
        sub_144ec4c70(a1);
        sub_14006d250(a1); return;
    }
    return;
}

void *sub_144ec2f60(struct s_144ec2f60_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v14, v16, v18, v19, v21, v22, v23, v24, v26, v27, v30, v32,
        v33, v35;
    void *v2, *v8, *v13, *v20, *v28, *v31;
    uint64_t v4, v15;
    uint128_t v5, v9, v25, v29;
    struct s_144ec2f60_32 *v17;
    bool v34;

    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x30_64;
        v3 = v1 - 1;
        v4 = ror64(a2, 32);
        v5 = (uint8_t)(a2 >> 32) & 0x7f;
        v6 = a2 >> 39;
        for (;;) {
            v7 = v6 & v3;
            v8 = ((char *)(v2)) + (uint64_t)v7 * 1168;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                for (;;) {
                    v12 = ctz32(v11);
                    v13 = ((char *)(v8)) + (uint64_t)v12 * 72;
                    if ((((uint64_t)*(uint32_u *)(((char *)(v13)) + 16) << 32) | *(uint32_u *)(((char *)(v13)) + 20)) == v4) {
                        v14 = (v7 << 4) | v12;
                        v15 = v14 != -1 ? (uint64_t)v2 + (uint64_t)(v14 >> 4) * 1168 + (uint64_t)(v12 & 0xf) * 72 + 16 : 0;
                        if (v14 == -1) goto break_b1;
                        return (void *)(v15 + 8);
                    }
                    v16 = (v11 - 1) & v11;
                    if (v16 == 0) break;
                    v11 = v16;
                }
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b1:
    v17 = (struct s_144ec2f60_32 *)a1->f0x10_64;
    v18 = v17->f0x0_32;
    if (v18 == 0) {
        v19 = 0xffffffff;
        v20 = (void *)v17->f0x8_64;
    } else {
        v20 = (void *)v17->f0x8_64;
        v21 = v18 - 1;
        v22 = (((uint32_t)(a2 >> 32) >> 16) ^ (uint32_t)(a2 >> 32)) * 0x85ebca6b;
        v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
        v24 = (v23 >> 16) ^ v23;
        v25 = (uint8_t)v24 & 0x7f;
        v26 = v24 >> 7;
        for (;;) {
            v27 = v26 & v21;
            v28 = ((char *)(v20)) + (uint64_t)v27 * 1168;
            v29 = *(uint128_t *)v28;
            v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v30 != 0) {
                v31 = ((char *)(v28)) + 16;
                v32 = (uint16_t)v30;
                do {
                    v33 = ctz32(v32);
                    if (*(uint32_u *)(((char *)(v31)) + (uint64_t)v33 * 72) == (uint32_t)(a2 >> 32)) {
                        v19 = v33 | (v27 << 4);
                        v34 = v19 == -1;
                        return (void *)(v34 ? 0 : (v34 ? 0 : (uint64_t)(v19 >> 4) * 1168 + (uint64_t)v20 + (uint64_t)(v19 & 0xf) * 72 + 16) + 8);
                    }
                    v35 = (v32 - 1) & v32;
                    v32 = v35;
                } while (v32 != 0);
            }
            if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                v19 = 0xffffffff;
                break;
            }
            v26 = v27 + 1;
        }
    }
    v34 = v19 == -1;
    return (void *)(v34 ? 0 : (v34 ? 0 : (uint64_t)(v19 >> 4) * 1168 + (uint64_t)v20 + (uint64_t)(v19 & 0xf) * 72 + 16) + 8);
}

void *sub_144ec3150(uint32_t a1, uint64_t a2, uint32_t a3)
{
    return (void *)(a1 > a3 ? a2 + (uint64_t)a3 * 40 : 0);
}

void *sub_144ec3170(struct s_144ec3170_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v14, v17, v19, v21, v22, v23, v24, v26, v27, v30, v32, v33,
        v34, v35;
    void *v2, *v8, *v13, *v20, *v28, *v31;
    uint64_t v4, v16;
    uint128_t v5, v9, v25, v29;
    bool v15;
    struct s_144ec3170_33 *v18;

    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x30_64;
        v3 = v1 - 1;
        v4 = ror64(a2, 32);
        v5 = (uint8_t)(a2 >> 32) & 0x7f;
        v6 = a2 >> 39;
        for (;;) {
            v7 = v6 & v3;
            v8 = ((char *)(v2)) + (uint64_t)v7 * 1168;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                for (;;) {
                    v12 = ctz32(v11);
                    v13 = ((char *)(v8)) + (uint64_t)v12 * 72;
                    if ((((uint64_t)*(uint32_u *)(((char *)(v13)) + 16) << 32) | *(uint32_u *)(((char *)(v13)) + 20)) == v4) {
                        v14 = (v7 << 4) | v12;
                        v15 = v14 != -1;
                        if (v15) {
                            v16 = v15 ? (uint64_t)v2 + (uint64_t)(v14 >> 4) * 1168 + (uint64_t)(v12 & 0xf) * 72 + 16 : 0;
                            return (void *)(v16 + 8);
                        }
                        goto break_b1;
                    }
                    v17 = (v11 - 1) & v11;
                    if (v17 == 0) break;
                    v11 = v17;
                }
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b1:
    v18 = (struct s_144ec3170_33 *)a1->f0x10_64;
    v19 = v18->f0x0_32;
    if (v19 != 0) {
        v20 = (void *)v18->f0x8_64;
        v21 = v19 - 1;
        v22 = (((uint32_t)(a2 >> 32) >> 16) ^ (uint32_t)(a2 >> 32)) * 0x85ebca6b;
        v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
        v24 = (v23 >> 16) ^ v23;
        v25 = (uint8_t)v24 & 0x7f;
        v26 = v24 >> 7;
        for (;;) {
            v27 = v26 & v21;
            v28 = ((char *)(v20)) + (uint64_t)v27 * 1168;
            v29 = *(uint128_t *)v28;
            v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v30 != 0) {
                v31 = ((char *)(v28)) + 16;
                v32 = (uint16_t)v30;
                do {
                    v33 = ctz32(v32);
                    if (*(uint32_u *)(((char *)(v31)) + (uint64_t)v33 * 72) == (uint32_t)(a2 >> 32)) {
                        v34 = (v27 << 4) | v33;
                        if (v34 == -1) goto break_b20;
                        v16 = v34 != -1 ? (uint64_t)v20 + (uint64_t)(v34 >> 4) * 1168 + (uint64_t)(v33 & 0xf) * 72 + 16 : 0;
                        return (void *)(v16 + 8);
                    }
                    v35 = (v32 - 1) & v32;
                    v32 = v35;
                } while (v32 != 0);
            }
            if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
            v26 = v27 + 1;
        }
    }
break_b20:
    if (__builtin_expect(!!(*(int32_u *)&g_1492e1048 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return (void *)&g_1492e1008;
    }
    sub_1455db8cc(&g_1492e1048);
    if (*(uint32_u *)&g_1492e1048 == -1) {
        *(uint128_u *)&g_1492e1008 = 0;
        *(uint64_u *)&g_1492e1018 = 1;
        *(uint8_t *)&g_1492e1040 = *(uint8_t *)&g_1492e1040 & 0xfe;
        sub_1455db934(&g_1492e1048);
    }
    return (void *)&g_1492e1008;
}

int32_t sub_144ec33c0(struct s_144ec3460_0 *a1)
{
    uint32_t v1, v4, v6, v8;
    uint64_t v2, v3, v5;
    bool v7;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = sub_144ec3460(a1, 2);
    v3 = sub_144ec3460(a1, 1);
    v4 = (uint32_t)sub_144ec3460(a1, 0);
    v5 = sub_144ec3460(a1, 3);
    v6 = (uint32_t)v3 + (uint32_t)v2;
    v7 = v1 < v6 + v4;
    if (__builtin_expect(!!(!v7 && v4 == 0 && v1 >= v6), 1)) {
        return 0;
    }
    if (v1 < v6) {
        v8 = 0;
    } else if (((v4 == 0) | v7) != 0) {
        v8 = v7;
    } else {
        v8 = *(uint32_u *)&g_14abbef40 - (uint32_t)v5 < v4;
    }
    return v8;
}

int32_t sub_144ec3460(struct s_144ec3460_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = ((uint64_t)(sub_144ec34b0(a1->f0x9c_32)));
        if (v1 != 0) {
            return sub_144ec34a0(((void *)(v1 + 48)), a2);
        }
    }
    return 0;
}

int32_t sub_144ec34a0(void *a1, uint32_t a2)
{
    return *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 24);
}

void *sub_144ec34b0(uint32_t a1)
{
    uint16_t v1;
    struct s_144ec34b0_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 9) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_140bd4400_32 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x98_64 + v2->f0x90_64);
        }
    }
    return NULL;
}

void sub_144ec3500(struct s_144ec3500_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!((uint8_t)sub_144ec3620(a1, 10.0f) == 0), 1)) {
        sub_144ec35b0(a1, 20, a2); return;
    }
    if ((uint8_t)sub_14006bf90() != 0) {
        sub_144ec35b0(a1, 20, a2); return;
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        sub_144ec35b0(a1, 20, a2); return;
    }
    if ((uint8_t)sub_144ec33c0(a1) == 0) {
        v1 = ((uint64_t)(sub_14006cf70(((void *)(sub_14506c3d0(a1->f0x9c_32))))));
        if (v1 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1453b65a0(a1, 20) != a2), 0)) {
                v2 = *(uint64_u *)(v1 + ((uint64_t)(a2 ^ 1) << 3) + 44);
                sub_14006d9f0(((struct class_1465fb480 *)(((uint64_t (*)(FD_ANYARGS))sub_14506c3d0)(a1->f0x9c_32, 20))), v2, 1);
            }
        }
    }
    sub_144ec35b0(a1, 20, a2); return;
}

int8_t sub_144ec35b0(struct s_144ec35b0_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)sub_144ec34b0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_144ec35f0(v1, a2, a3);
            return 1;
        }
    }
    return 0;
}

void sub_144ec35f0(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4;

    v1 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v2 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 24;
        v3 = atomic_or32(v2, v1);
        return;
    }
    v4 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 24;
    v5 = atomic_and32(v4, ~v1);
    return;
}

int8_t sub_144ec3620(struct s_144ec3620_0 *a1, float a2)
{
    uint8_t v1;
    uint64_t v2;
    struct s_144ec3620_32 *v3;
    uint128_t v4;
    uint8_t local_24[12];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (__builtin_expect(!!(v2 != (uint64_t)class_1462e68f0__vf44), 0)) {
            v3 = (struct s_144ec3620_32 *)((fn_t)v2)(a1);
        } else {
            v3 = (struct s_144ec3620_32 *)class_1462e68f0__vf44((struct class_1462e68f0 *)a1);
        }
        if (v3 != NULL) {
            if (__builtin_expect(!!((v3->f0x120_8 & 1) != 0), 0)) {
                return 1;
            }
        }
        *(uint64_u *)local_24 = 0;
        *(uint32_u *)&local_24[8] = 0;
        v4 = sub_144ec36b0(a1, ((struct s_14001b020_1 *)(local_24)));
        v1 = a2 * a2 > as_f32((uint32_t)v4);
    }
    return v1;
}

uint128_t sub_144ec36b0(struct s_144ec36b0_0 *a1, struct s_144ec36b0_1 *a2)
{
    uint128_t v1, v3, v4, v6, v7, v8, v9;
    v256_t v2;
    void *v5;
    uint8_t local_c8[12];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    sub_144ec37c0(&local_78);
    v1 = local_78;
    *(uint64_u *)local_c8 = a2->f0x0_64;
    *(uint32_u *)&local_c8[8] = a2->f0x8_32;
    v2 = *(v256_u *)(((char *)((void *)a1)) + 64);
    *(v256_u *)&local_68[16] = *(v256_u *)(((char *)((void *)a1)) + 80);
    *(v256_u *)local_68 = v2;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_68[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v5 = (void *)a1->f0x20_64;
    v6 = *(uint128_t *)(((char *)(v5)) + 48);
    local_a8 = *(uint128_t *)(((char *)(v5)) + 64);
    local_98 = v6;
    local_b8 = v1;
    sub_144ec3a10(&local_88, &local_98, &local_a8, local_68, ((uint64_t)(&local_b8)), ((uint64_t)(local_c8)));
    v7 = v_fsub32x4(local_88, v1);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
}

int8_t sub_144ec37c0(void *a1)
{
    struct s_144ec37c0_32 *v1;
    float v2;
    struct s_144ec37c0_33 *v3;
    uint8_t v4;
    uint128_t local_48;
    uint128_t local_38;

    sub_144f2b0e0(&local_48);
    v1 = ((struct s_14005d3e0_34 *)(*(ptr_u *)&g_14ab74ce0));
    if (__builtin_expect(!!(v1 == NULL || v1->f0x24_8 == 0), 1)) {
        v2 = 0.0f;
    } else {
        v2 = *(float_u *)&g_14ab74cc0;
        if (!(v2 > 0.0f)) {
            v2 = 0.0f;
        } else {
            sub_144daf0b0(((struct class_146681b90 *)(&g_14ab73c40)), &local_38);
            local_48 = local_38;
        }
    }
    v3 = ((struct s_14005d3e0_34 *)(*(ptr_u *)&g_14ab75d90));
    if (__builtin_expect(!!(v3 != NULL && v3->f0x24_8 != 0 && *(float_u *)&g_14ab75d70 > v2), 0)) {
        sub_144daf0b0(((struct class_146681b90 *)(&g_14ab74cf0)), &local_38);
        local_48 = local_38;
    }
    v4 = ~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    if ((v4 & 7) != 0) {
        *(uint128_t *)a1 = 0;
    } else {
        *(uint128_t *)a1 = local_48;
    }
    return v4;
}

void sub_144ec38c0(struct s_144ec38c0_0 *a1)
{
    struct s_144ec38c0_32 *v1;
    uint32_t v2, v7, v9, v11, v12, v13;
    struct s_144ec38c0_33 *v3;
    void *v4;
    uint8_t v5;
    struct s_144ec38c0_34 *v6;
    uint64_t v8;
    struct s_144ec38c0_35 *v10;
    uint8_t local_ac[4];
    uint8_t local_a8[104];

    v1 = (struct s_144ec38c0_32 *)sub_14509f480(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = a1->f0x6c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_144ec38c0_33 *)a1->f0x70_64;
    v4 = ((char *)((void *)v3)) + (uint64_t)v2 * 40;
    do {
        v5 = v3->f0x24_8;
        if (v5 > 63) goto continue_b4;
        if ((uint8_t)sub_144ec39f0(a1, ((void *)(v5))) == 0) goto continue_b4;
        v6 = (struct s_144ec38c0_34 *)v3->f0x8_64;
        if ((v6->f0x2c_8 & 1) == 0) goto continue_b4;
        v7 = v1->f0x14_32;
        if (v7 == 0) goto continue_b4;
        v8 = v1->f0x18_64;
        *(uint32_u *)local_ac = 0;
        v9 = 0;
        for (;;) {
            v10 = (struct s_144ec38c0_35 *)sub_144ec3150(v7, v8, v9);
            v11 = v10->f0x14_32;
            if (((uint8_t)v11 & 0x40) != 0 || !((v3->f0x0_64 >> ((uint64_t)v11 & 0x3f)) & 1)) {
                v12 = v9 + 1;
                if (v12 < v7) {
                    v9 = v12;
                    continue;
                }
                if ((*(uint8_t *)local_ac & 1) == 0) break;
            } else {
                if ((v10->f0x27_8 & 1) != 0) break;
                v13 = v9 + 1;
                *(uint32_u *)local_ac = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                if (v13 < v7) {
                    v9 = v13;
                    continue;
                }
            }
            *(uint128_u *)&local_a8[80] = 0;
            *(uint64_u *)&local_a8[96] = 0;
            sub_14006be10(a1, ((char *)((void *)v6)) + 16, 10, 0, 0, 0, ((uint64_t)(local_a8)));
            break;
        }
    continue_b4:
        v3 = ((struct s_144ec38c0_33 *)(((char *)((void *)v3)) + 40));
    } while (v3 != v4);
    return;
}

int8_t sub_144ec39f0(void *a1, void *a2)
{
    return (*(uint64_u *)(((char *)(a1)) + ((uint64_t)((uint32_t)(uint64_t)a2 >> 6) << 3) + 32) >> ((uint64_t)a2 & 0x3f)) & 1;
}

void sub_144ec3a10(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_144ec3a10_32 *v2;
    uint128_t v3, v4, v6, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint32_t v5, v7, v9;

    v1 = (void *)a5;
    v2 = (struct s_144ec3a10_32 *)a6;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a2;
    v5 = v2->f0x0_32;
    v6 = v_fmul32x4(v_fadd32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (v5 == 3) {
        v3 = v_shuffle32x4(v3, v6, 4, 1, 2, 3);
        v4 = v_shuffle32x4(v4, v6, 4, 1, 2, 3);
    } else if (v5 == 2) {
        v4 = v_shuffle32x4(v4, v3, 4, 1, 2, 3);
    } else if (v5 == 1) {
        v3 = v_shuffle32x4(v3, v4, 4, 1, 2, 3);
    }
    v7 = v2->f0x4_32;
    if (__builtin_expect(!!(v7 == 3), 0)) {
        v3 = v_shuffle32x4(v3, v6, 0, 5, 2, 3);
        v4 = v_shuffle32x4(v4, v6, 0, 5, 2, 3);
    } else if (v7 == 2) {
        v4 = v_shuffle32x4(v4, v3, 0, 5, 2, 3);
    } else if (v7 == 1) {
        v3 = v_shuffle32x4(v3, v4, 0, 5, 2, 3);
    }
    v8 = *(uint128_t *)v1;
    v9 = v2->f0x8_32;
    if (__builtin_expect(!!(v9 == 3), 1)) {
        v4 = v_shuffle32x4(v4, v6, 0, 1, 6, 3);
        v3 = v_shuffle32x4(v3, v6, 0, 1, 6, 3);
    } else if (v9 == 2) {
        v4 = v_shuffle32x4(v4, v3, 0, 1, 6, 3);
    } else if (v9 == 1) {
        v3 = v_shuffle32x4(v3, v4, 0, 1, 6, 3);
    }
    v10 = *(uint128_t *)(((char *)(a4)) + 48);
    v11 = *(uint128_t *)a4;
    v12 = *(uint128_t *)(((char *)(a4)) + 32);
    v13 = *(uint128_t *)(((char *)(a4)) + 16);
    v14 = v_fsub32x4(v8, v10);
    v15 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
    v17 = (uint32_t)v14;
    v18 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v16, v15, 2, 6, 3, 7), v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v15, 0, 4, 1, 5), v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v18, v3) & v_fcmp_ole32x4(v4, v18)) & 7) != 0) {
        v18 = v_fmin_x86_32x4(v_fmax_x86_32x4(v18, v4), v3);
    }
    v19 = (uint32_t)v18;
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v12, v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v13, v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v11, v10)));
    return;
}

void *sub_144ec3c00(void *a1)
{
    uint32_t v1;
    void *v2;
    struct s_144ec3c60_0 *v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_14a01e7dc;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140b9b700_32 *)(*(ptr_u *)&g_14a01e7e0));
        v4 = (uint64_t)v1 * 3648;
        for (;;) {
            v2 = (void *)sub_144ec3c60(v3, a1);
            if (v2 != NULL) break;
            if (__builtin_expect(!!(v4 == 3648), 1)) {
                return NULL;
            }
            v3 = ((struct s_140b9b700_32 *)(((char *)((void *)v3)) + 3648));
            v4 = v4 - 3648;
        }
    }
    return v2;
}

void *sub_144ec3c60(struct s_144ec3c60_0 *a1, void *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v5, v14;
    uint32_t v4, v7, v8, v9, v10, v11;
    struct s_144ec3c60_32 *v6;
    bool v12;
    uint8_t v13;

    v1 = a1->f0xb30_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = ((char *)((void *)a1)) + 48;
        v3 = v1;
        for (;;) {
            v4 = *(uint32_u *)v2;
            if (v4 == 0x1ffff) {
                v5 = 0;
            } else {
                v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                v7 = v4 & 0xfffe0000;
                v8 = v4 & 0x1ffff;
                v9 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2));
                v10 = ~v9 & v6->f0x30_32;
                v11 = v9 & 0x7fe0000;
                v12 = v11 == v7;
                v13 = v10 == 0;
                if ((v10 != 0 || v11 != v7) && (v13 & v12) != 1) {
                    v5 = 0;
                } else {
                    v5 = v8 * v6->f0x8_32 + v6->f0x0_64;
                }
            }
            if (v5 == (uint64_t)a2) break;
            v2 = ((char *)(v2)) + 44;
            v14 = v3 - 1;
            if (v3 == 1) {
                v2 = NULL;
                break;
            }
            v3 = v14;
        }
    } else {
        v2 = NULL;
    }
    return v2;
}

int32_t sub_144ec3cf0(struct s_144ec3cf0_0 *a1, struct s_144dd4860_0 *a2)
{
    uint32_t v1, v6;
    struct s_144ec3cf0_32 *v2;
    uint8_t v3;
    float v4;
    uint128_t v5;

    v1 = a1->f0x10_32;
    v2 = (struct s_144ec3cf0_32 *)a1->f0x0_64;
    v3 = a1->f0x26_8;
    v4 = a1->f0xc_f32 - a1->f0x8_f32;
    v5 = sub_144e9dde0(v2, v3);
    v6 = (uint32_t)sub_144e9de00(((struct s_141283950_40 *)(v2)), insert128(v5, a1->f0x24_16, 0, 16));
    return sub_144dd4860(a2, a1->f0x1c_16, v2->f0x6_16, v3, v6, (uint32_t)v5, v1, v4, 0);
}

struct s_144ec3da0_0 *sub_144ec3da0(struct s_144ec3da0_0 *a1, struct s_144ec3da0_1 *a2)
{
    struct s_144ec3da0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144ec3da0_32 *)sub_144e9dbe0(*(uint32_u *)((a2->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 20;
    } else if ((uint8_t)sub_144ec3e20((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x60_8) != 0) {
        if ((uint8_t)sub_14006bd00(v1, 0xe3a0bac9) != 0) {
            v2 = 22;
        } else {
            v2 = (uint32_t)(uint8_t)sub_14006bd00(v1, 0xc6a2c4f2) | 0x14;
        }
    } else {
        v2 = 23;
    }
    a1->f0x0_32 = 0;
    sub_144ec3e30(a1, v2);
    return a1;
}

int8_t sub_144ec3e20(uint8_t a1)
{
    return a1 & 7;
}

void sub_144ec3e30(struct s_144ec3e30_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = a2;
    a1->f0x4_32 = 1;
    return;
}

void sub_144ec3e40(struct s_144ec3e40_0 *a1)
{
    uint64_t v1, v9;
    uint32_t v2, v6;
    struct s_144ec3e40_32 *v3;
    void *v4;
    uint128_t v5, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30;
    uint8_t v7, v10;
    bool v8;
    uint8_t local_108[104];
    uint8_t local_a0[104];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(v1 + 156);
    if (__builtin_expect(!!((uint8_t)sub_144ec4150(v2) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_14006bd00(a1, 0x45497c0d) != 0) {
        return;
    }
    if ((uint8_t)sub_14006bd00(a1, 0xe91d4563) == 0) {
        if ((uint8_t)sub_14006bd00(a1, 0xf9c8d7fc) == 0) {
            *(uint8_t *)&g_1492e1378 = 0;
            return;
        }
    }
    v3 = (struct s_144ec3e40_32 *)sub_14515d910(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x98_64;
    v5 = sub_143d402b0(v3->f0x94_32, v4);
    v6 = *(uint32_u *)&g_14ab5d010;
    if (!(as_f32((uint32_t)(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.1f)) {
        v7 = 0;
    } else {
        v8 = (uint32_t)_fdsign(__noarg, v4)   != 0;
        v9 = sub_14006bd00(a1, 0xf9c8d7fc);
        v7 = ((uint8_t)v9 ^ v8) + 1;
    }
    v10 = *(uint8_t *)&g_1492e1378;
    if (__builtin_expect(!!(v10 == 2), 1)) {
        v11 = *(uint128_t *)(v1 + 80);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
        v17 = v_fmul32x4(v16, (uint128_t)*(uint64_u *)&g_1492e1380);
        if (!(as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.9659258f)) {
            if (v7 != 2) {
                *(uint32_u *)&g_1492e1390 = v6;
                *(uint128_t *)&g_1492e1380 = v16;
            }
        } else if (*(uint32_u *)&g_1492e1390 + 1500 < v6) {
            *(uint32_u *)&g_1492e1390 = 0;
            *(uint128_t *)&g_1492e1380 = 0;
            *(uint128_u *)&local_a0[80] = 0;
            *(uint64_u *)&local_a0[96] = 0;
            sub_14006d920(a1, ((void *)(&g_146700b84)), 10, 0, 0, 0, ((uint64_t)(local_a0)));
            *(uint64_u *)&local_108[96] = 0;
            *(uint128_u *)&local_108[80] = 0;
            sub_14006d920(a1, ((void *)(&g_1466cea30)), 10, 0, 0, 0, ((uint64_t)(local_108)));
            *(uint8_t *)&g_1492e1378 = 0;
            *(uint32_u *)&g_1492e1390 = 0;
            *(uint128_t *)&g_1492e1380 = 0;
        }
    } else {
        if (__builtin_expect(!!(v10 != 1), 1)) {
            if (v7 != 1) {
                return;
            }
            v18 = *(uint128_t *)(v1 + 80);
            *(uint8_t *)&g_1492e1378 = 1;
            v19 = 0;
            v20 = u128(0xbf000000bf000000, 0xbf000000bf000000);
        } else {
            if (v7 == 1) {
                v21 = *(uint128_t *)(v1 + 80);
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = rsqrtps(v24);
                v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v_fmul32x4(v21, (uint128_t)*(uint64_u *)&g_1492e1380));
                if (!(0.9396926f > as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                    return;
                }
                *(uint32_u *)&g_1492e1390 = v6;
                *(uint8_t *)&g_1492e1378 = 2;
                return;
            }
            if (v7 != 2) {
                return;
            }
            v18 = *(uint128_t *)(v1 + 80);
            v19 = 0;
            v20 = u128(0xbf000000bf000000, 0xbf000000bf000000);
        }
        v27 = v_shuffle32x4(v_fmul32x4(v18, v18), v19, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        *(uint128_t *)&g_1492e1380 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), v20, v_fneg32x4(v20)), v30, v30), v18);
    }
    return;
}

int32_t sub_144ec4150(uint32_t a1)
{
    struct s_144ec4150_32 *v1;

    v1 = (struct s_144ec4150_32 *)sub_144eb3750(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_144e238f0(v1->f0x9c_32);
    }
    return 0;
}

void sub_144ec4180(struct s_144ec4180_0 *a1)
{
    uint64_t v1, v3;
    float v2;
    uint32_t v4;
    uint64_t local_80;
    uint8_t local_78[104];

    sub_144e523e0(&local_80, *(uint16_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 248));
    v1 = local_80;
    v2 = *(float_u *)&g_14ab49304;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    local_80 = v3;
    v4 = *(uint32_u *)&g_14763b8fc;
    *(uint64_u *)&local_78[96] = 0;
    *(uint128_u *)&local_78[80] = 0;
    sub_14006be10(a1, ((void *)(&g_146544b9c)), 10, v2 > (float)(int32_t)((uint32_t)v3 & 0x7fffff) * 1.1920929e-7f, 1, v4, ((uint64_t)(local_78)));
    return;
}

void sub_144ec4230(struct s_144ec4230_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint8_t v1, v2, v10, v11, v13, v22, v23, v24, v28, v36, v41, v43, v45, v50, v70, v83, v88, v89, v94,
        v95, v102, v104, v105;
    uint64_t v3, v12, v15, v16, v18, v19, v20, v38, v44, v46, v47, v48, v51, v53, v54, v62, v71, v84,
        v90, v91, v92, v93, v96, v97, v98;
    uint32_t v4, v8, v9, v26, v31, v33, v35, v40, v42, v49, v52, v61, v64, v65, v86, v99, v100, v101,
        v103;
    struct s_144ec4230_32 *v5;
    struct s_144ec4230_37 *v6;
    struct s_144ec4230_0 *v7;
    void *v14, *v27, *v56, *v66, *v67, *v85;
    uint128_t v17, v39, v55, v57, v58, v59, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82;
    float v21, v30, v34, v37;
    int64_t v25, v29, v60;
    bool v32;
    struct s_144ec4230_33 *v63;
    struct s_144ec4230_34 *v68;
    struct s_144ec4230_35 *v69;
    struct s_144ec4230_36 *v72;
    struct s_144ec4230_38 *v87;
    uint8_t local_33d;
    uint8_t local_33c[4];
    uint8_t local_335;
    uint32_t local_334;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint8_t local_318[16];
    uint128_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e0[15];
    uint8_t local_2d1[89];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[104];
    uint8_t local_1d0[104];
    uint8_t local_168[104];
    uint8_t local_100[104];

    v1 = a1->f0x60_8;
    v2 = a3 & 7;
    *(uint8_t *)local_33c = v1;
    a1->f0x60_8 = (v1 & 0xf8) | v2;
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    v4 = *(uint32_u *)(v3 + 156);
    v5 = (struct s_144ec4230_32 *)sub_144dc3fe0(v4);
    if (v5 != NULL && v5->f0x78_8 == 1) {
        v6 = (struct s_144ec4230_37 *)v5->f0x40_64;
        if (v6 == NULL) {
            v7 = a1;
        } else {
            v7 = (struct s_144ec4230_0 *)sub_144e9dbe0(v6->f0x9c_32);
        }
    } else {
        v7 = a1;
    }
    v8 = a5;
    local_335 = a2;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        local_334 = v8;
        if (v2 == 2) {
            *(uint32_u *)local_33c = 0;
            v9 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            v10 = 0;
            v11 = 0;
            goto L_b27;
        }
        if (v2 == 1) {
            *(uint32_u *)local_33c = 0;
            v11 = 1;
            v10 = 0;
            v9 = 0;
            goto L_b27;
        }
        if (__builtin_expect(!!(v2 == 3), 0)) {
            *(uint32_u *)local_33c = 1;
            v9 = 0;
            v10 = 0;
            goto L_b105;
        }
        *(uint32_u *)local_33c = 0;
        v9 = 0;
    } else {
        v12 = v7->f0x8_64;
        v13 = v7->f0x61_8;
        local_33d = a3;
        if (__builtin_expect(!!((uint8_t)sub_14006bd80(v12, v13) != 0), 1)) {
            v14 = *(ptr_u *)&g_14ab760c8;
            v15 = sub_144e24610(v4, 15);
            v16 = (uint32_t)v15;
            sub_144e523e0(&local_320, *(uint16_u *)(v3 + 248));
            v17 = sub_144e52420();
            v18 = local_320;
            v19 = v18 >> 32;
            v20 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + v19;
            local_320 = v20;
            v21 = (float)(int32_t)((uint32_t)v20 & 0x7fffff) * 1.1920929e-7f;
            if (!((uint8_t)v15 != 0)) {
                v23 = a1->f0x62_8 & 0x40;
                if (__builtin_expect(!!(((v23 == 0) | ((uint64_t)v14 == v3)) == 0), 0)) {
                    v22 = *(float_u *)(g_14763b8ec + ((uint64_t)((a1->f0x63_8 & 0x10) == 0) << 2)) > v21;
                } else {
                    v22 = v23 >> 6;
                }
            } else {
                if (((v23 == 0) | ((uint64_t)v14 == v3)) == 0) {
                    v22 = 1;
                } else {
                    v22 = *(float_u *)(g_14763b8ec + ((uint64_t)((a1->f0x63_8 & 0x10) == 0) << 2)) > v21;
                }
            }
            v9 = ((uint64_t)&local_320 & 0xffffffffffffff00) | 1;
            if (!(as_f32((uint32_t)v17) > v21) && !(*(float_u *)&g_14ab49300 > v21)) {
                v24 = (uint8_t)v15 & v22;
                v16 = (v16 & 0xffffffffffffff00) | v24;
                if (v24 == 0) {
                    v9 = ((uint64_t)&local_320 & 0xffffffffffffff00) | (((a1->f0x62_8 & 0x40) >> 6) & v22);
                }
            }
            if (__builtin_expect(!!(a4 != 0), 0)) {
                v25 = v8;
            } else if ((uint8_t)v9 != (uint8_t)sub_14006bd00(a1, 0xc6a2c4f2)) {
                v25 = (uint32_t)sub_14006d1b0(a1->f0x8_64, *(uint32_u *)&g_14763b8fc);
            } else {
                v25 = v8;
            }
            v26 = a1->f0x6c_32;
            v27 = (void *)a1->f0x70_64;
            local_334 = v25;
            if ((uint8_t)sub_14006c4d0(v26, v27) != 0) {
                v28 = a1->f0x62_8;
                v29 = ((uint64_t)v25 & 0xffffffffffffff00) | v28;
                if ((v28 & 1) == 0) {
                    v30 = *(float_u *)&g_14ab49308;
                    if (__builtin_expect(!!(v30 != 0.0f && (uint8_t)v9 != 0), 0)) {
                        if ((uint8_t)sub_14006bd00(a1, 0x9a7ec23c) != 0) {
                            v31 = 0;
                        } else {
                            v32 = (uint64_t)v14 == v3;
                            if (__builtin_expect(!!(v32), 0)) {
                                v33 = *(uint32_u *)&g_14763b894;
                                if (v33 != 0) {
                                    if (__builtin_expect(!!(v33 == 1), 1)) {
                                        v34 = as_f32((uint32_t)sub_1424e7c10());
                                        if (__builtin_expect(!!(*(float_u *)&g_14763b870 > v34), 1)) {
                                            v35 = ((uint64_t)v33 & 0xffffffffffffff00) | 1;
                                            v36 = (v28 & 0xde) | ((uint8_t)v35 << 5);
                                            v29 = ((uint64_t)v25 & 0xffffffffffffff00) | v36;
                                            a1->f0x62_8 = v36;
                                            v31 = v35;
                                            goto L_b86;
                                        }
                                        v37 = *(float_u *)&g_14763b874;
                                    } else {
                                        if (v33 != 2) {
                                            v31 = 0;
                                            goto L_b86;
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_1404e1f50)(  &v38,   &v39);
                                        if (as_f32((uint32_t)v39) > *(float_u *)&g_14763b86c) {
                                            v40 = (v38 & 0xffffffffffffff00) | 1;
                                            v41 = (v28 & 0xde) | ((uint8_t)v40 << 5);
                                            a1->f0x62_8 = v41;
                                            v29 = ((uint64_t)v25 & 0xffffffffffffff00) | v41;
                                            v31 = v40;
                                            goto L_b86;
                                        }
                                        v34 = *(float_u *)&g_14763b868;
                                        v37 = as_f32((uint32_t)v39);
                                    }
                                    if (v34 > v37) {
                                        v42 = 0;
                                        v43 = (v28 & 0xde) | ((uint8_t)v42 << 5);
                                        a1->f0x62_8 = v43;
                                        v29 = ((uint64_t)v25 & 0xffffffffffffff00) | v43;
                                        v31 = v42;
                                    } else {
                                        v44 = sub_14006bd00(a1, 0xe3a0bac9);
                                        v45 = (v28 & 0xde) | ((uint8_t)v44 << 5);
                                        a1->f0x62_8 = v45;
                                        v29 = ((uint64_t)v25 & 0xffffffffffffff00) | v45;
                                        v31 = v44;
                                    }
                                L_b86:
                                    v46 = a1->f0x8_64;
                                    local_330 = v46;
                                    v47 = sub_144e24670(*(uint32_u *)((v46 & 0xfffffffffffffff0) + 156));
                                    local_328 = v47;
                                    v48 = (v47 & 0xffffffffffffff00) | 1;
                                    v49 = ((uint64_t)v29 & 0xffffffffffffff00) | (((uint8_t)v29 & 0x20) >> 5);
                                    goto L_b35;
                                }
                            }
                            local_258 = *(uint128_t *)(v3 + 112);
                            sub_144dc3790(&local_258, &local_248);
                            local_268 = local_248;
                            sub_14006ceb0(local_318, &local_268);
                            v50 = *(float_u *)&g_14763b864 >= f32_fma(*(float_u *)&local_318[8] + -1.0f, as_f32((uint32_t)v17), 1.0f);
                            v49 = ((uint64_t)v25 & 0xffffffffffffff00) | v50;
                            a1->f0x62_8 = (a1->f0x62_8 & 0xdf) | (v50 << 5);
                            v51 = a1->f0x8_64;
                            local_330 = v51;
                            v52 = *(uint32_u *)((v51 & 0xfffffffffffffff0) + 156);
                            v53 = sub_144e24670(v52);
                            local_328 = v53;
                            if (__builtin_expect(!!(v32), 0)) {
                                v48 = (v53 & 0xffffffffffffff00) | 1;
                                v16 = v52;
                                v31 = v49;
                            } else {
                                v48 = sub_144ec4c10(v52);
                                v16 = v52;
                                v31 = v49;
                            }
                        L_b35:
                            if (__builtin_expect(!!((uint8_t)v48 != 0), 1)) {
                                if (local_328 != 0 && (uint8_t)v49 != 0) {
                                    v54 = local_330 & 0xfffffffffffffff0;
                                    v55 = *(uint128_t *)(v54 + 112);
                                    local_330 = v54;
                                    local_278 = v55;
                                    sub_144dc3790(&local_278, local_318);
                                    v56 = (void *)local_328;
                                    if (__builtin_expect(!!(*(int32_u *)(((char *)(v56)) + 2632) >= 1), 0)) {
                                        v57 = *(uint128_t *)local_318;
                                        v58 = *(uint32_u *)&g_14763b878;
                                        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                                        v60 = 0;
                                        do {
                                            v61 = *(uint32_u *)(((char *)(v56)) + (v60 << 2) + 2536);
                                            v62 = (uint64_t)v61 & 0x1ffff;
                                            if (v62 == 0x1ffff) goto continue_b49;
                                            v63 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v61 >> 17) & 0x1f) << 3))));
                                            if (v63 == NULL) goto continue_b49;
                                            v64 = *(uint32_u *)(v63->f0x28_64 + (v62 << 2));
                                            if (((v64 >> 17) & 0x3ff) != v61 >> 22) goto continue_b49;
                                            v65 = v63->f0x30_32;
                                            if ((v64 & v65) != v65) goto continue_b49;
                                            v66 = (void *)v63->f0x0_64;
                                            if (v66 == NULL) goto continue_b49;
                                            v67 = ((char *)(v66)) + (uint32_t)v62 * v63->f0x8_32;
                                            v68 = (struct s_144ec4230_34 *)sub_1450572a0(*(uint32_u *)(((char *)(v67)) + 156));
                                            if (__builtin_expect(!!(v68 == NULL), 0)) {
                                                v69 = (struct s_144ec4230_35 *)local_330;
                                                v70 = a1->f0x64_8 & 0xf7;
                                                v71 = (v16 & 0xffffffffffffff00) | v70;
                                                a1->f0x64_8 = v70;
                                                v72 = (struct s_144ec4230_36 *)sub_144f855e0(v69->f0x9c_32);
                                                if (v72 == NULL) {
                                                    v16 = v71;
                                                    goto continue_b49;
                                                }
                                                v16 = (v16 & 0xffffffffffffff00) | (uint8_t)(v70 | ((v72->f0x1e0_8 == 14) << 3));
                                            } else {
                                                if ((v68->f0x10_8 & 4) == 0) goto continue_b49;
                                                v16 = (v16 & 0xffffffffffffff00) | (a1->f0x64_8 & 0xf7);
                                            }
                                            a1->f0x64_8 = v16;
                                            local_308 = *(uint128_t *)(((char *)(v67)) + 112);
                                            sub_144dc3790(&local_308, &local_2f8);
                                            v73 = *(uint128_t *)(local_330 + 80);
                                            v74 = v_fsub32x4(local_2f8, v57);
                                            v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                                            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                                            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                                            v78 = rsqrtps(v77);
                                            v79 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v74, v73), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78)), 0, 0, 1, 2, 7);
                                            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                                            if ((v_fcmp_uge32x4(v59, v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b49;
                                            v81 = v_shuffle32x4(v_fmul32x4(v73, *(uint128_u *)(((char *)(v67)) + 80)), 0, 0, 1, 2, 7);
                                            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                                            if ((v_fcmp_uge32x4(v59, v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                                v31 = 0;
                                                goto L_b17;
                                            }
                                        continue_b49:
                                            v56 = (void *)local_328;
                                            v60 = v60 + 1;
                                        } while (v60 < *(int32_u *)(((char *)(v56)) + 2632));
                                    }
                                }
                            }
                        }
                    } else {
                        v31 = 0;
                    }
                L_b17:
                    v83 = *(uint8_t *)local_33c & 7;
                    v84 = sub_14006bd00(a1, 0xe3a0bac9);
                    v85 = ((char *)((void *)a1)) + 200;
                    sub_140004b40(((struct s_140004b40_0 *)(v85)));
                    v86 = a1->f0x14_32;
                    if (v86 != 0) {
                        v87 = (struct s_144ec4230_38 *)a1->f0x18_64;
                        if ((uint8_t)v84 == 0) {
                            v88 = local_33d;
                            if (((uint8_t)v31 & 1) != 0) {
                                v89 = 1;
                            } else {
                                v90 = v86;
                                for (;;) {
                                    if (__builtin_expect(!!(v87->f0x74_32 == 0xe3a0bac9 && (v87->f0x0_8 & 1) != 0), 1)) {
                                        sub_14006db40(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), v87);
                                        v89 = 0;
                                        break;
                                    }
                                    v87 = ((struct s_14006db40_1 *)(((char *)((void *)v87)) + 120));
                                    v91 = v90 - 1;
                                    if (v90 == 1) {
                                        v89 = 0;
                                        break;
                                    }
                                    v90 = v91;
                                }
                            }
                        } else {
                            v89 = v31;
                            v88 = local_33d;
                            v92 = v86;
                            for (;;) {
                                if (v87->f0x74_32 == 0xe3a0bac9 && (v87->f0x0_8 & 1) == 0 && ((uint8_t)v31 & 1) != 0) {
                                    sub_14006db40(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), v87);
                                    v89 = 1;
                                    break;
                                }
                                v87 = ((struct s_14006db40_1 *)(((char *)((void *)v87)) + 120));
                                v93 = v92 - 1;
                                if (v92 == 1) break;
                                v92 = v93;
                            }
                        }
                    } else {
                        v88 = local_33d;
                        v89 = v31;
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(v85)));
                    v94 = a1->f0x64_8;
                    if (v83 == v88) {
                        v95 = a1->f0x61_8;
                        if (__builtin_expect(!!((v95 & 0x10) == 0), 0)) {
                            if ((uint8_t)sub_14006bd80(a1->f0x8_64, v95) != 0) goto L_144ec4a19;
                        }
                        v96 = (uint64_t)local_2d1 & 0xfffffffffffffff0;
                        if (v96 != 0) {
                            *(ptr_u *)v96 = a1;
                        }
                        *(ptr_u *)&local_2d1[65] = (void *)sub_143d405e0;
                        *(ptr_u *)&local_2d1[73] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_2d1[81] = (void *)sub_140004380;
                        v97 = local_320;
                        v98 = (uint64_t)(uint32_t)v97 * 0x5cdcfaa7 + (v97 >> 32);
                        local_320 = v98;
                        v99 = (uint32_t)v98 & 0x7fffffff;
                        v100 = v99 + (uint64_t)(v99 / 501 * 0xfffffe0b) + 750;
                        goto L_b24;
                    }
                L_144ec4a19:
                    *(uint64_u *)&local_2d1[81] = 0;
                    *(uint128_u *)&local_2d1[65] = 0;
                    v100 = 0;
                L_b24:
                    sub_14006be10(a1, ((void *)(&g_146700b8c)), 10, ((v94 & 8) == 0) & v89, 2, v100, ((uint64_t)(local_2e0)));
                }
            }
            *(uint32_u *)local_33c = 0;
            v10 = (uint8_t)v9 ^ 1;
            v11 = 0;
            goto L_b27;
        }
        local_334 = v8;
        *(uint32_u *)local_33c = 0;
        v9 = 0;
    }
    v10 = 0;
L_b105:
    v11 = 0;
L_b27:
    if (a4 == 1) {
        local_334 = (uint32_t)sub_14006d1b0(a1->f0x8_64, local_334);
        v101 = 2;
    } else {
        v101 = a4;
    }
    v102 = local_335;
    v103 = local_334;
    *(uint128_u *)&local_100[80] = 0;
    *(uint64_u *)&local_100[96] = 0;
    v104 = v102 == 3;
    sub_14006c4f0(a1, ((void *)(&g_146544ba0)), v102, v11, v104, 0, v101, v103, ((uint64_t)(local_100)), 0);
    *(uint64_u *)&local_168[96] = 0;
    *(uint128_u *)&local_168[80] = 0;
    sub_14006c4f0(a1, ((void *)(&g_1466cea34)), v102, v10, v104, 0, v101, v103, ((uint64_t)(local_168)), 0);
    *(uint64_u *)&local_1d0[96] = 0;
    *(uint128_u *)&local_1d0[80] = 0;
    sub_14006c4f0(a1, ((void *)(&g_146700b88)), v102, (uint8_t)v9, v104, 0, v101, v103, ((uint64_t)(local_1d0)), 0);
    v105 = *(uint32_u *)local_33c;
    *(uint64_u *)&local_238[96] = 0;
    *(uint128_u *)&local_238[80] = 0;
    sub_14006c4f0(a1, ((void *)(&g_146544b94)), v102, v105, v104, 0, v101, v103, ((uint64_t)(local_238)), 0);
    return;
}

int8_t sub_144ec4c10(uint32_t a1)
{
    struct s_144ec4c10_32 *v1;
    uint8_t v2;

    v1 = (struct s_144ec4c10_32 *)sub_144e24670(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x2fc4_8 & 0x10) >> 4;
    }
    return v2;
}

uint64_t class_146544f20::vf2()
{
    uint64_t v1;

    v1 = sub_144e25fc0(((struct s_1400016d0_33 *)(this->f0x40_64)), this->f0x30_32);
    return v1;
}

void sub_144ec4c70(struct s_144ec4c70_0 *a1)
{
    int32_t v1, v5, v8, v9;
    struct s_144ec4c70_32 *v2;
    void *v3, *v7, *v18;
    struct s_144ec4c70_33 *v4;
    struct s_144ec4c70_34 *v6;
    uint64_t v10, v11;
    struct s_14011d5b0_0 *v12;
    struct s_144ec4c70_35 *v13;
    float v14;
    uint8_t v15, v17;
    uint128_t v16;
    uint8_t local_98[40];

    *(uint64_u *)&local_98[32] = 16;
    v1 = a1->f0x6c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_144ec4c70_32 *)a1->f0x70_64;
    v3 = ((char *)((void *)v2)) + (uint64_t)v1 * 40;
    do {
        v4 = (struct s_144ec4c70_33 *)v2->f0x8_64;
        v5 = v4->f0x84_32;
        if (v5 == 0) goto continue_b3;
        if ((uint8_t)sub_144ec39f0(a1, ((void *)(v2->f0x24_8))) == 0) goto continue_b3;
        v6 = (struct s_144ec4c70_34 *)v4->f0x88_64;
        v7 = ((char *)((void *)v6)) + ((uint64_t)v5 << 3);
        do {
            v8 = *(uint32_u *)&local_98[36];
            if (v8 != 0) {
                v10 = (uint64_t)v8 << 2;
                v9 = v6->f0x0_32;
                v11 = 0;
                do {
                    if (*(uint32_u *)(local_98 + v11 + 40) == v9) goto continue_b16;
                    v11 = v11 + 4;
                } while (v10 != v11);
            }
            v12 = (struct s_14011d5b0_0 *)sub_144fcff50(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v12 == NULL) goto continue_b16;
            v13 = (struct s_144ec4c70_35 *)sub_14011d5b0(v12, v6->f0x0_32);
            if (v13 == NULL) goto continue_b16;
            *(uint32_u *)&local_98[36] = v8 + 1;
            *(uint32_u *)(local_98 + ((uint64_t)v8 << 2) + 40) = v6->f0x0_32;
            v14 = v13->f0xc_f32;
            v15 = v2->f0x25_8;
            __unknown("unlifted vcvtph2ps",   v6->f0x4_16,   &v16);
            v17 = (v15 & 0xbf) | ((f32_lessgreater(as_f32((uint32_t)v16), v14) | f32_unordered(as_f32((uint32_t)v16), v14)) << 6);
            v2->f0x25_8 = v17;
            if (f32_lessgreater(v14, as_f32((uint32_t)v16)) || f32_unordered(v14, as_f32((uint32_t)v16))) {
                v18 = (void *)v13->f0x0_64;
                __unknown("unlifted vcvtph2ps",   v6->f0x4_16);
                VTCALL(v18, 10)(v13, v18, v17);
            }
        continue_b16:
            v6 = ((struct s_140037f30_1 *)(((char *)((void *)v6)) + 8));
        } while (v6 != v7);
    continue_b3:
        v2 = ((struct s_144ec38c0_33 *)(((char *)((void *)v2)) + 40));
    } while (v2 != v3);
    return;
}

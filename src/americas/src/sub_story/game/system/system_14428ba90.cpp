#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140019b50.h"
#include "americas/src/sub_story/game/system/system_140019b90.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140047e70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/system/system_14011f550.h"
#include "americas/src/sub_story/game/renderer/renderer_14013e470.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/script/script_140194660.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdb30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdf20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce240.h"
#include "americas/src/sub_story/game/physics/physics_1401ce2b0.h"
#include "americas/src/sub_story/game/system/system_1401ce310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_14025d4e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ef10.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5e10.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/frontend/frontend_140473180.h"
#include "americas/src/sub_story/game/system/system_1404b6c80.h"
#include "americas/src/sub_story/game/stats/stats_1404e19c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e19d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/stats/stats_1405e6810.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/audio/audio_140676150.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/system/system_140867120.h"
#include "americas/src/sub_story/game/physics/UNNAMED.h"
#include "americas/src/sub_story/game/stats/stats_14088fb40.h"
#include "americas/src/sub_story/game/audio/audio_14092ecb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d9f0.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/system/system_140b18160.h"
#include "americas/src/sub_story/game/system/system_140b18190.h"
#include "americas/src/sub_story/game/camera/camera_140b39ea0.h"
#include "americas/src/sub_story/game/stats/stats_140b4a0b0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/control/control_140be15c0.h"
#include "americas/src/sub_story/game/peds/peds_140c309a0.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c7b620.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/network/network_140d5cee0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/physics/physics_140e0e8b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef42f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef4340.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef8220.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef8590.h"
#include "americas/src/sub_story/game/peds/peds_140fd44a0.h"
#include "americas/src/sub_story/game/camera/camera_14101db10.h"
#include "americas/src/sub_story/game/control/control_1410373a0.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141076050.h"
#include "americas/src/sub_story/game/renderer/renderer_1410770d0.h"
#include "americas/src/sub_story/game/text/text_1410fbda0.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/scene/scene_14139bd80.h"
#include "americas/src/sub_story/game/audio/audio_141472910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/animation/animation_1418d4020.h"
#include "americas/src/sub_story/game/physics/physics_1419860d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419caaa0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1f490.h"
#include "americas/src/sub_story/game/system/system_141b992a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3dac0.h"
#include "americas/src/sub_story/game/text/text_141fe9fd0.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/animation/animation_1420bb900.h"
#include "americas/src/sub_story/game/animation/animation_1420bb9d0.h"
#include "americas/src/sub_story/game/animation/animation_1420bb9e0.h"
#include "americas/src/sub_story/game/network/network_1420bba80.h"
#include "americas/src/sub_story/game/physics/physics_14211a6b0.h"
#include "americas/src/sub_story/game/physics/physics_14211acd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"
#include "americas/src/sub_story/game/animation/animation_142ba5f20.h"
#include "americas/src/sub_story/game/physics/physics_142bb9ef0.h"
#include "americas/src/sub_story/game/peds/peds_142bd3670.h"
#include "americas/src/sub_story/game/renderer/renderer_142effba0.h"
#include "americas/src/sub_story/game/audio/audio_1439892f0.h"
#include "americas/src/sub_story/game/audio/audio_1440af170.h"
#include "americas/src/sub_story/game/system/system_1440af1c0.h"
#include "americas/src/sub_story/game/audio/audio_1440af370.h"
#include "americas/src/sub_story/game/renderer/renderer_14428a770.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/physics/physics_1447dfcb0.h"
#include "americas/src/sub_story/game/physics/physics_144802420.h"
#include "americas/src/sub_story/game/physics/physics_144803a10.h"
#include "americas/src/sub_story/game/physics/physics_144804c20.h"
#include "americas/src/sub_story/game/physics/physics_144805320.h"
#include "americas/src/sub_story/game/physics/physics_1448059a0.h"
#include "americas/src/sub_story/game/physics/physics_1448061f0.h"
#include "americas/src/sub_story/game/physics/physics_144806260.h"
#include "americas/src/sub_story/game/physics/physics_144806480.h"
#include "americas/src/sub_story/game/physics/physics_144806530.h"
#include "americas/src/sub_story/game/physics/physics_1448065f0.h"
#include "americas/src/sub_story/game/physics/physics_144808220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/system/system_144de8660.h"
#include "americas/src/sub_story/game/system/system_144de8fd0.h"
#include "americas/src/sub_story/game/system/system_144de9000.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e54970.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"
#include "americas/src/sub_story/game/physics/physics_144f59280.h"
#include "americas/src/sub_story/game/physics/physics_144f593a0.h"
#include "americas/src/sub_story/game/physics/physics_144f59490.h"
#include "americas/src/sub_story/game/peds/peds_144f64ca0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc9bb0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"
#include "americas/src/sub_story/game/peds/peds_144fded40.h"
#include "americas/src/sub_story/game/peds/peds_144fe6550.h"
#include "americas/src/sub_story/game/peds/peds_144fe65b0.h"
#include "americas/src/sub_story/game/animation/animation_144ff7d60.h"
#include "americas/src/sub_story/game/camera/camera_144ff9810.h"
#include "americas/src/sub_story/game/physics/physics_14500dbc0.h"
#include "americas/src/sub_story/game/scene/scene_145054ec0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/system/system_145121fa0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"
#include "americas/src/sub_story/game/script/script_145172350.h"
#include "americas/src/sub_story/game/peds/peds_1451ee350.h"
#include "americas/src/sub_story/game/scene/scene_1452ad0e0.h"
#include "americas/src/sub_story/game/scene/scene_1452b2b50.h"
#include "americas/src/sub_story/game/peds/peds_1452e3380.h"
#include "americas/src/sub_story/game/system/system_1452e6ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_1452f5040.h"
#include "americas/src/sub_story/game/peds/peds_14531eee0.h"
#include "americas/src/sub_story/game/peds/peds_14531ef50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14531efe0.h"
#include "americas/src/sub_story/game/peds/peds_1453a4ef0.h"
#include "americas/src/sub_story/game/task/ai_1453d94f0.h"
#include "americas/src/sub_story/game/task/ai_1453da9b0.h"
#include "americas/src/sub_story/game/physics/physics_1453eff00.h"
#include "americas/src/sub_story/game/camera/camera_1453fc570.h"
#include "americas/src/sub_story/game/streaming/streaming_14541ea00.h"
#include "americas/src/sub_story/game/renderer/renderer_145478f80.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d0b90.h"
#include "americas/src/sub_story/game/system/system_1454e6620.h"
#include "americas/src/sub_story/game/network/network_1454fa2e0.h"
#include "americas/src/sub_story/game/audio/audio_1455130f0.h"
#include "americas/src/sub_story/game/system/system_145592ce0.h"
#include "americas/src/sub_story/game/audio/audio_145593b90.h"
#include "americas/src/sub_story/game/audio/audio_145593cb0.h"
#include "americas/src/sub_story/game/system/system_145593cc0.h"
#include "americas/src/sub_story/game/physics/physics_1455a7550.h"
#include "americas/src/sub_story/game/audio/audio_1455cb500.h"
#include "americas/src/sub_story/game/audio/audio_1455cb530.h"
#include "americas/src/sub_story/game/audio/audio_1455cb5d0.h"
#include "americas/src/sub_story/game/audio/audio_1455cb630.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14428ba90(struct s_14428ba90_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v2, v6, v8;
    void *v3, *v4, *v5, *v7, *v9;

    v1 = a1->f0xc_32;
    v2 = a1->f0x10_32;
    v3 = (void *)a1->f0x0_64;
    if (v2 != 0) {
        v4 = ((char *)(v3)) + ((uint64_t)(v2 - 1) << 4);
        if (*(uint32_u *)v4 == a2) {
            v5 = ((char *)(v4)) + 8;
            *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
            v6 = v1;
            goto L_b4;
        }
    }
    v7 = ((char *)(v3)) + ((uint64_t)v2 << 4);
    *(uint32_u *)v7 = a2;
    v8 = a1->f0xc_32;
    *(uint32_u *)(((char *)(v7)) + 4) = v8;
    *(uint32_u *)(((char *)(v7)) + 8) = 1;
    a1->f0x10_32 = a1->f0x10_32 + 1;
    v6 = v8;
    v3 = (void *)a1->f0x0_64;
L_b4:
    v9 = ((char *)(v3)) + v6;
    *(uint128_t *)v9 = *(uint128_t *)a3;
    *(uint128_t *)(((char *)(v9)) + 16) = *(uint128_t *)a4;
    a1->f0xc_32 = v1 + 32;
    return;
}

int32_t sub_14428bb00(struct s_14428bb00_0 *a1, struct s_1447e26d0_0 *a2)
{
    uint32_t v1, v12;
    uint16_t v2;
    void *v3, *v5, *v7;
    uint64_t v4, v6, v8, v9, v10, v13;
    uint128_t v11;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[12];

    v1 = a1->f0x8_32;
    sub_144ec6720();
    sub_1447e49a0(((struct s_1401d4770_34 *)(local_158)));
    if (v1 > *(uint16_u *)&local_158[10]) {
        v2 = *(uint16_u *)&local_158[8];
        v3 = *(ptr_u *)local_158;
        v4 = (int64_t)(int32_t)v1 << 4;
        v5 = (void *)sub_144d9c140(16, v4);
        v6 = (uint32_t)v2 << 4;
        memcpy(v5, v3, v6);
        if (v1 != v2) {
            v7 = ((char *)(v5)) + v6;
            v8 = v4 - v6;
            do {
                if (v7 != NULL) {
                    *(uint128_t *)v7 = 0;
                }
                v7 = ((char *)(v7)) + 16;
                v8 = v8 - 16;
            } while (v8 != 0);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        *(uint16_u *)&local_158[10] = v1;
        *(ptr_u *)local_158 = v5;
    }
    *(uint16_u *)&local_158[8] = v1;
    if (v1 != 0) {
        v9 = 0;
        v10 = 0;
        do {
            if (v9 >= a1->f0x18_32) {
                v11 = 0x3f800000;
            } else {
                v11 = *(uint32_u *)(a1->f0x10_64 + (v9 << 2));
            }
            v9 = v9 + 1;
            *(uint128_t *)(*(uint64_u *)local_158 + v10) = v_shuffle32x4(*(uint128_t *)(a1->f0x0_64 + v10), v11, 0, 1, 2, 4);
            v10 = v10 + 16;
        } while (v1 != v9);
    }
    v12 = a1->f0x28_32 >> 1;
    local_168 = *(uint128_u *)(((char *)((void *)a1)) + 48);
    local_178 = *(uint128_u *)(((char *)((void *)a1)) + 32);
    sub_14428bc90(&local_178, ((struct s_140004ce0_1 *)(&local_168)), v12, ((uint64_t)(local_158)));
    v13 = sub_1447e49b0(((struct s_1447e3670_1 *)(local_158)));
    sub_144ec6670();
    if (__builtin_expect(!!((uint8_t)v13 == 0), 0)) {
        sub_140fd44a0(((struct s_1401d4770_34 *)(local_158)));
    } else {
        sub_1447e26d0(a2, ((struct s_1447e26d0_1 *)(local_158)));
        sub_144ec6720();
        sub_140fd44a0(((struct s_1401d4770_34 *)(local_158)));
        sub_144ec6670();
    }
    return v13;
}

void sub_14428bc90(void *a1, struct s_14428bc90_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    if (a3 == 0) {
        return;
    }
    v1 = (uint64_t)a3 << 1;
    v2 = 0;
    v3 = 0;
    do {
        if (v2 <= a2->f0x8_32) {
            v4 = *(ptr_u *)a1;
            v5 = a2->f0x0_64 + (v3 << 3);
            sub_14428bd20(*(uint16_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 1)), *(uint16_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)(v3 + 1) << 1)), *(uint32_u *)(v5 + 4), *(uint32_u *)(v5 + 8), *(uint32_u *)(v5 + 12), a4);
        }
        v3 = v3 + 2;
        v2 = v2 + 1;
    } while (v1 != v3);
    return;
}

void sub_14428bd20(uint16_t a1, uint16_t a2, float a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    float v1, v13;
    struct s_14428bd20_32 *v2;
    uint16_t v3, v14;
    void *v4, *v6, *v12;
    uint64_t v5, v8, v9;
    uint32_t v7;
    uint128_t v10, v11, v16;
    int32_t v15;

    v1 = as_f32(a5);
    v2 = (struct s_14428bd20_32 *)a6;
    v3 = v2->f0x18_16;
    v4 = (void *)v2->f0x10_64;
    if (v3 != v2->f0x1a_16) {
        v5 = v3;
        v6 = v4;
    } else {
        v7 = (uint32_t)v3 + 16;
        v6 = (void *)sub_144d9c140(4, v7 << 4);
        v8 = (uint32_t)v3 << 4;
        memcpy(v6, v4, v8);
        v9 = v8 + (uint64_t)v6;
        if (v6 != NULL) {
            *(uint32_u *)(v9 + 8) = 0;
            __unknown("unlifted vcvtps2ph",   0.0,   &v10);
            *(uint16_u *)(v9 + 12) = v10;
            *(uint16_u *)(v9 + 14) = 0;
        }
        __unknown("unlifted vcvtps2ph",   0.0,   &v11);
        *(uint32_u *)(v9 + 24) = 0;
        *(uint16_u *)(v9 + 28) = v11;
        *(uint16_u *)(v9 + 30) = 0;
        *(uint32_u *)(v9 + 40) = 0;
        *(uint16_u *)(v9 + 44) = v11;
        *(uint16_u *)(v9 + 46) = 0;
        *(uint32_u *)(v9 + 56) = 0;
        *(uint16_u *)(v9 + 60) = v11;
        *(uint16_u *)(v9 + 62) = 0;
        *(uint32_u *)(v9 + 72) = 0;
        *(uint16_u *)(v9 + 76) = v11;
        *(uint16_u *)(v9 + 78) = 0;
        *(uint32_u *)(v9 + 88) = 0;
        *(uint16_u *)(v9 + 92) = v11;
        *(uint16_u *)(v9 + 94) = 0;
        *(uint32_u *)(v9 + 104) = 0;
        *(uint16_u *)(v9 + 108) = v11;
        *(uint16_u *)(v9 + 110) = 0;
        *(uint32_u *)(v9 + 120) = 0;
        *(uint16_u *)(v9 + 124) = v11;
        *(uint16_u *)(v9 + 126) = 0;
        *(uint32_u *)(v9 + 136) = 0;
        *(uint16_u *)(v9 + 140) = v11;
        *(uint16_u *)(v9 + 142) = 0;
        *(uint32_u *)(v9 + 152) = 0;
        *(uint16_u *)(v9 + 156) = v11;
        *(uint16_u *)(v9 + 158) = 0;
        *(uint32_u *)(v9 + 168) = 0;
        *(uint16_u *)(v9 + 172) = v11;
        *(uint16_u *)(v9 + 174) = 0;
        *(uint32_u *)(v9 + 184) = 0;
        *(uint16_u *)(v9 + 188) = v11;
        *(uint16_u *)(v9 + 190) = 0;
        *(uint32_u *)(v9 + 200) = 0;
        *(uint16_u *)(v9 + 204) = v11;
        *(uint16_u *)(v9 + 206) = 0;
        *(uint32_u *)(v9 + 216) = 0;
        *(uint16_u *)(v9 + 220) = v11;
        *(uint16_u *)(v9 + 222) = 0;
        *(uint32_u *)(v9 + 232) = 0;
        *(uint16_u *)(v9 + 236) = v11;
        *(uint16_u *)(v9 + 238) = 0;
        *(uint32_u *)(v9 + 248) = 0;
        *(uint16_u *)(v9 + 252) = v11;
        *(uint16_u *)(v9 + 254) = 0;
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        v2->f0x1a_16 = v7;
        v2->f0x10_64 = (uint64_t)v6;
        v5 = v2->f0x18_16;
    }
    v2->f0x18_16 = v5 + 1;
    v12 = ((char *)(v6)) + ((uint32_t)(uint16_t)v5 << 4);
    *(uint16_u *)v12 = a1;
    *(uint16_u *)(((char *)(v12)) + 2) = a2;
    *(uint32_u *)(((char *)(v12)) + 4) = 0x3f800000;
    *(float_u *)(((char *)(v12)) + 8) = f32_fma(as_f32((uint32_t)as_u128(expf(a3 * 0.1f))), 0.5819767f, -0.5819767f);
    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 == 0.0f), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), insert128(0x3f800000, as_u32(1.0f / v1), 0, 32)));
    if (!(0.0f > v13)) {
        v14 = 0xffff;
        if (v13 != 3.4028235e38f) {
            v15 = f32_to_i32_trunc(f32_min_x86(f32_max_x86(v13, 0.0f), 1.0f) * 65534.0f);
            v14 = v15 + (uint32_t)((uint16_t)v15 == 0);
        }
    } else {
        v14 = 0;
    }
    __unknown("unlifted vcvtps2ph",   a4,   &v16);
    *(uint16_u *)(((char *)(v12)) + 14) = v14;
    *(uint16_u *)(((char *)(v12)) + 12) = v16;
    return;
}

struct s_14428c000_0 *sub_14428c000(struct s_14428c000_0 *a1, struct class_14633bd40 *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x30_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    return a1;
}

void sub_14428c020(struct s_14428c020_0 *a1, void *a2)
{
    uint64_t v1, v4, v5, v13, v14, v15, v16, v20, v21;
    uint128_t v2, v7, v18;
    bool v3, v19;
    void *v6, *v17;
    int64_t v8, v10, v12;
    float v9, v11;

    v1 = (uint64_t)a1 + ((uint32_t)a1->f0x30_8 << 4) + 16;
    v2 = *(uint128_t *)v1;
    v3 = v2 == 0;
    *(uint128_t *)v1 = v3 ? 0 : v2;
    v4 = v3 ? 0 : (uint64_t)v2;
    v5 = v3 ? 0 : (uint64_t)(v2 >> 64);
    if ((v5 & 0xff000000000000) != 0x2000000000000) {
        v6 = ((char *)((void *)a1)) + 16;
        v7 = v_fmuladd32x4(v_fmuladd32x4(*(uint128_t *)a2, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v8 = f32_to_i64_trunc(as_f32((uint32_t)v7));
        v9 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
        v10 = f32_to_i64_trunc(v9);
        v11 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
        v12 = f32_to_i64_trunc(v11);
        v13 = (f32_to_i64_trunc(as_f32((uint32_t)v7) - 9.223372e18f) & (v8 >> 63)) | v8;
        v14 = (f32_to_i64_trunc(v9 - 9.223372e18f) & (v10 >> 63)) | v10;
        v15 = (f32_to_i64_trunc(v11 - 9.223372e18f) & (v12 >> 63)) | v12;
        v16 = ((v15 > 254 ? 255 : v15) << 32) | (((uint32_t)(v14 > 254 ? 255 : v14) << 16) | (v13 > 254 ? 255 : v13));
        for (;;) {
            v17 = ((char *)(v6)) + ((uint32_t)a1->f0x30_8 << 4);
            v18 = *(uint128_t *)v17;
            v19 = v18 == (((uint128_t)v5 << 64) | v4);
            *(uint128_t *)v17 = v19 ? ((uint128_t)((uint32_t)(v5 + 255) | (((v5 + 0x100000000) & 0xffff00000000) | ((uint64_t)(((uint8_t)(v5 >> 48) < 2 ? 1 : (uint32_t)(v5 >> 48)) & 0xff) << 48))) << 64) | (v16 + v4) : v18;
            v20 = v19 ? v4 : (uint64_t)v18;
            v21 = v19 ? v5 : (uint64_t)(v18 >> 64);
            if (((v4 ^ v20) | (v5 ^ v21)) == 0 || (v21 & 0xff000000000000) == 0x2000000000000) {
                break;
            } else {
                v5 = v21;
                v4 = v20;
            }
        }
    }
    return;
}

void sub_14428c1e0(struct s_14428c1e0_0 *a1, void *a2, float a3)
{
    float v1, v4, v8;
    uint128_t v2, v18, v19;
    int64_t v3, v5, v9;
    uint64_t v6, v7, v10, v11, v13, v16, v17;
    uint32_t v12;
    void *v14, *v15;
    bool v20;

    v1 = a3 * 255.0f;
    v2 = v_fmuladd32x4(v_fmuladd32x4(*(uint128_t *)a2, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v3 = f32_to_i64_trunc(as_f32((uint32_t)v2));
    v4 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3));
    v5 = f32_to_i64_trunc(v4);
    v6 = (f32_to_i64_trunc(as_f32((uint32_t)v2) - 9.223372e18f) & (v3 >> 63)) | v3;
    v7 = (f32_to_i64_trunc(v4 - 9.223372e18f) & (v5 >> 63)) | v5;
    v8 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
    v9 = f32_to_i64_trunc(v8);
    v10 = (f32_to_i64_trunc(v8 - 9.223372e18f) & (v9 >> 63)) | v9;
    v11 = ((v10 > 254 ? 255 : v10) << 32) | (((uint32_t)(v7 > 254 ? 255 : v7) << 16) | (v6 > 254 ? 255 : v6));
    v12 = f32_to_i64_trunc(v1 + 0.5f);
    v13 = (uint64_t)(v12 < 255 ? v12 : 255) | 0x2000100000000;
    v14 = ((char *)((void *)a1)) + ((uint32_t)a1->f0x30_8 << 4);
    v15 = ((char *)(v14)) + 16;
    v16 = *(uint64_u *)v15;
    v17 = *(uint64_u *)(((char *)(v14)) + 24);
    do {
        v18 = *(uint128_t *)v15;
        v19 = ((uint128_t)v17 << 64) | v16;
        v20 = v18 == v19;
        *(uint128_t *)v15 = v20 ? ((uint128_t)(v17 + v13 + add_carry_u64(v16, v11)) << 64) | (v16 + v11) : v18;
        v16 = v20 ? v16 : (uint64_t)v18;
        v17 = v20 ? v17 : (uint64_t)(v18 >> 64);
    } while (v18 != v19);
    return;
}

void sub_14428c2f0(struct s_14428c2f0_0 *a1, void *a2, uint128_t a3)
{
    uint128_t xmm0;
    uint128_t xmm1;
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6;

    v1 = *(uint64_u *)(((char *)((void *)a1)) + (((uint32_t)a1->f0x30_8 ^ 1) << 4) + 16);
    v2 = insert128(a3, as_u32((float)(int32_t)((uint32_t)v1 & 0xffff)), 0, 32);
    v3 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v2, insert128(xmm1, as_u32((float)(int32_t)((uint32_t)v1 >> 16)), 0, 32), 0, 4, 2, 3), insert128(xmm0, as_u32((float)(int32_t)((uint32_t)(v1 >> 32) & 0xffff)), 0, 32), 0, 1, 4, 3), v2, 0, 1, 2, 4), u128(0x3c0080813c008081, 0x3c0080813c008081), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(v3, rsqrtps(v6));
    return;
}

void sub_14428c380(struct s_14428c380_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(16, (uint64_t)a2 * 176);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_14428c3e0(struct s_14428c3e0_0 *a1, struct s_14428c3e0_1 *a2)
{
    a2->f0x0_32 = a1->f0x2c_32;
    a2->f0x4_32 = a1->f0x34_32;
    a2->f0x8_32 = a1->f0x3c_32;
    a2->f0xc_32 = a1->f0x44_32;
    return;
}

void sub_14428c410(struct s_14428c410_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1;
    void *v2;

    if (a1->f0x48_32 <= a2) {
        *(uint32_u *)a3 = 0;
        v1 = 0;
    } else {
        v2 = ((char *)((void *)a1)) + ((uint64_t)a2 << 3);
        *(uint32_u *)a3 = *(uint32_u *)(((char *)(v2)) + 40);
        v1 = *(uint32_u *)(((char *)(v2)) + 44);
    }
    *(uint32_u *)a4 = v1;
    return;
}

uint128_t sub_14428c440(uint128_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 0), 0)) {
        a1 = 0;
    }
    return a1;
}

void sub_14428c460(struct s_14428c460_0 *a1, struct s_14428c460_1 *a2, uint32_t a3)
{
    uint64_t rbp;
    uint32_t v1, v4, v6, v9, v13, v16, v19, v25, v26, v28, v31, v33, v35, v37, v38, v41, v42, v43, v44,
        v45;
    uint64_t v2, v3, v5, v7, v17, v22, v24, v27, v29, v36, v39, v40;
    struct s_14428c460_32 *v8;
    uint8_t v10, v11, v14, v21;
    void *v12, *v15, *v23, *v32;
    int16_t v18;
    struct s_14428c460_33 *v20;
    struct s_14428c460_34 *v30, *v34;
    uint32_t local_44;

    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((uint64_t)a3 << 4) + (uint64_t)a2;
    v3 = v1;
    for (;;) {
        sub_14508a040(&local_44, a2);
        if ((uint32_t)v3 != 0) {
            v4 = local_44;
            if (v4 != 0) {
                v5 = a1->f0x8_64;
                v6 = v3 - 1;
                v7 = v4 & v6;
                v8 = (struct s_14428c460_32 *)(v5 + v7 * 20);
                v9 = *(uint32_u *)v8;
                v10 = v9 != 0;
                v11 = v9 == 0;
                rbp = (rbp & 0xffffffffffffff00) | v11;
                if (((v9 == v4) | v11) == 0) {
                    v12 = (void *)(v5 + 20);
                    for (;;) {
                        v7 = ((uint32_t)(((uint64_t)v12 + v7 * 20 - v5) >> 2) * 0xcccccccd) & v6;
                        v8 = (struct s_14428c460_32 *)(v5 + v7 * 20);
                        v13 = *(uint32_u *)v8;
                        v10 = v13 != 0;
                        if (v13 == 0) {
                            rbp = v13;
                            break;
                        }
                        if (v13 == v4) {
                            rbp = v13;
                            break;
                        }
                    }
                }
                if (__builtin_expect(!!(v10 != 0), 0)) {
                    v14 = v8->f0x11_8;
                    v8->f0x11_8 = v14 - 1;
                    if (__builtin_expect(!!(v14 == 1), 0)) {
                        v15 = (void *)a1->f0x8_64;
                        v16 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v16 * 20) == 0) goto continue_14428c552;
                            if (v16 != (uint32_t)v3) {
                                for (;;) {
                                    v17 = (uint64_t)v15 + (uint64_t)v16 * 20 + 14;
                                    v18 = *(uint16_u *)v17;
                                    if (v18 > v8->f0xe_16) {
                                        *(uint16_u *)v17 = v18 - (uint32_t)v8->f0x10_8;
                                    }
                                    for (;;) {
                                        v19 = v16 + 1;
                                        if (v19 >= (uint32_t)v3) {
                                            if (v19 == (uint32_t)v3) goto L_b26;
                                            v16 = v19;
                                        } else {
                                            if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v19 * 20) != 0) break;
                                            v16 = v19;
                                        }
                                    }
                                    v16 = v19;
                                }
                            }
                        L_b26:
                            if ((a2->f0xe_8 & 0xfc) == 4) {
                                v20 = (struct s_14428c460_33 *)a1->f0x20_64;
                                if (v20 != NULL) {
                                    v20->f0x10_8 = 1;
                                }
                            }
                            v21 = v8->f0x10_8;
                            if (v21 != 0) {
                                v22 = v8->f0xe_16;
                                v23 = (void *)a1->f0x18_64;
                                v24 = v22 + v21;
                                memmove(((char *)(v23)) + (v22 << 2), ((char *)(v23)) + (v24 << 2), (a1->f0x14_32 - v24) << 2);
                                a1->f0x14_32 = a1->f0x14_32 - v21;
                            }
                            v25 = a1->f0x0_32;
                            if (v25 == 0) break;
                            v26 = local_44;
                            if (v26 == 0) break;
                            v27 = a1->f0x8_64;
                            v28 = v25 - 1;
                            v29 = v26 & v28;
                            v30 = (struct s_14428c460_34 *)(v27 + v29 * 20);
                            v31 = v30->f0x0_32;
                            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v31 != 0);
                            if (((v31 == v26) | (v31 == 0)) == 0) {
                                v32 = (void *)(v27 + 20);
                                for (;;) {
                                    v29 = ((uint32_t)(((uint64_t)v32 + v29 * 20 - v27) >> 2) * 0xcccccccd) & v28;
                                    v30 = (struct s_14428c460_34 *)(v27 + v29 * 20);
                                    v33 = v30->f0x0_32;
                                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v33 != 0);
                                    if (v33 == 0) break;
                                    if (v33 == v26) break;
                                }
                            }
                            if ((uint8_t)rbp == 0) break;
                            v34 = (struct s_14428c460_34 *)(v27 + (uint64_t)(((uint32_t)(((uint64_t)v30 - v27 + 20) >> 2) * 0xcccccccd) & v28) * 20);
                            v35 = v34->f0x0_32;
                            if (v35 != 0) {
                                v36 = v25;
                                v37 = v35;
                                do {
                                    v38 = v36 - 1;
                                    v39 = (uint32_t)v36;
                                    v40 = v27 + (uint64_t)(v37 & v38) * 20;
                                    v41 = (uint32_t)(((uint64_t)v30 + ((uint64_t)v30 < v40 ? v39 : 0) * 20 - v40) >> 2) * 0xcccccccd;
                                    if (v41 >= (uint32_t)(((uint64_t)v34 + ((uint64_t)v34 >= v40 ? 0 : v39) * 20 - v40) >> 2) * 0xcccccccd) {
                                        v42 = v38;
                                    } else {
                                        v30->f0x10_32 = v34->f0x10_32;
                                        *(uint128_u *)v30 = *(uint128_u *)v34;
                                        v43 = a1->f0x0_32;
                                        v27 = a1->f0x8_64;
                                        v42 = v43 - 1;
                                        v36 = v43;
                                        v30 = v34;
                                    }
                                    v34 = (struct s_14428c460_34 *)(v27 + (uint64_t)(((uint32_t)(((uint64_t)v34 - v27 + 20) >> 2) * 0xcccccccd) & v42) * 20);
                                    v44 = v34->f0x0_32;
                                    v37 = v44;
                                } while (v37 != 0);
                                rbp = v41;
                            }
                            v30->f0x0_32 = 0;
                            a1->f0x4_32 = a1->f0x4_32 - 1;
                            break;
                        continue_14428c552:
                            v45 = v16 + 1;
                            if ((uint32_t)v3 == v45) goto L_b26;
                            v16 = v45;
                        }
                    }
                }
            }
        }
        a2 = ((struct s_14428c460_1 *)(((char *)((void *)a2)) + 16));
        if ((uint64_t)a2 == v2) break;
        v3 = a1->f0x0_32;
    }
    return;
}

void sub_14428c760(struct s_14428c760_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_14428c760_32 *v1, *v15;
    uint8_t v2, v12;
    struct s_14025ef10_0 *v3;
    uint64_t v4, v5, v8, v13;
    int32_t v6, v10, v14;
    void *v7, *v9, *v11;
    uint8_t local_78[8];
    uint8_t local_70[64];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    v1 = (struct s_14428c760_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x10_8 != 1) {
        return;
    }
    v2 = *(uint8_t *)(((char *)(a2)) + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v2 == 255) {
        return;
    }
    v3 = ((struct s_14019ab30_0 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)v2 << 3) + 16)));
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)a1->f0x4_32 * 12 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_78 - v4;
    v6 = a1->f0x0_32;
    v7 = (void *)a1->f0x8_64;
    if (v6 == 0) {
        v8 = 0;
    } else {
        v9 = v7;
        v8 = 0;
        while (*(uint32_u *)v9 == 0) {
            v8 = v8 + 1;
            if (__builtin_expect(!!(v6 == v8), 1)) {
                sub_145054ec0(v1);
                goto L_b11;
            }
            v9 = ((char *)(v9)) + 20;
        }
    }
    if ((uint32_t)v8 != v6) {
        v10 = 0;
        for (;;) {
            v11 = ((char *)(v7)) + (uint64_t)(uint32_t)v8 * 20;
            v12 = *(uint8_t *)(((char *)(v11)) + 18);
            if ((v12 & 0xfc) == 4) {
                v13 = v5 + (uint64_t)v10 * 12;
                *(uint64_u *)v13 = *(uint64_u *)(((char *)(v11)) + 4);
                *(uint8_t *)(v13 + 8) = (uint32_t)0x20304 >> ((v12 << 3) & 0x1f);
                *(uint8_t *)(v13 + 9) = 3;
                v10 = v10 + 1;
            }
            for (;;) {
                v14 = (uint32_t)v8 + 1;
                if (v14 >= v6) {
                    if (v14 != v6) {
                        v8 = v14;
                        continue;
                    }
                    sub_145054ec0(v1);
                    if (v10 == 0) goto L_b11;
                    ((struct class_146727740 *)((struct class_146727740 *)local_70))->ctor_2(v10, ((void *)(v5)), 0);
                    sub_14025ef10(v3, ((struct class_14667a880 *)(local_70)), ((struct s_14019ab30_1 *)(a1->f0x20_64)), 1);
                    *(uint8_t *)(a1->f0x20_64 + 16) = 0;
                    return;
                }
                if (*(uint32_u *)(((char *)(v7)) + (uint64_t)v14 * 20) != 0) break;
                v8 = v14;
            }
            v8 = v14;
        }
    } else {
        sub_145054ec0(v1);
    }
L_b11:
    v15 = (struct s_14428c760_32 *)a1->f0x20_64;
    if (v15 != NULL) {
        sub_145054ec0(v15);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
    }
    a1->f0x20_64 = 0;
    return;
}

void sub_14428c910(struct s_14428c910_0 *a1, uint32_t a2, struct s_14428c910_2 *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v12, v15, v19;
    uint8_t v2, v13;
    uint64_t v9, v10, v18;
    struct s_14428c910_32 *v11;
    void *v14, *v17;
    uint16_t v16;
    float v20;
    uint128_t v21, v22, v23;

    v1 = a5;
    v2 = a3->f0x0_8;
    if (__builtin_expect(!!(v2 > 66), 0)) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = *(uint32_u *)(g_14633ded8 + ((uint64_t)v2 << 2));
        if (__builtin_expect(!!(v5 == 3), 0)) {
            v6 = a3->f0x3_8;
            v3 = v6 & 0xf;
            v4 = v6 >> 4;
        } else if (v5 == 2) {
            v3 = a3->f0x3_8;
            v4 = 0;
        } else if (v5 != 1) {
            v3 = 0;
            v4 = 0;
        } else {
            v3 = a3->f0x2_16;
            v4 = 0;
        }
    }
    v7 = a1->f0x0_32;
    if (__builtin_expect(!!(((a2 == 0) | (v7 == 0)) != 0), 0)) {
        return;
    }
    v8 = v7 - 1;
    v9 = a1->f0x8_64;
    v10 = v8 & a2;
    v11 = (struct s_14428c910_32 *)(v9 + v10 * 20);
    v12 = *(uint32_u *)v11;
    v13 = v12 != 0;
    if (((v12 == a2) | (v12 == 0)) == 0) {
        v14 = (void *)(v9 + 20);
        for (;;) {
            v10 = ((uint32_t)(((uint64_t)v14 + v10 * 20 - v9) >> 2) * 0xcccccccd) & v8;
            v11 = (struct s_14428c910_32 *)(v9 + v10 * 20);
            v15 = *(uint32_u *)v11;
            v13 = v15 != 0;
            if (v15 == 0) break;
            if (v15 == a2) break;
        }
    }
    if (v13 == 0) {
        return;
    }
    if (v3 >= (uint8_t)sub_14508a2d0(v11->f0x12_8)) {
        return;
    }
    if (v4 >= v1) {
        return;
    }
    v16 = v11->f0xe_16;
    if ((v11->f0xc_8 & 1) != 0) {
        v17 = (void *)a1->f0x18_64;
        v18 = v3 + v16;
        v19 = *(uint32_u *)(((char *)(v17)) + (v18 << 2));
        if (__builtin_expect(!!(v19 == -1), 1)) {
            v20 = 0.0f;
        } else {
            v20 = as_f32(v19);
        }
    } else {
        v20 = 0.0f;
        v17 = (void *)a1->f0x18_64;
        v18 = v3 + v16;
    }
    v21 = a3->f0x6_16;
    __unknown("unlifted vcvtph2ps",   a3->f0x4_16,   &v22);
    __unknown("unlifted vcvtph2ps",   v21,   &v23);
    *(float_u *)(((char *)(v17)) + (v18 << 2)) = f32_fma(as_f32((uint32_t)v22) + *(float_u *)(((char *)(a4)) + ((uint64_t)v4 << 2)), as_f32((uint32_t)v23), v20);
    return;
}

void sub_14428cab0(struct s_14428cab0_0 *a1, struct s_14428cab0_1 *a2, struct s_140b4a0b0_0 *a3, uint32_t a4)
{
    uint32_t v1, v2, v6, v9, v21, v23, v25;
    uint64_t v3, v4, v11, v13, v15, v17, v18, v27;
    struct s_14428cab0_32 *v5;
    uint8_t v7, v10;
    void *v8, *v12, *v14, *v22, *v24, *v26;
    uint128_t v16, v28;
    struct s_14428cab0_33 *v19, *v20, *v29, *v30;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x0_32;
    if (((a4 == 0) | (v1 == 0)) != 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = a1->f0x8_64;
    v4 = v2 & a4;
    v5 = (struct s_14428cab0_32 *)(v3 + v4 * 20);
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    if (((v6 == a4) | (v6 == 0)) == 0) {
        v8 = (void *)(v3 + 20);
        for (;;) {
            v4 = ((uint32_t)(((uint64_t)v8 + v4 * 20 - v3) >> 2) * 0xcccccccd) & v2;
            v5 = (struct s_14428cab0_32 *)(v3 + v4 * 20);
            v9 = *(uint32_u *)v5;
            v7 = v9 != 0;
            if (v9 == 0) break;
            if (v9 == a4) break;
        }
    }
    if (v7 == 0) {
        return;
    }
    v10 = v5->f0x12_8;
    if (v10 > 7) {
        return;
    }
    v11 = v5->f0xe_16;
    v12 = (void *)a1->f0x18_64;
    switch ((uint64_t)v10) {
    case 0:
        if (a3 != NULL) {
            sub_144f82240(a3, ((uint64_t)v5->f0x4_32 << 32) | v5->f0x8_32, *(uint32_u *)(((char *)(v12)) + (v11 << 2)), 2); return;
        }
        break;
    case 1:
        if (a3 != NULL) {
            v13 = ((uint64_t)v5->f0x4_32 << 32) | v5->f0x8_32;
            *(uint64_u *)local_68 = *(uint64_u *)(((char *)(v12)) + (v11 << 2));
            sub_140b4a0b0(a3, v13, local_68, 2);
        }
        break;
    case 2:
        if (a3 != NULL) {
            v14 = ((char *)(v12)) + (v11 << 2);
            v15 = *(uint64_u *)(((char *)(v14)) + 4);
            v16 = *(uint32_u *)v14;
            v17 = ((uint64_t)v5->f0x4_32 << 32) | v5->f0x8_32;
            *(uint128_t *)local_68 = v_shuffle32x4(v_shuffle32x4(insert128(v16, v15, 64, 64), (uint128_t)v15, 0, 2, 5, 7), v16, 0, 1, 2, 4);
            sub_144ff9810(a3, v17, local_68, 2);
        }
        break;
    case 3:
        if (a3 != NULL) {
            v18 = ((uint64_t)v5->f0x4_32 << 32) | v5->f0x8_32;
            *(uint128_t *)local_68 = *(uint128_u *)(((char *)(v12)) + (v11 << 2));
            sub_144f64ca0(a3, v18, local_68, 2);
        }
        break;
    case 4:
        if (a2 != NULL) {
            v19 = (struct s_14428cab0_33 *)a2->f0x8_64;
            sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v19->f0x0_64)), v19->f0x30_32, v5->f0x4_32, v5->f0x8_32, *(uint32_u *)(((char *)(v12)) + (v11 << 2)));
        }
        break;
    case 5:
        if (a2 != NULL) {
            v20 = (struct s_14428cab0_33 *)a2->f0x8_64;
            v21 = v5->f0x4_32;
            v22 = (void *)a2->f0x0_64;
            v23 = v5->f0x8_32;
            v24 = (void *)v20->f0x0_64;
            v25 = v20->f0x30_32;
            local_58 = *(uint64_u *)(((char *)(v12)) + (v11 << 2));
            sub_14025d4e0(v22, v24, v25, v21, v23, ((uint64_t)(&local_58)));
        }
        break;
    case 6:
        if (a2 != NULL) {
            v26 = ((char *)(v12)) + (v11 << 2);
            v27 = *(uint64_u *)(((char *)(v26)) + 4);
            v28 = *(uint32_u *)v26;
            local_38 = v_shuffle32x4(v_shuffle32x4(insert128(v28, v27, 64, 64), (uint128_t)v27, 0, 2, 5, 7), v28, 0, 1, 2, 4);
            v29 = (struct s_14428cab0_33 *)a2->f0x8_64;
            sub_14013e470(((void *)(a2->f0x0_64)), ((void *)(v29->f0x0_64)), v29->f0x30_32, v5->f0x4_32, v5->f0x8_32, ((uint64_t)(&local_38)));
        }
        break;
    case 7:
        if (a2 != NULL) {
            local_48 = *(uint128_u *)(((char *)(v12)) + (v11 << 2));
            v30 = (struct s_14428cab0_33 *)a2->f0x8_64;
            sub_140473180(((void *)(a2->f0x0_64)), ((void *)(v30->f0x0_64)), v30->f0x30_32, v5->f0x4_32, v5->f0x8_32, ((uint64_t)(&local_48)));
        }
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_14428cd70(struct s_14428cd70_0 *a1, uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v4, v5, v6;
    uint16_t v3;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = a4;
        if (__builtin_expect(!!(v5 + (uint64_t)v3 * 20 > v2), 0)) {
            v4 = 0;
        } else {
            v6 = v5 + v1;
            v4 = ((uint8_t)v6 & 3) == 0 ? v6 : 0;
        }
    }
    a1->f0x8_32 = a3;
    a1->f0x0_64 = v4 + (uint64_t)a2 * 20;
    return;
}

void sub_14428cdc0(struct s_14428cdc0_0 *a1, struct s_14428cdc0_1 *a2, struct s_1400746e0_0 *a3)
{
    uint32_t v1;
    uint16_t v2;
    uint8_t v3, v4;
    uint8_t local_1c[4];

    if (a2->f0xc3_8 == 1) {
        *(uint32_u *)local_1c = 0xffffffff;
        v1 = a2->f0xac_32;
        if (v1 == 0) {
            v2 = 0xffff;
        } else {
            sub_1400746e0(a3, v1, local_1c);
            v2 = *(uint16_u *)local_1c;
        }
        v3 = a1->f0x10_8;
        a1->f0x10_8 = v3 | 2;
        a1->f0xa_16 = v2;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 96))) & 7) != 0) {
            a1->f0x10_8 = v3 | 0x12;
        } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 112))) & 7) != 0) {
            a1->f0x10_8 = v3 | 0x12;
        }
    }
    if (a2->f0xc4_8 == 1) {
        v4 = a1->f0x10_8;
        a1->f0x10_8 = v4 | 4;
        if (a2->f0xb4_f32 > 0.0f) {
            a1->f0x10_8 = v4 | 0x24;
        }
    }
    return;
}

void sub_14428ce90(struct s_14428ce90_0 *a1, struct s_14428ce90_1 *a2)
{
    uint8_t v1;

    if (a2->f0xc2_8 == 1) {
        v1 = a1->f0x10_8;
        a1->f0x10_8 = v1 | 1;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 32))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 48))) & 7) == 0) {
                return;
            }
        }
        a1->f0x10_8 = v1 | 9;
    }
    return;
}

void sub_14428cee0(struct s_14428cee0_0 *a1, uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v4, v5, v6;
    uint16_t v3;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = a4;
        if (__builtin_expect(!!(v5 + (uint64_t)v3 * 24 > v2), 0)) {
            v4 = 0;
        } else {
            v6 = v5 + v1;
            v4 = ((uint8_t)v6 & 3) == 0 ? v6 : 0;
        }
    }
    a1->f0x8_32 = a3;
    a1->f0x0_64 = v4 + (uint64_t)a2 * 24;
    return;
}

void sub_14428cf30(void *a1, uint8_t a2)
{
    *(uint32_u *)a1 = a2 != 0 ? (a2 == 1 ? (uint32_t)0xf5710fd5 : 0xe23133c1) : 0x13187d06;
    return;
}

void sub_14428cf50(void *a1, struct s_14428cf50_1 *a2, struct s_14428cf50_2 *a3, struct s_144de9070_0 *a4)
{
    uint8_t v1, v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v24, v25, v26, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    int16_t v4;
    float v23, v27, v28, v29, v30, v31, v32;
    uint8_t local_98[16];

    v1 = a2->f0xe_8;
    v2 = v1;
    if ((v1 & 6) == 0) {
        return;
    }
    v3 = *(uint128_t *)a1;
    if ((v1 & 2) != 0) {
        v4 = a2->f0x8_16;
        if (v4 == 0xffff) {
            v5 = u128(0x3f80000000000000, 0x0);
        } else {
            sub_145090a20(a4, local_98, v4);
            v5 = *(uint128_t *)local_98;
            v6 = *(uint128_t *)a1;
            v7 = *(uint32_u *)&local_98[12];
            v8 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5, 0, 1, 2, 7);
            v9 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
            v10 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
            v11 = v_fmuladd32x4(v10, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v9));
            v12 = v_fadd32x4(v11, v11);
            v3 = v_fadd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6), v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v9)));
            v2 = a2->f0xe_8;
        }
        v13 = *(uint128_t *)a3;
        v14 = *(uint128_t *)(((char *)((void *)a3)) + 16);
        v15 = v_fmin_x86_32x4(v_fmax_x86_32x4(v3, v13), v14);
        if ((v2 & 0x10) != 0) {
            v16 = *(uint128_t *)(((char *)((void *)a3)) + 32);
            v17 = *(uint128_t *)(((char *)((void *)a3)) + 48);
            v18 = rcpps(v16);
            v19 = v_fmul32x4(v_fcmp_une32x4(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v16) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v_fmax_x86_32x4(v_fsub32x4(v16, v_fsub32x4(v3, v13) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0));
            v20 = rcpps(v17);
            v21 = v_fmul32x4(v_fcmp_une32x4(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v17) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v_fmax_x86_32x4(v_fsub32x4(v17, v_fsub32x4(v3, v14) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0));
            v3 = v_fmuladd32x4(v_fmul32x4(v17, u128(0xbe800000be800000, 0xbe800000be800000)), v_fmul32x4(v21, v21), v_fmuladd32x4(v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v16), v_fmul32x4(v19, v19), v15));
        } else {
            v3 = v15;
        }
    } else {
        v5 = u128(0x3f80000000000000, 0x0);
    }
    if ((v2 & 4) != 0) {
        v22 = *(uint128_t *)(((char *)((void *)a3)) + 64);
        v23 = a3->f0x6c_f32;
        v24 = v_fsub32x4(v3, v22);
        if ((v2 & 0x20) != 0) {
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            v28 = as_f32(rsqrtss(as_u32(v27)));
            v29 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27));
            if (!(1e-6f > f32_max_x86(as_f32(as_u32(v29) ^ 0x80000000), v29))) {
                v30 = a3->f0x70_f32;
                v31 = v29 - v23;
                v32 = f32_max_x86(v30 - f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31), 0.0f) / v30;
                v33 = (uint128_t)as_u32(f32_fma(v30 * -0.25f, v32 * v32, f32_min_x86(v29, v23)) / v29);
                v24 = v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v24);
            }
        } else {
            v34 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v35 = (uint128_t)as_u32(v23 * v23);
            v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v24);
            v24 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v37), v_fmul32x4(v39, v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v37, 0), v_fmul32x4(v39, 0), v24));
        }
        v3 = v_fadd32x4(v24, v22);
    }
    if ((v2 & 2) != 0) {
        v40 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v41 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
        v42 = v_fmuladd32x4(v41, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v40));
        v43 = v_fadd32x4(v42, v42);
        v3 = v_fadd32x4(v_fmuladd32x4(v43, v_shuffle32x4(v5, v5, 3, 3, 7, 7), v3), v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v40)));
    }
    *(uint128_t *)a1 = v3;
    return;
}

void sub_14428d2e0(void *a1, struct s_14428d2e0_1 *a2, struct s_14428d2e0_2 *a3, struct s_144de9070_0 *a4)
{
    uint8_t v1, v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v24, v25, v26, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    int16_t v4;
    float v23, v27, v28, v29, v30, v31, v32;
    uint8_t local_98[16];

    v1 = a2->f0x10_8;
    v2 = v1;
    if ((v1 & 6) == 0) {
        return;
    }
    v3 = *(uint128_t *)a1;
    if ((v1 & 2) != 0) {
        v4 = a2->f0xa_16;
        if (v4 == 0xffff) {
            v5 = u128(0x3f80000000000000, 0x0);
        } else {
            sub_145090a20(a4, local_98, v4);
            v5 = *(uint128_t *)local_98;
            v6 = *(uint128_t *)a1;
            v7 = *(uint32_u *)&local_98[12];
            v8 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5, 0, 1, 2, 7);
            v9 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
            v10 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
            v11 = v_fmuladd32x4(v10, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v9));
            v12 = v_fadd32x4(v11, v11);
            v3 = v_fadd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6), v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v9)));
            v2 = a2->f0x10_8;
        }
        v13 = *(uint128_t *)(((char *)((void *)a3)) + 64);
        v14 = *(uint128_t *)(((char *)((void *)a3)) + 80);
        v15 = v_fmin_x86_32x4(v_fmax_x86_32x4(v3, v13), v14);
        if ((v2 & 0x10) != 0) {
            v16 = *(uint128_t *)(((char *)((void *)a3)) + 96);
            v17 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            v18 = rcpps(v16);
            v19 = v_fmul32x4(v_fcmp_une32x4(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v16) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v_fmax_x86_32x4(v_fsub32x4(v16, v_fsub32x4(v3, v13) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0));
            v20 = rcpps(v17);
            v21 = v_fmul32x4(v_fcmp_une32x4(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v17) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v_fmax_x86_32x4(v_fsub32x4(v17, v_fsub32x4(v3, v14) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0));
            v3 = v_fmuladd32x4(v_fmul32x4(v17, u128(0xbe800000be800000, 0xbe800000be800000)), v_fmul32x4(v21, v21), v_fmuladd32x4(v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v16), v_fmul32x4(v19, v19), v15));
        } else {
            v3 = v15;
        }
    } else {
        v5 = u128(0x3f80000000000000, 0x0);
    }
    if ((v2 & 4) != 0) {
        v22 = *(uint128_t *)(((char *)((void *)a3)) + 128);
        v23 = a3->f0xb0_f32;
        v24 = v_fsub32x4(v3, v22);
        if ((v2 & 0x20) != 0) {
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            v28 = as_f32(rsqrtss(as_u32(v27)));
            v29 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27));
            if (!(1e-6f > f32_max_x86(as_f32(as_u32(v29) ^ 0x80000000), v29))) {
                v30 = a3->f0xb4_f32;
                v31 = v29 - v23;
                v32 = f32_max_x86(v30 - f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31), 0.0f) / v30;
                v33 = (uint128_t)as_u32(f32_fma(v30 * -0.25f, v32 * v32, f32_min_x86(v29, v23)) / v29);
                v24 = v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v24);
            }
        } else {
            v34 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v35 = (uint128_t)as_u32(v23 * v23);
            v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v24);
            v24 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v37), v_fmul32x4(v39, v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v37, 0), v_fmul32x4(v39, 0), v24));
        }
        v3 = v_fadd32x4(v24, v22);
    }
    if ((v2 & 2) != 0) {
        v40 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v41 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
        v42 = v_fmuladd32x4(v41, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v40));
        v43 = v_fadd32x4(v42, v42);
        v3 = v_fadd32x4(v_fmuladd32x4(v43, v_shuffle32x4(v5, v5, 3, 3, 7, 7), v3), v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v40)));
    }
    *(uint128_t *)a1 = v3;
    return;
}

void sub_14428d680(void *a1, uint8_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;

    if ((a2 & 1) != 0) {
        v1 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)a1);
        v2 = v_fmul32x4(v1, v1);
        v3 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
        v4 = v_fmuladd32x4(v1, v3, v_fmul32x4(v_shuffle32x4(v1, v1, 1, 0, 4, 4), v_shuffle32x4(v1, v1, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v5 = (uint32_t)v1;
        v6 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v4, v4)));
        v7 = rsqrtps(v6);
        v8 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v4, v4, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v9 = v_shuffle32x4(0, v8, 4, 1, 2, 3);
        v10 = v_select32x4(v9, v3, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v2, v_shuffle32x4(v2, v2, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6), 0, 5, 2, 3));
        v11 = v_select32x4(v9, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4);
        v12 = rcpps(v10);
        v13 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v11);
        v15 = rcpps(v14);
        v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v17 = v_select32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14);
        v18 = v_fmul32x4(v17, v17);
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v16 & ((v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v17)));
        v21 = *(uint128_t *)a3;
        v22 = *(uint128_t *)(((char *)(a3)) + 16);
        v23 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v10, v13), v_select32x4(v_fcmp_olt32x4(0, v11), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v10, v13), v_fadd32x4(v20, v_select32x4(v_fcmp_olt32x4(v11, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v20)), v_select32x4(v8, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v24 = v_fmin_x86_32x4(v_fmax_x86_32x4(v23, v21), v22);
        if ((a2 & 8) != 0) {
            v25 = *(uint128_t *)(((char *)(a3)) + 32);
            v26 = *(uint128_t *)(((char *)(a3)) + 48);
            v27 = rcpps(v25);
            v28 = v_fmul32x4(v_fcmp_une32x4(v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v_fmax_x86_32x4(v_fsub32x4(v25, v_fsub32x4(v23, v21) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0));
            v29 = rcpps(v26);
            v30 = v_fmul32x4(v_fcmp_une32x4(v26 ^ u128(0x8000000080000000, 0x8000000080000000), v26) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v_fmax_x86_32x4(v_fsub32x4(v26, v_fsub32x4(v23, v22) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0));
            v24 = v_fmuladd32x4(v_fmul32x4(v26, u128(0xbe800000be800000, 0xbe800000be800000)), v_fmul32x4(v30, v30), v_fmuladd32x4(v_fmul32x4(v25, u128(0x3e8000003e800000, 0x3e8000003e800000)), v_fmul32x4(v28, v28), v24));
        }
        v31 = v_fmul32x4(v24, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v32 = (v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v33 = v_ftosi_rtz32x4(v_fadd32x4(v31, v32));
        v34 = v_sitof32x4(v33);
        v35 = v_fmuladd32x4(v34, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v24, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = v33 & u128(0x100000001, 0x100000001);
        v39 = v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
        v40 = v_select32x4(v_eq32x4(v38, 0), v39, v37);
        v41 = v_select32x4(v_sub32x4(0, v38), v39, v37);
        v42 = v_select32x4(v_eq32x4(v_sub32x4(v33, v_eq32x4(v32, v32)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
        v43 = v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
        v44 = (uint32_t)v42;
        v45 = (uint32_t)v43;
        v46 = v_shuffle32x4(v43, v42, 2, 2, 6, 6);
        v47 = v_shuffle32x4(v42, v43, 2, 2, 6, 6);
        v48 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v43, v42, 1, 1, 5, 5), v_shuffle32x4(v44, v44, 0, 0, 0, 0)), v_shuffle32x4(v46, v46, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v42, v43, 1, 1, 5, 5)), v_shuffle32x4(v47, v47, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v49 = v_fmul32x4(v48, v48);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = rsqrtps(v51);
        *(uint128_t *)a1 = v_fmul32x4(v48, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52));
    }
    return;
}

void sub_14428db70(struct s_14428db70_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    uint16_t v1, v4, v5, v8, v9;
    uint32_t v2, v6;
    uint64_t v3, v7, v10, v12;
    void *v11;

    if (a2 > 4) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = a1->f0xea_16;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = v1;
            v3 = a1->f0xe8_16;
            goto L_b16;
        }
        break;
    case 1:
        v4 = a1->f0xda_16;
        if (v4 != 0) {
            v2 = v4;
            v3 = a1->f0xd8_16;
            goto L_b16;
        }
        break;
    case 2:
        v5 = a1->f0xfa_16;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = v5;
            v7 = a1->f0xf8_16;
            goto L_b10;
        }
        break;
    case 3:
        v8 = a1->f0xfe_16;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v6 = v8;
            v7 = a1->f0xfc_16;
            goto L_b10;
        }
        break;
    case 4:
        v9 = a1->f0xe2_16;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v2 = v9;
            v3 = a1->f0xe0_16;
            goto L_b16;
        }
        break;
    default:
        __unreachable();
    }
    return;
L_b16:
    if (__builtin_expect(!!((v2 << 4) + v3 > a1->f0xa0_64), 1)) {
        return;
    }
    if (v2 <= a3) {
        return;
    }
    v10 = v3 + a1->f0x98_64;
    if (((uint32_t)v10 & 3) != 0) {
        return;
    }
    v11 = (void *)(v10 + ((uint64_t)a3 << 4));
    *(uint32_u *)v11 = ~insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a4))), 0, 32);
    return;
L_b10:
    if (v7 + ((uint64_t)v6 << 3) > a1->f0xa0_64) {
        return;
    }
    if (v6 <= a3) {
        return;
    }
    v12 = v7 + a1->f0x98_64;
    if (((uint32_t)v12 & 3) != 0) {
        return;
    }
    v11 = (void *)(v12 + ((uint64_t)a3 << 3) + 4);
    *(uint32_u *)v11 = ~insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a4))), 0, 32);
    return;
}

void sub_14428dc80(struct s_14428dc80_0 *a1, void *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v6;
    void *v5, *v7;
    uint128_t v8, v9, v10;
    float v11, v12;

    v1 = a1->f0xd2_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a1->f0xd0_16;
    v3 = (uint32_t)v1 << 4;
    if (v3 + v2 > a1->f0xa0_64) {
        return;
    }
    v4 = a1->f0x98_64 + v2;
    if (((uint8_t)v4 & 3) == 0) {
        v5 = (void *)(v4 + 10);
        v6 = 0;
        for (;;) {
            v7 = ((char *)(v5)) + v6;
            v8 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + ((uint32_t)*(uint16_u *)v7 << 4)), *(uint128_u *)(((char *)(a2)) + ((uint32_t)*(uint16_u *)(((char *)(v7)) - 2) << 4)));
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            *(uint32_u *)(((char *)(v7)) - 6) = (uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * v11, 0.5f), v12, v12) * v11);
            v6 = v6 + 16;
            if (v3 == v6) break;
        }
    }
    return;
}

struct class_146187b70 *sub_14428dd60(struct class_146187b70 *a1, uint32_t a2)
{
    if (a1->f0x28_32 != 0) {
        a1->f0x28_32 = 0;
    }
    a1->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
    }
    return a1;
}

void sub_14428dda0(struct s_14428dda0_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1;

    v1 = a1->f0x0_32;
    a1->f0x4_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), 0), v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    a1->f0xc_8 = 1;
    return;
}

int8_t sub_14428ddd0(struct s_14428ddd0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0xc0_8;
    a1->f0xc0_8 = v1 & 0xfd;
    return (v1 & 2) >> 1;
}

int8_t sub_14428ddf0(struct s_14428ddf0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0xc0_8 & 0xf7) | (a2 << 3);
    a1->f0xc0_8 = v1;
    return v1;
}

void sub_14428de10(struct s_14428de10_0 *a1)
{
    uint64_t v1, v4, v5;
    struct s_14428de10_32 *v2;
    void *v3;

    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = (struct s_14428de10_32 *)a1->f0x0_64;
    if (v2 == NULL) {
        v3 = (void *)a1->f0x8_64;
        if (v3 == NULL) {
            return;
        }
        VCALL(v3, 0)(v3, 1); return;
    }
    v2->f0x14_32 = 0;
    v4 = v2->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v2->f0x10_32 = 0;
    v2->f0x18_64 = 0;
    v2->f0x4_32 = 0;
    v5 = v2->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
    v3 = (void *)a1->f0x8_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 0)(v3, 1); return;
}

struct class_1465c3408 *class_1465c3408::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27,
        *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51,
        *v53, *v57, *v58, *v60, *v61, *v63, *v64, *v66, *v67, *v69, *v70, *v72, *v73, *v75, *v76, *v78,
        *v79, *v81, *v82, *v84, *v85, *v87, *v88, *v90, *v91, *v93, *v94, *v96, *v97, *v99, *v100, *v102,
        *v103, *v107, *v111, *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122,
        *v123, *v124, *v125, *v126;
    uint32_t v2, v54, v108;
    uint64_t v3, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55,
        v56, v59, v62, v65, v68, v71, v74, v77, v80, v83, v86, v89, v92, v95, v98, v101, v104, v105, v106,
        v109, v110;

    this->vt = ((struct class_1465c3408_vtbl *)((void *)&g_1465c3408));
    v1 = (void *)this->f0x58_64;
    v2 = this->f0x50_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                *(uint32_u *)(((char *)(v5)) + 28) = 0;
                v6 = ((char *)(v5)) + 32;
                v7 = *(uint64_u *)v6;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                *(uint32_u *)(((char *)(v5)) + 24) = 0;
                *(uint64_u *)v6 = 0;
            }
            v8 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint32_u *)(((char *)(v5)) + 52) = 0;
                v9 = ((char *)(v5)) + 56;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(((char *)(v5)) + 48) = 0;
                *(uint64_u *)v9 = 0;
            }
            v11 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint32_u *)(((char *)(v5)) + 76) = 0;
                v12 = ((char *)(v5)) + 80;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint32_u *)(((char *)(v5)) + 72) = 0;
                *(uint64_u *)v12 = 0;
            }
            v14 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint32_u *)(((char *)(v5)) + 100) = 0;
                v15 = ((char *)(v5)) + 104;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)(((char *)(v5)) + 96) = 0;
                *(uint64_u *)v15 = 0;
            }
            v17 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint32_u *)(((char *)(v5)) + 124) = 0;
                v18 = ((char *)(v5)) + 128;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)(((char *)(v5)) + 120) = 0;
                *(uint64_u *)v18 = 0;
            }
            v20 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint32_u *)(((char *)(v5)) + 148) = 0;
                v21 = ((char *)(v5)) + 152;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)(((char *)(v5)) + 144) = 0;
                *(uint64_u *)v21 = 0;
            }
            v23 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                *(uint32_u *)(((char *)(v5)) + 172) = 0;
                v24 = ((char *)(v5)) + 176;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)(((char *)(v5)) + 168) = 0;
                *(uint64_u *)v24 = 0;
            }
            v26 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                *(uint32_u *)(((char *)(v5)) + 196) = 0;
                v27 = ((char *)(v5)) + 200;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)(((char *)(v5)) + 192) = 0;
                *(uint64_u *)v27 = 0;
            }
            v29 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                *(uint32_u *)(((char *)(v5)) + 220) = 0;
                v30 = ((char *)(v5)) + 224;
                v31 = *(uint64_u *)v30;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                *(uint32_u *)(((char *)(v5)) + 216) = 0;
                *(uint64_u *)v30 = 0;
            }
            v32 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                *(uint32_u *)(((char *)(v5)) + 244) = 0;
                v33 = ((char *)(v5)) + 248;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint32_u *)(((char *)(v5)) + 240) = 0;
                *(uint64_u *)v33 = 0;
            }
            v35 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                *(uint32_u *)(((char *)(v5)) + 268) = 0;
                v36 = ((char *)(v5)) + 272;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint32_u *)(((char *)(v5)) + 264) = 0;
                *(uint64_u *)v36 = 0;
            }
            v38 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                *(uint32_u *)(((char *)(v5)) + 292) = 0;
                v39 = ((char *)(v5)) + 296;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint32_u *)(((char *)(v5)) + 288) = 0;
                *(uint64_u *)v39 = 0;
            }
            v41 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                *(uint32_u *)(((char *)(v5)) + 316) = 0;
                v42 = ((char *)(v5)) + 320;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint32_u *)(((char *)(v5)) + 312) = 0;
                *(uint64_u *)v42 = 0;
            }
            v44 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                *(uint32_u *)(((char *)(v5)) + 340) = 0;
                v45 = ((char *)(v5)) + 344;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint32_u *)(((char *)(v5)) + 336) = 0;
                *(uint64_u *)v45 = 0;
            }
            v47 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                *(uint32_u *)(((char *)(v5)) + 364) = 0;
                v48 = ((char *)(v5)) + 368;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint32_u *)(((char *)(v5)) + 360) = 0;
                *(uint64_u *)v48 = 0;
            }
            v50 = ((char *)(v5)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b66;
            *(uint8_t *)v50 = 128;
            *(uint32_u *)(((char *)(v5)) + 388) = 0;
            v51 = ((char *)(v5)) + 392;
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            *(uint32_u *)(((char *)(v5)) + 384) = 0;
            *(uint64_u *)v51 = 0;
        continue_b66:
            v4 = v4 + 400;
        } while (v3 != v4);
        v1 = (void *)this->f0x58_64;
    }
    this->f0x54_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    v53 = (void *)this->f0x48_64;
    v54 = this->f0x40_32;
    if (v54 != 0) {
        v55 = (uint64_t)v54 * 400;
        v56 = 0;
        do {
            v57 = ((char *)(v53)) + v56;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                *(uint32_u *)(((char *)(v57)) + 28) = 0;
                v58 = ((char *)(v57)) + 32;
                v59 = *(uint64_u *)v58;
                if (v59 != 0) {
                    sub_144d9c130(v59);
                }
                *(uint32_u *)(((char *)(v57)) + 24) = 0;
                *(uint64_u *)v58 = 0;
            }
            v60 = ((char *)(v57)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                *(uint32_u *)(((char *)(v57)) + 52) = 0;
                v61 = ((char *)(v57)) + 56;
                v62 = *(uint64_u *)v61;
                if (v62 != 0) {
                    sub_144d9c130(v62);
                }
                *(uint32_u *)(((char *)(v57)) + 48) = 0;
                *(uint64_u *)v61 = 0;
            }
            v63 = ((char *)(v57)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
                *(uint32_u *)(((char *)(v57)) + 76) = 0;
                v64 = ((char *)(v57)) + 80;
                v65 = *(uint64_u *)v64;
                if (v65 != 0) {
                    sub_144d9c130(v65);
                }
                *(uint32_u *)(((char *)(v57)) + 72) = 0;
                *(uint64_u *)v64 = 0;
            }
            v66 = ((char *)(v57)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
                *(uint32_u *)(((char *)(v57)) + 100) = 0;
                v67 = ((char *)(v57)) + 104;
                v68 = *(uint64_u *)v67;
                if (v68 != 0) {
                    sub_144d9c130(v68);
                }
                *(uint32_u *)(((char *)(v57)) + 96) = 0;
                *(uint64_u *)v67 = 0;
            }
            v69 = ((char *)(v57)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
                *(uint32_u *)(((char *)(v57)) + 124) = 0;
                v70 = ((char *)(v57)) + 128;
                v71 = *(uint64_u *)v70;
                if (v71 != 0) {
                    sub_144d9c130(v71);
                }
                *(uint32_u *)(((char *)(v57)) + 120) = 0;
                *(uint64_u *)v70 = 0;
            }
            v72 = ((char *)(v57)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
                *(uint32_u *)(((char *)(v57)) + 148) = 0;
                v73 = ((char *)(v57)) + 152;
                v74 = *(uint64_u *)v73;
                if (v74 != 0) {
                    sub_144d9c130(v74);
                }
                *(uint32_u *)(((char *)(v57)) + 144) = 0;
                *(uint64_u *)v73 = 0;
            }
            v75 = ((char *)(v57)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
                *(uint32_u *)(((char *)(v57)) + 172) = 0;
                v76 = ((char *)(v57)) + 176;
                v77 = *(uint64_u *)v76;
                if (v77 != 0) {
                    sub_144d9c130(v77);
                }
                *(uint32_u *)(((char *)(v57)) + 168) = 0;
                *(uint64_u *)v76 = 0;
            }
            v78 = ((char *)(v57)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
                *(uint32_u *)(((char *)(v57)) + 196) = 0;
                v79 = ((char *)(v57)) + 200;
                v80 = *(uint64_u *)v79;
                if (v80 != 0) {
                    sub_144d9c130(v80);
                }
                *(uint32_u *)(((char *)(v57)) + 192) = 0;
                *(uint64_u *)v79 = 0;
            }
            v81 = ((char *)(v57)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
                *(uint32_u *)(((char *)(v57)) + 220) = 0;
                v82 = ((char *)(v57)) + 224;
                v83 = *(uint64_u *)v82;
                if (v83 != 0) {
                    sub_144d9c130(v83);
                }
                *(uint32_u *)(((char *)(v57)) + 216) = 0;
                *(uint64_u *)v82 = 0;
            }
            v84 = ((char *)(v57)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
                *(uint32_u *)(((char *)(v57)) + 244) = 0;
                v85 = ((char *)(v57)) + 248;
                v86 = *(uint64_u *)v85;
                if (v86 != 0) {
                    sub_144d9c130(v86);
                }
                *(uint32_u *)(((char *)(v57)) + 240) = 0;
                *(uint64_u *)v85 = 0;
            }
            v87 = ((char *)(v57)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
                *(uint32_u *)(((char *)(v57)) + 268) = 0;
                v88 = ((char *)(v57)) + 272;
                v89 = *(uint64_u *)v88;
                if (v89 != 0) {
                    sub_144d9c130(v89);
                }
                *(uint32_u *)(((char *)(v57)) + 264) = 0;
                *(uint64_u *)v88 = 0;
            }
            v90 = ((char *)(v57)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
                *(uint32_u *)(((char *)(v57)) + 292) = 0;
                v91 = ((char *)(v57)) + 296;
                v92 = *(uint64_u *)v91;
                if (v92 != 0) {
                    sub_144d9c130(v92);
                }
                *(uint32_u *)(((char *)(v57)) + 288) = 0;
                *(uint64_u *)v91 = 0;
            }
            v93 = ((char *)(v57)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
                *(uint32_u *)(((char *)(v57)) + 316) = 0;
                v94 = ((char *)(v57)) + 320;
                v95 = *(uint64_u *)v94;
                if (v95 != 0) {
                    sub_144d9c130(v95);
                }
                *(uint32_u *)(((char *)(v57)) + 312) = 0;
                *(uint64_u *)v94 = 0;
            }
            v96 = ((char *)(v57)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
                *(uint32_u *)(((char *)(v57)) + 340) = 0;
                v97 = ((char *)(v57)) + 344;
                v98 = *(uint64_u *)v97;
                if (v98 != 0) {
                    sub_144d9c130(v98);
                }
                *(uint32_u *)(((char *)(v57)) + 336) = 0;
                *(uint64_u *)v97 = 0;
            }
            v99 = ((char *)(v57)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
                *(uint32_u *)(((char *)(v57)) + 364) = 0;
                v100 = ((char *)(v57)) + 368;
                v101 = *(uint64_u *)v100;
                if (v101 != 0) {
                    sub_144d9c130(v101);
                }
                *(uint32_u *)(((char *)(v57)) + 360) = 0;
                *(uint64_u *)v100 = 0;
            }
            v102 = ((char *)(v57)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v102)) goto continue_b136;
            *(uint8_t *)v102 = 128;
            *(uint32_u *)(((char *)(v57)) + 388) = 0;
            v103 = ((char *)(v57)) + 392;
            v104 = *(uint64_u *)v103;
            if (v104 != 0) {
                sub_144d9c130(v104);
            }
            *(uint32_u *)(((char *)(v57)) + 384) = 0;
            *(uint64_u *)v103 = 0;
        continue_b136:
            v56 = v56 + 400;
        } while (v55 != v56);
        v53 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (v53 != NULL) {
        sub_144d9c130(((uint64_t)(v53)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 48)));
    v105 = this->f0x38_64;
    if (v105 != 0) {
        sub_144d9c130(v105);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 32)));
    v106 = this->f0x28_64;
    if (v106 != 0) {
        sub_144d9c130(v106);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    v107 = (void *)this->f0x18_64;
    v108 = this->f0x10_32;
    if (v108 != 0) {
        v109 = (uint64_t)v108 * 528;
        v110 = 0;
        do {
            v111 = ((char *)(v107)) + v110;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
                sub_14428de10(((struct s_14428de10_0 *)(((char *)(v111)) + 24)));
            }
            v112 = ((char *)(v111)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
                sub_14428de10(((struct s_14428de10_0 *)(((char *)(v111)) + 56)));
            }
            v113 = ((char *)(v111)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
                sub_14428de10(((struct s_14428de10_0 *)(((char *)(v111)) + 88)));
            }
            v114 = ((char *)(v111)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
                sub_14428de10(((struct s_14428de10_0 *)(((char *)(v111)) + 120)));
            }
            v115 = ((char *)(v111)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
                sub_14428de10(((struct s_14428de10_0 *)(((char *)(v111)) + 152)));
            }
            v116 = ((char *)(v111)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
                sub_14428de10(((struct s_14428de10_0 *)(((char *)(v111)) + 184)));
            }
            v117 = ((char *)(v111)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
                sub_14428de10(((struct s_14428de10_0 *)(((char *)(v111)) + 216)));
            }
            v118 = ((char *)(v111)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
                sub_14428de10(((struct s_14428de10_0 *)(((char *)(v111)) + 248)));
            }
            v119 = ((char *)(v111)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
                sub_14428de10(((struct s_14428de10_0 *)(((char *)(v111)) + 280)));
            }
            v120 = ((char *)(v111)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
                sub_14428de10(((struct s_14428de10_0 *)(((char *)(v111)) + 312)));
            }
            v121 = ((char *)(v111)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
                sub_14428de10(((struct s_14428de10_0 *)(((char *)(v111)) + 344)));
            }
            v122 = ((char *)(v111)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
                sub_14428de10(((struct s_14428de10_0 *)(((char *)(v111)) + 376)));
            }
            v123 = ((char *)(v111)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
                sub_14428de10(((struct s_14428de10_0 *)(((char *)(v111)) + 408)));
            }
            v124 = ((char *)(v111)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
                sub_14428de10(((struct s_14428de10_0 *)(((char *)(v111)) + 440)));
            }
            v125 = ((char *)(v111)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
                sub_14428de10(((struct s_14428de10_0 *)(((char *)(v111)) + 472)));
            }
            v126 = ((char *)(v111)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
                sub_14428de10(((struct s_14428de10_0 *)(((char *)(v111)) + 504)));
            }
            v110 = v110 + 528;
        } while (v109 != v110);
        v107 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v107 != NULL) {
        sub_144d9c130(((uint64_t)(v107)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->vt = ((struct class_1465c3408_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct s_14428e9c0_0 *sub_14428e9c0(struct s_14428e9c0_0 *a1, struct s_14428e9c0_1 *a2, struct s_14428e9c0_2 *a3, struct s_14428e9c0_3 *a4)
{
    uint64_t r12;
    uint64_t rbp;
    uint128_t xmm10;
    uint128_t xmm9;
    void *v1, *v2, *v13, *v24, *v29, *v31, *v32, *v36, *v37, *v41, *v42, *v43, *v44, *v51, *v52, *v56,
        *v57, *v61, *v62, *v63, *v64, *v73, *v76, *v79, *v81, *v82, *v107, *v112, *v141;
    struct s_14428e9c0_33 *v3;
    struct s_1400746e0_0 *v4;
    uint32_t v5, v8, v9, v12, v19, v22, v27, v28, v75, v77, v88, v93, v101, v105, v110;
    struct s_14428e9c0_3 *v6, *v15, *v91;
    struct s_14428e9c0_2 *v7, *v97;
    uint128_t v10, v20, v21, v33, v38, v45, v49, v53, v58, v65, v69, v74, v78, v83, v84, v85, v86, v87,
        v89, v90, v92, v94, v95, v96, v102, v103, v104, v142;
    uint64_t v11, v26, v30, v34, v35, v40, v46, v47, v54, v55, v60, v66, v67, v80, v108, v111, v113, v114,
        v117, v118, v120, v122, v123, v129, v130, v132, v134, v135, v138;
    float v14;
    uint8_t v16, v17, v18, v25, v71, v72, v98, v99, v100, v109, v140;
    uint16_t v23, v106, v139;
    v256_t v39, v48, v50, v59, v68, v70, v115, v116, v119, v121, v124, v125, v126, v127, v128, v131, v133,
        v136, v137;
    uint8_t local_221;
    uint32_t local_220;
    uint32_t local_21c;
    uint8_t local_218[12];
    uint8_t local_20c[36];
    uint8_t local_1e4[44];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[100];

    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x8_64 = (uint64_t)a4;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    v1 = ((char *)((void *)a1)) + 128;
    *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x7f7fffff7f7fffff;
    v2 = ((char *)((void *)a1)) + 144;
    *(uint64_u *)v2 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v2)) + 8) = 0xff7fffffff7fffff;
    a1->f0xa0_32 = a3->f0x20_32;
    a1->f0xa4_f32 = (float)(int32_t)(uint32_t)a3->f0x19_8 * 0.003921569f;
    v3 = ((struct s_1400076c0_35 *)(*(ptr_u *)(a2->f0x98_64 + 128)));
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1400746e0_0 *)v3->f0x40_64;
    }
    sub_141b1f490(a4, local_158, ((struct s_140238170_38 *)(((char *)((void *)a3)) + 40)));
    v5 = *(uint32_u *)local_158;
    a1->f0x10_32 = v5;
    v6 = (struct s_14428e9c0_3 *)a1->f0x8_64;
    sub_14428adb0(((void *)(v6->f0x118_64)), ((void *)(*(uint64_u *)(v6->f0x2f8_64 + 8))), v5, local_20c);
    v7 = (struct s_14428e9c0_2 *)a1->f0x0_64;
    *(ptr_u *)&local_20c[28] = v4;
    v8 = v7->f0x74_32;
    if (__builtin_expect(!!(v8 != 0), 1)) {
        v9 = *(uint32_u *)local_20c;
        v10 = v_eq32x4(xmm9, xmm9);
        v11 = v7->f0x78_64 + 102;
        *(uint64_u *)&local_20c[20] = (uint64_t)v8 * 112;
        *(uint32_u *)&local_20c[4] = v9;
        r12 = 0;
        v12 = v9;
        do {
            *(uint32_u *)local_218 = 0;
            v13 = (void *)(v11 + r12);
            sub_1400746e0(v4, *(uint32_u *)(((char *)(v13)) - 82), local_218);
            *(uint64_u *)&local_1e4[4] = 0x7e96769900000000;
            *(uint32_u *)&local_1e4[12] = 0x7cf0bdc2;
            v14 = 200.0f / *(float_u *)(((char *)(v13)) - 86);
            *(float_u *)local_1e4 = v14;
            *(uint16_u *)&local_218[8] = *(uint16_u *)local_218;
            v15 = (struct s_14428e9c0_3 *)a1->f0x8_64;
            local_168 = *(uint128_t *)(a1->f0x0_64 + 80);
            local_178 = *(uint128_t *)(((char *)(v13)) - 102);
            sub_144803a10(v15, ((uint64_t)(&local_21c)), v12, &local_178, ((uint64_t)(&local_168)), ((uint64_t)(local_1e4)));
            v16 = (uint8_t)rbp | *(uint8_t *)(((char *)(v13)) - 2);
            v17 = *(uint8_t *)(((char *)(v13)) - 1);
            v18 = *(uint8_t *)v13;
            v19 = local_21c;
            *(uint128_u *)&local_158[10] = *(uint128_u *)(((char *)(v13)) - 70);
            xmm10 = *(uint128_t *)(((char *)(v13)) - 54);
            v20 = *(uint128_t *)(((char *)(v13)) - 38);
            v21 = *(uint128_t *)(((char *)(v13)) - 22);
            v22 = *(uint32_u *)(((char *)(v13)) - 6);
            v24 = (void *)a1->f0x18_64;
            v23 = a1->f0x20_16;
            if (v23 != a1->f0x22_16) {
                v25 = v18;
                v26 = v23;
                v27 = v19;
                goto continue_b40;
            }
            *(uint8_t *)&local_218[4] = v18;
            local_220 = v19;
            v28 = (uint32_t)v23 + 16;
            *(uint32_u *)&local_20c[12] = v28;
            v29 = (void *)sub_144d9c140(16, (uint64_t)(v28 << 5) * 3);
            v30 = (uint64_t)((uint32_t)v23 << 5) * 3;
            memcpy(v29, v24, v30);
            v31 = ((char *)(v29)) + v30;
            v32 = ((char *)(v31)) + 96;
            v33 = v_shuffle64x2((uint128_t)(uint64_t)v31, (uint128_t)(uint64_t)v32, 0, 2);
            v34 = v_truncsats32to16x4(v_eq64x2(v33, 0));
            v35 = v_truncsats32to16x4(v10 ^ (((uint128_t)v34 << 64) | v34));
            if (((uint8_t)v35 & 1) != 0) {
                *(uint32_u *)v31 = 0;
            }
            v36 = ((char *)(v31)) + 288;
            v37 = ((char *)(v31)) + 192;
            if (((uint8_t)(v35 >> 16) & 1) != 0) {
                *(uint32_u *)v32 = 0;
            }
            v38 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v37, (uint128_t)(uint64_t)v36, 0, 2), v33), *(v256_u *)&g_145f437e0));
            v39 = concat256_128(v38, v38);
            v40 = v_truncsats32to16x4(v10 ^ extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128));
            if (((uint8_t)v40 & 1) != 0) {
                *(uint32_u *)v37 = 0;
            }
            if (((uint8_t)(v40 >> 16) & 1) != 0) {
                *(uint32_u *)v36 = 0;
            }
            v41 = ((char *)(v31)) + 576;
            v42 = ((char *)(v31)) + 672;
            v43 = ((char *)(v31)) + 384;
            v44 = ((char *)(v31)) + 480;
            v45 = v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)(uint64_t)v44, 0, 2);
            v46 = v_truncsats32to16x4(v_eq64x2(v45, 0));
            v47 = v_truncsats32to16x4(v10 ^ (((uint128_t)v46 << 64) | v46));
            if (((uint8_t)(v47 >> 32) & 1) != 0) {
                *(uint32_u *)v43 = 0;
            }
            v4 = ((struct class_146699e40 *)(*(ptr_u *)&local_20c[28]));
            if (((uint8_t)(v47 >> 48) & 1) != 0) {
                *(uint32_u *)v44 = 0;
            }
            v48 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)(uint64_t)v42, 0, 2), v45), *(v256_u *)&g_145f437e0);
            v49 = v_truncsats32to16x8(v48);
            v50 = concat256_128(v49, v49);
            if (((uint8_t)(v_truncsats32to16x4(v10 ^ extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint32_u *)v41 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(v10 ^ extract128_256(v_shuffle16x16(v48, v48, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                *(uint32_u *)v42 = 0;
            }
            v51 = ((char *)(v31)) + 768;
            v52 = ((char *)(v31)) + 864;
            v53 = v_shuffle64x2((uint128_t)(uint64_t)v51, (uint128_t)(uint64_t)v52, 0, 2);
            v54 = v_truncsats32to16x4(v_eq64x2(v53, 0));
            v55 = v_truncsats32to16x4(v10 ^ (((uint128_t)v54 << 64) | v54));
            if (((uint8_t)v55 & 1) != 0) {
                *(uint32_u *)v51 = 0;
            }
            v56 = ((char *)(v31)) + 960;
            v57 = ((char *)(v31)) + 1056;
            if (((uint8_t)(v55 >> 16) & 1) != 0) {
                *(uint32_u *)v52 = 0;
            }
            v58 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v56, (uint128_t)(uint64_t)v57, 0, 2), v53), *(v256_u *)&g_145f437e0));
            v59 = concat256_128(v58, v58);
            v60 = v_truncsats32to16x4(v10 ^ extract128_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128));
            if (((uint8_t)v60 & 1) != 0) {
                *(uint32_u *)v56 = 0;
            }
            if (((uint8_t)(v60 >> 16) & 1) != 0) {
                *(uint32_u *)v57 = 0;
            }
            v61 = ((char *)(v31)) + 1152;
            v62 = ((char *)(v31)) + 1344;
            v63 = ((char *)(v31)) + 1248;
            v64 = ((char *)(v31)) + 1440;
            v65 = v_shuffle64x2((uint128_t)(uint64_t)v61, (uint128_t)(uint64_t)v63, 0, 2);
            v66 = v_truncsats32to16x4(v_eq64x2(v65, 0));
            v67 = v_truncsats32to16x4(v10 ^ (((uint128_t)v66 << 64) | v66));
            if (((uint8_t)(v67 >> 32) & 1) != 0) {
                *(uint32_u *)v61 = 0;
            }
            if (((uint8_t)(v67 >> 48) & 1) != 0) {
                *(uint32_u *)v63 = 0;
            }
            v68 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v62, (uint128_t)(uint64_t)v64, 0, 2), v65), *(v256_u *)&g_145f437e0);
            v69 = v_truncsats32to16x8(v68);
            v70 = concat256_128(v69, v69);
            if (((uint8_t)(v_truncsats32to16x4(v10 ^ extract128_256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint32_u *)v62 = 0;
            }
            v27 = local_220;
            v71 = (uint8_t)(v_truncsats32to16x4(v10 ^ extract128_256(v_shuffle16x16(v68, v68, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48);
            if ((v71 & 1) != 0) {
                *(uint32_u *)v64 = 0;
            }
            if (v24 == NULL) {
            } else {
                sub_144d9c130(((uint64_t)(v24)));
                v27 = local_220;
            }
            a1->f0x22_16 = *(uint32_u *)&local_20c[12];
            v25 = *(uint8_t *)&local_218[4];
            a1->f0x18_64 = (uint64_t)v29;
            v26 = a1->f0x20_16;
            v24 = v29;
            v12 = *(uint32_u *)&local_20c[4];
        continue_b40:
            r12 = r12 + 112;
            v72 = v16 | (v17 << 1) | (v25 << 2);
            a1->f0x20_16 = v26 + 1;
            v73 = ((char *)(v24)) + ((uint32_t)((uint64_t)(uint16_t)v26 * 3) << 5);
            *(uint32_u *)v73 = v27;
            *(uint16_u *)(((char *)(v73)) + 4) = *(uint16_u *)&local_218[8];
            v74 = *(uint128_u *)&local_158[10];
            *(uint128_u *)(((char *)(v73)) + 6) = *(uint128_u *)local_158;
            *(uint128_u *)(((char *)(v73)) + 16) = v74;
            *(uint128_t *)(((char *)(v73)) + 32) = xmm10;
            *(uint128_t *)(((char *)(v73)) + 48) = v20;
            *(uint128_t *)(((char *)(v73)) + 64) = v21;
            *(uint32_u *)(((char *)(v73)) + 80) = v22;
            *(uint8_t *)(((char *)(v73)) + 84) = v72;
            rbp = (rbp & 0xffffffffffffff00) | v72;
        } while (*(uint64_u *)&local_20c[20] != r12);
        v7 = (struct s_14428e9c0_2 *)a1->f0x0_64;
    }
    v75 = v7->f0x84_32;
    if (v75 != 0) {
        v77 = *(uint32_u *)local_20c;
        v76 = (void *)v7->f0x88_64;
        v78 = v_eq32x4(xmm10, xmm10);
        *(ptr_u *)&local_1e4[28] = v1;
        *(ptr_u *)&local_1e4[36] = v2;
        *(uint64_u *)&local_20c[20] = (uint64_t)v75 << 7;
        v79 = ((char *)(v76)) + 118;
        *(uint32_u *)&local_218[4] = v77;
        v80 = 0;
        do {
            local_21c = 0;
            v81 = ((char *)(v79)) + v80;
            sub_1400746e0(v4, *(uint32_u *)(((char *)(v81)) - 78), &local_21c);
            v82 = ((char *)(v81)) - 102;
            v83 = *(uint128_t *)v82;
            v84 = *(uint32_u *)(((char *)(v81)) - 90);
            v85 = *(uint32_u *)v82;
            v86 = *(uint32_u *)(((char *)(v81)) - 98);
            v87 = *(uint32_u *)(((char *)(v81)) - 94);
            *(uint128_u *)&local_158[12] = 0;
            *(uint128_t *)local_158 = 0;
            v88 = local_21c;
            *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_158[80] = 0x7cf0bdc27e967699;
            *(uint64_u *)&local_158[88] = 0;
            *(uint32_u *)&local_158[96] = 0xbf800000;
            v89 = *(uint64_u *)(((char *)(v81)) - 86);
            *(uint32_u *)&local_218[8] = v88;
            v90 = v_fdiv32x4(u128(0x4348000043480000, 0x4348000043480000), v89);
            *(uint64_u *)local_158 = v90;
            *(uint32_u *)&local_158[12] = (uint32_t)(v90 >> 32);
            v91 = (struct s_14428e9c0_3 *)a1->f0x8_64;
            v92 = *(uint128_t *)sub_144da1090(v4, (uint16_t)v88, local_218);
            v93 = *(uint32_u *)&local_218[4];
            v94 = v92 ^ u128(0x8000000080000000, 0x8000000080000000);
            v95 = v_shuffle32x4(v94, v92, 0, 5, 2, 7);
            v96 = v_shuffle32x4(v94, v92, 4, 1, 2, 7);
            local_188 = v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_shuffle32x4(v96, v96, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_shuffle64x2(v92, v94, 1, 2), v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v95, v95, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v92))));
            v97 = (struct s_14428e9c0_2 *)a1->f0x0_64;
            local_198 = *(uint128_t *)(((char *)((void *)v97)) + 80);
            local_1a8 = *(uint128_t *)(((char *)((void *)v97)) + 96);
            local_1b8 = *(uint128_t *)(((char *)(v81)) - 118);
            sub_144804c20(v91, ((uint64_t)(local_218)), v93, &local_1b8, ((uint64_t)(&local_1a8)), ((uint64_t)(&local_198)), ((uint64_t)(&local_188)), ((uint64_t)(local_158)));
            v98 = (uint8_t)r12 | *(uint8_t *)(((char *)(v81)) - 2);
            v99 = *(uint8_t *)(((char *)(v81)) - 1);
            v100 = *(uint8_t *)v81;
            v101 = *(uint32_u *)local_218;
            *(uint128_u *)&local_1e4[10] = *(uint128_u *)(((char *)(v81)) - 70);
            v102 = *(uint128_t *)(((char *)(v81)) - 54);
            v103 = *(uint128_t *)(((char *)(v81)) - 38);
            v104 = *(uint128_t *)(((char *)(v81)) - 22);
            v105 = *(uint32_u *)(((char *)(v81)) - 6);
            v106 = a1->f0x30_16;
            v107 = (void *)a1->f0x28_64;
            if (v106 != a1->f0x32_16) {
                v108 = v106;
                v109 = v100;
                v110 = v101;
                goto continue_b80;
            }
            local_220 = v101;
            local_221 = v100;
            v111 = (uint64_t)v106 + 16;
            *(uint64_u *)&local_20c[12] = v111;
            v112 = (void *)sub_144d9c140(16, v111 * 112);
            v113 = (uint64_t)v106 * 112;
            memcpy(v112, v107, v113);
            v114 = v113 + (uint64_t)v112;
            *(ptr_u *)&local_20c[4] = v112;
            v115 = v_shuffle64x4(zext256_64(v114), zext256_64(v114), 0, 0, 0, 0);
            v116 = v_add64x4(v115, *(v256_u *)&g_14617b040);
            v117 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v116), 0));
            v118 = v_truncsats32to16x4(v78 ^ (((uint128_t)v117 << 64) | v117));
            if (((uint8_t)v118 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v116) + 16) = 0;
            }
            if (((uint8_t)(v118 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v116, 64) + 16) = 0;
            }
            v110 = local_220;
            v109 = local_221;
            v119 = concat256_128(v_truncsats32to16x8(v115), v_truncsats32to16x8(v_eq64x4(v116, *(v256_u *)&g_145f437e0)));
            v120 = v_truncsats32to16x4(v78 ^ extract128_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 128));
            if (((uint8_t)v120 & 1) != 0) {
                *(uint32_u *)(extract64_256(v116, 128) + 16) = 0;
            }
            if (((uint8_t)(v120 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v116, 192) + 16) = 0;
            }
            v121 = v_add64x4(v115, *(v256_u *)&g_14617b020);
            v122 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v121), 0));
            v123 = v_truncsats32to16x4(v78 ^ (((uint128_t)v122 << 64) | v122));
            if (((uint8_t)(v123 >> 32) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v121) + 16) = 0;
            }
            if (((uint8_t)(v123 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v121, 64) + 16) = 0;
            }
            v124 = v_eq64x4(v121, *(v256_u *)&g_145f437e0);
            v125 = concat256_128(v_truncsats32to16x8(v124), v_truncsats32to16x8(v121));
            if (((uint8_t)(v_truncsats32to16x4(v78 ^ extract128_256(v_shuffle64x4(v125, v125, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v121, 128) + 16) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(v78 ^ extract128_256(v_shuffle16x16(v124, v124, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v121, 192) + 16) = 0;
            }
            v126 = zext256_64(v114 + 896);
            v127 = v_shuffle64x4(v126, v126, 0, 0, 0, 0);
            v128 = v_add64x4(v127, *(v256_u *)&g_14617b040);
            v129 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v128), 0));
            v130 = v_truncsats32to16x4(v78 ^ (((uint128_t)v129 << 64) | v129));
            if (((uint8_t)v130 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v128) + 16) = 0;
            }
            v4 = ((struct class_146699e40 *)(*(ptr_u *)&local_20c[28]));
            if (((uint8_t)(v130 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v128, 64) + 16) = 0;
            }
            v131 = concat256_128(v_truncsats32to16x8(v127), v_truncsats32to16x8(v_eq64x4(v128, *(v256_u *)&g_145f437e0)));
            v132 = v_truncsats32to16x4(v78 ^ extract128_256(v_shuffle64x4(v131, v131, 0, 2, 1, 3), 128));
            if (((uint8_t)v132 & 1) != 0) {
                *(uint32_u *)(extract64_256(v128, 128) + 16) = 0;
            }
            if (((uint8_t)(v132 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v128, 192) + 16) = 0;
            }
            v133 = v_add64x4(v127, *(v256_u *)&g_14617b020);
            v134 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v133), 0));
            v135 = v_truncsats32to16x4(v78 ^ (((uint128_t)v134 << 64) | v134));
            if (((uint8_t)(v135 >> 32) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v133) + 16) = 0;
            }
            if (((uint8_t)(v135 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v133, 64) + 16) = 0;
            }
            v136 = v_eq64x4(v133, *(v256_u *)&g_145f437e0);
            v137 = concat256_128(v_truncsats32to16x8(v136), v_truncsats32to16x8(v133));
            if (((uint8_t)(v_truncsats32to16x4(v78 ^ extract128_256(v_shuffle64x4(v137, v137, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v133, 128) + 16) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(v78 ^ extract128_256(v_shuffle16x16(v136, v136, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v133, 192) + 16) = 0;
            }
            if (v107 != NULL) {
                sub_144d9c130(((uint64_t)(v107)));
                v110 = local_220;
            }
            v107 = *(ptr_u *)&local_20c[4];
            a1->f0x32_16 = *(uint64_u *)&local_20c[12];
            a1->f0x28_64 = (uint64_t)v107;
            v108 = a1->f0x30_16;
        continue_b80:
            v138 = *(uint64_u *)&local_20c[20];
            a1->f0x30_16 = v108 + 1;
            v80 = v80 + 128;
            v139 = *(uint32_u *)&local_218[8];
            v140 = v98 | (v99 << 1) | (v109 << 2);
            v141 = ((char *)(v107)) + (uint64_t)(uint16_t)v108 * 112;
            *(uint128_t *)v141 = v83;
            *(uint32_u *)(((char *)(v141)) + 16) = v110;
            *(uint16_u *)(((char *)(v141)) + 20) = v139;
            v142 = *(uint128_u *)&local_1e4[10];
            *(uint128_u *)(((char *)(v141)) + 22) = *(uint128_u *)local_1e4;
            *(uint128_u *)(((char *)(v141)) + 32) = v142;
            *(uint128_t *)(((char *)(v141)) + 48) = v102;
            *(uint128_t *)(((char *)(v141)) + 64) = v103;
            *(uint128_t *)(((char *)(v141)) + 80) = v104;
            *(uint32_u *)(((char *)(v141)) + 96) = v105;
            *(uint8_t *)(((char *)(v141)) + 100) = v140;
            r12 = (r12 & 0xffffffffffffff00) | v140;
        } while (v138 != v80);
        v7 = (struct s_14428e9c0_2 *)a1->f0x0_64;
        v1 = *(ptr_u *)&local_1e4[28];
        v2 = *(ptr_u *)&local_1e4[36];
    }
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)v7)) + 144);
    *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)v7)) + 160);
    a1->f0xa8_8 = 1;
    return a1;
}

void sub_14428f760(struct s_14428f760_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x32_16 != 0) {
        v1 = a1->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x22_16 != 0) {
        v2 = a1->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_14428f7a0(struct s_14428f7a0_0 *a1, struct s_14428f7a0_1 *a2, void *a3)
{
    v256_t v1;
    struct s_14428f7a0_32 *v2, *v3, *v31, *v90;
    uint16_t v4, v9, v63, v68;
    void *v5, *v30, *v64, *v89;
    uint32_t v6, v65;
    uint64_t v7, v8, v66, v67;
    uint128_t v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v69, v70, v71, v72, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121;
    struct s_14428f7a0_35 *v14;
    struct s_14428f7a0_36 *v73;
    uint32_t local_16c;
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(v256_u *)a3;
    v2 = (struct s_14428f7a0_32 *)a1->f0x8_64;
    *(v256_u *)&local_168[32] = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)local_168 = v1;
    sub_1448065f0(((void *)(v2->f0x118_64)), ((void *)(*(uint64_u *)(v2->f0x2f8_64 + 8))), a1->f0x10_32, ((struct s_140118050_0 *)(local_168)));
    if (a1->f0xa8_8 != 1) {
        return;
    }
    v3 = (struct s_14428f7a0_32 *)a1->f0x8_64;
    sub_14428adb0(((void *)(v3->f0x118_64)), ((void *)(*(uint64_u *)(v3->f0x2f8_64 + 8))), a1->f0x10_32, &local_16c);
    v4 = a1->f0x20_16;
    if (v4 != 0) {
        v5 = (void *)a1->f0x18_64;
        v6 = local_16c;
        v7 = (uint64_t)((uint32_t)v4 << 5) * 3;
        v8 = 0;
        do {
            *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_168 = v256(0, 0, 0, 0);
            v9 = *(uint16_u *)(((char *)(v5)) + v8 + 4);
            if ((uint32_t)sub_144db6ef0(*(uint32_u *)(a2->f0x8_64 + 468)) <= v9) {
                v10 = 0x3f800000;
                v11 = 0x3f80000000000000;
                v12 = u128(0x3f800000, 0x0);
                v13 = 0;
            } else {
                sub_144f5a1a0(a2, v9, local_168);
                v14 = (struct s_14428f7a0_35 *)sub_144f5a0b0(((struct class_146699e40 *)(a2->f0x8_64)), v9);
                v15 = *(uint128_t *)local_168;
                v16 = v14->f0x0_32;
                v17 = *(uint128_t *)&local_168[16];
                v18 = v14->f0x4_32;
                v19 = *(uint128_t *)&local_168[32];
                v20 = v14->f0x8_32;
                v21 = v14->f0x24_32;
                v22 = v14->f0x28_32;
                v23 = v14->f0x34_32;
                v24 = v14->f0x18_32;
                v25 = v14->f0x10_32;
                v26 = v14->f0x14_32;
                v27 = v14->f0x20_32;
                v28 = v14->f0x30_32;
                v29 = v14->f0x38_32;
                v10 = v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
                v11 = v_fmuladd32x4(v19, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
                v12 = v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
                v13 = v_fmuladd32x4(v19, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)&local_168[48])));
            }
            v30 = (void *)a1->f0x0_64;
            v31 = (struct s_14428f7a0_32 *)a1->f0x8_64;
            v32 = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
            v33 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v12, 0, 5, 2, 3);
            v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 4);
            v35 = v_fadd32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 6), v_shuffle32x4(v32, v32, 1, 2, 4, 5));
            v36 = v_fadd32x4(v35, v_shuffle32x4(v32, v32, 0, 1, 6, 4));
            v37 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v32, v35), v36, 0, 1, 2, 7));
            v38 = rsqrtps(v37);
            v39 = v_shuffle32x4(v11, v11, 1, 1, 5, 5);
            v40 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
            v41 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v10, 2, 0, 5, 4);
            v42 = (uint32_t)v10;
            v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            v44 = v_fadd32x4(v41, v34);
            v45 = v_fsub32x4(v41, v34);
            v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v47 = v_shuffle32x4(v44, v45, 4, 1, 2, 3);
            v48 = v_shuffle32x4(v44, v45, 0, 5, 2, 3);
            v49 = (uint32_t)v46;
            v50 = *(uint128_t *)(((char *)(v30)) + 96);
            v51 = (uint32_t)v_fcmp_olt32x4(0, v36);
            v52 = v_select32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v_shuffle32x4(v45, v37, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v43, v40) & v_fcmp_olt32x4(v39, v40), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v44, v45, 1, 0, 6, 6), v37, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v43, v39), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v48, v48, 1, 2), v37, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 2, 5, 4), v37, 4, 1, 2, 3)))));
            v53 = *(uint128_t *)(((char *)(v30)) + 80);
            v54 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
            v55 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
            v56 = v_fneg32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7));
            v57 = v_fmuladd32x4(v56, v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_fmul32x4(v54, v_shuffle32x4(v53, v53, 2, 0, 5, 7)));
            v58 = v_fadd32x4(v57, v57);
            v59 = v_shuffle32x4(v55, v50, 0, 5, 2, 7);
            v60 = v_shuffle32x4(v52, v52, 3, 3, 7, 7);
            v61 = (uint32_t)v52;
            v62 = v_shuffle32x4(v55, v50, 4, 1, 2, 7);
            local_108 = v_fadd32x4(v_fmuladd32x4(v60, v58, v_fadd32x4(v53, v13)), v_fmuladd32x4(v56, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v54)));
            local_f8 = v_fmuladd32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_shuffle32x4(v62, v62, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle64x2(v50, v55, 1, 2), v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v59, v59, 3, 2, 5, 4), v_fmul32x4(v60, v50))));
            sub_144806480(v31, v6, &local_108, &local_f8);
            sub_144806530(((struct s_14211a6b0_0 *)(a1->f0x8_64)), v6);
            v8 = v8 + 96;
        } while (v7 != v8);
    }
    v63 = a1->f0x30_16;
    if (v63 == 0) {
        a1->f0xa8_8 = 0;
        return;
    }
    v64 = (void *)a1->f0x28_64;
    v65 = local_16c;
    v66 = (uint64_t)v63 * 112;
    v67 = 0;
    do {
        *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_168 = v256(0, 0, 0, 0);
        v68 = *(uint16_u *)(((char *)(v64)) + v67 + 20);
        if ((uint32_t)sub_144db6ef0(*(uint32_u *)(a2->f0x8_64 + 468)) <= v68) {
            v69 = 0x3f800000;
            v70 = 0x3f80000000000000;
            v71 = u128(0x3f800000, 0x0);
            v72 = 0;
        } else {
            sub_144f5a1a0(a2, v68, local_168);
            v73 = (struct s_14428f7a0_36 *)sub_144f5a0b0(((struct class_146699e40 *)(a2->f0x8_64)), v68);
            v74 = *(uint128_t *)local_168;
            v75 = v73->f0x0_32;
            v76 = *(uint128_t *)&local_168[16];
            v77 = v73->f0x4_32;
            v78 = *(uint128_t *)&local_168[32];
            v79 = v73->f0x8_32;
            v80 = v73->f0x24_32;
            v81 = v73->f0x28_32;
            v82 = v73->f0x34_32;
            v83 = v73->f0x18_32;
            v84 = v73->f0x10_32;
            v85 = v73->f0x14_32;
            v86 = v73->f0x20_32;
            v87 = v73->f0x30_32;
            v88 = v73->f0x38_32;
            v69 = v_fmuladd32x4(v78, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v74, v_shuffle32x4(v75, v75, 0, 0, 0, 0))));
            v70 = v_fmuladd32x4(v78, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmul32x4(v74, v_shuffle32x4(v84, v84, 0, 0, 0, 0))));
            v71 = v_fmuladd32x4(v78, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmul32x4(v74, v_shuffle32x4(v86, v86, 0, 0, 0, 0))));
            v72 = v_fmuladd32x4(v78, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmuladd32x4(v74, v_shuffle32x4(v87, v87, 0, 0, 0, 0), *(uint128_u *)&local_168[48])));
        }
        v89 = (void *)a1->f0x0_64;
        v90 = (struct s_14428f7a0_32 *)a1->f0x8_64;
        v91 = v_shuffle32x4(v71, v_shuffle32x4(v69, v70, 0, 5, 2, 3), 4, 5, 2, 3);
        v92 = v_shuffle32x4(v_shuffle32x4(v69, v70, 4, 5, 2, 3), v71, 0, 5, 2, 3);
        v93 = v_shuffle32x4(v92, v92, 1, 2, 4, 4);
        v94 = v_fadd32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 6), v_shuffle32x4(v91, v91, 1, 2, 4, 5));
        v95 = v_fadd32x4(v94, v_shuffle32x4(v91, v91, 0, 1, 6, 4));
        v96 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v91, v94), v95, 0, 1, 2, 7));
        v97 = rsqrtps(v96);
        v98 = v_shuffle32x4(v70, v70, 1, 1, 5, 5);
        v99 = v_shuffle32x4(v71, v71, 2, 2, 6, 6);
        v100 = v_shuffle32x4(v_shuffle32x4(v70, v71, 4, 5, 2, 3), v69, 2, 0, 5, 4);
        v101 = (uint32_t)v69;
        v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
        v103 = v_fadd32x4(v100, v93);
        v104 = v_fsub32x4(v100, v93);
        v105 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v106 = v_shuffle32x4(v103, v104, 4, 1, 2, 3);
        v107 = v_shuffle32x4(v103, v104, 0, 5, 2, 3);
        v108 = (uint32_t)v105;
        v109 = *(uint128_t *)(((char *)(v89)) + 96);
        v110 = (uint32_t)v_fcmp_olt32x4(0, v95);
        v111 = v_select32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v105, v105, 3, 3, 7, 7), v_shuffle32x4(v104, v96, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v102, v99) & v_fcmp_olt32x4(v98, v99), v_fmul32x4(v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v103, v104, 1, 0, 6, 6), v96, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v102, v98), v_fmul32x4(v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v107, v107, 1, 2), v96, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v106, v106, 0, 2, 5, 4), v96, 4, 1, 2, 3)))));
        v112 = *(uint128_t *)(((char *)(v89)) + 80);
        v113 = v_shuffle32x4(v111, v111, 1, 2, 4, 7);
        v114 = v109 ^ u128(0x8000000080000000, 0x8000000080000000);
        v115 = v_fneg32x4(v_shuffle32x4(v111, v111, 2, 0, 5, 7));
        v116 = v_fmuladd32x4(v115, v_shuffle32x4(v112, v112, 1, 2, 4, 7), v_fmul32x4(v113, v_shuffle32x4(v112, v112, 2, 0, 5, 7)));
        v117 = v_fadd32x4(v116, v116);
        v118 = v_shuffle32x4(v114, v109, 0, 5, 2, 7);
        v119 = v_shuffle32x4(v111, v111, 3, 3, 7, 7);
        v120 = (uint32_t)v111;
        v121 = v_shuffle32x4(v114, v109, 4, 1, 2, 7);
        local_128 = v_fadd32x4(v_fmuladd32x4(v119, v117, v_fadd32x4(v112, v72)), v_fmuladd32x4(v115, v_shuffle32x4(v117, v117, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v117, v117, 2, 0, 5, 7), v113)));
        local_118 = v_fmuladd32x4(v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_shuffle32x4(v121, v121, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_shuffle64x2(v109, v114, 1, 2), v_fmuladd32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_shuffle32x4(v118, v118, 3, 2, 5, 4), v_fmul32x4(v119, v109))));
        sub_144806480(v90, v65, &local_128, &local_118);
        sub_144806530(((struct s_14211a6b0_0 *)(a1->f0x8_64)), v65);
        v67 = v67 + 112;
    } while (v66 != v67);
    a1->f0xa8_8 = 0;
    return;
}

void sub_14428ff50(struct s_14428ff50_0 *a1, struct s_144de9070_0 *a2)
{
    uint16_t v1, v7;
    void *v2, *v5, *v8, *v11, *v12;
    uint64_t v3, v4, v9, v10;
    struct s_14428ff50_32 *v6, *v18;
    uint128_t v13, v14, v15, v16, v17, v19, v20, v21;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = a1->f0x20_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = (uint64_t)((uint32_t)v1 << 5) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            sub_144de8fd0(a2, local_78, *(uint16_u *)(((char *)(v5)) + 4));
            v6 = (struct s_14428ff50_32 *)a1->f0x8_64;
            sub_1401ce2b0(((void *)(v6->f0x230_64)), ((void *)(*(uint64_u *)(v6->f0x2f8_64 + 8))), *(uint32_u *)v5, local_78);
            v4 = v4 + 96;
        } while (v3 != v4);
    }
    v7 = a1->f0x30_16;
    if (v7 != 0) {
        v8 = (void *)a1->f0x28_64;
        v9 = (uint64_t)v7 * 112;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            v12 = ((char *)(v11)) + 20;
            sub_144de8fd0(a2, local_88, *(uint16_u *)v12);
            sub_145090a20(a2, &local_98, *(uint16_u *)v12);
            v13 = local_98;
            v14 = *(uint32_u *)(((char *)(v11)) + 12);
            v15 = *(uint32_u *)v11;
            v16 = *(uint32_u *)(((char *)(v11)) + 4);
            v17 = *(uint32_u *)(((char *)(v11)) + 8);
            v18 = (struct s_14428ff50_32 *)a1->f0x8_64;
            v19 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
            v20 = v_shuffle32x4(v19, v13, 0, 5, 2, 7);
            v21 = v_shuffle32x4(v19, v13, 4, 1, 2, 7);
            local_a8 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v21, v21, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle64x2(v13, v19, 1, 2), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v13))));
            sub_1448061f0(((void *)(v18->f0x230_64)), ((void *)(*(uint64_u *)(v18->f0x2f8_64 + 8))), *(uint32_u *)(((char *)(v11)) + 16), local_88, ((uint64_t)(&local_a8)));
            v10 = v10 + 112;
        } while (v9 != v10);
    }
    return;
}

void sub_1442900e0(struct s_1442900e0_0 *a1, struct s_1442900e0_1 *a2)
{
    void *v1, *v4, *v38, *v88, *v188, *v238;
    struct s_1442900e0_32 *v2;
    struct s_1442900e0_33 *v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v33, v34, v35, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v129, v130, v131, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v183, v184, v185, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198,
        v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214,
        v215, v216, v217, v218, v219, v220, v221, v223, v224, v225, v226, v227, v228, v229, v230, v231,
        v232, v233, v234, v235, v236, v237, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248,
        v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264,
        v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v279, v280, v281,
        v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301,
        v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317,
        v318, v319, v320, v321, v322, v323, v324;
    struct s_1442900e0_35 *v12;
    uint64_t v30, v31, v32, v36, v180, v181, v182, v186;
    uint16_t v37, v187;
    int16_t v72, v222;
    uint8_t v128, v278;
    float v132, v133, v134, v135, v282, v283, v284, v285;
    uint8_t local_248[64];
    uint8_t local_208[144];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = ((char *)((void *)a1)) + 96;
    *(v256_u *)(((char *)((void *)a1)) + 64) = *(v256_u *)v1;
    v2 = (struct s_1442900e0_32 *)sub_1440af370(((void *)(a2->f0x8_64)));
    v3 = (struct s_1442900e0_33 *)a1->f0x8_64;
    v4 = (void *)v2->f0x38_64;
    sub_14428adb0(((void *)(v3->f0x118_64)), ((void *)(*(uint64_u *)(v3->f0x2f8_64 + 8))), a1->f0x10_32, &local_13c);
    sub_14211a6b0(v3, local_13c, &local_f8, local_208);
    v5 = *(uint128_t *)local_208;
    v6 = *(uint32_u *)&local_208[12];
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = local_f8;
    v9 = v_fadd32x4(v5, v5);
    v10 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    *(uint128_t *)v1 = v5;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = v8;
    *(uint128_t *)&local_208[112] = v7;
    *(uint128_t *)&local_208[128] = v8;
    *(uint128_t *)&local_208[96] = v10;
    v12 = (struct s_1442900e0_35 *)a1->f0x0_64;
    v13 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v15 = v_fmuladd32x4(v11, v9, v_fmul32x4(v7, v13));
    v16 = v_fmuladd32x4(v_fneg32x4(v7), v14, v_fmul32x4(v10, v9));
    v17 = v_fmuladd32x4(v_fneg32x4(v14), v11, v_fneg32x4(v_fmuladd32x4(v10, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v18 = v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    v19 = v_shuffle32x4(v16, v_shuffle32x4(v17, v15, 0, 5, 2, 3), 4, 5, 2, 3);
    v20 = v_shuffle32x4(v15, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3);
    v21 = *(uint128_t *)(((char *)((void *)v12)) + 144);
    v22 = *(uint128_t *)(((char *)((void *)v12)) + 160);
    v23 = v_fmul32x4(v_fadd32x4(v22, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v24 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v22, v21));
    v25 = (uint32_t)v23;
    *(uint64_u *)&local_208[16] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_208[24] = 0x7fffffff7fffffff;
    v26 = v_fmuladd32x4(v18, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmuladd32x4(v19, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v8)));
    v27 = (uint32_t)v24;
    v28 = v_fmuladd32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v_fsub32x4(v26, v28);
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v_fadd32x4(v26, v28);
    if (a1->f0x20_16 != 0) {
        *(uint64_u *)&local_248[48] = 0x3fc90fdb3fc90fdb;
        *(uint64_u *)&local_248[56] = 0x3fc90fdb3fc90fdb;
        *(uint128_t *)&local_208[80] = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        v29 = (uint32_t)v5;
        *(uint128_t *)&local_208[64] = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        *(uint128_t *)&local_208[48] = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
        *(uint128_t *)&local_208[32] = v_shuffle32x4(v5, v5, 2, 2, 6, 6);
        *(uint64_u *)&local_248[32] = 0x100000001;
        *(uint64_u *)&local_248[40] = 0x100000001;
        v30 = 4;
        v31 = 0;
        v32 = 0;
        do {
            v33 = *(uint128_t *)&local_208[96];
            v34 = *(uint128_t *)&local_208[112];
            v35 = *(uint128_t *)&local_208[80];
            v36 = a1->f0x18_64 + v30;
            v37 = *(uint16_u *)v36;
            v38 = ((char *)(v4)) + ((uint32_t)v37 << 6);
            v39 = *(uint128_t *)v38;
            v40 = *(uint128_t *)(((char *)(v38)) + 16);
            v41 = *(uint128_t *)(((char *)(v38)) + 32);
            v42 = v_shuffle32x4(v41, v_shuffle32x4(v39, v40, 0, 5, 2, 3), 4, 5, 2, 3);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 6), v_shuffle32x4(v42, v42, 1, 2, 4, 5));
            v44 = v_fadd32x4(v43, v_shuffle32x4(v42, v42, 0, 1, 6, 4));
            v45 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v42, v43), v44, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v46 = (uint32_t)v_fcmp_olt32x4(0, v44);
            v47 = rsqrtps(v45);
            v48 = v_shuffle32x4(v_shuffle32x4(v40, v41, 4, 5, 2, 3), v39, 2, 0, 5, 4);
            v49 = v_shuffle32x4(v_shuffle32x4(v39, v40, 4, 5, 2, 3), v41, 0, 5, 2, 3);
            v50 = v_shuffle32x4(v49, v49, 1, 2, 4, 4);
            v51 = v_fadd32x4(v48, v50);
            v52 = v_fsub32x4(v48, v50);
            v53 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47));
            v54 = *(uint32_u *)(((char *)(v38)) + 20);
            v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
            v56 = v_shuffle32x4(v51, v52, 4, 1, 2, 3);
            v57 = v_shuffle32x4(v51, v52, 0, 5, 2, 3);
            v58 = (uint32_t)v53;
            v59 = *(uint32_u *)v38;
            v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
            v61 = *(uint32_u *)(((char *)(v38)) + 40);
            v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
            v63 = *(uint128_t *)(*(uint64_u *)(a1->f0x0_64 + 120) + v31);
            v64 = v_select32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v53, v53, 3, 3, 7, 7), v_shuffle32x4(v52, v45, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v55, v62) & v_fcmp_olt32x4(v60, v62), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v51, v52, 1, 0, 6, 6), v45, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v60, v55), v_fmul32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v57, v57, 1, 2), v45, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v56, v56, 0, 2, 5, 4), v45, 4, 1, 2, 3)))));
            v65 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
            v66 = v_shuffle32x4(v65, v64, 0, 5, 2, 7);
            v67 = v_shuffle32x4(v65, v64, 4, 1, 2, 7);
            v68 = v_fmuladd32x4(v35, v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v33, v_shuffle32x4(v63, v63, 2, 0, 5, 7)));
            v69 = v_fmuladd32x4(v_shuffle32x4(v67, v67, 1, 0, 7, 6), *(uint128_u *)&local_208[32], v_fmuladd32x4(v_shuffle64x2(v64, v65, 1, 2), *(uint128_u *)&local_208[48], v_fmuladd32x4(v_shuffle32x4(v66, v66, 3, 2, 5, 4), *(uint128_u *)&local_208[64], v_fmul32x4(v34, v64))));
            v70 = v_fadd32x4(v68, v68);
            v71 = v_fmuladd32x4(v35, v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fmuladd32x4(v33, v_shuffle32x4(v70, v70, 2, 0, 5, 7), v_fmuladd32x4(v34, v70, v_fadd32x4(v63, *(uint128_u *)&local_208[128]))));
            v72 = *(uint16_u *)(((char *)(sub_1440af170(((void *)(a2->f0x0_64)), ((void *)(a2->f0x8_64)), v37))) + 70);
            if (v72 != -1) {
                sub_145592ce0(a2, (uint32_t)v72, ((struct s_140057c80_38 *)(local_248)));
                v74 = *(uint32_u *)local_248;
                v73 = *(uint128_t *)local_248;
                v75 = v_shuffle32x4(v73 ^ u128(0x8000000080000000, 0x8000000080000000), v73, 0, 1, 2, 7);
                v76 = v_fsub32x4(v71, *(uint128_u *)&local_248[16]);
                v77 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
                v78 = v_fneg32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7));
                v79 = v_fmuladd32x4(v78, v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7), v77));
                v80 = v_fadd32x4(v79, v79);
                v81 = *(uint32_u *)&local_248[8];
                v82 = *(uint32_u *)&local_248[12];
                v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
                v84 = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
                v85 = v_shuffle32x4(v84, v69, 0, 5, 2, 7);
                v86 = v_shuffle32x4(v84, v69, 4, 1, 2, 7);
                v87 = *(uint32_u *)&local_248[4];
                v69 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0)), v_shuffle32x4(v86, v86, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_shuffle64x2(v69, v84, 1, 2), v_fmuladd32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v85, v85, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v69, v83))))));
                v71 = v_fadd32x4(v_fmuladd32x4(v83, v80, v76), v_fmuladd32x4(v78, v_shuffle32x4(v80, v80, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 7), v77)));
            }
            *(uint128_t *)local_248 = v69;
            *(uint128_t *)&local_248[16] = v71;
            v88 = (void *)(v36 + 80);
            if (__builtin_expect(!!((*(uint8_t *)v88 & 1) != 0), 1)) {
                v89 = v_fmul32x4(v69, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
                v90 = v_fmul32x4(v89, v89);
                v91 = v_shuffle32x4(v89, v89, 3, 3, 7, 7);
                v92 = v_fmuladd32x4(v89, v91, v_fmul32x4(v_shuffle32x4(v89, v89, 1, 0, 4, 4), v_shuffle32x4(v89, v89, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                v93 = (uint32_t)v89;
                v94 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v92, v92)));
                v95 = rsqrtps(v94);
                v96 = *(uint128_t *)&local_208[16];
                v97 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v92, v92, 1, 1, 5, 5) & v96);
                v98 = v_shuffle32x4(0, v97, 4, 1, 2, 3);
                v99 = v_select32x4(v98, v91, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v90, v_shuffle32x4(v90, v90, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v94) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v94), 0, 5, 2, 3));
                v100 = v_select32x4(v98, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v92);
                v101 = rcpps(v99);
                v102 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v99, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v101, v101), v100);
                v103 = rcpps(v102);
                v104 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v102 & v96);
                v105 = v_select32x4(v104, v_fmuladd32x4(v_fmuladd32x4(v102, v103, u128(0xbf800000bf800000, 0xbf800000bf800000)), v103, v_fneg32x4(v103)), v102);
                v106 = v_fmul32x4(v105, v105);
                v107 = v_fmul32x4(v106, v106);
                v108 = v99 ^ u128(0x8000000080000000, 0x8000000080000000);
                v109 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v107, v107), v105), v_fmuladd32x4(v106, v_fmuladd32x4(v106, v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v106, v105), v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v104 & ((v102 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_248[48]), v105)));
                v110 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v99, v108), v_select32x4(v_fcmp_olt32x4(0, v100), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v99, v108), v_fadd32x4(v109, v_select32x4(v_fcmp_olt32x4(v100, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v109)), v_select32x4(v97, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_u *)(v36 + 12)), *(uint128_u *)(v36 + 28));
                v111 = v_fmul32x4(v110, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v112 = v_ftosi_rtz32x4(v_fadd32x4(v111, (v111 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v113 = v_sitof32x4(v112);
                v114 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v113, v_fmuladd32x4(v113, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v110)));
                v115 = v_fmul32x4(v114, v114);
                v116 = v_fmuladd32x4(v115, v_fmuladd32x4(v115, v_fmuladd32x4(v115, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v117 = v_fmuladd32x4(v_fmul32x4(v115, v114), v_fmuladd32x4(v115, v_fmuladd32x4(v115, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v114);
                v118 = v112 & *(uint128_u *)&local_248[32];
                v119 = v_select32x4(v_eq32x4(v118, 0), v117, v116);
                v120 = v_select32x4(v_sub32x4(0, v118), v117, v116);
                v121 = v_select32x4(v_eq32x4(v112 & u128(0x200000002, 0x200000002), 0), v119, v119 ^ u128(0x8000000080000000, 0x8000000080000000));
                v122 = v_select32x4(v_eq32x4(v_sub32x4(v112, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v120, v120 ^ u128(0x8000000080000000, 0x8000000080000000));
                v123 = (uint32_t)v121;
                v124 = (uint32_t)v122;
                v125 = v_shuffle32x4(v121, v122, 2, 2, 6, 6);
                v126 = v_shuffle32x4(v122, v121, 2, 2, 6, 6);
                v71 = *(uint128_t *)&local_248[16];
                v69 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v121, v122, 1, 1, 5, 5), v_shuffle32x4(v124, v124, 0, 0, 0, 0)), v_shuffle32x4(v125, v125, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_shuffle32x4(v122, v121, 1, 1, 5, 5)), v_shuffle32x4(v126, v126, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            }
            sub_1440af1c0(a2, &local_158, *(uint16_u *)v36);
            v127 = local_158;
            v128 = *(uint8_t *)v88;
            v129 = v_fsub32x4(v71, v127);
            if ((v128 & 2) != 0) {
                v129 = v_fmin_x86_32x4(v_fmax_x86_32x4(v129, *(uint128_u *)(v36 + 44)), *(uint128_u *)(v36 + 60));
                v71 = v_fadd32x4(v129, v127);
            }
            if ((v128 & 4) == 0) goto continue_b11;
            v130 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
            v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
            v132 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7)));
            v133 = as_f32(rsqrtss(as_u32(v132)));
            v134 = *(float_u *)(v36 + 76);
            v135 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v132) & as_u32(f32_fma(f32_fma(v133 * v133 * v132, -0.5f, 0.5f), v133, v133) * v132));
            if (v135 > v134 + 0.0001f) {
                v136 = (uint128_t)as_u32(v134 / v135);
                v71 = v_fmuladd32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), v129, v127);
            }
        continue_b11:
            sub_141b99880(a2, &local_168, *(uint16_u *)v36);
            sub_1440af1c0(a2, &local_178, *(uint16_u *)v36);
            v137 = local_168;
            v138 = v_fmul32x4(v69, v137);
            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
            v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
            v141 = v140 ^ u128(0x8000000080000000, 0x8000000080000000);
            v142 = v_fmax_x86_32x4(v141, v140);
            v143 = rcpps(v142);
            v144 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v142), v142, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v145 = rsqrtps(v144);
            v146 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145), v144) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v144);
            v147 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v142, v143, u128(0xbf800000bf800000, 0xbf800000bf800000))), v143, v143), v146);
            v148 = rcpps(v147);
            v149 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v147 & *(uint128_u *)&local_208[16]);
            v150 = v_select32x4(v149, v_fmuladd32x4(v_fmuladd32x4(v147, v148, u128(0xbf800000bf800000, 0xbf800000bf800000)), v148, v_fneg32x4(v148)), v147);
            v151 = v_fmul32x4(v150, v150);
            v152 = v_fmul32x4(v151, v151);
            v153 = v_fmuladd32x4(v_fmul32x4(v150, v_fmul32x4(v152, v152)), v_fmuladd32x4(v151, v_fmuladd32x4(v151, v_fmuladd32x4(v151, v_fmuladd32x4(v151, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v150, v151), v_fmuladd32x4(v151, v_fmuladd32x4(v151, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v149 & ((v147 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_248[48]), v150)));
            v154 = v146 ^ u128(0x8000000080000000, 0x8000000080000000);
            v155 = a1->f0xac_32;
            v156 = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
            v157 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v156));
            v158 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v140, v141), v_select32x4(v_fcmp_olt32x4(v154, v146), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v142, v142 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v153, v_select32x4(v_fcmp_olt32x4(v146, v154), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v153)), v_shuffle32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0), v156, 0, 4, 1, 5));
            v159 = v_fround_rne32x4(v_fmul32x4(v158, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v160 = v_fmuladd32x4(v159, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v158);
            v161 = v_fmul32x4(v160, v160);
            v162 = v_fmuladd32x4(v161, v_fmuladd32x4(v161, v_fmuladd32x4(v161, v_fmuladd32x4(v161, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v163 = rcpps(v146);
            v164 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v146, v163, u128(0xbf800000bf800000, 0xbf800000bf800000))), v163, v163), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v159) & *(uint128_u *)&local_248[32], 0), v_fmul32x4(v162, v160), v_fmuladd32x4(v_fneg32x4(v160), v162, u128(0x8000000080000000, 0x8000000080000000))));
            v165 = v_shuffle32x4(v164, v164, 1, 1, 5, 5);
            v166 = (uint32_t)v164;
            v167 = v_fmuladd32x4(v69, v_select32x4(v_fcmp_olt32x4(v140, v141), v165 ^ u128(0x8000000080000000, 0x8000000080000000), v165), v_fmul32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), v137));
            v168 = v_fmul32x4(v167, v167);
            v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
            v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
            v171 = rsqrtps(v170);
            local_108 = v_select32x4(v_fcmp_oeq32x4(v146, v154), v137, v_fmul32x4(v167, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v171, v171), v170), u128(0x3f0000003f000000, 0x3f0000003f000000)), v171, v171)));
            sub_1452b2b50(a2, *(uint16_u *)v36, &local_108);
            v172 = a1->f0xac_32;
            v173 = v_shuffle32x4(v172, v172, 0, 0, 0, 0);
            v174 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v173));
            local_118 = v_fmuladd32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), local_178, v_fmul32x4(v173, v71));
            sub_144ff7e60(a2, *(uint16_u *)v36, &local_118);
            v32 = v32 + 1;
            v30 = v30 + 96;
            v31 = v31 + 112;
        } while (v32 < a1->f0x20_16);
    }
    if (a1->f0x30_16 == 0) {
        return;
    }
    v175 = *(uint128_t *)local_208;
    *(uint128_t *)&local_208[80] = local_f8;
    v176 = *(uint32_u *)&local_208[4];
    *(uint128_t *)&local_208[128] = v_shuffle32x4(v175, v175, 1, 2, 4, 7);
    v177 = *(uint32_u *)&local_208[12];
    *(uint128_t *)&local_208[112] = v_shuffle32x4(v175, v175, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_208[48] = v_shuffle32x4(v176, v176, 0, 0, 0, 0);
    *(uint128_t *)&local_208[96] = v_shuffle32x4(v177, v177, 0, 0, 0, 0);
    v178 = *(uint32_u *)local_208;
    *(uint64_u *)&local_248[48] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_248[56] = 0x3fc90fdb3fc90fdb;
    *(uint128_t *)&local_208[64] = v_shuffle32x4(v178, v178, 0, 0, 0, 0);
    v179 = *(uint32_u *)&local_208[8];
    *(uint128_t *)&local_208[32] = v_shuffle32x4(v179, v179, 0, 0, 0, 0);
    *(uint64_u *)&local_248[32] = 0x100000001;
    *(uint64_u *)&local_248[40] = 0x100000001;
    v180 = 20;
    v181 = 0;
    v182 = 0;
    do {
        v183 = *(uint128_t *)&local_208[128];
        v184 = *(uint128_t *)&local_208[96];
        v185 = *(uint128_t *)&local_208[112];
        v186 = a1->f0x28_64 + v180;
        v187 = *(uint16_u *)v186;
        v188 = ((char *)(v4)) + ((uint32_t)v187 << 6);
        v189 = *(uint128_t *)v188;
        v190 = *(uint128_t *)(((char *)(v188)) + 16);
        v191 = *(uint128_t *)(((char *)(v188)) + 32);
        v192 = *(uint32_u *)(((char *)(v188)) + 20);
        v193 = v_shuffle32x4(v192, v192, 0, 0, 0, 0);
        v194 = v_shuffle32x4(v191, v_shuffle32x4(v189, v190, 0, 5, 2, 3), 4, 5, 2, 3);
        v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 2, 0, 5, 6), v_shuffle32x4(v194, v194, 1, 2, 4, 5));
        v196 = v_fadd32x4(v195, v_shuffle32x4(v194, v194, 0, 1, 6, 4));
        v197 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v194, v195), v196, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v198 = (uint32_t)v_fcmp_olt32x4(0, v196);
        v199 = rsqrtps(v197);
        v200 = v_shuffle32x4(v_shuffle32x4(v190, v191, 4, 5, 2, 3), v189, 2, 0, 5, 4);
        v201 = v_shuffle32x4(v_shuffle32x4(v189, v190, 4, 5, 2, 3), v191, 0, 5, 2, 3);
        v202 = v_shuffle32x4(v201, v201, 1, 2, 4, 4);
        v203 = v_fadd32x4(v200, v202);
        v204 = v_fsub32x4(v200, v202);
        v205 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v199, v199), v197), u128(0x3f0000003f000000, 0x3f0000003f000000)), v199, v199));
        v206 = v_shuffle32x4(v203, v204, 4, 1, 2, 3);
        v207 = v_shuffle32x4(v203, v204, 0, 5, 2, 3);
        v208 = (uint32_t)v205;
        v209 = *(uint32_u *)v188;
        v210 = v_shuffle32x4(v209, v209, 0, 0, 0, 0);
        v211 = *(uint32_u *)(((char *)(v188)) + 40);
        v212 = v_shuffle32x4(v211, v211, 0, 0, 0, 0);
        v213 = *(uint128_t *)(*(uint64_u *)(a1->f0x0_64 + 136) + v181);
        v214 = v_select32x4(v_shuffle32x4(v198, v198, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v205, v205, 3, 3, 7, 7), v_shuffle32x4(v204, v197, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v193, v212) & v_fcmp_olt32x4(v210, v212), v_fmul32x4(v_shuffle32x4(v205, v205, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v203, v204, 1, 0, 6, 6), v197, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v210, v193), v_fmul32x4(v_shuffle32x4(v205, v205, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v207, v207, 1, 2), v197, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v208, v208, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v206, v206, 0, 2, 5, 4), v197, 4, 1, 2, 3)))));
        v215 = v214 ^ u128(0x8000000080000000, 0x8000000080000000);
        v216 = v_shuffle32x4(v215, v214, 0, 5, 2, 7);
        v217 = v_shuffle32x4(v215, v214, 4, 1, 2, 7);
        v218 = v_fmuladd32x4(v185, v_shuffle32x4(v213, v213, 1, 2, 4, 7), v_fmul32x4(v183, v_shuffle32x4(v213, v213, 2, 0, 5, 7)));
        v219 = v_fmuladd32x4(v_shuffle32x4(v217, v217, 1, 0, 7, 6), *(uint128_u *)&local_208[32], v_fmuladd32x4(v_shuffle64x2(v214, v215, 1, 2), *(uint128_u *)&local_208[48], v_fmuladd32x4(v_shuffle32x4(v216, v216, 3, 2, 5, 4), *(uint128_u *)&local_208[64], v_fmul32x4(v184, v214))));
        v220 = v_fadd32x4(v218, v218);
        v221 = v_fmuladd32x4(v185, v_shuffle32x4(v220, v220, 1, 2, 4, 7), v_fmuladd32x4(v183, v_shuffle32x4(v220, v220, 2, 0, 5, 7), v_fmuladd32x4(v184, v220, v_fadd32x4(v213, *(uint128_u *)&local_208[80]))));
        v222 = *(uint16_u *)(((char *)(sub_1440af170(((void *)(a2->f0x0_64)), ((void *)(a2->f0x8_64)), v187))) + 70);
        if (v222 != -1) {
            sub_145592ce0(a2, (uint32_t)v222, ((struct s_140057c80_38 *)(local_248)));
            v224 = *(uint32_u *)local_248;
            v223 = *(uint128_t *)local_248;
            v225 = v_shuffle32x4(v223 ^ u128(0x8000000080000000, 0x8000000080000000), v223, 0, 1, 2, 7);
            v226 = v_fsub32x4(v221, *(uint128_u *)&local_248[16]);
            v227 = v_shuffle32x4(v225, v225, 1, 2, 4, 7);
            v228 = v_fneg32x4(v_shuffle32x4(v225, v225, 2, 0, 5, 7));
            v229 = v_fmuladd32x4(v228, v_shuffle32x4(v226, v226, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v226, v226, 2, 0, 5, 7), v227));
            v230 = v_fadd32x4(v229, v229);
            v231 = *(uint32_u *)&local_248[8];
            v232 = *(uint32_u *)&local_248[12];
            v233 = v_shuffle32x4(v232, v232, 0, 0, 0, 0);
            v234 = v219 ^ u128(0x8000000080000000, 0x8000000080000000);
            v235 = v_shuffle32x4(v234, v219, 0, 5, 2, 7);
            v236 = v_shuffle32x4(v234, v219, 4, 1, 2, 7);
            v237 = *(uint32_u *)&local_248[4];
            v219 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v231, v231, 0, 0, 0, 0)), v_shuffle32x4(v236, v236, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v237, v237, 0, 0, 0, 0), v_shuffle64x2(v219, v234, 1, 2), v_fmuladd32x4(v_shuffle32x4(v224, v224, 0, 0, 0, 0), v_shuffle32x4(v235, v235, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v219, v233))))));
            v221 = v_fadd32x4(v_fmuladd32x4(v233, v230, v226), v_fmuladd32x4(v228, v_shuffle32x4(v230, v230, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v230, v230, 2, 0, 5, 7), v227)));
        }
        *(uint128_t *)local_248 = v219;
        *(uint128_t *)&local_248[16] = v221;
        v238 = (void *)(v186 + 80);
        if ((*(uint8_t *)v238 & 1) != 0) {
            v239 = v_fmul32x4(v219, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
            v240 = v_fmul32x4(v239, v239);
            v241 = v_shuffle32x4(v239, v239, 3, 3, 7, 7);
            v242 = v_fmuladd32x4(v239, v241, v_fmul32x4(v_shuffle32x4(v239, v239, 1, 0, 4, 4), v_shuffle32x4(v239, v239, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v243 = (uint32_t)v239;
            v244 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v242, v242)));
            v245 = rsqrtps(v244);
            v246 = *(uint128_t *)&local_208[16];
            v247 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v242, v242, 1, 1, 5, 5) & v246);
            v248 = v_shuffle32x4(0, v247, 4, 1, 2, 3);
            v249 = v_select32x4(v248, v241, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v240, v_shuffle32x4(v240, v240, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v244) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v245, v245), v244), u128(0x3f0000003f000000, 0x3f0000003f000000)), v245, v245), v244), 0, 5, 2, 3));
            v250 = v_select32x4(v248, v_shuffle32x4(v243, v243, 0, 0, 0, 0), v242);
            v251 = rcpps(v249);
            v252 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v249, v251, u128(0xbf800000bf800000, 0xbf800000bf800000))), v251, v251), v250);
            v253 = rcpps(v252);
            v254 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v252 & v246);
            v255 = v_select32x4(v254, v_fmuladd32x4(v_fmuladd32x4(v252, v253, u128(0xbf800000bf800000, 0xbf800000bf800000)), v253, v_fneg32x4(v253)), v252);
            v256 = v_fmul32x4(v255, v255);
            v257 = v_fmul32x4(v256, v256);
            v258 = v249 ^ u128(0x8000000080000000, 0x8000000080000000);
            v259 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v257, v257), v255), v_fmuladd32x4(v256, v_fmuladd32x4(v256, v_fmuladd32x4(v256, v_fmuladd32x4(v256, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v256, v255), v_fmuladd32x4(v256, v_fmuladd32x4(v256, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v254 & ((v252 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_248[48]), v255)));
            v260 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v249, v258), v_select32x4(v_fcmp_olt32x4(0, v250), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v249, v258), v_fadd32x4(v259, v_select32x4(v_fcmp_olt32x4(v250, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v259)), v_select32x4(v247, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_u *)(v186 + 12)), *(uint128_u *)(v186 + 28));
            v261 = v_fmul32x4(v260, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v262 = v_ftosi_rtz32x4(v_fadd32x4(v261, (v261 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v263 = v_sitof32x4(v262);
            v264 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v263, v_fmuladd32x4(v263, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v260)));
            v265 = v_fmul32x4(v264, v264);
            v266 = v_fmuladd32x4(v265, v_fmuladd32x4(v265, v_fmuladd32x4(v265, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v267 = v_fmuladd32x4(v_fmul32x4(v265, v264), v_fmuladd32x4(v265, v_fmuladd32x4(v265, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v264);
            v268 = v262 & *(uint128_u *)&local_248[32];
            v269 = v_select32x4(v_eq32x4(v268, 0), v267, v266);
            v270 = v_select32x4(v_sub32x4(0, v268), v267, v266);
            v271 = v_select32x4(v_eq32x4(v262 & u128(0x200000002, 0x200000002), 0), v269, v269 ^ u128(0x8000000080000000, 0x8000000080000000));
            v272 = v_select32x4(v_eq32x4(v_sub32x4(v262, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v270, v270 ^ u128(0x8000000080000000, 0x8000000080000000));
            v273 = (uint32_t)v271;
            v274 = (uint32_t)v272;
            v275 = v_shuffle32x4(v271, v272, 2, 2, 6, 6);
            v276 = v_shuffle32x4(v272, v271, 2, 2, 6, 6);
            v221 = *(uint128_t *)&local_248[16];
            v219 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v271, v272, 1, 1, 5, 5), v_shuffle32x4(v274, v274, 0, 0, 0, 0)), v_shuffle32x4(v275, v275, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v273, v273, 0, 0, 0, 0), v_shuffle32x4(v272, v271, 1, 1, 5, 5)), v_shuffle32x4(v276, v276, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        }
        sub_1440af1c0(a2, &local_158, *(uint16_u *)v186);
        v277 = local_158;
        v278 = *(uint8_t *)v238;
        v279 = v_fsub32x4(v221, v277);
        if ((v278 & 2) != 0) {
            v279 = v_fmin_x86_32x4(v_fmax_x86_32x4(v279, *(uint128_u *)(v186 + 44)), *(uint128_u *)(v186 + 60));
            v221 = v_fadd32x4(v279, v277);
        }
        if ((v278 & 4) == 0) goto continue_b23;
        v280 = v_shuffle32x4(v_fmul32x4(v279, v279), 0, 0, 1, 2, 7);
        v281 = v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7));
        v282 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7)));
        v283 = as_f32(rsqrtss(as_u32(v282)));
        v284 = *(float_u *)(v186 + 76);
        v285 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v282) & as_u32(f32_fma(f32_fma(v283 * v283 * v282, -0.5f, 0.5f), v283, v283) * v282));
        if (v285 > v284 + 0.0001f) {
            v286 = (uint128_t)as_u32(v284 / v285);
            v221 = v_fmuladd32x4(v_shuffle32x4(v286, v286, 0, 0, 0, 0), v279, v277);
        }
    continue_b23:
        sub_141b99880(a2, &local_168, *(uint16_u *)v186);
        sub_1440af1c0(a2, &local_178, *(uint16_u *)v186);
        v287 = local_168;
        v288 = v_fmul32x4(v219, v287);
        v289 = v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7));
        v290 = v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7));
        v291 = v290 ^ u128(0x8000000080000000, 0x8000000080000000);
        v292 = v_fmax_x86_32x4(v291, v290);
        v293 = rcpps(v292);
        v294 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v292), v292, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v295 = rsqrtps(v294);
        v296 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v295, v295), v294), u128(0x3f0000003f000000, 0x3f0000003f000000)), v295, v295), v294) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v294);
        v297 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v292, v293, u128(0xbf800000bf800000, 0xbf800000bf800000))), v293, v293), v296);
        v298 = rcpps(v297);
        v299 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v297 & *(uint128_u *)&local_208[16]);
        v300 = v_select32x4(v299, v_fmuladd32x4(v_fmuladd32x4(v297, v298, u128(0xbf800000bf800000, 0xbf800000bf800000)), v298, v_fneg32x4(v298)), v297);
        v301 = v_fmul32x4(v300, v300);
        v302 = v_fmul32x4(v301, v301);
        v303 = v_fmuladd32x4(v_fmul32x4(v300, v_fmul32x4(v302, v302)), v_fmuladd32x4(v301, v_fmuladd32x4(v301, v_fmuladd32x4(v301, v_fmuladd32x4(v301, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v300, v301), v_fmuladd32x4(v301, v_fmuladd32x4(v301, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v299 & ((v297 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_248[48]), v300)));
        v304 = v296 ^ u128(0x8000000080000000, 0x8000000080000000);
        v305 = a1->f0xac_32;
        v306 = v_shuffle32x4(v305, v305, 0, 0, 0, 0);
        v307 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v306));
        v308 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v290, v291), v_select32x4(v_fcmp_olt32x4(v304, v296), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v292, v292 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v303, v_select32x4(v_fcmp_olt32x4(v296, v304), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v303)), v_shuffle32x4(v_shuffle32x4(v307, v307, 0, 0, 0, 0), v306, 0, 4, 1, 5));
        v309 = v_fround_rne32x4(v_fmul32x4(v308, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v310 = v_fmuladd32x4(v309, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v308);
        v311 = v_fmul32x4(v310, v310);
        v312 = v_fmuladd32x4(v311, v_fmuladd32x4(v311, v_fmuladd32x4(v311, v_fmuladd32x4(v311, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v313 = rcpps(v296);
        v314 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v296, v313, u128(0xbf800000bf800000, 0xbf800000bf800000))), v313, v313), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v309) & *(uint128_u *)&local_248[32], 0), v_fmul32x4(v312, v310), v_fmuladd32x4(v_fneg32x4(v310), v312, u128(0x8000000080000000, 0x8000000080000000))));
        v315 = v_shuffle32x4(v314, v314, 1, 1, 5, 5);
        v316 = (uint32_t)v314;
        v317 = v_fmuladd32x4(v219, v_select32x4(v_fcmp_olt32x4(v290, v291), v315 ^ u128(0x8000000080000000, 0x8000000080000000), v315), v_fmul32x4(v_shuffle32x4(v316, v316, 0, 0, 0, 0), v287));
        v318 = v_fmul32x4(v317, v317);
        v319 = v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7));
        v320 = v_fadd32x4(v_shuffle32x4(v319, v319, 0, 2, 4, 6), v_shuffle32x4(v319, v319, 1, 3, 5, 7));
        v321 = rsqrtps(v320);
        local_128 = v_select32x4(v_fcmp_oeq32x4(v296, v304), v287, v_fmul32x4(v317, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v321, v321), v320), u128(0x3f0000003f000000, 0x3f0000003f000000)), v321, v321)));
        sub_1452b2b50(a2, *(uint16_u *)v186, &local_128);
        v322 = a1->f0xac_32;
        v323 = v_shuffle32x4(v322, v322, 0, 0, 0, 0);
        v324 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v323));
        local_138 = v_fmuladd32x4(v_shuffle32x4(v324, v324, 0, 0, 0, 0), local_178, v_fmul32x4(v323, v221));
        sub_144ff7e60(a2, *(uint16_u *)v186, &local_138);
        v182 = v182 + 1;
        v180 = v180 + 112;
        v181 = v181 + 128;
    } while (v182 < a1->f0x30_16);
    return;
}

int8_t sub_144291880(struct s_144291880_0 *a1)
{
    if (a1->f0x20_32 == 0) {
        return 0;
    }
    return a1->f0x24_8 & 1;
}

void sub_144291890(struct s_144291890_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v7, v8, v9, v10, v11, v16, v27, v120, v122, v124;
    void *v4, *v20, *v25, *v28, *v30, *v64, *v65, *v68, *v78, *v80, *v144;
    uint128_t v5, v12, v13, v14, v15, v22, v23, v24, v26, v29, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v66, v69, v70, v71, v72, v73, v74, v75, v76, v77, v79, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v121, v123, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v145;
    struct s_144de9070_0 *v6;
    int16_t v17;
    struct s_144291890_32 *v18;
    int32_t v19;
    int16_t v21;
    v256_t v31;
    uint8_t v67;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[80];
    uint8_t local_138[80];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a2;
    v2 = (v1 << 4) + (v1 << 5);
    __chkstk();
    v3 = (uint64_t)&local_1c8 - v2;
    if (a2 == 0) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 160;
    v5 = v_fcmp_une32x4(0, *(uint128_u *)v4);
    v6 = (struct s_144de9070_0 *)a7;
    *(uint64_u *)&local_188[72] = a4;
    v7 = v3 + 32;
    *(ptr_u *)&local_138[40] = a3;
    *(uint64_u *)&local_138[16] = __clobbered_r10;
    *(ptr_u *)&local_188[64] = a1;
    *(ptr_u *)&local_138[72] = v4;
    *(uint32_u *)&local_138[48] = movemask32x4(v5);
    v8 = 0;
    v9 = 0;
    v10 = v7;
    v11 = __clobbered_r10;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    do {
        v16 = (uint64_t)a1 + (v8 << 1) + 196;
        v17 = *(uint16_u *)v16;
        if (v17 == 0xffff) goto continue_b21;
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v18 = (struct s_144291890_32 *)a6;
            v19 = v18->f0x1d8_32;
            v20 = (void *)v18->f0x0_64;
            v21 = *(uint16_u *)(((char *)(v20)) + (int64_t)v19 * 96 + ((uint64_t)v17 << 1) + 48);
            if (v21 == -1) {
                *(uint64_u *)&local_188[56] = v9;
                sub_144da5ae0(v18, local_188, v17);
                v22 = *(uint128_t *)&local_188[32];
                v23 = *(uint32_u *)a3;
                *(uint128_t *)local_138 = v22;
                sub_144da5ae0(v18, local_188, v17);
                v24 = *(uint128_t *)local_188;
                a1 = ((struct s_144291890_0 *)(*(ptr_u *)&local_188[64]));
                sub_144da5ae0(v18, local_188, v17);
                v9 = *(uint64_u *)&local_188[56];
                v25 = a3;
                v26 = v_fmul32x4(v22, v_shuffle32x4(v23, v23, 0, 0, 0, 0));
            } else {
                v27 = (int64_t)v21 * 48 + ((uint64_t)v20 + (uint64_t)(uint32_t)v19 * 48);
                v28 = (void *)(v27 + 64);
                v25 = (void *)(*(uint64_u *)&local_138[40] + (v8 << 2));
                v22 = *(uint128_t *)&local_188[32];
                *(v256_u *)&local_188[16] = *(v256_u *)v28;
                v29 = *(uint32_u *)a3;
                *(uint128_t *)local_138 = v22;
                v30 = (void *)(v27 + 48);
                *(v256_u *)local_188 = *(v256_u *)v30;
                v31 = *(v256_u *)v30;
                v24 = *(uint128_t *)local_188;
                *(v256_u *)local_188 = v31;
                *(v256_u *)&local_188[16] = *(v256_u *)v28;
                v26 = v_fmul32x4(v22, v_shuffle32x4(v29, v29, 0, 0, 0, 0));
            }
            v32 = *(uint128_t *)&local_188[16];
        } else {
            sub_145090a50(v6, local_138, v17);
            v33 = *(uint32_u *)a3;
            v22 = *(uint128_t *)local_138;
            sub_145090a20(v6, &local_1a8, *(uint16_u *)v16);
            sub_144de8fd0(v6, &local_198, *(uint16_u *)v16);
            v32 = local_198;
            v24 = local_1a8;
            v25 = a3;
            v26 = v_fmul32x4(v22, v_shuffle32x4(v33, v33, 0, 0, 0, 0));
        }
        v34 = (uint32_t)v32;
        v35 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
        v36 = v_shuffle32x4(v35, v24, 0, 5, 2, 7);
        v37 = v_shuffle32x4(v35, v24, 4, 1, 2, 7);
        v38 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_shuffle32x4(v37, v37, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_shuffle64x2(v24, v35, 1, 2), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 2, 5, 4), v_shuffle32x4(v34, v34, 0, 0, 0, 0)))), u128(0x3f0000003f000000, 0x3f0000003f000000));
        if (__builtin_expect(!!(((uint8_t)v9 & 1) == 0), 0)) {
            v11 = *(uint64_u *)&local_138[16];
            if (__builtin_expect(!!(*(uint8_t *)&local_138[48] != 0), 0)) {
                v39 = v_fmul32x4(v24, *(uint128_u *)*(uint64_u *)&local_138[72]);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)) & u128(0x8000000080000000, 0x8000000080000000);
                v24 = v24 ^ v41;
                v38 = v41 ^ v38;
            }
            v6 = (struct s_144de9070_0 *)a7;
            if (a8 == 0) {
                v42 = *(uint32_u *)v25;
                v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                v38 = v_fmul32x4(v43, v38);
                v9 = (v9 & 0xffffffffffffff00) | 1;
                v12 = v24;
                v14 = v_fmul32x4(v43, v24);
            } else {
                v9 = (v9 & 0xffffffffffffff00) | 1;
                v12 = v24;
                v14 = v24;
            }
        } else {
            v11 = *(uint64_u *)&local_138[16];
            if (*(uint8_t *)&local_138[48] == 0) {
                v44 = v_fmul32x4(v24, v12);
            } else {
                v44 = v_fmul32x4(v24, *(uint128_u *)*(uint64_u *)&local_138[72]);
            }
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)) & u128(0x8000000080000000, 0x8000000080000000);
            v47 = *(uint32_u *)v25;
            v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
            v24 = v24 ^ v46;
            v38 = v_fmuladd32x4(v48, v46 ^ v38, v15);
            v6 = (struct s_144de9070_0 *)a7;
            v14 = v_fmuladd32x4(v24, v48, v14);
        }
        v49 = v_fadd32x4(v24, v24);
        v50 = v_shuffle32x4(0, v22, 4, 1, 2, 3);
        v51 = v_shuffle32x4(v22, 0, 4, 1, 6, 7);
        v52 = v_shuffle32x4(v22, 0, 4, 5, 2, 7);
        v53 = v_shuffle32x4(v24, v24, 3, 3, 7, 7);
        v54 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
        v55 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
        v56 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
        v57 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
        v58 = v_fmuladd32x4(v_fneg32x4(v53), v57, v_fmul32x4(v54, v49));
        v59 = v_fmuladd32x4(v55, v49, v_fmul32x4(v56, v53));
        v60 = v_fmuladd32x4(v_fneg32x4(v57), v55, v_fneg32x4(v_fmuladd32x4(v54, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v61 = (uint32_t)v58;
        v62 = (uint32_t)v59;
        v63 = (uint32_t)v60;
        *(uint128_t *)(v10 - 32) = v_fmuladd32x4(v52, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v51, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v50, v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
        *(uint128_t *)(v10 - 16) = v_fmuladd32x4(v52, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmuladd32x4(v51, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v50, v_shuffle32x4(v59, v59, 1, 1, 5, 5))));
        *(uint128_t *)v10 = v_fmuladd32x4(v52, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v50)));
        v13 = v_fadd32x4(v26, v13);
        v15 = v38;
    continue_b21:
        v8 = v8 + 1;
        a3 = ((char *)(a3)) + 4;
        v10 = v10 + 48;
    } while (v11 != v8);
    v64 = *(ptr_u *)&local_138[40];
    v65 = *(ptr_u *)&local_188[72];
    if (((uint8_t)v9 & 1) == 0) {
        return;
    }
    v66 = v_fmul32x4(v14, v14);
    v67 = *(uint8_t *)&local_138[48];
    v68 = ((char *)((void *)a1)) + 48;
    v69 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v70 = rsqrtps(v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
    v71 = v_fmul32x4(v15, v70);
    v72 = v_fmul32x4(v14, v70);
    v73 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
    v74 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
    v75 = v_shuffle32x4(v72, v72, 3, 3, 7, 7);
    v76 = v_fmuladd32x4(v_fneg32x4(v72), v_shuffle32x4(v71, v71, 3, 3, 7, 7), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v75), v71, v_fmuladd32x4(v74, v_shuffle32x4(v71, v71, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v73, v_shuffle32x4(v71, v71, 2, 0, 5, 7)))))));
    v77 = v_fadd32x4(v76, v76);
    v78 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v78 = v77;
    *(uint128_t *)v68 = v72;
    if (v67 == 0) {
        v79 = *(uint128_t *)v68;
        v80 = *(ptr_u *)&local_138[72];
    } else {
        v80 = *(ptr_u *)&local_138[72];
        v81 = v_fmul32x4(v72, *(uint128_u *)v80);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v79 = (v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)) & u128(0x8000000080000000, 0x8000000080000000)) ^ v72;
    }
    *(uint128_t *)v80 = v79;
    v83 = *(uint128_t *)v65;
    v84 = v_shuffle32x4(v12, v12, 3, 3, 7, 7);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v83, 0)) & 7) != 0) {
        v85 = v_fmul32x4(v83, v13);
        v86 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v87 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
        v88 = v_fmuladd32x4(v87, v_shuffle32x4(v85, v85, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 7), v86));
        v89 = v_fadd32x4(v88, v88);
        *(uint128_t *)v78 = v_fadd32x4(v_fmuladd32x4(v87, v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7), v86)), v_fmuladd32x4(v84, v89, v_fadd32x4(v85, v77)));
    }
    v90 = *(uint128_t *)a5;
    if ((v_fcmp_une32x4(v90, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v91 = (uint32_t)v90;
        v92 = v_shuffle32x4(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12, 0, 1, 2, 7);
        v93 = v92 ^ u128(0x8000000080000000, 0x8000000080000000);
        v94 = v_shuffle32x4(v93, v92, 0, 5, 2, 7);
        v95 = v_shuffle32x4(v93, v92, 4, 1, 2, 7);
        v96 = v_fmuladd32x4(v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_shuffle32x4(v95, v95, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_shuffle64x2(v92, v93, 1, 2), v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_shuffle32x4(v94, v94, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v90, v90, 3, 3, 7, 7), v92))));
        v97 = (uint32_t)v12;
        v98 = v96 ^ u128(0x8000000080000000, 0x8000000080000000);
        v99 = v72 ^ u128(0x8000000080000000, 0x8000000080000000);
        v100 = v_shuffle32x4(v98, v96, 0, 5, 2, 7);
        v101 = v_shuffle32x4(v98, v96, 4, 1, 2, 7);
        v102 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_shuffle32x4(v101, v101, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_shuffle64x2(v96, v98, 1, 2), v_fmuladd32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_shuffle32x4(v100, v100, 3, 2, 5, 4), v_fmul32x4(v96, v84))));
        v103 = v_shuffle32x4(v99, v72, 0, 5, 2, 7);
        v104 = (uint32_t)v102;
        v105 = v_shuffle32x4(v99, v72, 4, 1, 2, 7);
        v106 = v_fmuladd32x4(v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_shuffle32x4(v105, v105, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_shuffle64x2(v72, v99, 1, 2), v_fmuladd32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_shuffle32x4(v103, v103, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v102, v102, 3, 3, 7, 7), v72))));
        v107 = v_fmul32x4(v106, v106);
        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
        v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
        v110 = rsqrtps(v109);
        v72 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v106);
        *(uint128_t *)v68 = v72;
        v73 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
        v75 = v_shuffle32x4(v72, v72, 3, 3, 7, 7);
        v74 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
    }
    v111 = v_fadd32x4(v72, v72);
    v112 = v_shuffle32x4(v111, v111, 1, 2, 4, 7);
    v113 = v_shuffle32x4(v111, v111, 2, 0, 5, 7);
    v114 = v_fmuladd32x4(v_fneg32x4(v75), v113, v_fmul32x4(v73, v111));
    v115 = v_fmuladd32x4(v74, v111, v_fmul32x4(v112, v75));
    v116 = v_fmuladd32x4(v_fneg32x4(v74), v113, v_fneg32x4(v_fmuladd32x4(v112, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v117 = (uint32_t)v114;
    v118 = (uint32_t)v116;
    *(uint128_t *)&local_138[48] = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
    v119 = (uint32_t)v115;
    *(uint128_t *)&local_138[16] = v_shuffle32x4(v115, v115, 1, 1, 5, 5);
    v120 = 0;
    v121 = 0;
    do {
        if (*(uint16_u *)(((char *)((void *)a1)) + (v120 << 1) + 196) != 0xffff) {
            v122 = v7 - 32;
            v123 = *(uint128_t *)v122;
            v124 = v7 - 16;
            v125 = *(uint128_t *)v124;
            v126 = *(uint128_t *)v7;
            v127 = v_fmuladd32x4(v_shuffle32x4(v116, v116, 2, 2, 6, 6), v126, v_fmuladd32x4(v_shuffle32x4(v114, v114, 1, 1, 5, 5), v125, v_fmul32x4(v123, v_shuffle32x4(v119, v119, 0, 0, 0, 0))));
            v128 = v_fmuladd32x4(v_shuffle32x4(v114, v114, 2, 2, 6, 6), v126, v_fmuladd32x4(v125, *(uint128_u *)&local_138[16], v_fmul32x4(v123, *(uint128_u *)&local_138[48])));
            v129 = v_fmuladd32x4(v_shuffle32x4(v115, v115, 2, 2, 6, 6), v126, v_fmuladd32x4(v_shuffle32x4(v116, v116, 1, 1, 5, 5), v125, v_fmul32x4(v123, v_shuffle32x4(v117, v117, 0, 0, 0, 0))));
            *(uint128_t *)v122 = v128;
            *(uint128_t *)v124 = v129;
            *(uint128_t *)v7 = v127;
            v130 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
            v131 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
            v132 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
            v133 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
            v134 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
            v135 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
            v136 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
            v137 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
            v138 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
            v139 = rsqrtps(v136);
            v140 = rsqrtps(v137);
            v141 = rsqrtps(v138);
            v142 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v138) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v138);
            v143 = *(uint32_u *)(((char *)(v64)) + (v120 << 2));
            v121 = v_fmuladd32x4(v_shuffle32x4(insert128(v_shuffle32x4(v142, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v140, v140), v137), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140), v137) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v137), 0, 4, 1, 5), (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v139, v139), v136), u128(0x3f0000003f000000, 0x3f0000003f000000)), v139, v139), v136) & (uint64_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v136), 64, 64), v142, 0, 1, 2, 4), v_shuffle32x4(v143, v143, 0, 0, 0, 0), v121);
        }
        v120 = v120 + 1;
        v7 = v7 + 48;
    } while (v11 != v120);
    v144 = ((char *)((void *)a1)) + 176;
    v145 = *(uint128_t *)v144;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v121, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v145) & v_fcmp_ole32x4(v145, v_fadd32x4(v121, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 7) != 0) {
        *(uint128_t *)v144 = v121;
        local_1c8 = *(uint128_t *)v144;
        local_1b8 = *(uint128_t *)(((char *)((void *)a1)) + 128);
        sub_1452e6ac0(((struct s_1452e6ac0_0 *)(local_188)), &local_1b8, ((struct s_14001b8c0_0 *)(&local_1c8)));
        a1->f0x98_32 = *(uint32_u *)&local_188[8];
        a1->f0x90_64 = *(uint64_u *)local_188;
        a1->f0x9c_32 = *(uint32_u *)&local_188[12];
    }
    return;
}

void sub_1442921f0(void *a1, void *a2)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;

    v1 = ((char *)(a2)) + 32;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)(a2)) + 16;
    v4 = *(uint128_t *)v3;
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v11 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v2), u128(0x3f800000, 0x0));
    v12 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v14 = v_fmuladd32x4(v_fneg32x4(v13), v10, v_fmul32x4(v12, v5));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v17) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v18 = v_fmuladd32x4(u128(0x3f800000, 0x0), v13 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v12));
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v21) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v22 = rsqrtps(v21);
            v23 = v_fmul32x4(v_fmul32x4(v22, v22), v21);
            v24 = v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v23, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
        } else {
            v25 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v10, v_fmul32x4(0x3f800000, v5));
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v24 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v28), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25), 0x3f800000);
        }
    } else {
        v30 = rsqrtps(v17);
        v31 = v_fmul32x4(v17, v_fmul32x4(v30, v30));
        v24 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(v31, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
    }
    v32 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7)), v12, v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v13));
    v33 = v_shuffle32x4(v11, v_shuffle32x4(v24, v32, 0, 5, 2, 3), 4, 5, 2, 3);
    v34 = v_shuffle32x4(v_shuffle32x4(v24, v32, 4, 5, 2, 3), v11, 0, 5, 2, 3);
    v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 4);
    v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 6), v_shuffle32x4(v33, v33, 1, 2, 4, 5));
    v37 = v_fadd32x4(v36, v_shuffle32x4(v33, v33, 0, 1, 6, 4));
    v38 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v33, v36), v37, 0, 1, 2, 7));
    v39 = rsqrtps(v38);
    v40 = v_shuffle32x4(v32, v32, 1, 1, 5, 5);
    v41 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
    v42 = v_shuffle32x4(v_shuffle32x4(v32, v11, 4, 5, 2, 3), v24, 2, 0, 5, 4);
    v43 = (uint32_t)v24;
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = v_fadd32x4(v35, v42);
    v46 = v_fsub32x4(v42, v35);
    v47 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39));
    v48 = v_shuffle32x4(v45, v46, 4, 1, 2, 3);
    v49 = v_shuffle32x4(v45, v46, 0, 5, 2, 3);
    v50 = (uint32_t)v47;
    v51 = (uint32_t)v_fcmp_olt32x4(0, v37);
    *(uint128_t *)a1 = v_select32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 3, 3, 7, 7), v_shuffle32x4(v46, v38, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v40, v41) & v_fcmp_olt32x4(v44, v41), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v45, v46, 1, 0, 6, 6), v38, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v44, v40), v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v49, v49, 1, 2), v38, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 2, 5, 4), v38, 4, 1, 2, 3), v_shuffle32x4(v50, v50, 0, 0, 0, 0)))));
    v52 = *(uint128_t *)v3;
    *(uint128_t *)(((char *)(a1)) + 32) = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v52, v_shuffle32x4(v52, *(uint128_u *)v1, 3, 0, 7, 4), 3, 3, 6, 4));
    *(uint128_t *)(((char *)(a1)) + 16) = *(uint128_t *)(((char *)(a2)) + 48);
    return;
}

void sub_144292500(struct s_144292500_0 *a1)
{
    a1->f0x68_16 = *(uint16_u *)(a1->f0x50_64 + 72);
    return;
}

int8_t sub_144292510(float a1)
{
    uint128_t v1;

    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a1),   &v1);
    return 0.0f >= as_f32((uint32_t)v1);
}

int32_t sub_144292530(struct s_1400746e0_0 *a1, struct s_144292530_1 *a2, struct s_144292530_2 *a3, uint32_t a4)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4, v6;

    v1 = a2->f0x4_32;
    v2 = a3->f0x4_32;
    if (v2 >= v1 || a3->f0x0_32 >= v1) {
        a3->f0x4_32 = v1;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            return 0;
        }
    } else {
        if (v2 != 0) {
            memcpy(0, ((void *)(a3->f0x8_64)), (uint64_t)v2 << 4);
        }
        a3->f0x0_32 = v1;
        a3->f0x4_32 = v1;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    for (;;) {
        v5 = v5 + (uint32_t)sub_1442925d0(a1, ((struct s_1442925d0_1 *)(a2->f0x8_64 + v4)), ((struct s_140040ec0_56 *)(a3->f0x8_64 + v3)), a4);
        v6 = v6 + 1;
        if (v6 >= a3->f0x4_32) {
            return v5;
        }
        v3 = v3 + 16;
        v4 = v4 + 40;
    }
}

int32_t sub_1442925d0(struct s_1400746e0_0 *a1, struct s_1442925d0_1 *a2, struct s_1442925d0_2 *a3, uint32_t a4)
{
    uint32_t v1, v2, v5, v8, v11, v14, v17, v20, v23;
    uint16_t v3, v6, v9, v12, v15, v18, v21, v24;
    uint8_t v4, v7, v10, v13, v16, v19, v22, v25;
    uint32_t local_34;
    uint8_t local_30[8];

    if (a4 == 0) {
        v1 = 0xffffffff;
        v2 = 0;
    } else {
        sub_14006e840(a1, ((struct s_14002cac0_1 *)(local_30)), a4);
        if (__builtin_expect(!!(*(uint8_t *)local_30 == 0), 1)) {
            v1 = 0xffffffff;
        } else {
            v1 = *(uint32_u *)&local_30[4];
        }
        v2 = v1 == -1;
    }
    if (a2->f0x20_8 == 0) {
        v3 = 0;
    } else {
        local_34 = 0xffffffff;
        v4 = (uint8_t)sub_1400746e0(a1, a2->f0x0_32, &local_34);
        if (v4 == 0) {
            v5 = v1;
        } else {
            v5 = local_34;
        }
        v3 = v5 != -1 ? v5 : 0;
        v2 = (uint16_t)v2 + (uint32_t)(v4 ^ 1);
    }
    a3->f0x0_16 = v3;
    if (a2->f0x21_8 == 0) {
        v6 = 0;
    } else {
        local_34 = 0xffffffff;
        v7 = (uint8_t)sub_1400746e0(a1, a2->f0x4_32, &local_34);
        if (v7 == 0) {
            v8 = v1;
        } else {
            v8 = local_34;
        }
        v6 = v8 != -1 ? v8 : 0;
        v2 = (uint16_t)v2 + (uint32_t)(v7 ^ 1);
    }
    a3->f0x2_16 = v6;
    if (a2->f0x22_8 == 0) {
        v9 = 0;
    } else {
        local_34 = 0xffffffff;
        v10 = (uint8_t)sub_1400746e0(a1, a2->f0x8_32, &local_34);
        if (v10 == 0) {
            v11 = v1;
        } else {
            v11 = local_34;
        }
        v9 = v11 != -1 ? v11 : 0;
        v2 = (uint16_t)v2 + (uint32_t)(v10 ^ 1);
    }
    a3->f0x4_16 = v9;
    if (a2->f0x23_8 == 0) {
        v12 = 0;
    } else {
        local_34 = 0xffffffff;
        v13 = (uint8_t)sub_1400746e0(a1, a2->f0xc_32, &local_34);
        if (v13 == 0) {
            v14 = v1;
        } else {
            v14 = local_34;
        }
        v12 = v14 != -1 ? v14 : 0;
        v2 = (uint16_t)v2 + (uint32_t)(v13 ^ 1);
    }
    a3->f0x6_16 = v12;
    if (a2->f0x24_8 == 0) {
        v15 = 0;
    } else {
        local_34 = 0xffffffff;
        v16 = (uint8_t)sub_1400746e0(a1, a2->f0x10_32, &local_34);
        if (v16 == 0) {
            v17 = v1;
        } else {
            v17 = local_34;
        }
        v15 = v17 != -1 ? v17 : 0;
        v2 = (uint16_t)v2 + (uint32_t)(v16 ^ 1);
    }
    a3->f0x8_16 = v15;
    if (a2->f0x25_8 == 0) {
        v18 = 0;
    } else {
        local_34 = 0xffffffff;
        v19 = (uint8_t)sub_1400746e0(a1, a2->f0x14_32, &local_34);
        if (v19 == 0) {
            v20 = v1;
        } else {
            v20 = local_34;
        }
        v18 = v20 != -1 ? v20 : 0;
        v2 = (uint16_t)v2 + (uint32_t)(v19 ^ 1);
    }
    a3->f0xa_16 = v18;
    if (a2->f0x26_8 == 0) {
        v21 = 0;
    } else {
        local_34 = 0xffffffff;
        v22 = (uint8_t)sub_1400746e0(a1, a2->f0x18_32, &local_34);
        if (v22 == 0) {
            v23 = v1;
        } else {
            v23 = local_34;
        }
        v21 = v23 != -1 ? v23 : 0;
        v2 = (uint16_t)v2 + (uint32_t)(v22 ^ 1);
    }
    a3->f0xc_16 = v21;
    if (a2->f0x27_8 == 0) {
        v24 = 0;
    } else {
        local_34 = 0xffffffff;
        v25 = (uint8_t)sub_1400746e0(a1, a2->f0x1c_32, &local_34);
        if (v25 != 0) {
            v1 = local_34;
        }
        v24 = v1 != -1 ? v1 : 0;
        v2 = (uint16_t)v2 + (uint32_t)(v25 ^ 1);
    }
    a3->f0xe_16 = v24;
    return v2;
}

int8_t sub_144292840(struct s_144292840_0 *a1, struct s_144292840_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v5, v11, v18, v26, v27, v29, v30, v33, v41;
    uint32_t v2, v6, v7, v8, v10, v12, v13, v14, v15, v16, v17, v20, v21, v23, v24, v25, v28, v32, v35,
        v40, v43, v45, v46, v48, v49, v50, v52, v54, v55, v57, v58, v59, v60, v62, v63, v65, v66, v67,
        v68, v70, v71, v73, v74, v75, v76, v78, v79, v81, v82, v83, v84, v86, v87, v89, v90, v91, v92,
        v94, v95, v97, v98, v99, v100, v102, v103, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115;
    uint8_t v3, v4;
    void *v9, *v22, *v31, *v34, *v38, *v39, *v42, *v47, *v51, *v56, *v64, *v72, *v80, *v88, *v96, *v104;
    uint16_t v19, v37;
    bool v36;
    uint128_t v44, v53, v61, v69, v77, v85, v93, v101;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_4c;
    uint8_t local_48[8];

    v1 = a1->f0x0_64;
    local_58 = a4;
    if (v1 == 0) {
        a1->f0xd0_16 = 0;
        return 0;
    }
    if (a1->f0x8_32 == 0) {
        a1->f0xd0_16 = 0;
        return 0;
    }
    v2 = a2->f0x590_16;
    v3 = a2->f0x71a_8;
    v4 = v3;
    v5 = v2 << 4;
    v6 = (a2->f0x6ec_32 + v2) << 4;
    if (v3 != 1) {
        v7 = 0;
    } else {
        v7 = (uint32_t)(((uint64_t)a2->f0x718_16 << 2) + 15) & 0xfffffff0;
    }
    v8 = v7 + v6;
    if (a1->f0x2c_32 >= v8) {
        v9 = (void *)a1->f0x30_64;
    } else if (a1->f0x28_32 >= v8) {
        v9 = (void *)a1->f0x30_64;
    } else {
        v9 = (void *)sub_144d9c140(1, v8);
        v10 = a1->f0x2c_32;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            memcpy(v9, ((void *)(a1->f0x30_64)), v10);
        }
        v11 = a1->f0x30_64;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v11,   &v11);
        }
        a1->f0x30_64 = (uint64_t)v9;
        a1->f0x28_32 = v8;
        v4 = a2->f0x71a_8;
    }
    a1->f0x2c_32 = v8;
    a1->f0x3c_32 = 0;
    a1->f0x40_64 = (uint64_t)v9;
    a1->f0x38_32 = v2;
    *(uint128_u *)&a1->f0x58_32 = 0;
    v12 = a2->f0x6ec_32;
    a1->f0x60_64 = (uint64_t)v9 + v5;
    a1->f0x58_32 = v12;
    if (v4 == 1) {
        *(uint128_u *)&a1->f0x48_32 = 0;
        v13 = a2->f0x718_16;
        a1->f0x50_64 = ((v12 + v2) << 4) + (uint64_t)v9;
        a1->f0x48_32 = v13;
    }
    a1->f0x3c_32 = v2;
    memset(v9, 0, v5);
    a1->f0x80_32 = 0xffffffff;
    if (a3 == 0) {
        v14 = 0;
    } else {
        sub_14006e840(((struct class_146699e40 *)(local_58)), ((struct s_14002cac0_1 *)(local_48)), a3);
        if (__builtin_expect(!!(*(uint8_t *)local_48 == 0), 1)) {
            v15 = 0xffffffff;
        } else {
            v15 = *(uint32_u *)&local_48[4];
        }
        a1->f0x80_32 = v15;
        v14 = 1;
    }
    v16 = a2->f0x6ec_32;
    v17 = a1->f0x5c_32;
    if (v17 < v16 && a1->f0x58_32 < v16) {
        if (v17 != 0) {
            memcpy(0, ((void *)(a1->f0x60_64)), (uint64_t)v17 << 4);
        }
        a1->f0x58_32 = v16;
    }
    a1->f0x5c_32 = v16;
    if (a2->f0x71a_8 != 1) {
        v18 = sub_144292530(((struct class_146699e40 *)(local_58)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 1768)), ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 88)), a3);
        v19 = (uint16_t)v14 + (uint32_t)v18;
    } else {
        v20 = a2->f0x718_16;
        v21 = a1->f0x4c_32;
        if (v21 < v20) {
            if (a1->f0x48_32 < v20) {
                if (v21 != 0) {
                    memcpy(0, ((void *)(a1->f0x50_64)), (uint64_t)v21 << 2);
                }
                a1->f0x48_32 = v20;
            }
        }
        a1->f0x4c_32 = v20;
        local_5c = v14;
        v22 = (void *)a2->f0x710_64;
        v23 = a2->f0x708_32 << 4;
        if (v23 == 0) {
            v24 = 0;
        } else {
            v24 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v24 >> 4) * 144 + (v24 & 0xf)))) break;
                v25 = v24 + 1;
                if (v23 == v25) {
                    v24 = v23;
                    break;
                }
                v24 = v25;
            }
        }
        v26 = (uint64_t)v23 * 9;
        v27 = (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3);
        if (v27 == v26) {
            v28 = v16;
            v18 = v23;
        } else {
            v29 = v26 + 16;
            v30 = v27 + 16;
            do {
                v31 = ((char *)(v22)) + v30;
                if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(local_58)), *(uint32_u *)v31, &local_4c) == 0) {
                    v32 = a1->f0x80_32;
                    v33 = *(uint16_u *)(((char *)(v31)) + 4);
                    v34 = (void *)a1->f0x50_64;
                    v35 = v32 == -1 ? 0 : v32;
                    local_5c = local_5c + 1;
                } else {
                    v35 = local_4c;
                    v34 = (void *)a1->f0x50_64;
                    v33 = *(uint16_u *)(((char *)(v31)) + 4);
                }
                *(uint32_u *)(((char *)(v34)) + (v33 << 2)) = v35;
                if (v24 == v23) {
                    v18 = v23;
                    goto continue_b48;
                }
                v18 = v24 + 1;
                for (;;) {
                    v36 = (uint32_t)v18 == v23;
                    if ((uint32_t)v18 >= v23) {
                        if (v36) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)((uint32_t)v18 >> 4) * 144 + ((uint32_t)v18 & 0xf)))) goto continue_b48;
                    v18 = (uint32_t)v18 + 1;
                }
                v18 = v23;
            continue_b48:
                v30 = (uint64_t)((uint32_t)v18 >> 4) * 144 + ((uint64_t)((uint32_t)v18 & 0xf) << 3) + 16;
                v24 = v18;
            } while (v30 != v29);
            v28 = a1->f0x5c_32;
        }
        if (v28 == 0) {
            v19 = local_5c;
            a1->f0xd0_16 = v19;
            v37 = a1->f0xd0_16;
            return v19 != v37;
        }
        v18 = a2->f0x6f0_64;
        v39 = (void *)a1->f0x60_64;
        v38 = (void *)a2->f0x710_64;
        v40 = a2->f0x708_32 - 1;
        v41 = 0;
        do {
            v42 = (void *)(v18 + v41 * 40);
            v43 = *(uint32_u *)v42;
            v44 = (uint8_t)v43 & 0x7f;
            v45 = v43 >> 7;
            for (;;) {
                v46 = v45 & v40;
                v47 = ((char *)(v38)) + (uint64_t)v46 * 144;
                v48 = movemask8x16(v_eq8x16(v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v47));
                if (v48 == 0) goto continue_144292bc9;
                v49 = (uint16_t)v48;
                do {
                    v50 = ctz32(v49);
                    if (*(uint32_u *)(((char *)(v47)) + ((uint64_t)v50 << 3) + 16) != v43) goto continue_144292bc2;
                    v51 = ((char *)(v39)) + (v41 << 4);
                    *(uint16_u *)v51 = *(uint16_u *)((uint64_t)(((v46 << 4) | v50) >> 4) * 144 + a2->f0x710_64 + ((uint64_t)(v50 & 0xf) << 3) + 20);
                    v52 = *(uint32_u *)(((char *)(v42)) + 4);
                    v53 = (uint8_t)v52 & 0x7f;
                    v54 = v52 >> 7;
                    for (;;) {
                        v55 = v54 & v40;
                        v56 = ((char *)(v38)) + (uint64_t)v55 * 144;
                        v57 = movemask8x16(v_eq8x16(v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v56));
                        if (v57 == 0) goto continue_144292c4c;
                        v58 = (uint16_t)v57;
                        do {
                            v59 = ctz32(v58);
                            if (*(uint32_u *)(((char *)(v56)) + ((uint64_t)v59 << 3) + 16) != v52) goto continue_144292c45;
                            *(uint16_u *)(((char *)(v51)) + 2) = *(uint16_u *)((uint64_t)(((v55 << 4) | v59) >> 4) * 144 + a2->f0x710_64 + ((uint64_t)(v59 & 0xf) << 3) + 20);
                            v60 = *(uint32_u *)(((char *)(v42)) + 8);
                            v61 = (uint8_t)v60 & 0x7f;
                            v62 = v60 >> 7;
                            for (;;) {
                                v63 = v62 & v40;
                                v64 = ((char *)(v38)) + (uint64_t)v63 * 144;
                                v65 = movemask8x16(v_eq8x16(v_shuffle8x16(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v64));
                                if (v65 == 0) goto continue_144292ccc;
                                v66 = (uint16_t)v65;
                                do {
                                    v67 = ctz32(v66);
                                    if (*(uint32_u *)(((char *)(v64)) + ((uint64_t)v67 << 3) + 16) != v60) goto continue_144292cc5;
                                    *(uint16_u *)(((char *)(v51)) + 4) = *(uint16_u *)((uint64_t)(((v63 << 4) | v67) >> 4) * 144 + a2->f0x710_64 + ((uint64_t)(v67 & 0xf) << 3) + 20);
                                    v68 = *(uint32_u *)(((char *)(v42)) + 12);
                                    v69 = (uint8_t)v68 & 0x7f;
                                    v70 = v68 >> 7;
                                    for (;;) {
                                        v71 = v70 & v40;
                                        v72 = ((char *)(v38)) + (uint64_t)v71 * 144;
                                        v73 = movemask8x16(v_eq8x16(v_shuffle8x16(v69, v69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v72));
                                        if (v73 == 0) goto continue_144292d4c;
                                        v74 = (uint16_t)v73;
                                        do {
                                            v75 = ctz32(v74);
                                            if (*(uint32_u *)(((char *)(v72)) + ((uint64_t)v75 << 3) + 16) != v68) goto continue_144292d45;
                                            *(uint16_u *)(((char *)(v51)) + 6) = *(uint16_u *)((uint64_t)(((v71 << 4) | v75) >> 4) * 144 + a2->f0x710_64 + ((uint64_t)(v75 & 0xf) << 3) + 20);
                                            v76 = *(uint32_u *)(((char *)(v42)) + 16);
                                            v77 = (uint8_t)v76 & 0x7f;
                                            v78 = v76 >> 7;
                                            for (;;) {
                                                v79 = v78 & v40;
                                                v80 = ((char *)(v38)) + (uint64_t)v79 * 144;
                                                v81 = movemask8x16(v_eq8x16(v_shuffle8x16(v77, v77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v80));
                                                if (v81 == 0) goto continue_144292dcc;
                                                v82 = (uint16_t)v81;
                                                do {
                                                    v83 = ctz32(v82);
                                                    if (*(uint32_u *)(((char *)(v80)) + ((uint64_t)v83 << 3) + 16) != v76) goto continue_144292dc5;
                                                    *(uint16_u *)(((char *)(v51)) + 8) = *(uint16_u *)((uint64_t)(((v79 << 4) | v83) >> 4) * 144 + a2->f0x710_64 + ((uint64_t)(v83 & 0xf) << 3) + 20);
                                                    v84 = *(uint32_u *)(((char *)(v42)) + 20);
                                                    v85 = (uint8_t)v84 & 0x7f;
                                                    v86 = v84 >> 7;
                                                    for (;;) {
                                                        v87 = v86 & v40;
                                                        v88 = ((char *)(v38)) + (uint64_t)v87 * 144;
                                                        v89 = movemask8x16(v_eq8x16(v_shuffle8x16(v85, v85, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v88));
                                                        if (v89 == 0) goto continue_144292e4c;
                                                        v90 = (uint16_t)v89;
                                                        do {
                                                            v91 = ctz32(v90);
                                                            if (*(uint32_u *)(((char *)(v88)) + ((uint64_t)v91 << 3) + 16) != v84) goto continue_144292e45;
                                                            *(uint16_u *)(((char *)(v51)) + 10) = *(uint16_u *)((uint64_t)(((v87 << 4) | v91) >> 4) * 144 + a2->f0x710_64 + ((uint64_t)(v91 & 0xf) << 3) + 20);
                                                            v92 = *(uint32_u *)(((char *)(v42)) + 24);
                                                            v93 = (uint8_t)v92 & 0x7f;
                                                            v94 = v92 >> 7;
                                                            for (;;) {
                                                                v95 = v94 & v40;
                                                                v96 = ((char *)(v38)) + (uint64_t)v95 * 144;
                                                                v97 = movemask8x16(v_eq8x16(v_shuffle8x16(v93, v93, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v96));
                                                                if (v97 == 0) goto continue_144292ecc;
                                                                v98 = (uint16_t)v97;
                                                                do {
                                                                    v99 = ctz32(v98);
                                                                    if (*(uint32_u *)(((char *)(v96)) + ((uint64_t)v99 << 3) + 16) != v92) goto continue_144292ec5;
                                                                    *(uint16_u *)(((char *)(v51)) + 12) = *(uint16_u *)((uint64_t)(((v95 << 4) | v99) >> 4) * 144 + a2->f0x710_64 + ((uint64_t)(v99 & 0xf) << 3) + 20);
                                                                    v100 = *(uint32_u *)(((char *)(v42)) + 28);
                                                                    v101 = (uint8_t)v100 & 0x7f;
                                                                    v102 = v100 >> 7;
                                                                    for (;;) {
                                                                        v103 = v102 & v40;
                                                                        v104 = ((char *)(v38)) + (uint64_t)v103 * 144;
                                                                        v105 = movemask8x16(v_eq8x16(v_shuffle8x16(v101, v101, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v104));
                                                                        if (v105 == 0) goto continue_144292f4c;
                                                                        v106 = (uint16_t)v105;
                                                                        do {
                                                                            v107 = ctz32(v106);
                                                                            if (*(uint32_u *)(((char *)(v104)) + ((uint64_t)v107 << 3) + 16) == v100) goto break_144292f51;
                                                                            v108 = (v106 - 1) & v106;
                                                                            v106 = v108;
                                                                        } while (v106 != 0);
                                                                    continue_144292f4c:
                                                                        v102 = v103 + 1;
                                                                    }
                                                                continue_144292ec5:
                                                                    v109 = (v98 - 1) & v98;
                                                                    v98 = v109;
                                                                } while (v98 != 0);
                                                            continue_144292ecc:
                                                                v94 = v95 + 1;
                                                            }
                                                        continue_144292e45:
                                                            v110 = (v90 - 1) & v90;
                                                            v90 = v110;
                                                        } while (v90 != 0);
                                                    continue_144292e4c:
                                                        v86 = v87 + 1;
                                                    }
                                                continue_144292dc5:
                                                    v111 = (v82 - 1) & v82;
                                                    v82 = v111;
                                                } while (v82 != 0);
                                            continue_144292dcc:
                                                v78 = v79 + 1;
                                            }
                                        continue_144292d45:
                                            v112 = (v74 - 1) & v74;
                                            v74 = v112;
                                        } while (v74 != 0);
                                    continue_144292d4c:
                                        v70 = v71 + 1;
                                    }
                                continue_144292cc5:
                                    v113 = (v66 - 1) & v66;
                                    v66 = v113;
                                } while (v66 != 0);
                            continue_144292ccc:
                                v62 = v63 + 1;
                            }
                        continue_144292c45:
                            v114 = (v58 - 1) & v58;
                            v58 = v114;
                        } while (v58 != 0);
                    continue_144292c4c:
                        v54 = v55 + 1;
                    }
                continue_144292bc2:
                    v115 = (v49 - 1) & v49;
                    v49 = v115;
                } while (v49 != 0);
            continue_144292bc9:
                v45 = v46 + 1;
            }
        break_144292f51:
            v41 = v41 + 1;
            *(uint16_u *)(((char *)(v51)) + 14) = *(uint16_u *)((uint64_t)(((v103 << 4) | v107) >> 4) * 144 + a2->f0x710_64 + ((uint64_t)(v107 & 0xf) << 3) + 20);
        } while (v41 != v28);
        v19 = local_5c;
    }
    v37 = a1->f0xd0_16;
    a1->f0xd0_16 = v19;
    return v19 != v37;
}

void sub_144292fe0(struct s_144292fe0_0 *a1, struct s_1453a4f80_3 *a2, uint128_t a3, uint128_t a4)
{
    bool v1;
    struct s_144292fe0_32 *v2;

    v1 = f32_unordered(as_f32((uint32_t)a3), 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || v1), 0)) {
        v2 = (struct s_144292fe0_32 *)a1->f0x0_64;
        sub_1453a4f80(((struct s_1453a4f80_0 *)(sub_140ef8590(((void *)(v2->f0x108_64)), ((void *)(*(uint64_u *)(v2->f0x2f8_64 + 8))), a1->f0x8_32))), v2, ((char *)((void *)a1)) + 8, a2, (uint32_t)a3, (uint32_t)a4);
    }
    return;
}

struct s_144293070_0 *sub_144293070(struct s_144293070_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9)
{
    uint8_t v1, v2, v40;
    uint64_t v3, v15, v19, v21, v23;
    int32_t v4, v13;
    uint128_t v5, v16, v17, v18, v22, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v41, v42;
    void *v6, *v7, *v12;
    struct s_144293070_32 *v8, *v11;
    struct s_141076550_0 *v9, *v10;
    float v14, v20, v24, v25, v37, v38, v39;

    v1 = a9;
    v2 = a8;
    v3 = a5;
    v4 = a6;
    v5 = a7;
    a1->f0x0_64 = a2;
    a1->f0x10_32 = 0;
    a1->f0x18_32 = a3;
    a1->f0x1c_64 = *(uint64_u *)a4;
    v6 = ((char *)((void *)a1)) + 48;
    *(uint64_u *)v6 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v6)) + 8) = 0x7f7fffff7f7fffff;
    v7 = ((char *)((void *)a1)) + 64;
    *(uint64_u *)v7 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v7)) + 8) = 0xff7fffffff7fffff;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = 0;
    sub_140be15c0(((struct s_140be15c0_0 *)(((char *)((void *)a1)) + 128)), v3);
    a1->f0x1b0_64 = 0;
    a1->f0x1c0_16 = 0;
    v8 = (struct s_144293070_32 *)a1->f0x0_64;
    a1->f0x8_64 = (uint64_t)v8 + 40;
    if (v8->f0x590_16 != 0) {
        v9 = (struct s_141076550_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 16);
        if (v9 != NULL) {
            sub_1419caaa0(v9, v3);
        }
        v10 = (struct s_141076550_0 *)a1->f0x1b0_64;
        if (v10 != v9) {
            a1->f0x1b0_64 = (uint64_t)v9;
            sub_141076550(v10);
            v9 = NULL;
        }
        sub_141076550(v9);
    }
    a1->f0x14_8 = (uint8_t)sub_14011f550(a1, v4, v5);
    sub_140b18160(a1, (*(uint8_t *)(a1->f0x0_64 + 36) >> 2) & v2);
    v11 = (struct s_144293070_32 *)a1->f0x0_64;
    v12 = ((char *)((void *)a1)) + 96;
    *(uint128_t *)v12 = 0;
    *(uint64_u *)v6 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v6)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)v7 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v7)) + 8) = 0xff7fffffff7fffff;
    a1->f0x50_32 = 0;
    if (v11->f0x2d0_16 == 0) {
        v13 = 0;
        v14 = 0.0f;
        v15 = 0;
        v16 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v17 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v18 = 0;
    } else {
        v19 = 0;
        v17 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v16 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v13 = 0;
        v20 = 0.0f;
        v18 = 0;
        v21 = 0;
        do {
            v22 = *(uint128_t *)(v11->f0x2c8_64 + v19);
            v17 = v_fmin_x86_32x4(v22, v17);
            v16 = v_fmax_x86_32x4(v22, v16);
            *(uint128_t *)v6 = v17;
            *(uint128_t *)v7 = v16;
            v23 = v11->f0x2c8_64 + v19;
            v24 = *(float_u *)(v23 + 12);
            if (!(v24 > 0.0f)) {
                if ((v11->f0x24_8 & 8) != 0) {
                    v18 = v_fadd32x4(v18, *(uint128_u *)v23);
                    *(uint128_t *)v12 = v18;
                }
            } else {
                v25 = v20 + 1.0f / v24;
                a1->f0x50_f32 = v25;
                v13 = v13 + 1;
                v20 = v25;
            }
            v15 = v11->f0x2d0_16;
            v21 = v21 + 1;
            v19 = v19 + 16;
        } while (v21 < v15);
        v14 = v20;
    }
    a1->f0x50_f32 = v14 / (float)(int64_t)(uint64_t)v13;
    if ((v11->f0x24_8 & 8) != 0) {
        v26 = v_fmul32x4(v_fsub32x4(v16, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)((uint32_t)v15 - v13));
        v30 = v_shuffle32x4(v_fmul32x4(v18, v_shuffle32x4(v29, v29, 0, 0, 0, 0)), v18, 0, 1, 2, 7);
        *(uint128_t *)v12 = v30;
        v31 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
        v34 = v_fsub32x4(v30, v_shuffle32x4(v_fmul32x4(v_fadd32x4(v16, v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, 0, 1, 2, 7));
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
        v38 = as_f32(rsqrtss(as_u32(v37)));
        a1->f0x6c_f32 = (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v37) & as_u32(f32_fma(f32_fma(v38 * v38 * v37, -0.5f, 0.5f), v38, v38) * v37)) + as_f32((uint32_t)v_shuffle32x4(v33, v33, 3, 3, 7, 7))) * 1.1f;
    }
    v39 = v11->f0x770_f32;
    a1->f0x1bc_f32 = v39;
    v40 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v39 < 0.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, v39), 255.0f, 0.5f)), 0, 32))));
    a1->f0x1b9_8 = v40;
    a1->f0x1b8_8 = v40;
    a1->f0x1ba_16 = 0;
    v41 = v11->f0x768_32;
    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    *(uint128_t *)v6 = v_fsub32x4(v17, v42);
    *(uint128_t *)v7 = v_fadd32x4(v16, v42);
    a1->f0x1c0_16 = a1->f0x1c0_16 | (uint16_t)((uint32_t)v1 << 8);
    a1->f0x1c2_8 = 0;
    a1->f0x15_8 = 0;
    return a1;
}

int8_t sub_144293430(int8_t a1, uint16_t a2)
{
    return (int8_t)((a2 >> 8) & 1 ? (uint32_t)70 : 95) < a1;
}

int8_t sub_144293450(struct s_144293450_0 *a1, struct s_1450893a0_0 *a2, void *a3, float a4, uint64_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm0;
    uint128_t xmm4;
    uint8_t v1, v2, v15, v35, v40, v48, v50, v52, v75, v80, v87, v92, v98;
    uint16_t v3, v14, v55, v86;
    float v4, v5, v8, v9, v10, v11;
    uint128_t v6, v7, v12, v66, v67, v68, v69, v70, v71, v94, v95;
    void *v13, *v24, *v30, *v31, *v61, *v63, *v65, *v88, *v89;
    uint32_t v16, v17, v18, v20, v32, v34, v39, v44, v45, v49, v51, v60, v77, v79, v82, v90, v96;
    struct s_144293450_33 *v19, *v81;
    uint64_t v21, v22, v23, v27, v28, v29, v41, v56, v57, v58, v59, v62, v64, v72, v73, v74;
    struct s_144293450_34 *v25, *v26, *v33, *v43, *v76, *v78, *v84, *v93;
    struct s_144293450_36 *v36, *v38, *v42, *v54, *v91, *v97;
    struct s_144295b50_3 *v37;
    struct s_144293450_32 *v46, *v47, *v53;
    v256_t v83;
    struct s_144293450_35 *v85;
    uint8_t local_138[8];
    uint8_t local_130[24];
    uint8_t local_108[28];
    uint8_t local_e0[24];
    uint8_t local_b8[120];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x1b8_8;
    v2 = a1->f0x1b9_8;
    if (__builtin_expect(!!(v1 != v2), 0)) {
        v3 = a1->f0x1ba_16;
        if (v3 == 0) {
            a1->f0x1ba_16 = 0;
        } else {
            v4 = (float)(int32_t)(uint32_t)v1 * 0.003921569f;
            v5 = (float)(int32_t)(uint32_t)v2 * 0.003921569f;
            v6 = insert128(xmm4, as_u32(v5), 0, 32);
            __unknown("unlifted vcvtph2ps",   v3,   &v7);
            v8 = as_f32((uint32_t)v7) * a4;
            if (v5 > v4) {
                v9 = v8 + v4;
                xmm0 = v7;
                v10 = v9;
                v11 = v5;
            } else {
                v9 = v4 - v8;
                v10 = v5;
                v11 = v9;
            }
            if (!(v10 >= v11)) {
                v6 = insert128(xmm0, as_u32(v9), 0, 32);
            } else {
                v7 = 0;
            }
            __unknown("unlifted vcvtps2ph",   v7,   &v12);
            a1->f0x1b9_8 = f32_to_i32_trunc(f32_fma(255.0f, f32_min_x86(1.0f, v5), 0.5f));
            a1->f0x1b8_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, as_f32((uint32_t)v6)), 0.5f)), 0, 32))));
            a1->f0x1ba_16 = v12;
        }
    } else {
        a1->f0x1ba_16 = 0;
    }
    v13 = (void *)sub_1450893a0(a2, 0);
    a1->f0x1c2_8 = 0;
    v14 = a1->f0x1c0_16;
    if ((uint8_t)sub_144293430(*(uint8_t *)(a1->f0x0_64 + 27), v14) != 0) {
        v15 = 0;
    } else if (*(uint8_t *)&g_149a9d4c0 != 0 || *(uint8_t *)&g_149a9d4c1 == 1) {
        v15 = 1;
    } else {
        v15 = 0;
    }
    if (((uint32_t)v14 & 0xc00) == 0 || a1->f0x1ba_16 != 0) {
        v16 = v14;
    } else {
        if ((v14 >> 11) & 1) {
            sub_140b18190(a1, 0, -1.0f);
            v17 = a1->f0x1c0_16;
        } else {
            v17 = v14;
        }
        v18 = v17 & 0xf3ff;
        a1->f0x1c0_16 = v18;
        v16 = v18;
    }
    if (__builtin_expect(!!(((((uint8_t)v16 & 0x10) == 0) | v15) == 0), 1)) {
        v19 = (struct s_144293450_33 *)a1->f0x80_64;
        v20 = a1->f0x88_32;
        if (((v20 != 0) & (v19 != NULL)) != 1) {
            *(uint64_u *)&local_b8[88] = 0;
            *(uint64_u *)&local_b8[96] = 0;
            *(uint64_u *)&local_b8[112] = 0;
            *(uint64_u *)&local_b8[72] = 0;
            v21 = (uint64_t)local_138;
            v22 = 0;
        } else {
            *(ptr_u *)&local_b8[80] = a2;
            *(ptr_u *)&local_b8[64] = v13;
            *(ptr_u *)&local_b8[104] = a3;
            ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_b8))->ctor_8(v19, v20, 0x7fffffff);
            ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_130))->ctor_9(((struct s_1400ebd90_0 *)(a1->f0x80_64)), a1->f0x88_32);
            v23 = (uint64_t)*(uint32_u *)&local_b8[24] << 4;
            __chkstk();
            v22 = (uint64_t)local_138 - v23;
            __chkstk();
            v21 = v22 - v23;
            memcpy(((void *)(v22)), ((void *)(*(uint64_u *)&local_b8[16])), v23);
            v24 = *(ptr_u *)&local_130[16];
            *(uint64_u *)&local_b8[112] = v21;
            memcpy(((void *)(v21)), v24, v23);
            v25 = (struct s_144293450_34 *)a1->f0x1b0_64;
            if (v25 == NULL) {
                a2 = ((struct s_14429ccd0_2 *)(*(ptr_u *)&local_b8[80]));
                *(uint64_u *)&local_b8[88] = 0;
                *(uint64_u *)&local_b8[96] = 0;
                *(uint64_u *)&local_b8[72] = 0;
            } else {
                ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_108))->ctor_8(((struct s_1400ebd90_0 *)(v25->f0x0_64)), v25->f0x8_32, 0x7fffffff);
                v26 = (struct s_144293450_34 *)a1->f0x1b0_64;
                ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_e0))->ctor_9(((struct s_1400ebd90_0 *)(v26->f0x0_64)), v26->f0x8_32);
                v27 = *(uint32_u *)&local_108[24];
                *(uint64_u *)&local_b8[72] = v27;
                v28 = v27 << 4;
                __chkstk();
                v29 = v21 - v28;
                __chkstk();
                v21 = v29 - v28;
                v30 = *(ptr_u *)&local_108[16];
                *(uint64_u *)&local_b8[96] = v29;
                memcpy(((void *)(v29)), v30, v28);
                v31 = *(ptr_u *)&local_e0[16];
                a2 = ((struct s_14429ccd0_2 *)(*(ptr_u *)&local_b8[80]));
                *(uint64_u *)&local_b8[88] = v21;
                memcpy(((void *)(v21)), v31, v28);
            }
            v16 = (a1->f0x1c0_32 & 0xffffffe7) | 8;
            a3 = *(ptr_u *)&local_b8[104];
            v13 = *(ptr_u *)&local_b8[64];
        }
        v32 = v16 | 4;
        a1->f0x1c0_16 = v32;
        v16 = v32;
    } else {
        *(uint64_u *)&local_b8[88] = 0;
        *(uint64_u *)&local_b8[96] = 0;
        *(uint64_u *)&local_b8[112] = 0;
        *(uint64_u *)&local_b8[72] = 0;
        v21 = (uint64_t)local_138;
        v22 = 0;
    }
    if (((uint8_t)v16 & 8) != 0) {
        sub_1412a0060(((struct s_1400ebd90_0 *)(a1->f0x80_64)));
        v33 = (struct s_144293450_34 *)a1->f0x1b0_64;
        if (v33 != NULL) {
            sub_140e0e8b0(v33);
        }
        sub_141076e00(((struct s_140be15c0_0 *)(((char *)((void *)a1)) + 128)));
        sub_1412a0070(((struct s_1400ebd90_0 *)(a1->f0x80_64)));
        v34 = (uint32_t)a1->f0x1c0_16 & 0xfffffff7;
        a1->f0x1c0_16 = v34;
        a1->f0x1c2_8 = a1->f0x1c2_8 | 2;
        v16 = v34;
    }
    if ((v15 | (((uint8_t)v16 & 4) == 0)) == 0) {
        v35 = a1->f0x14_8;
        if (v35 <= 1) {
            v36 = (struct s_144293450_36 *)a1->f0x8_64;
            v37 = (struct s_144295b50_3 *)a5;
            *(ptr_u *)&local_b8[104] = a3;
            v38 = (struct s_144293450_36 *)((v35 == 0 ? (uint64_t)40 : 712) + a1->f0x0_64);
            a1->f0x8_64 = (uint64_t)v38;
            v39 = a1->f0x18_32;
            v40 = a6;
            *(uint32_u *)(v21 - 8) = a1->f0x10_32;
            v41 = v21 - 16;
            *(uint8_t *)v41 = v40;
            sub_144293d70(((struct s_140be15c0_0 *)(((char *)((void *)a1)) + 128)), v38, v39, ((struct s_1400247d0_1 *)(v13)), __unset(stack_28), __unset(stack_30));
            v42 = (struct s_144293450_36 *)a1->f0x8_64;
            sub_144295b50(((struct s_140be15c0_0 *)(((char *)((void *)a1)) + 128)), ((struct s_140194660_32 *)(v42)), ((struct s_144295b50_2 *)(((char *)((void *)v42)) + 552)), v37);
            v43 = (struct s_144293450_34 *)a1->f0x1b0_64;
            if (v43 != NULL) {
                v44 = a1->f0x18_32;
                v45 = a1->f0x88_32;
                v46 = (struct s_144293450_32 *)a1->f0x0_64;
                *(ptr_u *)v41 = v13;
                sub_1442967e0(v43, ((struct s_1442967e0_1 *)(v46)), v45, v44, __unset(stack_28));
                v47 = (struct s_144293450_32 *)a1->f0x0_64;
                sub_144298380(((struct s_1417aad10_0 *)(a1->f0x1b0_64)), ((struct s_140194660_32 *)(((char *)((void *)v47)) + 1416)), ((struct s_144298380_2 *)(((char *)((void *)v47)) + 1840)), v37);
                v43 = (struct s_144293450_34 *)__clobbered_rcx;
            }
            v48 = (*(uint64_u *)&local_b8[112] == 0) | (v22 == 0);
            if (!(v48 != 0)) {
                v53 = (struct s_144293450_32 *)a1->f0x0_64;
                v54 = (struct s_144293450_36 *)a1->f0x8_64;
                v55 = v54->f0x8_16;
                if ((v53->f0x24_8 & 0x10) != 0 || v54 == v36) {
                    v56 = v22;
                    v57 = *(uint64_u *)&local_b8[112];
                } else {
                    if (v53->f0x56c_32 == 0) {
                        a1->f0x15_8 = 6;
                        v51 = a1->f0x1c0_16;
                        v52 = a1->f0x1c2_8;
                        goto L_b45;
                    }
                    if (v53->f0x57c_32 == 0) {
                        a1->f0x15_8 = 6;
                        v51 = a1->f0x1c0_16;
                        v52 = a1->f0x1c2_8;
                        goto L_b45;
                    }
                    v58 = (uint32_t)v55 << 4;
                    __chkstk();
                    v56 = v21 - v58;
                    __chkstk();
                    v21 = v56 - v58;
                    v59 = (uint32_t)(a1->f0x14_8 == 0) << 4;
                    v60 = *(uint32_u *)(((char *)((void *)v53)) + v59 + 1388);
                    if (v60 == 0) {
                        v57 = v21;
                    } else {
                        *(ptr_u *)&local_b8[80] = a2;
                        v61 = *(ptr_u *)&local_b8[112];
                        v62 = (uint64_t)v60 << 4;
                        v63 = *(ptr_u *)(((char *)((void *)v53)) + (v59 | 0x568) + 8);
                        v64 = 0;
                        do {
                            v65 = ((char *)(v63)) + (v64 << 1);
                            v66 = *(uint32_u *)v65;
                            v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                            v68 = *(uint32_u *)(((char *)(v65)) + 4);
                            v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                            v70 = *(uint32_u *)(((char *)(v65)) + 8);
                            v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
                            v72 = (uint64_t)*(uint32_u *)(((char *)(v65)) + 16) << 4;
                            v73 = (uint64_t)*(uint32_u *)(((char *)(v65)) + 20) << 4;
                            v74 = (uint64_t)*(uint32_u *)(((char *)(v65)) + 24) << 4;
                            *(uint128_t *)(v56 + v64) = v_fmuladd32x4(v71, *(uint128_u *)(v22 + v74), v_fmuladd32x4(v69, *(uint128_u *)(v22 + v73), v_fmul32x4(v67, *(uint128_u *)(v22 + v72))));
                            *(uint128_t *)(v21 + v64) = v_fmuladd32x4(v71, *(uint128_u *)(((char *)(v61)) + v74), v_fmuladd32x4(v69, *(uint128_u *)(((char *)(v61)) + v73), v_fmul32x4(v67, *(uint128_u *)(((char *)(v61)) + v72))));
                            v64 = v64 + 16;
                        } while (v62 != v64);
                        v57 = v21;
                        a2 = ((struct s_14429ccd0_2 *)(*(ptr_u *)&local_b8[80]));
                    }
                }
                sub_140ef4340(((struct s_1400ebd90_0 *)(a1->f0x80_64)), a1->f0x88_32, ((void *)(v56)), v55);
                sub_1401cf010(((struct s_1400ebd90_0 *)(a1->f0x80_64)), a1->f0x88_32, ((void *)(v57)), v55);
                v75 = (*(uint64_u *)&local_b8[88] == 0) | (*(uint64_u *)&local_b8[96] == 0);
                if (!(v75 != 0)) {
                    v76 = (struct s_144293450_34 *)a1->f0x1b0_64;
                    v77 = *(uint64_u *)&local_b8[72];
                    sub_140ef4340(((struct s_1400ebd90_0 *)(v76->f0x0_64)), v76->f0x8_32, ((void *)(*(uint64_u *)&local_b8[96])), v77);
                    v78 = (struct s_144293450_34 *)a1->f0x1b0_64;
                    sub_1401cf010(((struct s_1400ebd90_0 *)(v78->f0x0_64)), v78->f0x8_32, ((void *)(*(uint64_u *)&local_b8[88])), v77);
                    a1->f0x15_8 = 6;
                    v51 = a1->f0x1c0_16;
                    v52 = a1->f0x1c2_8;
                } else {
                    a1->f0x15_8 = 6;
                    v51 = a1->f0x1c0_16;
                    v52 = a1->f0x1c2_8;
                }
            } else {
                v49 = a1->f0x1c0_32;
                v50 = a1->f0x1c2_8;
                if ((v49 >> 8) & 1) {
                    v51 = v49 | 0x20;
                    v52 = v50 | 4;
                } else {
                    v51 = v49;
                    v52 = v50;
                }
            }
        L_b45:
            a3 = *(ptr_u *)&local_b8[104];
            a1->f0x1c2_8 = v52 | 1;
            v16 = ((v51 >> 2) & 0x40) | v51;
        }
        v79 = v16 & 0xfffb;
        a1->f0x1c0_16 = v79;
        v16 = v79;
    }
    v80 = a1->f0x15_8;
    if (v80 != 0) {
        a1->f0x15_8 = v80 - 1;
        if (v80 == 1) {
            v16 = v16 & 0xdfff;
            a1->f0x1c0_16 = v16;
        } else if (v80 == 6) {
            v16 = v16 | 0x2000;
            a1->f0x1c0_16 = v16;
        }
    }
    v81 = (struct s_144293450_33 *)a1->f0x80_64;
    if (v81 == NULL) {
        return a1->f0x1c2_8;
    }
    v82 = a1->f0x88_32;
    if (v82 == 0) {
        return a1->f0x1c2_8;
    }
    if ((v16 & 1) == 0) {
        return a1->f0x1c2_8;
    }
    v83 = *(v256_u *)a3;
    *(v256_u *)&local_b8[32] = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)local_b8 = v83;
    sub_145593cb0(((void *)(v81->f0x108_64)), ((void *)(*(uint64_u *)(v81->f0x2f8_64 + 8))), v82, ((struct s_140118050_0 *)(local_b8)));
    v84 = (struct s_144293450_34 *)a1->f0x1b0_64;
    if (v84 != NULL) {
        v85 = (struct s_144293450_35 *)v84->f0x0_64;
        sub_1420bb9d0(((void *)(v85->f0x108_64)), ((void *)(*(uint64_u *)(v85->f0x2f8_64 + 8))), v84->f0x8_32, ((struct s_140118050_0 *)(local_b8)));
    }
    v86 = a1->f0x1c0_16;
    if (((uint8_t)v86 & 0x20) == 0) {
        v87 = v86;
    } else {
        v88 = ((char *)((void *)a1)) + 48;
        *(uint64_u *)v88 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)(v88)) + 8) = 0x7f7fffff7f7fffff;
        v89 = ((char *)((void *)a1)) + 64;
        *(uint64_u *)v89 = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)(v89)) + 8) = 0xff7fffffff7fffff;
        v90 = a1->f0x10_32;
        v91 = (struct s_144293450_36 *)a1->f0x8_64;
        v92 = a6;
        *(ptr_u *)(v21 - 8) = v88;
        *(uint32_u *)(v21 - 16) = v90;
        sub_1454d0b90(((struct s_140be15c0_0 *)(((char *)((void *)a1)) + 128)), v91, v13, v92, __unset(stack_28), __unset(stack_30));
        v93 = (struct s_144293450_34 *)a1->f0x1b0_64;
        if (v93 != NULL) {
            sub_1420bba80(v93, ((struct s_1420bba80_1 *)(a1->f0x0_64)), v13, v88);
        }
        v94 = *(uint32_u *)(a1->f0x0_64 + 1896);
        v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
        *(uint128_t *)v88 = v_fsub32x4(*(uint128_t *)v88, v95);
        *(uint128_t *)v89 = v_fadd32x4(v95, *(uint128_u *)v89);
        v96 = (uint32_t)a1->f0x1c0_16 & 0xffffffdf;
        a1->f0x1c0_16 = v96;
        v87 = v96;
    }
    if ((v87 & 0x40) != 0) {
        v97 = (struct s_144293450_36 *)a1->f0x8_64;
        v98 = a6;
        *(uint8_t *)(v21 - 16) = (uint64_t)v97 == a1->f0x0_64 + 712;
        sub_1453fc570(((struct s_140be15c0_0 *)(((char *)((void *)a1)) + 128)), v97, ((struct s_1401774e0_33 *)(a2)), v98, __unset(stack_28));
        a1->f0x1c0_8 = a1->f0x1c0_8 & 0xbf;
    }
    return a1->f0x1c2_8;
}

void sub_144293d70(struct s_144293d70_0 *a1, struct s_144293d70_1 *a2, uint32_t a3, struct s_144293d70_3 *a4, uint8_t a5, uint32_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v3, v4, v5, v6, v7, v10, v13, v15, v17, v18, v19, v30, v31, v33, v34, v36, v37, v38,
        v39, v42, v43, v44, v46, v48, v55, v56, v57, v60, v61, v62, v63, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v86, v94, v95, v102, v117, v118, v139, v140, v142, v143, v146, v152, v159, v244,
        v245, v247, v248, v251, v257, v264, v349, v350, v352, v353, v356, v362, v369, v446, v452, v453,
        v454, v456, v458, v459, v460, v461, v462, v464, v466, v467, v468, v470, v472, v473, v474, v476,
        v482;
    struct s_141052e30_0 *v2, *v480;
    struct s_144293d70_0 *v8, *v40, *v103, *v127, *v132, *v145, *v235, *v237, *v250, *v340, *v342, *v355,
        *v445, *v479;
    uint32_t v9, v14, v16, v24, v25, v28, v35, v58, v99, v100, v101, v104, v105, v106, v107, v108, v109,
        v110, v111, v113, v115, v119, v120, v121, v122, v123, v124, v125, v126, v128, v129, v130, v131,
        v133, v134, v136, v137, v138, v141, v147, v149, v150, v153, v158, v161, v163, v164, v166, v167,
        v168, v170, v172, v173, v175, v176, v177, v178, v180, v181, v183, v184, v185, v186, v188, v189,
        v191, v192, v193, v194, v196, v197, v199, v200, v201, v202, v204, v205, v207, v208, v209, v210,
        v212, v213, v215, v216, v217, v218, v220, v221, v223, v224, v225, v226, v227, v228, v229, v230,
        v231, v232, v233, v234, v236, v238, v239, v241, v242, v243, v246, v252, v254, v255, v258, v263,
        v266, v268, v269, v271, v272, v273, v275, v277, v278, v280, v281, v282, v283, v285, v286, v288,
        v289, v290, v291, v293, v294, v296, v297, v298, v299, v301, v302, v304, v305, v306, v307, v309,
        v310, v312, v313, v314, v315, v317, v318, v320, v321, v322, v323, v325, v326, v328, v329, v330,
        v331, v332, v333, v334, v335, v336, v337, v338, v339, v341, v343, v344, v346, v347, v348, v351,
        v357, v359, v360, v363, v368, v371, v373, v374, v376, v377, v378, v380, v382, v383, v385, v386,
        v387, v388, v390, v391, v393, v394, v395, v396, v398, v399, v401, v402, v403, v404, v406, v407,
        v409, v410, v411, v412, v414, v415, v417, v418, v419, v420, v422, v423, v425, v426, v427, v428,
        v430, v431, v433, v434, v435, v436, v437, v438, v439, v440, v441, v442, v443, v444, v447, v448,
        v449, v451, v465, v471, v481;
    uint16_t v11, v20, v26;
    struct s_144293d70_32 *v12;
    void *v21, *v22, *v23, *v27, *v29, *v32, *v50, *v52, *v54, *v74, *v87, *v112, *v116, *v135, *v144,
        *v148, *v151, *v155, *v156, *v157, *v160, *v165, *v169, *v174, *v182, *v190, *v198, *v206, *v214,
        *v222, *v240, *v249, *v253, *v256, *v260, *v261, *v262, *v265, *v270, *v274, *v279, *v287, *v295,
        *v303, *v311, *v319, *v327, *v345, *v354, *v358, *v361, *v365, *v366, *v367, *v370, *v375, *v379,
        *v384, *v392, *v400, *v408, *v416, *v424, *v432, *v450, *v457, *v469, *v478;
    uint8_t v41, v45, v47, v49, v51, v53, v97, v98, v463;
    struct s_144293d70_1 *v59, *v96, *v114;
    v256_t v64, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v90, v91, v92, v93;
    uint128_t v88, v89, v162, v171, v179, v187, v195, v203, v211, v219, v267, v276, v284, v292, v300,
        v308, v316, v324, v372, v381, v389, v397, v405, v413, v421, v429, v475;
    bool v154, v259, v364;
    struct s_144293d70_33 *v455;
    float v477;
    uint8_t local_318[688];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    v2 = (struct s_141052e30_0 *)a1->f0x0_64;
    v1 = (uint64_t)local_318 & 0xffffffffffffffe0;
    v3 = v1 + 48;
    *(ptr_u *)v3 = a4;
    v4 = v1 + 28;
    *(uint32_u *)v4 = a3;
    if (v2 != NULL && a1->f0x8_32 != 0) {
        return;
    }
    v5 = v1 + 256;
    *(uint16_u *)v5 = 257;
    v6 = v1 + 64;
    v7 = v1 + 8;
    *(ptr_u *)v7 = a1;
    sub_141052e30(v2, ((void *)(v6)), a2, ((void *)(v5)));
    v8 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
    v9 = *(uint32_u *)v6;
    v10 = v1 + 16;
    *(ptr_u *)v10 = a2;
    v8->f0x8_32 = v9;
    v11 = a2->f0x8_16;
    v12 = (struct s_144293d70_32 *)v8->f0x40_64;
    v13 = v1 + 40;
    *(uint64_u *)v13 = v11;
    if (v12->f0x4_32 >= v11) {
        v14 = v11;
        v15 = v11;
    } else {
        v16 = v8->f0x3c_32;
        if (v16 == 0) {
            v14 = v11;
            v15 = v11;
        } else {
            v17 = (uint32_t)((uint64_t)v11 - 1);
            v18 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 5);
            v19 = 0;
            v14 = v11;
            v20 = 32;
            do {
                v21 = ((char *)((void *)v12)) + v19;
                v22 = ((char *)(v21)) + 4;
                if (*(uint32_u *)v22 >= v14 || *(uint32_u *)v21 >= v14) goto continue_b12;
                v23 = ((char *)(v21)) + 20;
                v24 = *(uint32_u *)v23;
                if (__builtin_expect(!!(v24 > 31), 1)) {
                    v25 = v14;
                } else {
                    v26 = v20 / (uint16_t)(uint8_t)v24;
                    if ((uint16_t)(uint8_t)v26 != v26) __trap("de");
                    v25 = -(uint32_t)(uint8_t)v26 & (uint32_t)(v17 + (uint8_t)v26);
                }
                v27 = (void *)sub_144d9c140(*(uint32_u *)(((char *)(v21)) + 16), v25 * (uint64_t)v24);
                v28 = *(uint32_u *)v22;
                if (v28 != 0) {
                    v29 = *(ptr_u *)(((char *)(v21)) + 8);
                    v30 = *(uint32_u *)v23 * (uint64_t)v28;
                    v31 = v1 + 32;
                    *(ptr_u *)v31 = v27;
                    memcpy(v27, v29, v30);
                    v27 = *(ptr_u *)v31;
                }
                v32 = ((char *)(v21)) + 8;
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    v34 = v1 + 32;
                    *(uint16_u *)v34 = v20;
                    sub_144d9c130(v33);
                    v20 = *(uint16_u *)v34;
                }
                *(ptr_u *)v32 = v27;
                *(uint32_u *)v21 = v25;
                v35 = *(uint32_u *)v22;
                v36 = *(uint32_u *)v23;
                memset(((char *)(v27)) + v36 * v35, 0, (v25 - v35) * v36);
                v14 = *(uint64_u *)v13;
            continue_b12:
                *(uint32_u *)v22 = v14;
                v19 = v19 + 40;
            } while (v18 != v19);
            v15 = *(uint16_u *)(*(uint64_u *)v10 + 8);
        }
    }
    v37 = v14 << 4;
    v38 = v1 + 56;
    *(uint64_u *)v38 = v37;
    __chkstk();
    v39 = v1 - v37;
    sub_1410fbda0(((void *)(*(uint64_u *)*(uint64_u *)v10)), v15, ((void *)(v39)), 0x7fffffff);
    v40 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
    v41 = v40->f0x48_8;
    if (v41 == 255) {
        v42 = 0;
        v43 = 0;
    } else {
        v44 = v40->f0x40_64 + (uint64_t)v41 * 40;
        v42 = *(uint64_u *)(v44 + 8);
        v43 = (*(uint32_u *)(v44 + 20) * (uint64_t)*(uint32_u *)(v44 + 4) + 31) >> 5;
    }
    v45 = v40->f0x49_8;
    if (v45 == 255) {
        v46 = 0;
    } else {
        v46 = *(uint64_u *)(v40->f0x40_64 + (uint64_t)v45 * 40 + 8);
    }
    v47 = v40->f0x4a_8;
    if (v47 == 255) {
        v48 = 0;
    } else {
        v48 = *(uint64_u *)(v40->f0x40_64 + (uint64_t)v47 * 40 + 8);
    }
    v49 = v40->f0x4b_8;
    if (v49 == 255) {
        v50 = NULL;
    } else {
        v50 = *(ptr_u *)(v40->f0x40_64 + (uint64_t)v49 * 40 + 8);
    }
    v51 = v40->f0x4c_8;
    if (v51 == 255) {
        v52 = NULL;
    } else {
        v52 = *(ptr_u *)(v40->f0x40_64 + (uint64_t)v51 * 40 + 8);
    }
    v53 = v40->f0x4d_8;
    if (v53 == 255) {
        v54 = NULL;
    } else {
        v54 = *(ptr_u *)(v40->f0x40_64 + (uint64_t)v53 * 40 + 8);
    }
    v55 = v1 + 32;
    *(uint64_u *)v55 = v42;
    v56 = v1 + 216;
    *(uint64_u *)v56 = v46;
    v57 = v1 + 208;
    *(uint64_u *)v57 = v48;
    if ((uint32_t)v43 != 0) {
        v58 = *(uint64_u *)v13;
        v59 = ((struct s_141053010_0 *)(*(ptr_u *)v10));
        v60 = v1 + 168;
        *(uint64_u *)v60 = (uint64_t)(uint32_t)v43 << 4;
        v62 = v59->f0x168_64;
        v61 = v59->f0x158_64;
        v63 = v59->f0x178_64;
        v64 = zext256_32(v58 - 1);
        v65 = v1 + 200;
        *(uint64_u *)v65 = v59->f0x148_64;
        v66 = v1 + 192;
        *(uint64_u *)v66 = v61;
        v67 = v1 + 184;
        *(uint64_u *)v67 = v62;
        v68 = v1 + 176;
        *(uint64_u *)v68 = v63;
        v69 = v1 + 224;
        *(v256_t *)v69 = v_shuffle32x8(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0);
        v70 = 0;
        v71 = 0;
        do {
            sub_144f5a0f0(((void *)(v6)), ((void *)(v39)), ((struct s_140040ec0_56 *)(*(uint64_u *)v65 + v70)));
            sub_144f5a0f0(((void *)(v5)), ((void *)(v39)), ((struct s_140040ec0_56 *)(*(uint64_u *)v66 + v70)));
            v72 = v1 + 576;
            sub_144f5a0f0(((void *)(v72)), ((void *)(v39)), ((struct s_140040ec0_56 *)(*(uint64_u *)v67 + v70)));
            v73 = v1 + 480;
            sub_144f5a0f0(((void *)(v73)), ((void *)(v39)), ((struct s_140040ec0_56 *)(*(uint64_u *)v68 + v70)));
            v74 = *(ptr_u *)v56;
            v75 = v_fsub32x8(*(v256_t *)(v1 + 288), *(v256_u *)(v1 + 96));
            v76 = v_fsub32x8(*(v256_t *)(v1 + 544), *(v256_u *)(v1 + 640));
            v77 = v_fsub32x8(*(v256_t *)(v1 + 320), *(v256_u *)(v1 + 128));
            v78 = v_fsub32x8(*(v256_t *)(v1 + 512), *(v256_u *)(v1 + 608));
            v79 = v_fsub32x8(*(v256_t *)v73, *(v256_u *)v72);
            v80 = v_fsub32x8(*(v256_t *)v5, *(v256_u *)v6);
            v81 = v_fmuladd32x8(v_fneg32x8(v77), v78, v_fmul32x8(v76, v75));
            v82 = v_fmuladd32x8(v_fneg32x8(v80), v76, v_fmul32x8(v79, v77));
            v83 = v_fmuladd32x8(v_fneg32x8(v75), v79, v_fmul32x8(v78, v80));
            v84 = v_fmuladd32x8(v83, v83, v_fmuladd32x8(v82, v82, v_fmul32x8(v81, v81)));
            v85 = concat256_128(rsqrtps(extract128_256(v84, 128)), rsqrtps(trunc128_256(v84)));
            v86 = v70 << 1;
            *(v256_t *)(*(uint64_u *)v55 + v86) = v_fmul32x8(v85, v81);
            v87 = *(ptr_u *)v57;
            *(v256_t *)(((char *)(v74)) + v86) = v_fmul32x8(v82, v85);
            *(v256_t *)(((char *)(v87)) + v86) = v_fmul32x8(v83, v85);
            v88 = (uint32_t)v71;
            v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
            v90 = zext256_128(v89 | u128(0x300000002, 0x100000004));
            v91 = zext256_32((uint32_t)(v71 + 5));
            v92 = zext256_32((uint32_t)(v71 + 6));
            v93 = zext256_32((uint32_t)(v71 + 7));
            v94 = v1 + 352;
            *(v256_u *)v94 = v_umin32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v90, v90, 0, 1, 0, 3), zext256_128(v89), 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle32x8(v91, v91, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v92, v92, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v93, v93, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), *(v256_u *)v69);
            v95 = v1 + 384;
            ((void (*)(FD_ANYARGS))sub_1455cb530)(v95, v39, v94,   &v43);
            *(v256_t *)(((char *)(v50)) + v86) = *(v256_t *)v95;
            *(v256_t *)(((char *)(v52)) + v86) = *(v256_t *)(v1 + 416);
            *(v256_t *)(((char *)(v54)) + v86) = *(v256_t *)(v1 + 448);
            v70 = v70 + 16;
            v71 = (uint32_t)v71 + 8;
        } while (*(uint64_u *)v60 != v70);
    }
    v96 = ((struct s_141053010_0 *)(*(ptr_u *)v10));
    v97 = v96->f0x1b2_8;
    v98 = v97;
    if (v97 != 1) {
        v99 = 0;
    } else {
        v99 = (uint32_t)(((uint64_t)v96->f0x1b0_16 << 2) + 15) & 0xfffffff0;
    }
    v100 = v96->f0x184_32;
    v101 = v96->f0x1bc_32;
    if (v101 == 0) {
        v102 = 0;
        v103 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
    } else {
        v103 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
        if (v96->f0x1ea_8 != 1) {
            v102 = 0;
        } else {
            v102 = (uint32_t)(((uint64_t)v96->f0x1e8_16 << 2) + 15) & 0xfffffff0;
        }
    }
    v104 = v96->f0x1f4_32;
    v105 = v100 << 4;
    v106 = v101 << 4;
    v107 = v104 << 4;
    if (v104 == 0 || v96->f0x222_8 != 1) {
        v108 = 0;
    } else {
        v108 = (uint32_t)(((uint64_t)*(uint16_u *)(*(uint64_u *)v10 + 544) << 2) + 15) & 0xfffffff0;
    }
    v109 = v105 + *(uint32_u *)v38;
    v110 = v99 + v109;
    v111 = (uint32_t)(v106 + v102) + v107 + v110 + v108;
    if (__builtin_expect(!!(v103->f0x54_32 >= v111), 1)) {
        v112 = (void *)v103->f0x58_64;
        v113 = *(uint64_u *)v13;
        v114 = ((struct s_141053010_0 *)(*(ptr_u *)v10));
    } else if (v103->f0x50_32 >= v111) {
        v112 = (void *)v103->f0x58_64;
        v113 = *(uint64_u *)v13;
        v114 = ((struct s_141053010_0 *)(*(ptr_u *)v10));
    } else {
        v112 = (void *)sub_144d9c140(1, v111);
        v103 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
        v115 = v103->f0x54_32;
        if (v115 != 0) {
            v116 = (void *)v103->f0x58_64;
            *(ptr_u *)v55 = v112;
            memcpy(((void *)(*(uint64_u *)v55)), v116, v115);
            v103 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
            v112 = *(ptr_u *)v55;
        }
        v117 = v103->f0x58_64;
        if (v117 != 0) {
            *(ptr_u *)v55 = v112;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v117,   &v117);
            v112 = *(ptr_u *)v55;
            v103 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
            v113 = *(uint64_u *)v13;
        } else {
            v113 = *(uint64_u *)v13;
        }
        v114 = ((struct s_141053010_0 *)(*(ptr_u *)v10));
        v103->f0x58_64 = (uint64_t)v112;
        v103->f0x50_32 = v111;
        v98 = v114->f0x1b2_8;
    }
    v118 = *(uint64_u *)v38;
    v103->f0x54_32 = v111;
    v103->f0x64_32 = 0;
    v103->f0x68_64 = (uint64_t)v112;
    v103->f0x60_32 = v113;
    *(uint128_t *)&v103->f0x70_32 = 0;
    v119 = v114->f0x184_32;
    v103->f0x78_64 = v118 + (uint64_t)v112;
    v103->f0x70_32 = v119;
    if (v98 != 1) {
        v120 = v109;
    } else {
        *(uint128_t *)&v103->f0xa0_32 = 0;
        v103->f0xa8_64 = v109 + (uint64_t)v112;
        v121 = v114->f0x1b0_16;
        v103->f0xa0_32 = v121;
        v120 = v110;
    }
    if (v114->f0x1bc_32 != 0) {
        *(uint128_t *)&v103->f0x80_32 = 0;
        v122 = v120 + v106;
        v103->f0x88_64 = v120 + (uint64_t)v112;
        v123 = v114->f0x1bc_32;
        v103->f0x80_32 = v123;
        if (__builtin_expect(!!(v114->f0x1ea_8 != 1), 0)) {
            v120 = v122;
        } else {
            *(uint128_t *)&v103->f0xb0_32 = 0;
            v103->f0xb8_64 = v122 + (uint64_t)v112;
            v124 = v114->f0x1e8_16;
            v103->f0xb0_32 = v124;
            v120 = (uint32_t)v102 + v122;
        }
    }
    if (v114->f0x1f4_32 != 0) {
        *(uint128_t *)&v103->f0x90_32 = 0;
        v103->f0x98_64 = v120 + (uint64_t)v112;
        v125 = v114->f0x1f4_32;
        v103->f0x90_32 = v125;
        if (v114->f0x222_8 == 1) {
            *(uint128_t *)&v103->f0xc0_32 = 0;
            v126 = v114->f0x220_16;
            v103->f0xc8_64 = v120 + v107 + (uint64_t)v112;
            v103->f0xc0_32 = v126;
        }
    }
    v103->f0x64_32 = v113;
    memset(v112, 0, *(uint64_u *)v38);
    v127 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
    v127->f0xd4_32 = 0xffffffff;
    v128 = *(uint32_u *)v4;
    if (v128 != 0) {
        sub_1401cfe50(((struct class_146699e40 *)(*(uint64_u *)(*(uint64_u *)v3 + 8))), ((struct s_14002cac0_1 *)(v6)), *(uint32_u *)v4);
        if (*(uint8_t *)v6 == 0) {
            v129 = 0xffffffff;
        } else {
            v129 = *(uint32_u *)(v1 + 68);
        }
        v127 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
        v127->f0xd4_32 = v129;
    }
    v131 = v127->f0x74_32;
    v130 = v114->f0x184_32;
    if (v131 >= v130 || v127->f0x70_32 >= v130) {
        v132 = v127;
    } else {
        if (v131 == 0) {
            v132 = v127;
        } else {
            memcpy(0, ((void *)(v127->f0x78_64)), (uint64_t)v131 << 4);
            v132 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
        }
        v127->f0x70_32 = v130;
    }
    v132->f0x74_32 = v130;
    if (v114->f0x1b2_8 != 1) {
        sub_144299050(((struct s_1400247d0_1 *)(*(uint64_u *)v3)), ((struct s_140072420_39 *)(((char *)((void *)v114)) + 384)), ((struct s_140003fc0_0 *)(((char *)((void *)v127)) + 112)), *(uint32_u *)v4);
    } else {
        v133 = v114->f0x1b0_16;
        v134 = v132->f0xa4_32;
        if (v134 < v133) {
            if (v132->f0xa0_32 < v133) {
                if (v134 != 0) {
                    memcpy(0, ((void *)(v132->f0xa8_64)), (uint64_t)v134 << 2);
                    v132 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
                }
                v132->f0xa0_32 = v133;
            }
        }
        v132->f0xa4_32 = v133;
        v135 = (void *)v114->f0x1a8_64;
        v136 = v114->f0x1a0_32 << 4;
        if (v136 == 0) {
            v137 = 0;
        } else {
            v137 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v135)) + (uint64_t)(v137 >> 4) * 144 + (v137 & 0xf)))) break;
                v138 = v137 + 1;
                if (v136 == v138) {
                    v137 = v136;
                    break;
                }
                v137 = v138;
            }
        }
        v139 = (uint64_t)v136 * 9;
        v140 = (uint64_t)(v137 >> 4) * 144 + ((uint64_t)(v137 & 0xf) << 3);
        if (v140 == v139) {
            v141 = v130;
        } else {
            v142 = v139 + 16;
            v143 = v140 + 16;
            do {
                v144 = ((char *)(v135)) + v143;
                if ((uint8_t)sub_140019b90(((struct class_146699e40 *)(*(uint64_u *)(*(uint64_u *)v3 + 8))), *(uint32_u *)v144, ((void *)(v6))) == 0) {
                    v145 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
                    v146 = *(uint16_u *)(((char *)(v144)) + 4);
                    v147 = v145->f0xd4_32;
                    v148 = (void *)v145->f0xa8_64;
                    if (__builtin_expect(!!(v147 == -1), 0)) {
                        *(uint32_u *)(((char *)(v148)) + (v146 << 2)) = 0;
                    } else {
                        v149 = v147;
                        *(uint32_u *)(((char *)(v148)) + (v146 << 2)) = v149;
                    }
                } else {
                    v145 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
                    v150 = *(uint32_u *)v6;
                    v151 = (void *)v145->f0xa8_64;
                    v152 = *(uint16_u *)(((char *)(v144)) + 4);
                    *(uint32_u *)(((char *)(v151)) + (v152 << 2)) = v150;
                }
                if (v137 == v136) {
                    v153 = v136;
                    goto continue_b97;
                }
                v153 = v137 + 1;
                for (;;) {
                    v154 = v153 == v136;
                    if (v153 >= v136) {
                        if (v154) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v135)) + (uint64_t)(v153 >> 4) * 144 + (v153 & 0xf)))) goto continue_b97;
                    v153 = v153 + 1;
                }
                v153 = v136;
            continue_b97:
                v143 = (uint64_t)(v153 >> 4) * 144 + ((uint64_t)(v153 & 0xf) << 3) + 16;
                v137 = v153;
            } while (v143 != v142);
            v141 = v145->f0x74_32;
            v114 = ((struct s_141053010_0 *)(*(ptr_u *)v10));
        }
        if (v141 != 0) {
            v155 = (void *)v114->f0x188_64;
            v156 = (void *)v114->f0x1a8_64;
            v157 = *(ptr_u *)(*(uint64_u *)v7 + 120);
            v158 = v114->f0x1a0_32 - 1;
            v159 = 0;
            do {
                v160 = ((char *)(v155)) + v159 * 40;
                v161 = *(uint32_u *)v160;
                v162 = (uint8_t)v161 & 0x7f;
                v163 = v161 >> 7;
                for (;;) {
                    v164 = v163 & v158;
                    v165 = ((char *)(v156)) + (uint64_t)v164 * 144;
                    v166 = movemask8x16(v_eq8x16(v_shuffle8x16(v162, v162, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v165));
                    if (v166 == 0) goto continue_1442947f1;
                    v167 = (uint16_t)v166;
                    do {
                        v168 = ctz32(v167);
                        if (*(uint32_u *)(((char *)(v165)) + ((uint64_t)v168 << 3) + 16) != v161) goto continue_1442947ea;
                        v169 = ((char *)(v157)) + (v159 << 4);
                        *(uint16_u *)v169 = *(uint16_u *)((uint64_t)(((v164 << 4) | v168) >> 4) * 144 + v114->f0x1a8_64 + ((uint64_t)(v168 & 0xf) << 3) + 20);
                        v170 = *(uint32_u *)(((char *)(v160)) + 4);
                        v171 = (uint8_t)v170 & 0x7f;
                        v172 = v170 >> 7;
                        for (;;) {
                            v173 = v172 & v158;
                            v174 = ((char *)(v156)) + (uint64_t)v173 * 144;
                            v175 = movemask8x16(v_eq8x16(v_shuffle8x16(v171, v171, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v174));
                            if (v175 == 0) goto continue_144294872;
                            v176 = (uint16_t)v175;
                            do {
                                v177 = ctz32(v176);
                                if (*(uint32_u *)(((char *)(v174)) + ((uint64_t)v177 << 3) + 16) != v170) goto continue_14429486b;
                                *(uint16_u *)(((char *)(v169)) + 2) = *(uint16_u *)((uint64_t)(((v173 << 4) | v177) >> 4) * 144 + *(uint64_u *)(*(uint64_u *)v10 + 424) + ((uint64_t)(v177 & 0xf) << 3) + 20);
                                v178 = *(uint32_u *)(((char *)(v160)) + 8);
                                v179 = (uint8_t)v178 & 0x7f;
                                v180 = v178 >> 7;
                                for (;;) {
                                    v181 = v180 & v158;
                                    v182 = ((char *)(v156)) + (uint64_t)v181 * 144;
                                    v183 = movemask8x16(v_eq8x16(v_shuffle8x16(v179, v179, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v182));
                                    if (v183 == 0) goto continue_1442948f1;
                                    v184 = (uint16_t)v183;
                                    do {
                                        v185 = ctz32(v184);
                                        if (*(uint32_u *)(((char *)(v182)) + ((uint64_t)v185 << 3) + 16) != v178) goto continue_1442948ea;
                                        *(uint16_u *)(((char *)(v169)) + 4) = *(uint16_u *)((uint64_t)(((v181 << 4) | v185) >> 4) * 144 + *(uint64_u *)(*(uint64_u *)v10 + 424) + ((uint64_t)(v185 & 0xf) << 3) + 20);
                                        v186 = *(uint32_u *)(((char *)(v160)) + 12);
                                        v187 = (uint8_t)v186 & 0x7f;
                                        v188 = v186 >> 7;
                                        for (;;) {
                                            v189 = v188 & v158;
                                            v190 = ((char *)(v156)) + (uint64_t)v189 * 144;
                                            v191 = movemask8x16(v_eq8x16(v_shuffle8x16(v187, v187, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v190));
                                            if (v191 == 0) goto continue_144294970;
                                            v192 = (uint16_t)v191;
                                            do {
                                                v193 = ctz32(v192);
                                                if (*(uint32_u *)(((char *)(v190)) + ((uint64_t)v193 << 3) + 16) != v186) goto continue_144294969;
                                                *(uint16_u *)(((char *)(v169)) + 6) = *(uint16_u *)((uint64_t)(((v189 << 4) | v193) >> 4) * 144 + *(uint64_u *)(*(uint64_u *)v10 + 424) + ((uint64_t)(v193 & 0xf) << 3) + 20);
                                                v194 = *(uint32_u *)(((char *)(v160)) + 16);
                                                v195 = (uint8_t)v194 & 0x7f;
                                                v196 = v194 >> 7;
                                                for (;;) {
                                                    v197 = v196 & v158;
                                                    v198 = ((char *)(v156)) + (uint64_t)v197 * 144;
                                                    v199 = movemask8x16(v_eq8x16(v_shuffle8x16(v195, v195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v198));
                                                    if (v199 == 0) goto continue_1442949ef;
                                                    v200 = (uint16_t)v199;
                                                    do {
                                                        v201 = ctz32(v200);
                                                        if (*(uint32_u *)(((char *)(v198)) + ((uint64_t)v201 << 3) + 16) != v194) goto continue_1442949e8;
                                                        *(uint16_u *)(((char *)(v169)) + 8) = *(uint16_u *)((uint64_t)(((v197 << 4) | v201) >> 4) * 144 + *(uint64_u *)(*(uint64_u *)v10 + 424) + ((uint64_t)(v201 & 0xf) << 3) + 20);
                                                        v202 = *(uint32_u *)(((char *)(v160)) + 20);
                                                        v203 = (uint8_t)v202 & 0x7f;
                                                        v204 = v202 >> 7;
                                                        for (;;) {
                                                            v205 = v204 & v158;
                                                            v206 = ((char *)(v156)) + (uint64_t)v205 * 144;
                                                            v207 = movemask8x16(v_eq8x16(v_shuffle8x16(v203, v203, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v206));
                                                            if (v207 == 0) goto continue_144294a6e;
                                                            v208 = (uint16_t)v207;
                                                            do {
                                                                v209 = ctz32(v208);
                                                                if (*(uint32_u *)(((char *)(v206)) + ((uint64_t)v209 << 3) + 16) != v202) goto continue_144294a67;
                                                                *(uint16_u *)(((char *)(v169)) + 10) = *(uint16_u *)((uint64_t)(((v205 << 4) | v209) >> 4) * 144 + *(uint64_u *)(*(uint64_u *)v10 + 424) + ((uint64_t)(v209 & 0xf) << 3) + 20);
                                                                v210 = *(uint32_u *)(((char *)(v160)) + 24);
                                                                v211 = (uint8_t)v210 & 0x7f;
                                                                v212 = v210 >> 7;
                                                                for (;;) {
                                                                    v213 = v212 & v158;
                                                                    v214 = ((char *)(v156)) + (uint64_t)v213 * 144;
                                                                    v215 = movemask8x16(v_eq8x16(v_shuffle8x16(v211, v211, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v214));
                                                                    if (v215 == 0) goto continue_144294aed;
                                                                    v216 = (uint16_t)v215;
                                                                    do {
                                                                        v217 = ctz32(v216);
                                                                        if (*(uint32_u *)(((char *)(v214)) + ((uint64_t)v217 << 3) + 16) != v210) goto continue_144294ae6;
                                                                        v114 = ((struct s_141053010_0 *)(*(ptr_u *)v10));
                                                                        *(uint16_u *)(((char *)(v169)) + 12) = *(uint16_u *)((uint64_t)(((v213 << 4) | v217) >> 4) * 144 + v114->f0x1a8_64 + ((uint64_t)(v217 & 0xf) << 3) + 20);
                                                                        v218 = *(uint32_u *)(((char *)(v160)) + 28);
                                                                        v219 = (uint8_t)v218 & 0x7f;
                                                                        v220 = v218 >> 7;
                                                                        for (;;) {
                                                                            v221 = v220 & v158;
                                                                            v222 = ((char *)(v156)) + (uint64_t)v221 * 144;
                                                                            v223 = movemask8x16(v_eq8x16(v_shuffle8x16(v219, v219, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v222));
                                                                            if (v223 == 0) goto continue_144294b6e;
                                                                            v224 = (uint16_t)v223;
                                                                            do {
                                                                                v225 = ctz32(v224);
                                                                                if (*(uint32_u *)(((char *)(v222)) + ((uint64_t)v225 << 3) + 16) == v218) goto break_144294b73;
                                                                                v226 = (v224 - 1) & v224;
                                                                                v224 = v226;
                                                                            } while (v224 != 0);
                                                                        continue_144294b6e:
                                                                            v220 = v221 + 1;
                                                                        }
                                                                    continue_144294ae6:
                                                                        v227 = (v216 - 1) & v216;
                                                                        v216 = v227;
                                                                    } while (v216 != 0);
                                                                continue_144294aed:
                                                                    v212 = v213 + 1;
                                                                }
                                                            continue_144294a67:
                                                                v228 = (v208 - 1) & v208;
                                                                v208 = v228;
                                                            } while (v208 != 0);
                                                        continue_144294a6e:
                                                            v204 = v205 + 1;
                                                        }
                                                    continue_1442949e8:
                                                        v229 = (v200 - 1) & v200;
                                                        v200 = v229;
                                                    } while (v200 != 0);
                                                continue_1442949ef:
                                                    v196 = v197 + 1;
                                                }
                                            continue_144294969:
                                                v230 = (v192 - 1) & v192;
                                                v192 = v230;
                                            } while (v192 != 0);
                                        continue_144294970:
                                            v188 = v189 + 1;
                                        }
                                    continue_1442948ea:
                                        v231 = (v184 - 1) & v184;
                                        v184 = v231;
                                    } while (v184 != 0);
                                continue_1442948f1:
                                    v180 = v181 + 1;
                                }
                            continue_14429486b:
                                v232 = (v176 - 1) & v176;
                                v176 = v232;
                            } while (v176 != 0);
                        continue_144294872:
                            v172 = v173 + 1;
                        }
                    continue_1442947ea:
                        v233 = (v167 - 1) & v167;
                        v167 = v233;
                    } while (v167 != 0);
                continue_1442947f1:
                    v163 = v164 + 1;
                }
            break_144294b73:
                v159 = v159 + 1;
                *(uint16_u *)(((char *)(v169)) + 14) = *(uint16_u *)((uint64_t)(((v221 << 4) | v225) >> 4) * 144 + v114->f0x1a8_64 + ((uint64_t)(v225 & 0xf) << 3) + 20);
            } while (v159 != v141);
        }
    }
    v234 = v114->f0x1bc_32;
    if (v234 != 0) {
        v235 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
        v236 = v235->f0x84_32;
        if (v236 >= v234 || v235->f0x80_32 >= v234) {
            v237 = v235;
        } else {
            if (v236 == 0) {
                v237 = v235;
            } else {
                memcpy(0, ((void *)(v235->f0x88_64)), (uint64_t)v236 << 4);
                v237 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
            }
            v235->f0x80_32 = v234;
        }
        v237->f0x84_32 = v234;
        if (v114->f0x1ea_8 != 1) {
            sub_144299050(((struct s_1400247d0_1 *)(*(uint64_u *)v3)), ((struct s_140072420_39 *)(((char *)((void *)v114)) + 440)), ((struct s_140003fc0_0 *)(((char *)((void *)v235)) + 128)), *(uint32_u *)v4);
        } else {
            v238 = v114->f0x1e8_16;
            v239 = v237->f0xb4_32;
            if (v239 < v238) {
                if (v237->f0xb0_32 < v238) {
                    if (v239 != 0) {
                        memcpy(0, ((void *)(v237->f0xb8_64)), (uint64_t)v239 << 2);
                        v237 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
                    }
                    v237->f0xb0_32 = v238;
                }
            }
            v237->f0xb4_32 = v238;
            v240 = (void *)v114->f0x1e0_64;
            v241 = v114->f0x1d8_32 << 4;
            if (v241 == 0) {
                v242 = 0;
            } else {
                v242 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v240)) + (uint64_t)(v242 >> 4) * 144 + (v242 & 0xf)))) break;
                    v243 = v242 + 1;
                    if (v241 == v243) {
                        v242 = v241;
                        break;
                    }
                    v242 = v243;
                }
            }
            v244 = (uint64_t)v241 * 9;
            v245 = (uint64_t)(v242 >> 4) * 144 + ((uint64_t)(v242 & 0xf) << 3);
            if (v245 == v244) {
                v246 = v234;
            } else {
                v247 = v244 + 16;
                v248 = v245 + 16;
                do {
                    v249 = ((char *)(v240)) + v248;
                    if ((uint8_t)sub_140019b90(((struct class_146699e40 *)(*(uint64_u *)(*(uint64_u *)v3 + 8))), *(uint32_u *)v249, ((void *)(v6))) == 0) {
                        v250 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
                        v251 = *(uint16_u *)(((char *)(v249)) + 4);
                        v252 = v250->f0xd4_32;
                        v253 = (void *)v250->f0xb8_64;
                        if (__builtin_expect(!!(v252 == -1), 0)) {
                            *(uint32_u *)(((char *)(v253)) + (v251 << 2)) = 0;
                        } else {
                            v254 = v252;
                            *(uint32_u *)(((char *)(v253)) + (v251 << 2)) = v254;
                        }
                    } else {
                        v250 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
                        v255 = *(uint32_u *)v6;
                        v256 = (void *)v250->f0xb8_64;
                        v257 = *(uint16_u *)(((char *)(v249)) + 4);
                        *(uint32_u *)(((char *)(v256)) + (v257 << 2)) = v255;
                    }
                    if (v242 == v241) {
                        v258 = v241;
                        goto continue_b184;
                    }
                    v258 = v242 + 1;
                    for (;;) {
                        v259 = v258 == v241;
                        if (v258 >= v241) {
                            if (v259) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v240)) + (uint64_t)(v258 >> 4) * 144 + (v258 & 0xf)))) goto continue_b184;
                        v258 = v258 + 1;
                    }
                    v258 = v241;
                continue_b184:
                    v248 = (uint64_t)(v258 >> 4) * 144 + ((uint64_t)(v258 & 0xf) << 3) + 16;
                    v242 = v258;
                } while (v248 != v247);
                v246 = v250->f0x84_32;
                v114 = ((struct s_141053010_0 *)(*(ptr_u *)v10));
            }
            if (v246 != 0) {
                v260 = (void *)v114->f0x1c0_64;
                v261 = (void *)v114->f0x1e0_64;
                v262 = *(ptr_u *)(*(uint64_u *)v7 + 136);
                v263 = v114->f0x1d8_32 - 1;
                v264 = 0;
                do {
                    v265 = ((char *)(v260)) + v264 * 40;
                    v266 = *(uint32_u *)v265;
                    v267 = (uint8_t)v266 & 0x7f;
                    v268 = v266 >> 7;
                    for (;;) {
                        v269 = v268 & v263;
                        v270 = ((char *)(v261)) + (uint64_t)v269 * 144;
                        v271 = movemask8x16(v_eq8x16(v_shuffle8x16(v267, v267, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v270));
                        if (v271 == 0) goto continue_144294e48;
                        v272 = (uint16_t)v271;
                        do {
                            v273 = ctz32(v272);
                            if (*(uint32_u *)(((char *)(v270)) + ((uint64_t)v273 << 3) + 16) != v266) goto continue_144294e41;
                            v274 = ((char *)(v262)) + (v264 << 4);
                            *(uint16_u *)v274 = *(uint16_u *)((uint64_t)(((v269 << 4) | v273) >> 4) * 144 + v114->f0x1e0_64 + ((uint64_t)(v273 & 0xf) << 3) + 20);
                            v275 = *(uint32_u *)(((char *)(v265)) + 4);
                            v276 = (uint8_t)v275 & 0x7f;
                            v277 = v275 >> 7;
                            for (;;) {
                                v278 = v277 & v263;
                                v279 = ((char *)(v261)) + (uint64_t)v278 * 144;
                                v280 = movemask8x16(v_eq8x16(v_shuffle8x16(v276, v276, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v279));
                                if (v280 == 0) goto continue_144294ec9;
                                v281 = (uint16_t)v280;
                                do {
                                    v282 = ctz32(v281);
                                    if (*(uint32_u *)(((char *)(v279)) + ((uint64_t)v282 << 3) + 16) != v275) goto continue_144294ec2;
                                    *(uint16_u *)(((char *)(v274)) + 2) = *(uint16_u *)((uint64_t)(((v278 << 4) | v282) >> 4) * 144 + *(uint64_u *)(*(uint64_u *)v10 + 480) + ((uint64_t)(v282 & 0xf) << 3) + 20);
                                    v283 = *(uint32_u *)(((char *)(v265)) + 8);
                                    v284 = (uint8_t)v283 & 0x7f;
                                    v285 = v283 >> 7;
                                    for (;;) {
                                        v286 = v285 & v263;
                                        v287 = ((char *)(v261)) + (uint64_t)v286 * 144;
                                        v288 = movemask8x16(v_eq8x16(v_shuffle8x16(v284, v284, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v287));
                                        if (v288 == 0) goto continue_144294f48;
                                        v289 = (uint16_t)v288;
                                        do {
                                            v290 = ctz32(v289);
                                            if (*(uint32_u *)(((char *)(v287)) + ((uint64_t)v290 << 3) + 16) != v283) goto continue_144294f41;
                                            *(uint16_u *)(((char *)(v274)) + 4) = *(uint16_u *)((uint64_t)(((v286 << 4) | v290) >> 4) * 144 + *(uint64_u *)(*(uint64_u *)v10 + 480) + ((uint64_t)(v290 & 0xf) << 3) + 20);
                                            v291 = *(uint32_u *)(((char *)(v265)) + 12);
                                            v292 = (uint8_t)v291 & 0x7f;
                                            v293 = v291 >> 7;
                                            for (;;) {
                                                v294 = v293 & v263;
                                                v295 = ((char *)(v261)) + (uint64_t)v294 * 144;
                                                v296 = movemask8x16(v_eq8x16(v_shuffle8x16(v292, v292, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v295));
                                                if (v296 == 0) goto continue_144294fc7;
                                                v297 = (uint16_t)v296;
                                                do {
                                                    v298 = ctz32(v297);
                                                    if (*(uint32_u *)(((char *)(v295)) + ((uint64_t)v298 << 3) + 16) != v291) goto continue_144294fc0;
                                                    *(uint16_u *)(((char *)(v274)) + 6) = *(uint16_u *)((uint64_t)(((v294 << 4) | v298) >> 4) * 144 + *(uint64_u *)(*(uint64_u *)v10 + 480) + ((uint64_t)(v298 & 0xf) << 3) + 20);
                                                    v299 = *(uint32_u *)(((char *)(v265)) + 16);
                                                    v300 = (uint8_t)v299 & 0x7f;
                                                    v301 = v299 >> 7;
                                                    for (;;) {
                                                        v302 = v301 & v263;
                                                        v303 = ((char *)(v261)) + (uint64_t)v302 * 144;
                                                        v304 = movemask8x16(v_eq8x16(v_shuffle8x16(v300, v300, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v303));
                                                        if (v304 == 0) goto continue_144295046;
                                                        v305 = (uint16_t)v304;
                                                        do {
                                                            v306 = ctz32(v305);
                                                            if (*(uint32_u *)(((char *)(v303)) + ((uint64_t)v306 << 3) + 16) != v299) goto continue_14429503f;
                                                            *(uint16_u *)(((char *)(v274)) + 8) = *(uint16_u *)((uint64_t)(((v302 << 4) | v306) >> 4) * 144 + *(uint64_u *)(*(uint64_u *)v10 + 480) + ((uint64_t)(v306 & 0xf) << 3) + 20);
                                                            v307 = *(uint32_u *)(((char *)(v265)) + 20);
                                                            v308 = (uint8_t)v307 & 0x7f;
                                                            v309 = v307 >> 7;
                                                            for (;;) {
                                                                v310 = v309 & v263;
                                                                v311 = ((char *)(v261)) + (uint64_t)v310 * 144;
                                                                v312 = movemask8x16(v_eq8x16(v_shuffle8x16(v308, v308, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v311));
                                                                if (v312 == 0) goto continue_1442950c5;
                                                                v313 = (uint16_t)v312;
                                                                do {
                                                                    v314 = ctz32(v313);
                                                                    if (*(uint32_u *)(((char *)(v311)) + ((uint64_t)v314 << 3) + 16) != v307) goto continue_1442950be;
                                                                    *(uint16_u *)(((char *)(v274)) + 10) = *(uint16_u *)((uint64_t)(((v310 << 4) | v314) >> 4) * 144 + *(uint64_u *)(*(uint64_u *)v10 + 480) + ((uint64_t)(v314 & 0xf) << 3) + 20);
                                                                    v315 = *(uint32_u *)(((char *)(v265)) + 24);
                                                                    v316 = (uint8_t)v315 & 0x7f;
                                                                    v317 = v315 >> 7;
                                                                    for (;;) {
                                                                        v318 = v317 & v263;
                                                                        v319 = ((char *)(v261)) + (uint64_t)v318 * 144;
                                                                        v320 = movemask8x16(v_eq8x16(v_shuffle8x16(v316, v316, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v319));
                                                                        if (v320 == 0) goto continue_144295144;
                                                                        v321 = (uint16_t)v320;
                                                                        do {
                                                                            v322 = ctz32(v321);
                                                                            if (*(uint32_u *)(((char *)(v319)) + ((uint64_t)v322 << 3) + 16) != v315) goto continue_14429513d;
                                                                            v114 = ((struct s_141053010_0 *)(*(ptr_u *)v10));
                                                                            *(uint16_u *)(((char *)(v274)) + 12) = *(uint16_u *)((uint64_t)(((v318 << 4) | v322) >> 4) * 144 + v114->f0x1e0_64 + ((uint64_t)(v322 & 0xf) << 3) + 20);
                                                                            v323 = *(uint32_u *)(((char *)(v265)) + 28);
                                                                            v324 = (uint8_t)v323 & 0x7f;
                                                                            v325 = v323 >> 7;
                                                                            for (;;) {
                                                                                v326 = v325 & v263;
                                                                                v327 = ((char *)(v261)) + (uint64_t)v326 * 144;
                                                                                v328 = movemask8x16(v_eq8x16(v_shuffle8x16(v324, v324, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v327));
                                                                                if (v328 == 0) goto continue_1442951c5;
                                                                                v329 = (uint16_t)v328;
                                                                                do {
                                                                                    v330 = ctz32(v329);
                                                                                    if (*(uint32_u *)(((char *)(v327)) + ((uint64_t)v330 << 3) + 16) == v323) goto break_1442951ca;
                                                                                    v331 = (v329 - 1) & v329;
                                                                                    v329 = v331;
                                                                                } while (v329 != 0);
                                                                            continue_1442951c5:
                                                                                v325 = v326 + 1;
                                                                            }
                                                                        continue_14429513d:
                                                                            v332 = (v321 - 1) & v321;
                                                                            v321 = v332;
                                                                        } while (v321 != 0);
                                                                    continue_144295144:
                                                                        v317 = v318 + 1;
                                                                    }
                                                                continue_1442950be:
                                                                    v333 = (v313 - 1) & v313;
                                                                    v313 = v333;
                                                                } while (v313 != 0);
                                                            continue_1442950c5:
                                                                v309 = v310 + 1;
                                                            }
                                                        continue_14429503f:
                                                            v334 = (v305 - 1) & v305;
                                                            v305 = v334;
                                                        } while (v305 != 0);
                                                    continue_144295046:
                                                        v301 = v302 + 1;
                                                    }
                                                continue_144294fc0:
                                                    v335 = (v297 - 1) & v297;
                                                    v297 = v335;
                                                } while (v297 != 0);
                                            continue_144294fc7:
                                                v293 = v294 + 1;
                                            }
                                        continue_144294f41:
                                            v336 = (v289 - 1) & v289;
                                            v289 = v336;
                                        } while (v289 != 0);
                                    continue_144294f48:
                                        v285 = v286 + 1;
                                    }
                                continue_144294ec2:
                                    v337 = (v281 - 1) & v281;
                                    v281 = v337;
                                } while (v281 != 0);
                            continue_144294ec9:
                                v277 = v278 + 1;
                            }
                        continue_144294e41:
                            v338 = (v272 - 1) & v272;
                            v272 = v338;
                        } while (v272 != 0);
                    continue_144294e48:
                        v268 = v269 + 1;
                    }
                break_1442951ca:
                    v264 = v264 + 1;
                    *(uint16_u *)(((char *)(v274)) + 14) = *(uint16_u *)((uint64_t)(((v326 << 4) | v330) >> 4) * 144 + v114->f0x1e0_64 + ((uint64_t)(v330 & 0xf) << 3) + 20);
                } while (v264 != v246);
            }
        }
    }
    v339 = v114->f0x1f4_32;
    if (v339 != 0) {
        v340 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
        v341 = v340->f0x94_32;
        if (v341 >= v339 || v340->f0x90_32 >= v339) {
            v342 = v340;
        } else {
            if (v341 == 0) {
                v342 = v340;
            } else {
                memcpy(0, ((void *)(v340->f0x98_64)), (uint64_t)v341 << 4);
                v342 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
            }
            v340->f0x90_32 = v339;
        }
        v342->f0x94_32 = v339;
        if (v114->f0x222_8 != 1) {
            sub_144299050(((struct s_1400247d0_1 *)(*(uint64_u *)v3)), ((struct s_140072420_39 *)(((char *)((void *)v114)) + 496)), ((struct s_140003fc0_0 *)(((char *)((void *)v340)) + 144)), *(uint32_u *)v4);
        } else {
            v343 = v114->f0x220_16;
            v344 = v342->f0xc4_32;
            if (v344 < v343) {
                if (v342->f0xc0_32 < v343) {
                    if (v344 != 0) {
                        memcpy(0, ((void *)(v342->f0xc8_64)), (uint64_t)v344 << 2);
                        v342 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
                    }
                    v342->f0xc0_32 = v343;
                }
            }
            v342->f0xc4_32 = v343;
            v345 = (void *)v114->f0x218_64;
            v346 = v114->f0x210_32 << 4;
            if (v346 == 0) {
                v347 = 0;
            } else {
                v347 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v345)) + (uint64_t)(v347 >> 4) * 144 + (v347 & 0xf)))) break;
                    v348 = v347 + 1;
                    if (v346 == v348) {
                        v347 = v346;
                        break;
                    }
                    v347 = v348;
                }
            }
            v349 = (uint64_t)v346 * 9;
            v350 = (uint64_t)(v347 >> 4) * 144 + ((uint64_t)(v347 & 0xf) << 3);
            if (v350 == v349) {
                v351 = v339;
            } else {
                v352 = v349 + 16;
                v353 = v350 + 16;
                do {
                    v354 = ((char *)(v345)) + v353;
                    if ((uint8_t)sub_140019b90(((struct class_146699e40 *)(*(uint64_u *)(*(uint64_u *)v3 + 8))), *(uint32_u *)v354, ((void *)(v6))) == 0) {
                        v355 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
                        v356 = *(uint16_u *)(((char *)(v354)) + 4);
                        v357 = v355->f0xd4_32;
                        v358 = (void *)v355->f0xc8_64;
                        if (__builtin_expect(!!(v357 == -1), 0)) {
                            *(uint32_u *)(((char *)(v358)) + (v356 << 2)) = 0;
                        } else {
                            v359 = v357;
                            *(uint32_u *)(((char *)(v358)) + (v356 << 2)) = v359;
                        }
                    } else {
                        v355 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
                        v360 = *(uint32_u *)v6;
                        v361 = (void *)v355->f0xc8_64;
                        v362 = *(uint16_u *)(((char *)(v354)) + 4);
                        *(uint32_u *)(((char *)(v361)) + (v362 << 2)) = v360;
                    }
                    if (v347 == v346) {
                        v363 = v346;
                        goto continue_b271;
                    }
                    v363 = v347 + 1;
                    for (;;) {
                        v364 = v363 == v346;
                        if (v363 >= v346) {
                            if (v364) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v345)) + (uint64_t)(v363 >> 4) * 144 + (v363 & 0xf)))) goto continue_b271;
                        v363 = v363 + 1;
                    }
                    v363 = v346;
                continue_b271:
                    v353 = (uint64_t)(v363 >> 4) * 144 + ((uint64_t)(v363 & 0xf) << 3) + 16;
                    v347 = v363;
                } while (v353 != v352);
                v351 = v355->f0x94_32;
                v114 = ((struct s_141053010_0 *)(*(ptr_u *)v10));
            }
            if (v351 != 0) {
                v365 = (void *)v114->f0x1f8_64;
                v366 = (void *)v114->f0x218_64;
                v367 = *(ptr_u *)(*(uint64_u *)v7 + 152);
                v368 = v114->f0x210_32 - 1;
                v369 = 0;
                do {
                    v370 = ((char *)(v365)) + v369 * 40;
                    v371 = *(uint32_u *)v370;
                    v372 = (uint8_t)v371 & 0x7f;
                    v373 = v371 >> 7;
                    for (;;) {
                        v374 = v373 & v368;
                        v375 = ((char *)(v366)) + (uint64_t)v374 * 144;
                        v376 = movemask8x16(v_eq8x16(v_shuffle8x16(v372, v372, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v375));
                        if (v376 == 0) goto continue_14429549f;
                        v377 = (uint16_t)v376;
                        do {
                            v378 = ctz32(v377);
                            if (*(uint32_u *)(((char *)(v375)) + ((uint64_t)v378 << 3) + 16) != v371) goto continue_144295498;
                            v379 = ((char *)(v367)) + (v369 << 4);
                            *(uint16_u *)v379 = *(uint16_u *)((uint64_t)(((v374 << 4) | v378) >> 4) * 144 + v114->f0x218_64 + ((uint64_t)(v378 & 0xf) << 3) + 20);
                            v380 = *(uint32_u *)(((char *)(v370)) + 4);
                            v381 = (uint8_t)v380 & 0x7f;
                            v382 = v380 >> 7;
                            for (;;) {
                                v383 = v382 & v368;
                                v384 = ((char *)(v366)) + (uint64_t)v383 * 144;
                                v385 = movemask8x16(v_eq8x16(v_shuffle8x16(v381, v381, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v384));
                                if (v385 == 0) goto continue_144295520;
                                v386 = (uint16_t)v385;
                                do {
                                    v387 = ctz32(v386);
                                    if (*(uint32_u *)(((char *)(v384)) + ((uint64_t)v387 << 3) + 16) != v380) goto continue_144295519;
                                    *(uint16_u *)(((char *)(v379)) + 2) = *(uint16_u *)((uint64_t)(((v383 << 4) | v387) >> 4) * 144 + *(uint64_u *)(*(uint64_u *)v10 + 536) + ((uint64_t)(v387 & 0xf) << 3) + 20);
                                    v388 = *(uint32_u *)(((char *)(v370)) + 8);
                                    v389 = (uint8_t)v388 & 0x7f;
                                    v390 = v388 >> 7;
                                    for (;;) {
                                        v391 = v390 & v368;
                                        v392 = ((char *)(v366)) + (uint64_t)v391 * 144;
                                        v393 = movemask8x16(v_eq8x16(v_shuffle8x16(v389, v389, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v392));
                                        if (v393 == 0) goto continue_14429559f;
                                        v394 = (uint16_t)v393;
                                        do {
                                            v395 = ctz32(v394);
                                            if (*(uint32_u *)(((char *)(v392)) + ((uint64_t)v395 << 3) + 16) != v388) goto continue_144295598;
                                            *(uint16_u *)(((char *)(v379)) + 4) = *(uint16_u *)((uint64_t)(((v391 << 4) | v395) >> 4) * 144 + *(uint64_u *)(*(uint64_u *)v10 + 536) + ((uint64_t)(v395 & 0xf) << 3) + 20);
                                            v396 = *(uint32_u *)(((char *)(v370)) + 12);
                                            v397 = (uint8_t)v396 & 0x7f;
                                            v398 = v396 >> 7;
                                            for (;;) {
                                                v399 = v398 & v368;
                                                v400 = ((char *)(v366)) + (uint64_t)v399 * 144;
                                                v401 = movemask8x16(v_eq8x16(v_shuffle8x16(v397, v397, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v400));
                                                if (v401 == 0) goto continue_14429561e;
                                                v402 = (uint16_t)v401;
                                                do {
                                                    v403 = ctz32(v402);
                                                    if (*(uint32_u *)(((char *)(v400)) + ((uint64_t)v403 << 3) + 16) != v396) goto continue_144295617;
                                                    *(uint16_u *)(((char *)(v379)) + 6) = *(uint16_u *)((uint64_t)(((v399 << 4) | v403) >> 4) * 144 + *(uint64_u *)(*(uint64_u *)v10 + 536) + ((uint64_t)(v403 & 0xf) << 3) + 20);
                                                    v404 = *(uint32_u *)(((char *)(v370)) + 16);
                                                    v405 = (uint8_t)v404 & 0x7f;
                                                    v406 = v404 >> 7;
                                                    for (;;) {
                                                        v407 = v406 & v368;
                                                        v408 = ((char *)(v366)) + (uint64_t)v407 * 144;
                                                        v409 = movemask8x16(v_eq8x16(v_shuffle8x16(v405, v405, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v408));
                                                        if (v409 == 0) goto continue_14429569d;
                                                        v410 = (uint16_t)v409;
                                                        do {
                                                            v411 = ctz32(v410);
                                                            if (*(uint32_u *)(((char *)(v408)) + ((uint64_t)v411 << 3) + 16) != v404) goto continue_144295696;
                                                            *(uint16_u *)(((char *)(v379)) + 8) = *(uint16_u *)((uint64_t)(((v407 << 4) | v411) >> 4) * 144 + *(uint64_u *)(*(uint64_u *)v10 + 536) + ((uint64_t)(v411 & 0xf) << 3) + 20);
                                                            v412 = *(uint32_u *)(((char *)(v370)) + 20);
                                                            v413 = (uint8_t)v412 & 0x7f;
                                                            v414 = v412 >> 7;
                                                            for (;;) {
                                                                v415 = v414 & v368;
                                                                v416 = ((char *)(v366)) + (uint64_t)v415 * 144;
                                                                v417 = movemask8x16(v_eq8x16(v_shuffle8x16(v413, v413, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v416));
                                                                if (v417 == 0) goto continue_14429571c;
                                                                v418 = (uint16_t)v417;
                                                                do {
                                                                    v419 = ctz32(v418);
                                                                    if (*(uint32_u *)(((char *)(v416)) + ((uint64_t)v419 << 3) + 16) != v412) goto continue_144295715;
                                                                    *(uint16_u *)(((char *)(v379)) + 10) = *(uint16_u *)((uint64_t)(((v415 << 4) | v419) >> 4) * 144 + *(uint64_u *)(*(uint64_u *)v10 + 536) + ((uint64_t)(v419 & 0xf) << 3) + 20);
                                                                    v420 = *(uint32_u *)(((char *)(v370)) + 24);
                                                                    v421 = (uint8_t)v420 & 0x7f;
                                                                    v422 = v420 >> 7;
                                                                    for (;;) {
                                                                        v423 = v422 & v368;
                                                                        v424 = ((char *)(v366)) + (uint64_t)v423 * 144;
                                                                        v425 = movemask8x16(v_eq8x16(v_shuffle8x16(v421, v421, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v424));
                                                                        if (v425 == 0) goto continue_14429579b;
                                                                        v426 = (uint16_t)v425;
                                                                        do {
                                                                            v427 = ctz32(v426);
                                                                            if (*(uint32_u *)(((char *)(v424)) + ((uint64_t)v427 << 3) + 16) != v420) goto continue_144295794;
                                                                            v114 = ((struct s_141053010_0 *)(*(ptr_u *)v10));
                                                                            *(uint16_u *)(((char *)(v379)) + 12) = *(uint16_u *)((uint64_t)(((v423 << 4) | v427) >> 4) * 144 + v114->f0x218_64 + ((uint64_t)(v427 & 0xf) << 3) + 20);
                                                                            v428 = *(uint32_u *)(((char *)(v370)) + 28);
                                                                            v429 = (uint8_t)v428 & 0x7f;
                                                                            v430 = v428 >> 7;
                                                                            for (;;) {
                                                                                v431 = v430 & v368;
                                                                                v432 = ((char *)(v366)) + (uint64_t)v431 * 144;
                                                                                v433 = movemask8x16(v_eq8x16(v_shuffle8x16(v429, v429, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v432));
                                                                                if (v433 == 0) goto continue_14429581c;
                                                                                v434 = (uint16_t)v433;
                                                                                do {
                                                                                    v435 = ctz32(v434);
                                                                                    if (*(uint32_u *)(((char *)(v432)) + ((uint64_t)v435 << 3) + 16) == v428) goto break_144295821;
                                                                                    v436 = (v434 - 1) & v434;
                                                                                    v434 = v436;
                                                                                } while (v434 != 0);
                                                                            continue_14429581c:
                                                                                v430 = v431 + 1;
                                                                            }
                                                                        continue_144295794:
                                                                            v437 = (v426 - 1) & v426;
                                                                            v426 = v437;
                                                                        } while (v426 != 0);
                                                                    continue_14429579b:
                                                                        v422 = v423 + 1;
                                                                    }
                                                                continue_144295715:
                                                                    v438 = (v418 - 1) & v418;
                                                                    v418 = v438;
                                                                } while (v418 != 0);
                                                            continue_14429571c:
                                                                v414 = v415 + 1;
                                                            }
                                                        continue_144295696:
                                                            v439 = (v410 - 1) & v410;
                                                            v410 = v439;
                                                        } while (v410 != 0);
                                                    continue_14429569d:
                                                        v406 = v407 + 1;
                                                    }
                                                continue_144295617:
                                                    v440 = (v402 - 1) & v402;
                                                    v402 = v440;
                                                } while (v402 != 0);
                                            continue_14429561e:
                                                v398 = v399 + 1;
                                            }
                                        continue_144295598:
                                            v441 = (v394 - 1) & v394;
                                            v394 = v441;
                                        } while (v394 != 0);
                                    continue_14429559f:
                                        v390 = v391 + 1;
                                    }
                                continue_144295519:
                                    v442 = (v386 - 1) & v386;
                                    v386 = v442;
                                } while (v386 != 0);
                            continue_144295520:
                                v382 = v383 + 1;
                            }
                        continue_144295498:
                            v443 = (v377 - 1) & v377;
                            v377 = v443;
                        } while (v377 != 0);
                    continue_14429549f:
                        v373 = v374 + 1;
                    }
                break_144295821:
                    v369 = v369 + 1;
                    *(uint16_u *)(((char *)(v379)) + 14) = *(uint16_u *)((uint64_t)(((v431 << 4) | v435) >> 4) * 144 + v114->f0x218_64 + ((uint64_t)(v435 & 0xf) << 3) + 20);
                } while (v369 != v351);
            }
        }
    }
    if (v114->f0x134_32 == 0) {
        return;
    }
    v444 = a6;
    sub_140438820(((void *)(v6)));
    v445 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
    v446 = v1 + 68;
    v447 = *(uint32_u *)v446;
    v448 = *(uint64_u *)v13;
    if (v447 < v448) {
        if (*(uint32_u *)v6 >= v448) {
            v449 = v447;
            v450 = *(ptr_u *)(v1 + 72);
        } else {
            v450 = (void *)sub_144d9c140(16, v448 << 6);
            v451 = *(uint32_u *)v446;
            if (__builtin_expect(!!(v451 != 0), 0)) {
                memcpy(v450, ((void *)(*(uint64_u *)(v1 + 72))), (uint64_t)v451 << 6);
            }
            v452 = v1 + 72;
            v453 = *(uint64_u *)v452;
            if (__builtin_expect(!!(v453 != 0), 0)) {
                sub_144d9c130(v453);
                v445 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
            } else {
                v445 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
            }
            v448 = *(uint64_u *)v13;
            *(ptr_u *)v452 = v450;
            *(uint32_u *)v6 = v448;
            v449 = *(uint32_u *)v446;
        }
        if (v449 != v448) {
            v454 = (uint64_t)v449 << 6;
            v455 = ((struct s_144293d70_33 *)(((char *)(v450)) + v454));
            v456 = (v448 << 6) - v454;
            do {
                if (v455 != NULL) {
                    *(v256_u *)&v455->f0xc_32 = v256(0, 0, 0, 0);
                    *(v256_u *)v455 = v256(0, 0, 0, 0);
                    *(uint128_u *)(((char *)((void *)v455)) + 46) = 0;
                    v455->f0x3e_16 = 0;
                    v455->f0xc_32 = 0x7f7fffff;
                }
                v455 = ((struct s_144293d70_33 *)(((char *)((void *)v455)) + 64));
                v456 = v456 - 64;
            } while (v456 != 0);
        }
    }
    v457 = ((char *)((void *)v114)) + 288;
    *(uint32_u *)v446 = v448;
    v458 = ((v448 << 4) + 127) & 0xffffff80;
    __chkstk();
    v459 = v39 - v458;
    __chkstk();
    v460 = v459 - v458;
    __chkstk();
    v461 = v460 - v458;
    v462 = *(uint64_u *)v3;
    v463 = a5;
    *(uint64_u *)(v461 - 8) = v461;
    v464 = v461 - 16;
    *(uint64_u *)v464 = v460;
    *(uint64_u *)(v461 - 24) = v459;
    *(uint32_u *)(v461 - 32) = v444;
    sub_144f59490(v445, v114, v462, v463, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    v465 = *(uint64_u *)v13;
    if ((uint16_t)v465 != 0) {
        v466 = v1 + 72;
        v467 = v465 << 4;
        v468 = 0;
        v469 = *(ptr_u *)v466;
        v470 = 0;
        v471 = 0;
        do {
            v472 = v468 << 2;
            v473 = (uint64_t)v469 + v472 + 16;
            *(uint128_t *)v473 = v_shuffle32x4(*(uint128_t *)(v460 + v468), *(uint128_u *)v473, 0, 1, 2, 7);
            v474 = *(uint64_u *)v466 + v472;
            *(uint128_t *)v474 = v_shuffle32x4(*(uint128_t *)(v459 + v468), *(uint128_u *)v474, 0, 1, 2, 7);
            v475 = *(uint128_t *)(v461 + v468);
            v476 = *(uint64_u *)v466 + v472;
            *(uint32_u *)(v476 + 40) = (uint32_t)(v475 >> 64);
            *(uint64_u *)(v476 + 32) = v475;
            v469 = *(ptr_u *)v466;
            v477 = (float)(int32_t)(uint32_t)*(uint16_u *)(v114->f0x138_64 + v470) * 0.00024414435f;
            v478 = ((char *)(v469)) + v472;
            *(float_u *)(((char *)(v478)) + 12) = v477 * v477;
            *(uint16_u *)(((char *)(v478)) + 46) = v471;
            v468 = v468 + 16;
            v470 = v470 + 22;
            v471 = v471 + 1;
        } while (v467 != v468);
    }
    v479 = ((struct s_140be15c0_0 *)(*(ptr_u *)v7));
    v480 = (struct s_141052e30_0 *)v479->f0x0_64;
    v481 = v479->f0x8_32;
    *(uint64_u *)v464 = v6;
    sub_144805320(v480, ((void *)(v5)), v481, ((struct s_14001b020_1 *)(v457)), __unset(stack_28));
    v479->f0xd0_32 = *(uint32_u *)v5;
    *(uint32_u *)v446 = 0;
    v482 = *(uint64_u *)(v1 + 72);
    if (v482 != 0) {
        sub_144d9c130(v482);
    }
    return;
}

void sub_144295b50(struct s_144295b50_0 *a1, struct s_144295b50_1 *a2, struct s_144295b50_2 *a3, struct s_144295b50_3 *a4)
{
    uint64_t v1, v2, v3, v11, v12, v17, v18, v19, v20, v26, v27, v30, v31, v32, v33, v37, v40, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v63, v64, v65, v68, v69, v70, v71, v74, v77, v79, v80,
        v81, v82, v83, v84, v89, v90, v91, v92, v93, v97, v98, v99, v100, v104, v105, v106, v107, v111,
        v112, v113, v114, v118, v119, v120, v121, v125, v126, v127, v128, v132, v133, v134, v135, v139,
        v140, v141, v142, v146, v147, v151, v153, v157;
    void *v4, *v5, *v7, *v8, *v10, *v13, *v25, *v28, *v38, *v41, *v57, *v66, *v67, *v76, *v96, *v103,
        *v110, *v117, *v124, *v131, *v138, *v145, *v148, *v149;
    struct s_144295b50_1 *v6;
    uint32_t v9, v22, v29, v39, v42, v43, v45, v56, v60, v61, v158, v159, v160;
    float v14, v15, v21, v23, v35, v36, v58, v87, v88, v152, v155, v156;
    int32_t v16;
    struct s_144295b50_32 *v24, *v62;
    uint8_t v34, v86, v95, v102, v109, v116, v123, v130, v137, v144, v154;
    struct s_144295b50_0 *v44;
    bool v59, v161;
    v256_t v72, v73, v75, v78;
    uint128_t v85, v94, v101, v108, v115, v122, v129, v136, v143;
    uint16_t v150;
    uint8_t local_418[816];

    v1 = (uint64_t)local_418 & 0xffffffffffffffe0;
    v2 = v1 + 800;
    v3 = v1 + 80;
    *(ptr_u *)v3 = a2;
    sub_1452f5480(((struct s_140007b80_0 *)(v2)), ((struct s_1452f5480_1 *)(a1)));
    v4 = *(ptr_u *)v2;
    v5 = *(ptr_u *)(v1 + 808);
    if (__builtin_expect(!!(((v5 != NULL) & (v4 != NULL)) != 1), 0)) {
        return;
    }
    v6 = ((struct s_140194660_32 *)(*(ptr_u *)v3));
    v7 = ((char *)(v4)) + 12;
    v8 = ((char *)(v5)) + 12;
    v9 = v6->f0x134_32;
    v10 = (void *)v6->f0x138_64;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v11 = __clobbered_rdx;
    } else {
        v12 = (uint64_t)v9 << 6;
        v13 = v10;
        v11 = 0;
        do {
            v14 = (float)(int32_t)(uint32_t)*(uint16_u *)v13 * 0.00024414435f;
            v15 = v14 * v14;
            *(float_u *)(((char *)(v7)) + v11) = v15;
            *(float_u *)(((char *)(v8)) + v11) = v15;
            v11 = v11 + 64;
            v13 = ((char *)(v13)) + 22;
        } while (v12 != v11);
    }
    v16 = *(uint16_u *)v10;
    v17 = v1 + 56;
    *(ptr_u *)v17 = v8;
    v18 = v1 + 64;
    *(ptr_u *)v18 = v7;
    v19 = v1 + 72;
    *(uint64_u *)v19 = v9;
    v20 = v1 + 48;
    *(ptr_u *)v20 = a1;
    v21 = (float)v16 * 0.00024414435f;
    v22 = a3->f0x4_32;
    v23 = v21 * v21;
    if (v22 >= 2) {
        v24 = (struct s_144295b50_32 *)a3->f0x8_64;
        v25 = ((char *)((void *)v24)) + 24;
        v26 = 1;
        do {
            if (*(uint32_u *)v25 != 0xe3da9c8b) goto continue_144295ca9;
            v27 = *(uint64_u *)v19;
            if (a1->f0x2c_32 < (uint32_t)v27) {
                if (a1->f0x28_32 < (uint32_t)v27) {
                    v28 = (void *)sub_144d9c140(1, v27);
                    a1 = ((struct s_140be15c0_0 *)(*(ptr_u *)v20));
                    v29 = a1->f0x2c_32;
                    if (__builtin_expect(!!(v29 != 0), 0)) {
                        memcpy(v28, ((void *)(a1->f0x30_64)), v29);
                        a1 = ((struct s_140be15c0_0 *)(*(ptr_u *)v20));
                    }
                    v30 = a1->f0x30_64;
                    if (__builtin_expect(!!(v30 != 0), 0)) {
                        sub_144d9c130(v30);
                        a1 = ((struct s_140be15c0_0 *)(*(ptr_u *)v20));
                    }
                    v27 = *(uint64_u *)v19;
                    a1->f0x30_64 = (uint64_t)v28;
                    a1->f0x28_32 = v27;
                }
            }
            a1->f0x2c_32 = v27;
            if (v24->f0xc_32 == 0) {
                return;
            }
            v31 = 0;
            v32 = 0;
            v33 = 12;
            for (;;) {
                *(uint8_t *)(a1->f0x30_64 + v31) = *(uint8_t *)(*(uint64_u *)(a3->f0x8_64 + v26 * 24 + 16) + v31);
                v34 = *(uint8_t *)(v24->f0x10_64 + v31);
                if (v34 == 0) {
                    v35 = 0.0f;
                } else {
                    if (v23 == 3.4028235e38f) goto continue_1442966f4;
                    v36 = (float)(int32_t)(uint32_t)v34 * 9.574289e-7f * (float)(int32_t)(uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)v3 + 312) + v32);
                    v35 = v36 * v36;
                }
                *(float_u *)(((char *)(v4)) + v33) = v35;
                *(float_u *)(((char *)(v5)) + v33) = v35;
            continue_1442966f4:
                v31 = v31 + 1;
                if (__builtin_expect(!!(v31 >= v24->f0xc_32), 0)) {
                    return;
                }
                v33 = v33 + 64;
                v32 = v32 + 22;
            }
        continue_144295ca9:
            v26 = v26 + 1;
            v25 = ((char *)(v25)) + 24;
        } while (v22 != v26);
    }
    v37 = *(uint64_u *)v19;
    if (a1->f0x2c_32 >= (uint32_t)v37) {
        v38 = (void *)a1->f0x30_64;
    } else if (a1->f0x28_32 >= (uint32_t)v37) {
        v38 = (void *)a1->f0x30_64;
    } else {
        v38 = (void *)sub_144d9c140(1, v37);
        a1 = ((struct s_140be15c0_0 *)(*(ptr_u *)v20));
        v39 = a1->f0x2c_32;
        if (__builtin_expect(!!(v39 != 0), 0)) {
            memcpy(v38, ((void *)(a1->f0x30_64)), v39);
            a1 = ((struct s_140be15c0_0 *)(*(ptr_u *)v20));
        }
        v40 = a1->f0x30_64;
        if (__builtin_expect(!!(v40 != 0), 0)) {
            sub_144d9c130(v40);
            a1 = ((struct s_140be15c0_0 *)(*(ptr_u *)v20));
        }
        a1->f0x30_64 = (uint64_t)v38;
        a1->f0x28_32 = v37;
        v11 = __clobbered_rdx;
    }
    a1->f0x2c_32 = v37;
    sub_1452e3380(v38, (v11 & 0xffffffffffffff00) | 255, v37);
    v41 = (void *)a4->f0x8_64;
    v42 = a4->f0x0_32 << 4;
    if (__builtin_expect(!!(v42 == 0), 0)) {
        v43 = 0;
        v44 = ((struct s_140be15c0_0 *)(*(ptr_u *)v20));
    } else {
        v44 = ((struct s_140be15c0_0 *)(*(ptr_u *)v20));
        v43 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v41)) + (uint64_t)(v43 >> 4) * 144 + (v43 & 0xf)))) break;
            v45 = v43 + 1;
            if (v42 == v45) {
                v43 = v42;
                break;
            }
            v43 = v45;
        }
    }
    v46 = (uint64_t)v42 * 9;
    v47 = (uint64_t)(v43 >> 4) * 144 + ((uint64_t)(v43 & 0xf) << 3);
    if (v47 == v46) {
        return;
    }
    v48 = v46 + 16;
    v49 = v1 + 200;
    *(ptr_u *)v49 = a3;
    v50 = v1 + 104;
    *(uint32_u *)v50 = v42;
    v51 = v1 + 216;
    *(ptr_u *)v51 = v41;
    v52 = v1 + 192;
    *(uint64_u *)v52 = v48;
    v53 = v1 + 208;
    *(uint64_u *)v53 = (uint32_t)v37 >> 3;
    v54 = v1 + 100;
    *(uint32_u *)v54 = (uint32_t)v37 & 0xfff8;
    v55 = v47 + 16;
    v56 = v42;
    do {
        v57 = ((char *)(v41)) + v55;
        v58 = *(float_u *)(((char *)(v57)) + 4);
        v59 = f32_unordered(v58, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v58, 0.0f) || v59), 0)) {
            v60 = a3->f0x4_32;
            if (__builtin_expect(!!(v60 != 0), 0)) {
                v61 = *(uint32_u *)v57;
                v62 = (struct s_144295b50_32 *)a3->f0x8_64;
                v63 = v60;
                while (v61 != v62->f0x0_32) {
                    if (v63 == 1) goto L_b24;
                    v62 = ((struct s_144295b50_32 *)(((char *)((void *)v62)) + 24));
                    v63 = v63 - 1;
                }
                if ((uint32_t)v37 == v62->f0xc_32) {
                    v64 = v1 + 108;
                    *(uint32_u *)v64 = v43;
                    v65 = v1 + 120;
                    *(uint64_u *)v65 = v55;
                    if (__builtin_expect(!!((uint32_t)v37 > 7), 0)) {
                        v66 = *(ptr_u *)v18;
                        v67 = *(ptr_u *)v17;
                        v68 = v1 + 112;
                        *(uint64_u *)v68 = 0;
                        v69 = 0;
                        v70 = 0;
                        do {
                            v71 = v69 << 3;
                            v72 = zext256_32(*(uint32_u *)(((char *)(v41)) + v55 + 4));
                            v73 = v_fmuladd32x8(v_shuffle32x8(v72, v72, 0, 0, 0, 0, 0, 0, 0, 0), v_fmuladd32x8(v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x8(v_zext8to32x8(*(uint64_u *)(v62->f0x10_64 + v71))), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                            v74 = v1 + 128;
                            *(v256_t *)v74 = v73;
                            v75 = v_fmax_x86_32x8(v_fmul32x8(v73, v256(0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000)), *(v256_u *)&g_145f437e0);
                            v76 = (void *)v44->f0x30_64;
                            v77 = v1 + 88;
                            *(uint64_u *)v77 = v69;
                            v78 = v_sgt32x8(v_zext8to32x8(*(uint64_u *)(((char *)(v76)) + v71)), v_ftosi_rtz32x8(v_fmin_x86_32x8(v75, v256(0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000))));
                            v79 = v1 + 160;
                            *(v256_t *)v79 = v78;
                            if (eq1_256(and256(v78, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) goto continue_b61;
                            if (v23 != 3.4028235e38f) {
                                v80 = 0;
                                v81 = *(uint64_u *)v68;
                                v82 = 0;
                                do {
                                    v83 = v1 + 256;
                                    *(v256_t *)v83 = *(v256_t *)v79;
                                    if ((uint32_t)sub_1455cb500(((void *)(v83)), (uint32_t)v80) == 0) goto continue_b60;
                                    v84 = v1 + 224;
                                    *(v256_t *)v84 = *(v256_t *)v74;
                                    ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v84, (uint32_t)v80,   &v85);
                                    v86 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v85, (uint32_t)-(int32_t)(as_f32((uint32_t)v85) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, as_f32((uint32_t)v85)), 0.5f)), 0, 32))));
                                    *(uint8_t *)(v80 + (*(uint64_u *)(*(uint64_u *)v20 + 48) + v70)) = v86;
                                    if (__builtin_expect(!!(v86 == 0), 1)) {
                                        v87 = 0.0f;
                                    } else {
                                        v88 = 0.00024414435f * as_f32((uint32_t)v85) * (float)(int32_t)(uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)v3 + 312) + v81);
                                        v87 = v88 * v88;
                                    }
                                    *(float_u *)(((char *)(v66)) + v82) = v87;
                                    *(float_u *)(((char *)(v67)) + v82) = v87;
                                continue_b60:
                                    v80 = v80 + 1;
                                    v81 = v81 + 22;
                                    v82 = v82 + 64;
                                } while (v80 != 8);
                            } else {
                                v89 = v1 + 768;
                                *(v256_t *)v89 = *(v256_t *)v79;
                                v90 = sub_1455cb500(((void *)(v89)), 0);
                                v91 = *(uint64_u *)v77;
                                if ((uint32_t)v90 != 0) {
                                    v92 = v1 + 736;
                                    v93 = v91 << 3;
                                    *(v256_t *)v92 = *(v256_t *)v74;
                                    ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v92, 0,   &v94);
                                    v95 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v94, (uint32_t)-(int32_t)(as_f32((uint32_t)v94) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, as_f32((uint32_t)v94)), 0.5f)), 0, 32))));
                                    *(uint8_t *)(((char *)(v76)) + v93) = v95;
                                    if (v95 == 0) {
                                        v96 = *(ptr_u *)v17;
                                        v97 = v91 << 9;
                                        *(uint32_u *)(*(uint64_u *)v18 + v97) = 0;
                                        *(uint32_u *)(((char *)(v96)) + v97) = 0;
                                    }
                                }
                                v98 = v1 + 704;
                                *(v256_t *)v98 = *(v256_t *)v79;
                                if ((uint32_t)sub_1455cb500(((void *)(v98)), 1) != 0) {
                                    v99 = v1 + 672;
                                    v100 = (v91 << 3) + 1;
                                    *(v256_t *)v99 = *(v256_t *)v74;
                                    ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v99, 1,   &v101);
                                    v102 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v101, (uint32_t)-(int32_t)(as_f32((uint32_t)v101) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, as_f32((uint32_t)v101)), 0.5f)), 0, 32))));
                                    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v20 + 48) + v100) = v102;
                                    if (v102 == 0) {
                                        v103 = *(ptr_u *)v17;
                                        v104 = v100 << 6;
                                        *(uint32_u *)(*(uint64_u *)v18 + v104) = 0;
                                        *(uint32_u *)(((char *)(v103)) + v104) = 0;
                                    }
                                }
                                v105 = v1 + 640;
                                *(v256_t *)v105 = *(v256_t *)v79;
                                if ((uint32_t)sub_1455cb500(((void *)(v105)), 2) != 0) {
                                    v106 = v1 + 608;
                                    v107 = (v91 << 3) + 2;
                                    *(v256_t *)v106 = *(v256_t *)v74;
                                    ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v106, 2,   &v108);
                                    v109 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v108, (uint32_t)-(int32_t)(as_f32((uint32_t)v108) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, as_f32((uint32_t)v108)), 0.5f)), 0, 32))));
                                    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v20 + 48) + v107) = v109;
                                    if (v109 == 0) {
                                        v110 = *(ptr_u *)v17;
                                        v111 = v107 << 6;
                                        *(uint32_u *)(*(uint64_u *)v18 + v111) = 0;
                                        *(uint32_u *)(((char *)(v110)) + v111) = 0;
                                    }
                                }
                                v112 = v1 + 576;
                                *(v256_t *)v112 = *(v256_t *)v79;
                                if ((uint32_t)sub_1455cb500(((void *)(v112)), 3) != 0) {
                                    v113 = v1 + 544;
                                    v114 = (v91 << 3) + 3;
                                    *(v256_t *)v113 = *(v256_t *)v74;
                                    ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v113, 3,   &v115);
                                    v116 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v115, (uint32_t)-(int32_t)(as_f32((uint32_t)v115) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, as_f32((uint32_t)v115)), 0.5f)), 0, 32))));
                                    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v20 + 48) + v114) = v116;
                                    if (v116 == 0) {
                                        v117 = *(ptr_u *)v17;
                                        v118 = v114 << 6;
                                        *(uint32_u *)(*(uint64_u *)v18 + v118) = 0;
                                        *(uint32_u *)(((char *)(v117)) + v118) = 0;
                                    }
                                }
                                v119 = v1 + 512;
                                *(v256_t *)v119 = *(v256_t *)v79;
                                if ((uint32_t)sub_1455cb500(((void *)(v119)), 4) != 0) {
                                    v120 = v1 + 480;
                                    v121 = (v91 << 3) + 4;
                                    *(v256_t *)v120 = *(v256_t *)v74;
                                    ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v120, 4,   &v122);
                                    v123 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v122, (uint32_t)-(int32_t)(as_f32((uint32_t)v122) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, as_f32((uint32_t)v122)), 0.5f)), 0, 32))));
                                    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v20 + 48) + v121) = v123;
                                    if (v123 == 0) {
                                        v124 = *(ptr_u *)v17;
                                        v125 = v121 << 6;
                                        *(uint32_u *)(*(uint64_u *)v18 + v125) = 0;
                                        *(uint32_u *)(((char *)(v124)) + v125) = 0;
                                    }
                                }
                                v126 = v1 + 448;
                                *(v256_t *)v126 = *(v256_t *)v79;
                                if ((uint32_t)sub_1455cb500(((void *)(v126)), 5) != 0) {
                                    v127 = v1 + 416;
                                    v128 = (v91 << 3) + 5;
                                    *(v256_t *)v127 = *(v256_t *)v74;
                                    ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v127, 5,   &v129);
                                    v130 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v129, (uint32_t)-(int32_t)(as_f32((uint32_t)v129) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, as_f32((uint32_t)v129)), 0.5f)), 0, 32))));
                                    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v20 + 48) + v128) = v130;
                                    if (v130 == 0) {
                                        v131 = *(ptr_u *)v17;
                                        v132 = v128 << 6;
                                        *(uint32_u *)(*(uint64_u *)v18 + v132) = 0;
                                        *(uint32_u *)(((char *)(v131)) + v132) = 0;
                                    }
                                }
                                v133 = v1 + 384;
                                *(v256_t *)v133 = *(v256_t *)v79;
                                if ((uint32_t)sub_1455cb500(((void *)(v133)), 6) != 0) {
                                    v134 = v1 + 352;
                                    v135 = (v91 << 3) + 6;
                                    *(v256_t *)v134 = *(v256_t *)v74;
                                    ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v134, 6,   &v136);
                                    v137 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v136, (uint32_t)-(int32_t)(as_f32((uint32_t)v136) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, as_f32((uint32_t)v136)), 0.5f)), 0, 32))));
                                    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v20 + 48) + v135) = v137;
                                    if (v137 == 0) {
                                        v138 = *(ptr_u *)v17;
                                        v139 = v135 << 6;
                                        *(uint32_u *)(*(uint64_u *)v18 + v139) = 0;
                                        *(uint32_u *)(((char *)(v138)) + v139) = 0;
                                    }
                                }
                                v140 = v1 + 320;
                                *(v256_t *)v140 = *(v256_t *)v79;
                                if ((uint32_t)sub_1455cb500(((void *)(v140)), 7) == 0) goto continue_b61;
                                v141 = v1 + 288;
                                v142 = (*(uint64_u *)v77 << 3) + 7;
                                *(v256_t *)v141 = *(v256_t *)v74;
                                ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v141, 7,   &v143);
                                v144 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v143, (uint32_t)-(int32_t)(as_f32((uint32_t)v143) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, as_f32((uint32_t)v143)), 0.5f)), 0, 32))));
                                *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v20 + 48) + v142) = v144;
                                if (v144 == 0) {
                                    v145 = *(ptr_u *)v17;
                                    v146 = v142 << 6;
                                    *(uint32_u *)(*(uint64_u *)v18 + v146) = 0;
                                    *(uint32_u *)(((char *)(v145)) + v146) = 0;
                                }
                            }
                        continue_b61:
                            v147 = *(uint64_u *)v77;
                            *(uint64_u *)v68 = *(uint64_u *)v68 + 176;
                            v44 = ((struct s_140be15c0_0 *)(*(ptr_u *)v20));
                            v41 = *(ptr_u *)v51;
                            v55 = *(uint64_u *)v65;
                            v69 = v147 + 1;
                            v70 = v70 + 8;
                            v66 = ((char *)(v66)) + 512;
                            v67 = ((char *)(v67)) + 512;
                        } while (v69 != *(uint64_u *)v53);
                    }
                    v37 = *(uint64_u *)v19;
                    a3 = ((struct s_144295b50_2 *)(*(ptr_u *)v49));
                    v148 = *(ptr_u *)v18;
                    v149 = *(ptr_u *)v17;
                    v56 = *(uint32_u *)v50;
                    v43 = *(uint32_u *)v64;
                    v48 = *(uint64_u *)v52;
                    if (((uint32_t)v37 & 0xffff0007) != 0) {
                        v150 = *(uint32_u *)v54;
                        do {
                            v151 = v150;
                            v152 = f32_fma(f32_fma(0.003921569f, (float)(int32_t)(uint32_t)*(uint8_t *)(v62->f0x10_64 + v151), -1.0f), *(float_u *)(((char *)(v41)) + v55 + 4), 1.0f);
                            v153 = v44->f0x30_64 + v151;
                            v154 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm4, (uint32_t)-(int32_t)(v152 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, v152), 0.5f)), 0, 32))));
                            if (*(uint8_t *)v153 <= v154) goto continue_b49;
                            *(uint8_t *)v153 = v154;
                            if (v154 == 0) {
                                v155 = 0.0f;
                            } else {
                                if (v23 == 3.4028235e38f) goto continue_b49;
                                v156 = 0.00024414435f * v152 * (float)(int32_t)(uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)v3 + 312) + v151 * 22);
                                v155 = v156 * v156;
                            }
                            v157 = (uint32_t)v150 << 6;
                            *(float_u *)(((char *)(v148)) + v157) = v155;
                            *(float_u *)(((char *)(v149)) + v157) = v155;
                        continue_b49:
                            v158 = (uint32_t)v150 + 1;
                            v150 = v158;
                            v55 = *(uint64_u *)v65;
                        } while ((uint32_t)v37 > (uint16_t)v158);
                    }
                }
            }
        }
    L_b24:
        v159 = v56;
        if (v43 == v56) goto continue_b37;
        v160 = v43 + 1;
        for (;;) {
            v161 = v160 == v56;
            if (v160 >= v56) {
                if (v161) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v41)) + (uint64_t)(v160 >> 4) * 144 + (v160 & 0xf)))) {
                v159 = v160;
                goto continue_b37;
            }
            v160 = v160 + 1;
        }
    continue_b37:
        v55 = (uint64_t)(v159 >> 4) * 144 + ((uint64_t)(v159 & 0xf) << 3) + 16;
        v43 = v159;
    } while (v55 != v48);
    return;
}

void sub_1442967e0(struct s_1442967e0_0 *a1, struct s_1442967e0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v3, v4, v5, v6, v7, v9, v10, v11, v13, v16, v18, v19, v20, v21, v32, v34, v36, v38, v42,
        v44, v45, v47, v48, v55, v67, v68, v83, v84, v86, v87, v90, v96, v103, v178, v185, v186, v187,
        v189, v193, v194, v195, v196, v197, v199, v202, v229, v231, v233, v234, v235, v236, v239, v249,
        v250, v255, v256, v261, v262, v267, v268, v273, v324, v326, v336, v337, v342, v343, v348, v349,
        v354, v355, v360, v385, v386, v390, v391, v397, v404, v407, v408, v409, v412, v413, v423, v424,
        v426, v427, v430;
    struct s_1419860d0_0 *v2, *v394, *v425;
    uint16_t v8, v27, v192, v287, v377, v392, v428;
    void *v12, *v22, *v23, *v24, *v29, *v31, *v37, *v40, *v43, *v65, *v79, *v88, *v92, *v95, *v99, *v100,
        *v101, *v104, *v109, *v113, *v118, *v126, *v134, *v142, *v150, *v158, *v166, *v183, *v188, *v190,
        *v203, *v211, *v214, *v225, *v228, *v230, *v247, *v253, *v259, *v265, *v271, *v276, *v283, *v286,
        *v288, *v298, *v302, *v305, *v309, *v334, *v340, *v346, *v352, *v358, *v363, *v369, *v373, *v378,
        *v382, *v396, *v402, *v411;
    struct s_1442967e0_0 *v14, *v62, *v71, *v76, *v89, *v181, *v198, *v400, *v421;
    struct s_1442967e0_32 *v15;
    uint32_t v17, v25, v26, v28, v30, v33, v59, v60, v61, v63, v64, v66, v69, v70, v72, v73, v74, v75,
        v77, v78, v80, v81, v82, v85, v91, v93, v94, v97, v102, v105, v107, v108, v110, v111, v112, v114,
        v116, v117, v119, v120, v121, v122, v124, v125, v127, v128, v129, v130, v132, v133, v135, v136,
        v137, v138, v140, v141, v143, v144, v145, v146, v148, v149, v151, v152, v153, v154, v156, v157,
        v159, v160, v161, v162, v164, v165, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v179, v180, v182, v184, v191, v200, v204, v205, v206, v232, v395, v398, v399, v401, v403,
        v429;
    uint8_t v35, v39, v41, v57, v58, v237, v238, v240, v248, v254, v260, v266, v272, v277, v278, v279,
        v280, v325, v327, v335, v341, v347, v353, v359, v364, v365, v366, v370;
    v256_t v46, v51, v52, v53, v54, v310, v311, v379, v380, v383, v384, v405, v406, v410, v414, v415,
        v416, v417, v418, v420;
    uint128_t v49, v50, v106, v115, v123, v131, v139, v147, v155, v163, v209, v210, v212, v213, v215,
        v216, v217, v218, v219, v220, v221, v222, v223, v224, v226, v227, v241, v242, v243, v244, v245,
        v246, v251, v252, v257, v258, v263, v264, v269, v270, v274, v275, v281, v282, v284, v285, v290,
        v291, v292, v293, v294, v295, v296, v297, v299, v300, v301, v303, v304, v306, v307, v308, v312,
        v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v328, v329, v330, v331, v332,
        v333, v338, v339, v344, v345, v350, v351, v356, v357, v361, v362, v367, v368, v371, v372, v374,
        v375, v376, v387, v388, v389, v419;
    struct s_1442967e0_1 *v56, *v422;
    bool v98;
    struct s_1442967e0_36 *v201;
    struct s_1442967e0_37 *v207;
    struct s_1442967e0_38 *v208;
    struct s_144f5a7f0_0 *v289;
    struct s_144f5a7f0_0 *v381;
    float v393;
    uint8_t local_218[304];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (uint64_t)local_218 & 0xffffffffffffffe0;
    v2 = (struct s_1419860d0_0 *)a1->f0x0_64;
    if (v2 != NULL && a1->f0x8_32 != 0) {
        return;
    }
    v3 = v1 + 48;
    *(uint32_u *)v3 = a4;
    v4 = v1 + 192;
    *(uint16_u *)v4 = 257;
    v5 = v1 + 64;
    v6 = v1 + 24;
    *(ptr_u *)v6 = a2;
    v7 = v1 + 16;
    *(ptr_u *)v7 = a1;
    sub_1419860d0(v2, ((void *)(v5)), ((struct s_1412c4d70_33 *)(((char *)((void *)a2)) + 1416)), ((void *)(v4)));
    *(uint32_u *)(*(uint64_u *)v7 + 8) = *(uint32_u *)v5;
    v8 = a2->f0x590_16;
    v9 = (uint32_t)v8 << 4;
    v10 = v1 + 40;
    *(uint64_u *)v10 = v9;
    __chkstk();
    v11 = v1 - v9;
    v12 = (void *)a2->f0x588_64;
    v13 = v1 + 168;
    *(uint64_u *)v13 = v11;
    sub_1410fbda0(v12, v8, ((void *)(v11)), 0x7fffffff);
    v14 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
    v15 = (struct s_1442967e0_32 *)v14->f0x18_64;
    v16 = v1 + 36;
    *(uint32_u *)v16 = a3;
    if (v15->f0x4_32 < v8) {
        v17 = v14->f0x14_32;
        if (v17 != 0) {
            v18 = (uint64_t)v17 << 5;
            v19 = v1 + 256;
            *(uint64_u *)v19 = (uint32_t)((uint64_t)v8 - 1);
            v20 = v1 + 56;
            *(uint16_u *)v20 = 32;
            v21 = 0;
            do {
                v22 = ((char *)((void *)v15)) + v21;
                v23 = ((char *)(v22)) + 4;
                if (*(uint32_u *)v23 >= v8 || *(uint32_u *)v22 >= v8) goto continue_b12;
                v24 = ((char *)(v22)) + 20;
                v25 = *(uint32_u *)v24;
                if (__builtin_expect(!!(v25 > 31), 1)) {
                    v26 = v8;
                } else {
                    v27 = *(uint16_u *)v20 / (uint16_t)(uint8_t)v25;
                    if ((uint16_t)(uint8_t)v27 != v27) __trap("de");
                    v28 = (uint8_t)v27;
                    v26 = -v28 & ((uint32_t)*(uint64_u *)v19 + v28);
                }
                v29 = (void *)sub_144d9c140(*(uint32_u *)(((char *)(v22)) + 16), v26 * (uint64_t)v25);
                v30 = *(uint32_u *)v23;
                if (__builtin_expect(!!(v30 != 0), 0)) {
                    memcpy(v29, ((void *)(*(uint64_u *)(((char *)(v22)) + 8))), *(uint32_u *)v24 * (uint64_t)v30);
                }
                v31 = ((char *)(v22)) + 8;
                v32 = *(uint64_u *)v31;
                if (__builtin_expect(!!(v32 != 0), 0)) {
                    sub_144d9c130(v32);
                }
                *(ptr_u *)v31 = v29;
                *(uint32_u *)v22 = v26;
                v33 = *(uint32_u *)v23;
                v34 = *(uint32_u *)v24;
                memset(((char *)(v29)) + v34 * v33, 0, (v26 - v33) * v34);
                v14 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
            continue_b12:
                *(uint32_u *)v23 = v8;
                v21 = v21 + 32;
            } while (v18 != v21);
        }
    }
    v35 = v14->f0x20_8;
    if (v35 == 255) {
        v36 = 0;
        v37 = NULL;
    } else {
        v38 = v14->f0x18_64 + ((uint32_t)v35 << 5);
        v36 = (*(uint32_u *)(v38 + 20) * (uint64_t)*(uint32_u *)(v38 + 4) + 31) >> 5;
        v37 = *(ptr_u *)(v38 + 8);
    }
    v39 = v14->f0x21_8;
    if (v39 == 255) {
        v40 = NULL;
    } else {
        v40 = *(ptr_u *)(v14->f0x18_64 + ((uint32_t)v39 << 5) + 8);
    }
    v41 = v14->f0x22_8;
    v42 = v1 + 176;
    *(uint64_u *)v42 = v8;
    if (v41 == 255) {
        v43 = NULL;
    } else {
        v43 = *(ptr_u *)(v14->f0x18_64 + ((uint32_t)v41 << 5) + 8);
    }
    v44 = *(uint64_u *)v13;
    if (__builtin_expect(!!((uint32_t)v36 != 0), 1)) {
        v45 = (uint64_t)(uint32_t)v36 << 3;
        v46 = zext256_32((uint32_t)*(uint64_u *)v42 - 1);
        v47 = v1 + 256;
        *(v256_t *)v47 = v_shuffle32x8(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0);
        v48 = 0;
        do {
            v49 = (uint32_t)v48;
            v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            v51 = zext256_128(v50 | u128(0x300000002, 0x100000004));
            v52 = zext256_32((uint32_t)(v48 + 5));
            v53 = zext256_32((uint32_t)(v48 + 6));
            v54 = zext256_32((uint32_t)(v48 + 7));
            *(v256_u *)v4 = v_umin32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v51, v51, 0, 1, 0, 3), zext256_128(v50), 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle32x8(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), *(v256_u *)v47);
            ((void (*)(FD_ANYARGS))sub_1455cb530)(v5, v44, v4,   &v36);
            v55 = v48 << 2;
            *(v256_t *)(((char *)(v37)) + v55) = *(v256_t *)v5;
            *(v256_t *)(((char *)(v40)) + v55) = *(v256_t *)(v1 + 96);
            *(v256_t *)(((char *)(v43)) + v55) = *(v256_t *)(v1 + 128);
            v48 = v48 + 8;
        } while (v45 != v48);
    }
    v56 = ((struct s_1442967e0_1 *)(*(ptr_u *)v6));
    v57 = v56->f0x71a_8;
    v58 = v57;
    v59 = *(uint64_u *)v42;
    v60 = (v56->f0x6ec_32 + v59) << 4;
    if (v57 != 1) {
        v61 = 0;
    } else {
        v61 = (uint32_t)(((uint64_t)v56->f0x718_16 << 2) + 15) & 0xfffffff0;
    }
    v62 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
    v63 = *(uint32_u *)v16;
    v64 = v61 + v60;
    if (v62->f0x2c_32 >= v64 || v62->f0x28_32 >= v64) {
        v65 = (void *)v62->f0x30_64;
    } else {
        v65 = (void *)sub_144d9c140(1, v64);
        v62 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
        v66 = v62->f0x2c_32;
        if (__builtin_expect(!!(v66 != 0), 0)) {
            memcpy(v65, ((void *)(v62->f0x30_64)), v66);
            v62 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
        }
        v67 = v62->f0x30_64;
        if (v67 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v67,   &v67);
            v62 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
        }
        v62->f0x30_64 = (uint64_t)v65;
        v62->f0x28_32 = v64;
        v58 = v56->f0x71a_8;
    }
    v68 = *(uint64_u *)v10;
    v62->f0x2c_32 = v64;
    v62->f0x3c_32 = 0;
    v62->f0x40_64 = (uint64_t)v65;
    v62->f0x38_32 = v59;
    *(uint128_u *)&v62->f0x58_32 = 0;
    v69 = v56->f0x6ec_32;
    v62->f0x60_64 = v68 + (uint64_t)v65;
    v62->f0x58_32 = v69;
    if (v58 == 1) {
        *(uint128_u *)&v62->f0x48_32 = 0;
        v70 = v56->f0x718_16;
        v62->f0x50_64 = ((v69 + v59) << 4) + (uint64_t)v65;
        v62->f0x48_32 = v70;
    }
    v62->f0x3c_32 = v59;
    memset(v65, 0, *(uint64_u *)v10);
    v71 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
    v72 = *(uint32_u *)v3;
    v71->f0x80_32 = 0xffffffff;
    if (v72 != 0) {
        sub_1401cfe50(((struct class_146699e40 *)(*(uint64_u *)(a5 + 8))), ((struct s_14002cac0_1 *)(v5)), v72);
        if (*(uint8_t *)v5 == 0) {
            v73 = 0xffffffff;
        } else {
            v73 = *(uint32_u *)(v1 + 68);
        }
        v71 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
        v71->f0x80_32 = v73;
    }
    v74 = v56->f0x6ec_32;
    v75 = v71->f0x5c_32;
    if (v75 >= v74 || v71->f0x58_32 >= v74) {
        v76 = v71;
    } else {
        if (v75 == 0) {
            v76 = v71;
        } else {
            memcpy(0, ((void *)(v71->f0x60_64)), (uint64_t)v75 << 4);
            v76 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
        }
        v71->f0x58_32 = v74;
    }
    v76->f0x5c_32 = v74;
    if (v56->f0x71a_8 != 1) {
        sub_144299050(((struct s_1400247d0_1 *)(a5)), ((struct s_140072420_39 *)(((char *)((void *)v56)) + 1768)), ((struct s_140003fc0_0 *)(((char *)((void *)v71)) + 88)), v72);
    } else {
        v77 = v56->f0x718_16;
        v78 = v76->f0x4c_32;
        if (v78 < v77) {
            if (v76->f0x48_32 < v77) {
                if (v78 != 0) {
                    memcpy(0, ((void *)(v76->f0x50_64)), (uint64_t)v78 << 2);
                    v76 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
                }
                v76->f0x48_32 = v77;
            }
        }
        v76->f0x4c_32 = v77;
        v79 = (void *)v56->f0x710_64;
        v80 = v56->f0x708_32 << 4;
        if (v80 == 0) {
            v81 = 0;
        } else {
            v81 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v79)) + (uint64_t)(v81 >> 4) * 144 + (v81 & 0xf)))) break;
                v82 = v81 + 1;
                if (v80 == v82) {
                    v81 = v80;
                    break;
                }
                v81 = v82;
            }
        }
        v83 = (uint64_t)v80 * 9;
        v84 = (uint64_t)(v81 >> 4) * 144 + ((uint64_t)(v81 & 0xf) << 3);
        if (v84 == v83) {
            v85 = v74;
        } else {
            v86 = v83 + 16;
            v87 = v84 + 16;
            do {
                v88 = ((char *)(v79)) + v87;
                if ((uint8_t)sub_140019b90(((struct class_146699e40 *)(*(uint64_u *)(a5 + 8))), *(uint32_u *)v88, ((void *)(v5))) == 0) {
                    v89 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
                    v90 = *(uint16_u *)(((char *)(v88)) + 4);
                    v91 = v89->f0x80_32;
                    v92 = (void *)v89->f0x50_64;
                    if (__builtin_expect(!!(v91 == -1), 0)) {
                        *(uint32_u *)(((char *)(v92)) + (v90 << 2)) = 0;
                    } else {
                        v93 = v91;
                        *(uint32_u *)(((char *)(v92)) + (v90 << 2)) = v93;
                    }
                } else {
                    v89 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
                    v94 = *(uint32_u *)v5;
                    v95 = (void *)v89->f0x50_64;
                    v96 = *(uint16_u *)(((char *)(v88)) + 4);
                    *(uint32_u *)(((char *)(v95)) + (v96 << 2)) = v94;
                }
                if (v81 == v80) {
                    v97 = v80;
                    goto continue_b74;
                }
                v97 = v81 + 1;
                for (;;) {
                    v98 = v97 == v80;
                    if (v97 >= v80) {
                        if (v98) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v79)) + (uint64_t)(v97 >> 4) * 144 + (v97 & 0xf)))) goto continue_b74;
                    v97 = v97 + 1;
                }
                v97 = v80;
            continue_b74:
                v87 = (uint64_t)(v97 >> 4) * 144 + ((uint64_t)(v97 & 0xf) << 3) + 16;
                v81 = v97;
            } while (v87 != v86);
            v85 = v89->f0x5c_32;
            v63 = *(uint32_u *)v16;
        }
        v56 = ((struct s_1442967e0_1 *)(*(ptr_u *)v6));
        if (__builtin_expect(!!(v85 != 0), 1)) {
            v99 = (void *)v56->f0x6f0_64;
            v100 = (void *)v56->f0x710_64;
            v101 = *(ptr_u *)(*(uint64_u *)v7 + 96);
            v102 = v56->f0x708_32 - 1;
            v103 = 0;
            do {
                v104 = ((char *)(v99)) + v103 * 40;
                v105 = *(uint32_u *)v104;
                v106 = (uint8_t)v105 & 0x7f;
                v107 = v105 >> 7;
                for (;;) {
                    v108 = v107 & v102;
                    v109 = ((char *)(v100)) + (uint64_t)v108 * 144;
                    v110 = movemask8x16(v_eq8x16(v_shuffle8x16(v106, v106, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v109));
                    if (v110 == 0) goto continue_144296f40;
                    v111 = (uint16_t)v110;
                    do {
                        v112 = ctz32(v111);
                        if (*(uint32_u *)(((char *)(v109)) + ((uint64_t)v112 << 3) + 16) != v105) goto continue_144296f39;
                        v113 = ((char *)(v101)) + (v103 << 4);
                        *(uint16_u *)v113 = *(uint16_u *)((uint64_t)(((v108 << 4) | v112) >> 4) * 144 + *(uint64_u *)(*(uint64_u *)v6 + 1808) + ((uint64_t)(v112 & 0xf) << 3) + 20);
                        v114 = *(uint32_u *)(((char *)(v104)) + 4);
                        v115 = (uint8_t)v114 & 0x7f;
                        v116 = v114 >> 7;
                        for (;;) {
                            v117 = v116 & v102;
                            v118 = ((char *)(v100)) + (uint64_t)v117 * 144;
                            v119 = movemask8x16(v_eq8x16(v_shuffle8x16(v115, v115, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v118));
                            if (v119 == 0) goto continue_144296fc5;
                            v120 = (uint16_t)v119;
                            do {
                                v121 = ctz32(v120);
                                if (*(uint32_u *)(((char *)(v118)) + ((uint64_t)v121 << 3) + 16) != v114) goto continue_144296fbe;
                                *(uint16_u *)(((char *)(v113)) + 2) = *(uint16_u *)((uint64_t)(((v117 << 4) | v121) >> 4) * 144 + *(uint64_u *)(*(uint64_u *)v6 + 1808) + ((uint64_t)(v121 & 0xf) << 3) + 20);
                                v122 = *(uint32_u *)(((char *)(v104)) + 8);
                                v123 = (uint8_t)v122 & 0x7f;
                                v124 = v122 >> 7;
                                for (;;) {
                                    v125 = v124 & v102;
                                    v126 = ((char *)(v100)) + (uint64_t)v125 * 144;
                                    v127 = movemask8x16(v_eq8x16(v_shuffle8x16(v123, v123, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v126));
                                    if (v127 == 0) goto continue_144297044;
                                    v128 = (uint16_t)v127;
                                    do {
                                        v129 = ctz32(v128);
                                        if (*(uint32_u *)(((char *)(v126)) + ((uint64_t)v129 << 3) + 16) != v122) goto continue_14429703d;
                                        *(uint16_u *)(((char *)(v113)) + 4) = *(uint16_u *)((uint64_t)(((v125 << 4) | v129) >> 4) * 144 + *(uint64_u *)(*(uint64_u *)v6 + 1808) + ((uint64_t)(v129 & 0xf) << 3) + 20);
                                        v130 = *(uint32_u *)(((char *)(v104)) + 12);
                                        v131 = (uint8_t)v130 & 0x7f;
                                        v132 = v130 >> 7;
                                        for (;;) {
                                            v133 = v132 & v102;
                                            v134 = ((char *)(v100)) + (uint64_t)v133 * 144;
                                            v135 = movemask8x16(v_eq8x16(v_shuffle8x16(v131, v131, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v134));
                                            if (v135 == 0) goto continue_1442970c3;
                                            v136 = (uint16_t)v135;
                                            do {
                                                v137 = ctz32(v136);
                                                if (*(uint32_u *)(((char *)(v134)) + ((uint64_t)v137 << 3) + 16) != v130) goto continue_1442970bc;
                                                *(uint16_u *)(((char *)(v113)) + 6) = *(uint16_u *)((uint64_t)(((v133 << 4) | v137) >> 4) * 144 + *(uint64_u *)(*(uint64_u *)v6 + 1808) + ((uint64_t)(v137 & 0xf) << 3) + 20);
                                                v138 = *(uint32_u *)(((char *)(v104)) + 16);
                                                v139 = (uint8_t)v138 & 0x7f;
                                                v140 = v138 >> 7;
                                                for (;;) {
                                                    v141 = v140 & v102;
                                                    v142 = ((char *)(v100)) + (uint64_t)v141 * 144;
                                                    v143 = movemask8x16(v_eq8x16(v_shuffle8x16(v139, v139, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v142));
                                                    if (v143 == 0) goto continue_144297142;
                                                    v144 = (uint16_t)v143;
                                                    do {
                                                        v145 = ctz32(v144);
                                                        if (*(uint32_u *)(((char *)(v142)) + ((uint64_t)v145 << 3) + 16) != v138) goto continue_14429713b;
                                                        *(uint16_u *)(((char *)(v113)) + 8) = *(uint16_u *)((uint64_t)(((v141 << 4) | v145) >> 4) * 144 + *(uint64_u *)(*(uint64_u *)v6 + 1808) + ((uint64_t)(v145 & 0xf) << 3) + 20);
                                                        v146 = *(uint32_u *)(((char *)(v104)) + 20);
                                                        v147 = (uint8_t)v146 & 0x7f;
                                                        v148 = v146 >> 7;
                                                        for (;;) {
                                                            v149 = v148 & v102;
                                                            v150 = ((char *)(v100)) + (uint64_t)v149 * 144;
                                                            v151 = movemask8x16(v_eq8x16(v_shuffle8x16(v147, v147, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v150));
                                                            if (v151 == 0) goto continue_1442971c1;
                                                            v152 = (uint16_t)v151;
                                                            do {
                                                                v153 = ctz32(v152);
                                                                if (*(uint32_u *)(((char *)(v150)) + ((uint64_t)v153 << 3) + 16) != v146) goto continue_1442971ba;
                                                                *(uint16_u *)(((char *)(v113)) + 10) = *(uint16_u *)((uint64_t)(((v149 << 4) | v153) >> 4) * 144 + *(uint64_u *)(*(uint64_u *)v6 + 1808) + ((uint64_t)(v153 & 0xf) << 3) + 20);
                                                                v154 = *(uint32_u *)(((char *)(v104)) + 24);
                                                                v155 = (uint8_t)v154 & 0x7f;
                                                                v156 = v154 >> 7;
                                                                for (;;) {
                                                                    v157 = v156 & v102;
                                                                    v158 = ((char *)(v100)) + (uint64_t)v157 * 144;
                                                                    v159 = movemask8x16(v_eq8x16(v_shuffle8x16(v155, v155, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v158));
                                                                    if (v159 == 0) goto continue_144297240;
                                                                    v160 = (uint16_t)v159;
                                                                    do {
                                                                        v161 = ctz32(v160);
                                                                        if (*(uint32_u *)(((char *)(v158)) + ((uint64_t)v161 << 3) + 16) != v154) goto continue_144297239;
                                                                        v63 = *(uint32_u *)v16;
                                                                        *(uint16_u *)(((char *)(v113)) + 12) = *(uint16_u *)((uint64_t)(((v157 << 4) | v161) >> 4) * 144 + *(uint64_u *)(*(uint64_u *)v6 + 1808) + ((uint64_t)(v161 & 0xf) << 3) + 20);
                                                                        v162 = *(uint32_u *)(((char *)(v104)) + 28);
                                                                        v163 = (uint8_t)v162 & 0x7f;
                                                                        v164 = v162 >> 7;
                                                                        for (;;) {
                                                                            v165 = v164 & v102;
                                                                            v166 = ((char *)(v100)) + (uint64_t)v165 * 144;
                                                                            v167 = movemask8x16(v_eq8x16(v_shuffle8x16(v163, v163, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v166));
                                                                            if (v167 == 0) goto continue_1442972c5;
                                                                            v168 = (uint16_t)v167;
                                                                            do {
                                                                                v169 = ctz32(v168);
                                                                                if (*(uint32_u *)(((char *)(v166)) + ((uint64_t)v169 << 3) + 16) == v162) goto break_1442972ca;
                                                                                v170 = (v168 - 1) & v168;
                                                                                v168 = v170;
                                                                            } while (v168 != 0);
                                                                        continue_1442972c5:
                                                                            v164 = v165 + 1;
                                                                        }
                                                                    continue_144297239:
                                                                        v171 = (v160 - 1) & v160;
                                                                        v160 = v171;
                                                                    } while (v160 != 0);
                                                                continue_144297240:
                                                                    v156 = v157 + 1;
                                                                }
                                                            continue_1442971ba:
                                                                v172 = (v152 - 1) & v152;
                                                                v152 = v172;
                                                            } while (v152 != 0);
                                                        continue_1442971c1:
                                                            v148 = v149 + 1;
                                                        }
                                                    continue_14429713b:
                                                        v173 = (v144 - 1) & v144;
                                                        v144 = v173;
                                                    } while (v144 != 0);
                                                continue_144297142:
                                                    v140 = v141 + 1;
                                                }
                                            continue_1442970bc:
                                                v174 = (v136 - 1) & v136;
                                                v136 = v174;
                                            } while (v136 != 0);
                                        continue_1442970c3:
                                            v132 = v133 + 1;
                                        }
                                    continue_14429703d:
                                        v175 = (v128 - 1) & v128;
                                        v128 = v175;
                                    } while (v128 != 0);
                                continue_144297044:
                                    v124 = v125 + 1;
                                }
                            continue_144296fbe:
                                v176 = (v120 - 1) & v120;
                                v120 = v176;
                            } while (v120 != 0);
                        continue_144296fc5:
                            v116 = v117 + 1;
                        }
                    continue_144296f39:
                        v177 = (v111 - 1) & v111;
                        v111 = v177;
                    } while (v111 != 0);
                continue_144296f40:
                    v107 = v108 + 1;
                }
            break_1442972ca:
                v56 = ((struct s_1442967e0_1 *)(*(ptr_u *)v6));
                v103 = v103 + 1;
                *(uint16_u *)(((char *)(v113)) + 14) = *(uint16_u *)((uint64_t)(((v165 << 4) | v169) >> 4) * 144 + v56->f0x710_64 + ((uint64_t)(v169 & 0xf) << 3) + 20);
            } while (v103 != v85);
        }
    }
    if (v56->f0x6bc_32 != 0) {
        sub_140438820(((void *)(v4)));
        v178 = v1 + 196;
        v179 = *(uint32_u *)v178;
        v180 = *(uint64_u *)v42;
        if (v179 >= v180) {
            v181 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
        } else {
            if (*(uint32_u *)v4 >= v180) {
                v182 = v179;
                v183 = *(ptr_u *)(v1 + 200);
            } else {
                v183 = (void *)sub_144d9c140(16, *(uint64_u *)v10);
                v184 = *(uint32_u *)v178;
                if (__builtin_expect(!!(v184 != 0), 0)) {
                    memcpy(v183, ((void *)(*(uint64_u *)(v1 + 200))), (uint64_t)v184 << 4);
                }
                v185 = v1 + 200;
                v186 = *(uint64_u *)v185;
                if (__builtin_expect(!!(v186 != 0), 0)) {
                    sub_144d9c130(v186);
                }
                *(ptr_u *)v185 = v183;
                *(uint32_u *)v4 = v180;
                v182 = *(uint32_u *)v178;
            }
            v181 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
            if (v182 != v180) {
                v187 = (uint64_t)v182 << 4;
                v188 = ((char *)(v183)) + v187;
                v189 = (v180 << 4) - v187;
                do {
                    if (v188 != NULL) {
                        *(uint128_t *)v188 = 0;
                        *(uint32_u *)(((char *)(v188)) + 12) = 0x7f7fffff;
                    }
                    v188 = ((char *)(v188)) + 16;
                    v189 = v189 - 16;
                } while (v189 != 0);
            }
        }
        *(uint32_u *)v178 = v180;
        v190 = ((char *)((void *)v181)) + 144;
        *(uint64_u *)v190 = 0x3f800000;
        *(uint64_u *)(((char *)(v190)) + 8) = 0;
        *(uint64_u *)(((char *)((void *)v181)) + 160) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)v181)) + 168) = 0;
        *(uint64_u *)(((char *)((void *)v181)) + 176) = 0;
        *(uint64_u *)(((char *)((void *)v181)) + 184) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)v181)) + 192) = 0;
        v191 = v181->f0x80_32;
        if (v191 != -1) {
            sub_144f5a1a0(((struct s_1420ad210_0 *)(a5)), v191, v190);
            v181 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
        }
        v192 = v56->f0x718_16;
        v193 = (uint32_t)v192 << 6;
        __chkstk();
        v194 = v11 - v193;
        v195 = v1 + 56;
        *(uint64_u *)v195 = v194;
        v196 = ((uint32_t)v192 + 15) & 0xfffffff0;
        __chkstk();
        v11 = v194 - v196;
        v197 = v56->f0x6f0_64;
        *(uint64_u *)v13 = v181->f0x60_64;
        *(uint64_u *)v3 = v197;
        *(uint64_u *)v10 = v11;
        memset(((void *)(v11)), 0, v192);
        v198 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
        if (v56->f0x71a_8 != 1) {
            v199 = __clobbered_rcx;
        } else {
            v200 = v198->f0x4c_32;
            if (v200 == 0) {
                v199 = __clobbered_rcx;
            } else {
                v201 = ((struct class_146699e40 *)(*(ptr_u *)(a5 + 8)));
                v202 = 0;
                v203 = *(ptr_u *)v195;
                v204 = v200;
                do {
                    v205 = v201->f0x1d4_32;
                    v206 = *(uint32_u *)(v198->f0x50_64 + (v202 << 2));
                    if ((uint32_t)sub_144db6ef0(v205) <= v206) {
                        *(uint64_u *)v203 = 0x3f800000;
                        *(uint64_u *)(((char *)(v203)) + 8) = 0;
                        *(uint64_u *)(((char *)(v203)) + 16) = 0x3f80000000000000;
                        *(uint64_u *)(((char *)(v203)) + 24) = 0;
                        *(uint64_u *)(((char *)(v203)) + 32) = 0;
                        *(uint64_u *)(((char *)(v203)) + 40) = 0x3f800000;
                        *(uint128_t *)(((char *)(v203)) + 48) = 0;
                        v199 = v205;
                    } else {
                        v207 = (struct s_1442967e0_37 *)a5;
                        sub_144f5a1a0(v207, v206, v203);
                        v201 = (struct s_1442967e0_36 *)v207->f0x8_64;
                        v208 = (struct s_1442967e0_38 *)sub_144f5a0b0(v201, v206);
                        v209 = *(uint128_t *)v203;
                        v210 = v208->f0x0_32;
                        v211 = ((char *)(v203)) + 16;
                        v212 = *(uint128_t *)v211;
                        v213 = v208->f0x4_32;
                        v214 = ((char *)(v203)) + 32;
                        v215 = *(uint128_t *)v214;
                        v216 = v208->f0x8_32;
                        v217 = v208->f0x18_32;
                        v218 = v208->f0x28_32;
                        v219 = v208->f0x38_32;
                        v220 = v208->f0x10_32;
                        v221 = v208->f0x14_32;
                        v222 = v208->f0x20_32;
                        v223 = v208->f0x24_32;
                        v224 = v208->f0x30_32;
                        v225 = ((char *)(v203)) + 48;
                        v226 = v_fmuladd32x4(v209, v_shuffle32x4(v224, v224, 0, 0, 0, 0), *(uint128_u *)v225);
                        v227 = v208->f0x34_32;
                        *(uint128_t *)v203 = v_fmuladd32x4(v215, v_shuffle32x4(v216, v216, 0, 0, 0, 0), v_fmuladd32x4(v212, v_shuffle32x4(v213, v213, 0, 0, 0, 0), v_fmul32x4(v209, v_shuffle32x4(v210, v210, 0, 0, 0, 0))));
                        *(uint128_t *)v211 = v_fmuladd32x4(v215, v_shuffle32x4(v217, v217, 0, 0, 0, 0), v_fmuladd32x4(v212, v_shuffle32x4(v221, v221, 0, 0, 0, 0), v_fmul32x4(v209, v_shuffle32x4(v220, v220, 0, 0, 0, 0))));
                        *(uint128_t *)v214 = v_fmuladd32x4(v215, v_shuffle32x4(v218, v218, 0, 0, 0, 0), v_fmuladd32x4(v212, v_shuffle32x4(v223, v223, 0, 0, 0, 0), v_fmul32x4(v209, v_shuffle32x4(v222, v222, 0, 0, 0, 0))));
                        *(uint128_t *)v225 = v_fmuladd32x4(v215, v_shuffle32x4(v219, v219, 0, 0, 0, 0), v_fmuladd32x4(v212, v_shuffle32x4(v227, v227, 0, 0, 0, 0), v226));
                        v204 = v198->f0x4c_32;
                        v199 = __clobbered_rcx;
                    }
                    v202 = v202 + 1;
                    v203 = ((char *)(v203)) + 64;
                } while (v202 < v204);
            }
        }
        v56 = ((struct s_1442967e0_1 *)(*(ptr_u *)v6));
        v228 = *(ptr_u *)v195;
        v229 = *(uint64_u *)v13;
        v230 = *(ptr_u *)v3;
        v231 = v1 + 248;
        *(ptr_u *)v231 = ((char *)((void *)v56)) + 1704;
        v232 = *(uint64_u *)v42;
        if (v232 != 0) {
            v233 = v1 + 256;
            *(uint64_u *)v233 = v232 << 1;
            v234 = 0;
            v235 = v229;
            v236 = 0;
            do {
                v237 = v56->f0x71a_8;
                if (v198->f0x80_32 != -1) {
                    if (v237 == 1) {
                        v238 = *(uint8_t *)(((char *)(v230)) + 32);
                        v239 = (v199 & 0xffffffffffffff00) | v238;
                        v240 = v238 != 0;
                        if (v238 == 0) {
                            v241 = 0;
                            v242 = 0;
                            v243 = 0;
                            v244 = 0;
                        } else {
                            v245 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)v238);
                            v246 = v_shuffle32x4(v245, v245, 0, 0, 0, 0);
                            v247 = ((char *)(v228)) + ((uint32_t)*(uint16_u *)(v235 + (v234 << 3)) << 6);
                            v243 = v_fmul32x4(v246, *(uint128_u *)(((char *)(v247)) + 16));
                            v241 = v_fmul32x4(v246, *(uint128_u *)(((char *)(v247)) + 48));
                            v242 = v_fmul32x4(v246, *(uint128_u *)(((char *)(v247)) + 32));
                            v244 = v_fmul32x4(v246, *(uint128_u *)v247);
                            *(uint128_t *)(v1 + 80) = v243;
                            *(uint128_t *)(v1 + 96) = v242;
                            *(uint128_t *)(v1 + 112) = v241;
                            v239 = v238;
                        }
                        v248 = *(uint8_t *)(((char *)(v230)) + 33);
                        if (__builtin_expect(!!(v248 == 0), 1)) {
                            v249 = (v239 & 0xffffffffffffff00) | v248;
                        } else {
                            v250 = (uint32_t)*(uint16_u *)(v235 + (v234 << 3) + 2) << 6;
                            v251 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)v248);
                            v252 = v_shuffle32x4(v251, v251, 0, 0, 0, 0);
                            v253 = ((char *)(v228)) + v250;
                            v249 = v248;
                            v241 = v_fmuladd32x4(v252, *(uint128_u *)(((char *)(v253)) + 48), v241);
                            v242 = v_fmuladd32x4(v252, *(uint128_u *)(((char *)(v253)) + 32), v242);
                            v243 = v_fmuladd32x4(v252, *(uint128_u *)(((char *)(v253)) + 16), v243);
                            v244 = v_fmuladd32x4(v252, *(uint128_u *)v253, v244);
                            v240 = 1;
                        }
                        v254 = *(uint8_t *)(((char *)(v230)) + 34);
                        if (v254 == 0) {
                            v255 = (v249 & 0xffffffffffffff00) | v254;
                        } else {
                            v256 = (uint32_t)*(uint16_u *)(v235 + (v234 << 3) + 4) << 6;
                            v257 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)v254);
                            v258 = v_shuffle32x4(v257, v257, 0, 0, 0, 0);
                            v259 = ((char *)(v228)) + v256;
                            v255 = v254;
                            v241 = v_fmuladd32x4(v258, *(uint128_u *)(((char *)(v259)) + 48), v241);
                            v242 = v_fmuladd32x4(v258, *(uint128_u *)(((char *)(v259)) + 32), v242);
                            v243 = v_fmuladd32x4(v258, *(uint128_u *)(((char *)(v259)) + 16), v243);
                            v244 = v_fmuladd32x4(v258, *(uint128_u *)v259, v244);
                            v240 = 1;
                        }
                        v260 = *(uint8_t *)(((char *)(v230)) + 35);
                        if (v260 == 0) {
                            v261 = (v255 & 0xffffffffffffff00) | v260;
                        } else {
                            v262 = (uint32_t)*(uint16_u *)(v235 + (v234 << 3) + 6) << 6;
                            v263 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)v260);
                            v264 = v_shuffle32x4(v263, v263, 0, 0, 0, 0);
                            v265 = ((char *)(v228)) + v262;
                            v261 = v260;
                            v241 = v_fmuladd32x4(v264, *(uint128_u *)(((char *)(v265)) + 48), v241);
                            v242 = v_fmuladd32x4(v264, *(uint128_u *)(((char *)(v265)) + 32), v242);
                            v243 = v_fmuladd32x4(v264, *(uint128_u *)(((char *)(v265)) + 16), v243);
                            v244 = v_fmuladd32x4(v264, *(uint128_u *)v265, v244);
                            v240 = 1;
                        }
                        v266 = *(uint8_t *)(((char *)(v230)) + 36);
                        if (v266 == 0) {
                            v267 = (v261 & 0xffffffffffffff00) | v266;
                        } else {
                            v268 = (uint32_t)*(uint16_u *)(v235 + (v234 << 3) + 8) << 6;
                            v269 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)v266);
                            v270 = v_shuffle32x4(v269, v269, 0, 0, 0, 0);
                            v271 = ((char *)(v228)) + v268;
                            v267 = v266;
                            v241 = v_fmuladd32x4(v270, *(uint128_u *)(((char *)(v271)) + 48), v241);
                            v242 = v_fmuladd32x4(v270, *(uint128_u *)(((char *)(v271)) + 32), v242);
                            v243 = v_fmuladd32x4(v270, *(uint128_u *)(((char *)(v271)) + 16), v243);
                            v244 = v_fmuladd32x4(v270, *(uint128_u *)v271, v244);
                            v240 = 1;
                        }
                        v272 = *(uint8_t *)(((char *)(v230)) + 37);
                        if (v272 == 0) {
                        } else {
                            v273 = (uint32_t)*(uint16_u *)(v235 + (v234 << 3) + 10) << 6;
                            v274 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)v272);
                            v275 = v_shuffle32x4(v274, v274, 0, 0, 0, 0);
                            v276 = ((char *)(v228)) + v273;
                            v241 = v_fmuladd32x4(v275, *(uint128_u *)(((char *)(v276)) + 48), v241);
                            v242 = v_fmuladd32x4(v275, *(uint128_u *)(((char *)(v276)) + 32), v242);
                            v243 = v_fmuladd32x4(v275, *(uint128_u *)(((char *)(v276)) + 16), v243);
                            v244 = v_fmuladd32x4(v275, *(uint128_u *)v276, v244);
                            v240 = 1;
                        }
                        v277 = *(uint8_t *)(((char *)(v230)) + 38);
                        if (v277 == 0) {
                            v278 = *(uint8_t *)(((char *)(v230)) + 39);
                            if (__builtin_expect(!!(v278 == 0), 0)) {
                                if (v240 != 0) goto L_b185;
                                v244 = 0x3f800000;
                                v241 = 0;
                                v243 = 0x3f80000000000000;
                                v242 = u128(0x3f800000, 0x0);
                                goto L_b185;
                            }
                            v279 = v278;
                        } else {
                            v280 = *(uint8_t *)(((char *)(v230)) + 39);
                            v281 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)v277);
                            v282 = v_shuffle32x4(v281, v281, 0, 0, 0, 0);
                            v283 = ((char *)(v228)) + ((uint32_t)*(uint16_u *)(v235 + (v234 << 3) + 12) << 6);
                            v241 = v_fmuladd32x4(v282, *(uint128_u *)(((char *)(v283)) + 48), v241);
                            v242 = v_fmuladd32x4(v282, *(uint128_u *)(((char *)(v283)) + 32), v242);
                            v243 = v_fmuladd32x4(v282, *(uint128_u *)(((char *)(v283)) + 16), v243);
                            v244 = v_fmuladd32x4(v282, *(uint128_u *)v283, v244);
                            if (v280 == 0) goto L_b185;
                            v279 = v280;
                        }
                        v284 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)v279);
                        v285 = v_shuffle32x4(v284, v284, 0, 0, 0, 0);
                        v286 = ((char *)(v228)) + ((uint32_t)*(uint16_u *)(v235 + (v234 << 3) + 14) << 6);
                        v244 = v_fmuladd32x4(v285, *(uint128_u *)v286, v244);
                        v241 = v_fmuladd32x4(v285, *(uint128_u *)(((char *)(v286)) + 48), v241);
                        v243 = v_fmuladd32x4(v285, *(uint128_u *)(((char *)(v286)) + 16), v243);
                        v242 = v_fmuladd32x4(v285, *(uint128_u *)(((char *)(v286)) + 32), v242);
                    } else {
                        if (v237 == 0) {
                            v287 = *(uint16_u *)(v56->f0x700_64 + v234);
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)v10 + v287) == 0), 0)) {
                                v288 = ((char *)(v228)) + ((uint32_t)v287 << 6);
                                v289 = (struct s_144f5a7f0_0 *)a5;
                                *(ptr_u *)v3 = v230;
                                sub_144f5a7f0(v289, v230, ((void *)(v229)), v288);
                                v230 = *(ptr_u *)v3;
                                v198 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
                                v290 = *(uint128_t *)(((char *)((void *)v198)) + 144);
                                v291 = *(uint32_u *)v288;
                                v292 = *(uint128_t *)(((char *)((void *)v198)) + 160);
                                v293 = *(uint32_u *)(((char *)(v288)) + 4);
                                v294 = *(uint128_t *)(((char *)((void *)v198)) + 176);
                                v295 = *(uint32_u *)(((char *)(v288)) + 8);
                                v296 = *(uint32_u *)(((char *)(v288)) + 36);
                                v297 = *(uint32_u *)(((char *)(v288)) + 40);
                                v298 = ((char *)(v288)) + 48;
                                v299 = *(uint32_u *)v298;
                                v300 = *(uint32_u *)(((char *)(v288)) + 24);
                                v235 = *(uint64_u *)v13;
                                v301 = v_fmuladd32x4(v290, v_shuffle32x4(v299, v299, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v198)) + 192));
                                *(uint8_t *)(*(uint64_u *)v10 + v287) = 1;
                                v302 = ((char *)(v288)) + 16;
                                v303 = *(uint32_u *)v302;
                                v304 = *(uint32_u *)(((char *)(v288)) + 20);
                                v305 = ((char *)(v288)) + 32;
                                v306 = *(uint32_u *)v305;
                                v307 = *(uint32_u *)(((char *)(v288)) + 56);
                                v308 = *(uint32_u *)(((char *)(v288)) + 52);
                                *(uint128_t *)v288 = v_fmuladd32x4(v294, v_shuffle32x4(v295, v295, 0, 0, 0, 0), v_fmuladd32x4(v292, v_shuffle32x4(v293, v293, 0, 0, 0, 0), v_fmul32x4(v290, v_shuffle32x4(v291, v291, 0, 0, 0, 0))));
                                *(uint128_t *)v302 = v_fmuladd32x4(v294, v_shuffle32x4(v300, v300, 0, 0, 0, 0), v_fmuladd32x4(v292, v_shuffle32x4(v304, v304, 0, 0, 0, 0), v_fmul32x4(v290, v_shuffle32x4(v303, v303, 0, 0, 0, 0))));
                                *(uint128_t *)v305 = v_fmuladd32x4(v294, v_shuffle32x4(v297, v297, 0, 0, 0, 0), v_fmuladd32x4(v292, v_shuffle32x4(v296, v296, 0, 0, 0, 0), v_fmul32x4(v290, v_shuffle32x4(v306, v306, 0, 0, 0, 0))));
                                *(uint128_t *)v298 = v_fmuladd32x4(v294, v_shuffle32x4(v307, v307, 0, 0, 0, 0), v_fmuladd32x4(v292, v_shuffle32x4(v308, v308, 0, 0, 0, 0), v301));
                            }
                            v309 = ((char *)(v228)) + ((uint32_t)v287 << 6);
                            v310 = *(v256_u *)v309;
                            v311 = *(v256_u *)(((char *)(v309)) + 32);
                            v312 = trunc128_256(v311);
                            v313 = extract128_256(v311, 128);
                            v314 = trunc128_256(v310);
                            v315 = extract128_256(v310, 128);
                            v56 = ((struct s_1442967e0_1 *)(*(ptr_u *)v6));
                            goto L_b162;
                        }
                        sub_144f5a7f0(((struct s_1420ad210_0 *)(a5)), v230, ((void *)(v229)), ((void *)(v5)));
                        v198 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
                        v244 = *(uint128_t *)v5;
                        v241 = *(uint128_t *)(v1 + 112);
                        v243 = *(uint128_t *)(v1 + 80);
                        v242 = *(uint128_t *)(v1 + 96);
                        v228 = *(ptr_u *)v195;
                    }
                L_b185:
                    v316 = *(uint128_t *)(((char *)((void *)v198)) + 144);
                    v317 = *(uint128_t *)(((char *)((void *)v198)) + 160);
                    v318 = (uint32_t)v244;
                    v319 = *(uint128_t *)(((char *)((void *)v198)) + 176);
                    v320 = (uint32_t)v241;
                    v321 = v_fmuladd32x4(v316, v_shuffle32x4(v320, v320, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v198)) + 192));
                    v322 = (uint32_t)v243;
                    *(uint128_t *)v5 = v_fmuladd32x4(v319, v_shuffle32x4(v244, v244, 2, 2, 6, 6), v_fmuladd32x4(v317, v_shuffle32x4(v244, v244, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v318, v318, 0, 0, 0, 0), v316)));
                    v323 = (uint32_t)v242;
                    *(uint128_t *)(v1 + 80) = v_fmuladd32x4(v319, v_shuffle32x4(v243, v243, 2, 2, 6, 6), v_fmuladd32x4(v317, v_shuffle32x4(v243, v243, 1, 1, 5, 5), v_fmul32x4(v316, v_shuffle32x4(v322, v322, 0, 0, 0, 0))));
                    *(uint128_t *)(v1 + 96) = v_fmuladd32x4(v319, v_shuffle32x4(v242, v242, 2, 2, 6, 6), v_fmuladd32x4(v317, v_shuffle32x4(v242, v242, 1, 1, 5, 5), v_fmul32x4(v316, v_shuffle32x4(v323, v323, 0, 0, 0, 0))));
                    *(uint128_t *)(v1 + 112) = v_fmuladd32x4(v319, v_shuffle32x4(v241, v241, 2, 2, 6, 6), v_fmuladd32x4(v317, v_shuffle32x4(v241, v241, 1, 1, 5, 5), v321));
                    goto continue_b186;
                }
                if (v237 == 1) {
                    v324 = v1 + 96;
                    *(v256_t *)v324 = v256(0, 0, 0, 0);
                    *(v256_t *)v5 = v256(0, 0, 0, 0);
                    v325 = *(uint8_t *)(((char *)(v230)) + 32);
                    v326 = (v199 & 0xffffffffffffff00) | v325;
                    v327 = v325 != 0;
                    if (v325 == 0) {
                        v328 = 0;
                        v329 = 0;
                        v330 = 0;
                        v331 = 0;
                    } else {
                        v332 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)v325);
                        v333 = v_shuffle32x4(v332, v332, 0, 0, 0, 0);
                        v334 = ((char *)(v228)) + ((uint32_t)*(uint16_u *)(v235 + (v234 << 3)) << 6);
                        v329 = v_fmul32x4(v333, *(uint128_u *)(((char *)(v334)) + 48));
                        v330 = v_fmul32x4(v333, *(uint128_u *)(((char *)(v334)) + 32));
                        v331 = v_fmul32x4(v333, *(uint128_u *)(((char *)(v334)) + 16));
                        v328 = v_fmul32x4(v333, *(uint128_u *)v334);
                        *(uint128_t *)v5 = v328;
                        *(uint128_t *)(v1 + 80) = v331;
                        *(uint128_t *)v324 = v330;
                        *(uint128_t *)(v1 + 112) = v329;
                        v326 = v325;
                    }
                    v335 = *(uint8_t *)(((char *)(v230)) + 33);
                    if (v335 == 0) {
                        v336 = (v326 & 0xffffffffffffff00) | v335;
                    } else {
                        v337 = (uint32_t)*(uint16_u *)(v235 + (v234 << 3) + 2) << 6;
                        v338 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)v335);
                        v339 = v_shuffle32x4(v338, v338, 0, 0, 0, 0);
                        v340 = ((char *)(v228)) + v337;
                        v328 = v_fmuladd32x4(v339, *(uint128_u *)v340, v328);
                        v329 = v_fmuladd32x4(v339, *(uint128_u *)(((char *)(v340)) + 48), v329);
                        v330 = v_fmuladd32x4(v339, *(uint128_u *)(((char *)(v340)) + 32), v330);
                        v331 = v_fmuladd32x4(v339, *(uint128_u *)(((char *)(v340)) + 16), v331);
                        *(uint128_t *)v5 = v328;
                        *(uint128_t *)(v1 + 80) = v331;
                        *(uint128_t *)v324 = v330;
                        *(uint128_t *)(v1 + 112) = v329;
                        v336 = v335;
                        v327 = 1;
                    }
                    v341 = *(uint8_t *)(((char *)(v230)) + 34);
                    if (v341 == 0) {
                        v342 = (v336 & 0xffffffffffffff00) | v341;
                    } else {
                        v343 = (uint32_t)*(uint16_u *)(v235 + (v234 << 3) + 4) << 6;
                        v344 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)v341);
                        v345 = v_shuffle32x4(v344, v344, 0, 0, 0, 0);
                        v346 = ((char *)(v228)) + v343;
                        v328 = v_fmuladd32x4(v345, *(uint128_u *)v346, v328);
                        v329 = v_fmuladd32x4(v345, *(uint128_u *)(((char *)(v346)) + 48), v329);
                        v330 = v_fmuladd32x4(v345, *(uint128_u *)(((char *)(v346)) + 32), v330);
                        v331 = v_fmuladd32x4(v345, *(uint128_u *)(((char *)(v346)) + 16), v331);
                        *(uint128_t *)v5 = v328;
                        *(uint128_t *)(v1 + 80) = v331;
                        *(uint128_t *)v324 = v330;
                        *(uint128_t *)(v1 + 112) = v329;
                        v342 = v341;
                        v327 = 1;
                    }
                    v347 = *(uint8_t *)(((char *)(v230)) + 35);
                    if (v347 == 0) {
                        v348 = (v342 & 0xffffffffffffff00) | v347;
                    } else {
                        v349 = (uint32_t)*(uint16_u *)(v235 + (v234 << 3) + 6) << 6;
                        v350 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)v347);
                        v351 = v_shuffle32x4(v350, v350, 0, 0, 0, 0);
                        v352 = ((char *)(v228)) + v349;
                        v328 = v_fmuladd32x4(v351, *(uint128_u *)v352, v328);
                        v329 = v_fmuladd32x4(v351, *(uint128_u *)(((char *)(v352)) + 48), v329);
                        v330 = v_fmuladd32x4(v351, *(uint128_u *)(((char *)(v352)) + 32), v330);
                        v331 = v_fmuladd32x4(v351, *(uint128_u *)(((char *)(v352)) + 16), v331);
                        *(uint128_t *)v5 = v328;
                        *(uint128_t *)(v1 + 80) = v331;
                        *(uint128_t *)v324 = v330;
                        *(uint128_t *)(v1 + 112) = v329;
                        v348 = v347;
                        v327 = 1;
                    }
                    v353 = *(uint8_t *)(((char *)(v230)) + 36);
                    if (v353 == 0) {
                        v354 = (v348 & 0xffffffffffffff00) | v353;
                    } else {
                        v355 = (uint32_t)*(uint16_u *)(v235 + (v234 << 3) + 8) << 6;
                        v356 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)v353);
                        v357 = v_shuffle32x4(v356, v356, 0, 0, 0, 0);
                        v358 = ((char *)(v228)) + v355;
                        v328 = v_fmuladd32x4(v357, *(uint128_u *)v358, v328);
                        v329 = v_fmuladd32x4(v357, *(uint128_u *)(((char *)(v358)) + 48), v329);
                        v330 = v_fmuladd32x4(v357, *(uint128_u *)(((char *)(v358)) + 32), v330);
                        v331 = v_fmuladd32x4(v357, *(uint128_u *)(((char *)(v358)) + 16), v331);
                        *(uint128_t *)v5 = v328;
                        *(uint128_t *)(v1 + 80) = v331;
                        *(uint128_t *)v324 = v330;
                        *(uint128_t *)(v1 + 112) = v329;
                        v354 = v353;
                        v327 = 1;
                    }
                    v359 = *(uint8_t *)(((char *)(v230)) + 37);
                    if (v359 == 0) {
                    } else {
                        v360 = (uint32_t)*(uint16_u *)(v235 + (v234 << 3) + 10) << 6;
                        v361 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)v359);
                        v362 = v_shuffle32x4(v361, v361, 0, 0, 0, 0);
                        v363 = ((char *)(v228)) + v360;
                        v328 = v_fmuladd32x4(v362, *(uint128_u *)v363, v328);
                        v329 = v_fmuladd32x4(v362, *(uint128_u *)(((char *)(v363)) + 48), v329);
                        v330 = v_fmuladd32x4(v362, *(uint128_u *)(((char *)(v363)) + 32), v330);
                        v331 = v_fmuladd32x4(v362, *(uint128_u *)(((char *)(v363)) + 16), v331);
                        *(uint128_t *)v5 = v328;
                        *(uint128_t *)(v1 + 80) = v331;
                        *(uint128_t *)v324 = v330;
                        *(uint128_t *)(v1 + 112) = v329;
                        v327 = 1;
                    }
                    v364 = *(uint8_t *)(((char *)(v230)) + 38);
                    if (v364 == 0) {
                        v365 = *(uint8_t *)(((char *)(v230)) + 39);
                        if (v365 == 0) {
                            if (v327 != 0) goto continue_b186;
                            *(uint64_u *)v5 = 0x3f800000;
                            *(uint64_u *)(((char *)((void *)v5)) + 8) = 0;
                            *(uint64_u *)(v1 + 80) = 0x3f80000000000000;
                            *(uint64_u *)(((char *)((void *)(v1 + 80))) + 8) = 0;
                            *(uint64_u *)v324 = 0;
                            *(uint64_u *)(((char *)((void *)v324)) + 8) = 0x3f800000;
                            *(uint128_t *)(v1 + 112) = 0;
                            goto continue_b186;
                        }
                        v366 = v365;
                    } else {
                        v367 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)v364);
                        v368 = v_shuffle32x4(v367, v367, 0, 0, 0, 0);
                        v369 = ((char *)(v228)) + ((uint32_t)*(uint16_u *)(v235 + (v234 << 3) + 12) << 6);
                        v328 = v_fmuladd32x4(v368, *(uint128_u *)v369, v328);
                        v329 = v_fmuladd32x4(v368, *(uint128_u *)(((char *)(v369)) + 48), v329);
                        v330 = v_fmuladd32x4(v368, *(uint128_u *)(((char *)(v369)) + 32), v330);
                        v331 = v_fmuladd32x4(v368, *(uint128_u *)(((char *)(v369)) + 16), v331);
                        *(uint128_t *)v5 = v328;
                        *(uint128_t *)(v1 + 80) = v331;
                        *(uint128_t *)v324 = v330;
                        *(uint128_t *)(v1 + 112) = v329;
                        v370 = *(uint8_t *)(((char *)(v230)) + 39);
                        if (v370 == 0) goto continue_b186;
                        v366 = v370;
                    }
                    v371 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)v366);
                    v372 = v_shuffle32x4(v371, v371, 0, 0, 0, 0);
                    v373 = ((char *)(v228)) + ((uint32_t)*(uint16_u *)(v235 + (v234 << 3) + 14) << 6);
                    v374 = v_fmuladd32x4(v372, *(uint128_u *)(((char *)(v373)) + 48), v329);
                    v375 = v_fmuladd32x4(v372, *(uint128_u *)(((char *)(v373)) + 32), v330);
                    v376 = v_fmuladd32x4(v372, *(uint128_u *)(((char *)(v373)) + 16), v331);
                    *(uint128_t *)v5 = v_fmuladd32x4(v372, *(uint128_u *)v373, v328);
                    *(uint128_t *)(v1 + 80) = v376;
                    *(uint128_t *)v324 = v375;
                    *(uint128_t *)(v1 + 112) = v374;
                    goto continue_b186;
                }
                if (v237 != 0) {
                    sub_144f5a7f0(((struct s_1420ad210_0 *)(a5)), v230, ((void *)(v229)), ((void *)(v5)));
                    v198 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
                    v228 = *(ptr_u *)v195;
                    goto continue_b186;
                }
                v377 = *(uint16_u *)(v56->f0x700_64 + v234);
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)v10 + v377) != 0), 0)) {
                    v378 = ((char *)(v228)) + ((uint32_t)v377 << 6);
                    v379 = *(v256_u *)v378;
                    v380 = *(v256_u *)(((char *)(v378)) + 32);
                    v312 = trunc128_256(v380);
                    v313 = extract128_256(v380, 128);
                    v314 = trunc128_256(v379);
                    v315 = extract128_256(v379, 128);
                    v198 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
                    v235 = *(uint64_u *)v13;
                } else {
                    v381 = (struct s_144f5a7f0_0 *)a5;
                    *(ptr_u *)v3 = v230;
                    sub_144f5a7f0(v381, v230, ((void *)(v229)), ((char *)(v228)) + ((uint32_t)v377 << 6));
                    v230 = *(ptr_u *)v3;
                    *(uint8_t *)(*(uint64_u *)v10 + v377) = 1;
                    v382 = ((char *)(v228)) + ((uint32_t)v377 << 6);
                    v383 = *(v256_u *)v382;
                    v384 = *(v256_u *)(((char *)(v382)) + 32);
                    v312 = trunc128_256(v384);
                    v313 = extract128_256(v384, 128);
                    v314 = trunc128_256(v383);
                    v315 = extract128_256(v383, 128);
                    v198 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
                    v235 = *(uint64_u *)v13;
                }
            L_b162:
                *(v256_t *)(v1 + 96) = concat256_128(v313, v312);
                *(v256_t *)v5 = concat256_128(v315, v314);
            continue_b186:
                v385 = v234 << 3;
                v386 = v56->f0x588_64 + v385;
                v387 = *(uint32_u *)v386;
                v388 = *(uint32_u *)(v386 + 4);
                v389 = *(uint32_u *)(v386 + 8);
                v390 = v1 + 200;
                v391 = *(uint64_u *)v390 + v385;
                *(uint128_t *)v391 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v389, v389, 0, 0, 0, 0), *(uint128_u *)(v1 + 96), v_fmuladd32x4(v_shuffle32x4(v388, v388, 0, 0, 0, 0), *(uint128_u *)(v1 + 80), v_fmuladd32x4(v_shuffle32x4(v387, v387, 0, 0, 0, 0), *(uint128_t *)v5, *(uint128_u *)(v1 + 112)))), *(uint128_u *)v391, 0, 1, 2, 7);
                v392 = *(uint16_u *)(v56->f0x6c0_64 + v236);
                v393 = 0.00024414435f * (float)(int32_t)(uint32_t)v392;
                *(float_u *)(*(uint64_u *)v390 + v385 + 12) = v393 * v393;
                v234 = v234 + 2;
                v229 = v229 + 16;
                v230 = ((char *)(v230)) + 40;
                v236 = v236 + 6;
                v199 = v392;
            } while (*(uint64_u *)v233 != v234);
        }
        v394 = (struct s_1419860d0_0 *)v198->f0x0_64;
        v395 = v198->f0x8_32;
        v396 = *(ptr_u *)v231;
        *(uint64_u *)(v11 - 16) = v4;
        sub_1448059a0(v394, ((void *)(v5)), v395, v396, __unset(stack_28));
        v198->f0x68_32 = *(uint32_u *)v5;
        *(uint32_u *)v178 = 0;
        v397 = *(uint64_u *)(v1 + 200);
        if (v397 != 0) {
            sub_144d9c130(v397);
        }
        v63 = *(uint32_u *)v16;
    }
    v398 = v56->f0x724_32;
    v399 = *(uint32_u *)(*(uint64_u *)v7 + 116);
    if (v399 < v398) {
        v400 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
        if (v400->f0x70_32 >= v398) {
            v401 = v399;
            v402 = (void *)v400->f0x78_64;
        } else {
            v402 = (void *)sub_144d9c140(4, (uint64_t)v398 << 2);
            v403 = v400->f0x74_32;
            if (__builtin_expect(!!(v403 != 0), 0)) {
                memcpy(v402, ((void *)(v400->f0x78_64)), (uint64_t)v403 << 2);
                v400 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
            }
            v404 = v400->f0x78_64;
            if (__builtin_expect(!!(v404 != 0), 0)) {
                sub_144d9c130(v404);
                v400 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
            }
            v400->f0x78_64 = (uint64_t)v402;
            v400->f0x70_32 = v398;
            v401 = v400->f0x74_32;
        }
        if (__builtin_expect(!!(v401 != v398), 0)) {
            v405 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v406 = v_eq32x8(v405, v405);
            v407 = (uint64_t)v401 << 2;
            v408 = ((uint64_t)v398 << 2) - v407 - 4;
            v409 = ((v408 >> 2) + 8) & 0xfffffffffffffff8;
            v410 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v408), zext256_64(v408), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v411 = ((char *)(v402)) + v407;
            v412 = 0;
            do {
                v413 = v412 + 8;
                v414 = v_shuffle64x4(zext256_64(v412), zext256_64(v412), 0, 0, 0, 0);
                v415 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v411 + 24), (uint128_t)((uint64_t)v411 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v411 + 16), (uint128_t)((uint64_t)v411 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v411 + 8), (uint128_t)((uint64_t)v411 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v411, (uint128_t)((uint64_t)v411 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v416 = xor256(v_shuffle64x4(v415, v415, 0, 2, 1, 3), v406);
                v417 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v414, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v410)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v414, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v410)));
                v418 = xor256(v_shuffle64x4(v417, v417, 0, 2, 1, 3), v406);
                v419 = (((uint128_t)v_truncsats32to16x4(extract128_256(v418, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v418))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v416, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v416)));
                v420 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v419, v419, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v411,   0,   trunc128_256(v420),   0,   extract128_256(v420, 128));
                v411 = ((char *)(v411)) + 32;
                v412 = v413;
            } while (v409 != v412);
        }
    }
    v421 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
    v421->f0x74_32 = v398;
    v422 = ((struct s_1442967e0_1 *)(*(ptr_u *)v6));
    if (v422->f0x724_32 != 0) {
        v423 = 0;
        v424 = 0;
        do {
            v425 = (struct s_1419860d0_0 *)v421->f0x0_64;
            v426 = v1 + 288;
            *(uint64_u *)v426 = 0;
            *(uint64_u *)(v1 + 296) = 0x7cf0bdc27e967699;
            v427 = v422->f0x728_64 + v423;
            v428 = *(uint16_u *)(v427 + 12);
            *(uint32_u *)v5 = 0xffff0001;
            *(uint32_u *)v4 = 0xffff0002;
            *(uint16_u *)(v1 + 72) = v428;
            *(uint32_u *)(v1 + 88) = 0x3f800000;
            *(uint16_u *)(v1 + 200) = *(uint16_u *)v427;
            *(uint32_u *)(v1 + 216) = *(uint32_u *)(v427 + 4);
            *(uint16_u *)(v1 + 202) = *(uint16_u *)(v427 + 2);
            *(uint32_u *)(v1 + 220) = *(uint32_u *)(v427 + 8);
            v429 = v421->f0x8_32;
            v430 = v1 + 188;
            *(uint64_u *)(v11 - 24) = v5;
            *(uint32_u *)(v11 - 32) = v63;
            *(uint64_u *)(v11 - 16) = v426;
            sub_144802db0(v425, ((void *)(v430)), v429, ((struct s_1400bdeb0_32 *)(v4)), __unset(stack_28), __unset(stack_30), __unset(stack_38));
            v421 = ((struct s_1402a5e10_33 *)(*(ptr_u *)v7));
            *(uint32_u *)(v421->f0x78_64 + (v424 << 2)) = *(uint32_u *)v430;
            v424 = v424 + 1;
            v423 = v423 + 16;
        } while (v424 < v422->f0x724_32);
    }
    return;
}

void sub_144298380(struct s_144298380_0 *a1, struct s_144298380_1 *a2, struct s_144298380_2 *a3, struct s_144298380_3 *a4)
{
    uint64_t v1, v2, v3, v11, v12, v17, v18, v19, v20, v26, v27, v30, v31, v32, v33, v37, v40, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v63, v64, v65, v68, v69, v70, v71, v74, v77, v79, v80,
        v81, v82, v83, v84, v89, v90, v91, v92, v93, v97, v98, v99, v100, v104, v105, v106, v107, v111,
        v112, v113, v114, v118, v119, v120, v121, v125, v126, v127, v128, v132, v133, v134, v135, v139,
        v140, v141, v142, v146, v147, v151, v153, v157;
    void *v4, *v5, *v7, *v8, *v10, *v13, *v25, *v28, *v38, *v41, *v57, *v66, *v67, *v76, *v96, *v103,
        *v110, *v117, *v124, *v131, *v138, *v145, *v148, *v149;
    struct s_144298380_1 *v6;
    uint32_t v9, v22, v29, v39, v42, v43, v45, v56, v60, v61, v158, v159, v160;
    float v14, v15, v21, v23, v35, v36, v58, v87, v88, v152, v155, v156;
    int32_t v16;
    struct s_144298380_32 *v24, *v62;
    uint8_t v34, v86, v95, v102, v109, v116, v123, v130, v137, v144, v154;
    struct s_144298380_0 *v44;
    bool v59, v161;
    v256_t v72, v73, v75, v78;
    uint128_t v85, v94, v101, v108, v115, v122, v129, v136, v143;
    uint16_t v150;
    uint8_t local_418[816];

    v1 = (uint64_t)local_418 & 0xffffffffffffffe0;
    v2 = v1 + 800;
    v3 = v1 + 80;
    *(ptr_u *)v3 = a2;
    sub_1418d4020(((struct s_140007b80_0 *)(v2)), ((struct s_1418d4020_1 *)(a1)));
    v4 = *(ptr_u *)v2;
    v5 = *(ptr_u *)(v1 + 808);
    if (__builtin_expect(!!(((v5 != NULL) & (v4 != NULL)) != 1), 0)) {
        return;
    }
    v6 = ((struct s_140194660_32 *)(*(ptr_u *)v3));
    v7 = ((char *)(v4)) + 12;
    v8 = ((char *)(v5)) + 12;
    v9 = v6->f0x134_32;
    v10 = (void *)v6->f0x138_64;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v11 = __clobbered_rdx;
    } else {
        v12 = (uint64_t)v9 << 4;
        v13 = v10;
        v11 = 0;
        do {
            v14 = (float)(int32_t)(uint32_t)*(uint16_u *)v13 * 0.00024414435f;
            v15 = v14 * v14;
            *(float_u *)(((char *)(v7)) + v11) = v15;
            *(float_u *)(((char *)(v8)) + v11) = v15;
            v11 = v11 + 16;
            v13 = ((char *)(v13)) + 6;
        } while (v12 != v11);
    }
    v16 = *(uint16_u *)v10;
    v17 = v1 + 56;
    *(ptr_u *)v17 = v8;
    v18 = v1 + 64;
    *(ptr_u *)v18 = v7;
    v19 = v1 + 72;
    *(uint64_u *)v19 = v9;
    v20 = v1 + 48;
    *(ptr_u *)v20 = a1;
    v21 = (float)v16 * 0.00024414435f;
    v22 = a3->f0x4_32;
    v23 = v21 * v21;
    if (v22 >= 2) {
        v24 = (struct s_144298380_32 *)a3->f0x8_64;
        v25 = ((char *)((void *)v24)) + 24;
        v26 = 1;
        do {
            if (*(uint32_u *)v25 != 0xe3da9c8b) goto continue_1442984d9;
            v27 = *(uint64_u *)v19;
            if (a1->f0xdc_32 < (uint32_t)v27) {
                if (a1->f0xd8_32 < (uint32_t)v27) {
                    v28 = (void *)sub_144d9c140(1, v27);
                    a1 = ((struct s_1417aad10_0 *)(*(ptr_u *)v20));
                    v29 = a1->f0xdc_32;
                    if (__builtin_expect(!!(v29 != 0), 0)) {
                        memcpy(v28, ((void *)(a1->f0xe0_64)), v29);
                        a1 = ((struct s_1417aad10_0 *)(*(ptr_u *)v20));
                    }
                    v30 = a1->f0xe0_64;
                    if (__builtin_expect(!!(v30 != 0), 0)) {
                        sub_144d9c130(v30);
                        a1 = ((struct s_1417aad10_0 *)(*(ptr_u *)v20));
                    }
                    v27 = *(uint64_u *)v19;
                    a1->f0xe0_64 = (uint64_t)v28;
                    a1->f0xd8_32 = v27;
                }
            }
            a1->f0xdc_32 = v27;
            if (v24->f0xc_32 == 0) {
                return;
            }
            v31 = 0;
            v32 = 0;
            v33 = 12;
            for (;;) {
                *(uint8_t *)(a1->f0xe0_64 + v31) = *(uint8_t *)(*(uint64_u *)(a3->f0x8_64 + v26 * 24 + 16) + v31);
                v34 = *(uint8_t *)(v24->f0x10_64 + v31);
                if (v34 == 0) {
                    v35 = 0.0f;
                } else {
                    if (v23 == 3.4028235e38f) goto continue_144298f68;
                    v36 = (float)(int32_t)(uint32_t)v34 * 9.574289e-7f * (float)(int32_t)(uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)v3 + 312) + v32);
                    v35 = v36 * v36;
                }
                *(float_u *)(((char *)(v4)) + v33) = v35;
                *(float_u *)(((char *)(v5)) + v33) = v35;
            continue_144298f68:
                v31 = v31 + 1;
                if (__builtin_expect(!!(v31 >= v24->f0xc_32), 0)) {
                    return;
                }
                v33 = v33 + 16;
                v32 = v32 + 6;
            }
        continue_1442984d9:
            v26 = v26 + 1;
            v25 = ((char *)(v25)) + 24;
        } while (v22 != v26);
    }
    v37 = *(uint64_u *)v19;
    if (a1->f0xdc_32 >= (uint32_t)v37) {
        v38 = (void *)a1->f0xe0_64;
    } else if (a1->f0xd8_32 >= (uint32_t)v37) {
        v38 = (void *)a1->f0xe0_64;
    } else {
        v38 = (void *)sub_144d9c140(1, v37);
        a1 = ((struct s_1417aad10_0 *)(*(ptr_u *)v20));
        v39 = a1->f0xdc_32;
        if (__builtin_expect(!!(v39 != 0), 0)) {
            memcpy(v38, ((void *)(a1->f0xe0_64)), v39);
            a1 = ((struct s_1417aad10_0 *)(*(ptr_u *)v20));
        }
        v40 = a1->f0xe0_64;
        if (__builtin_expect(!!(v40 != 0), 0)) {
            sub_144d9c130(v40);
            a1 = ((struct s_1417aad10_0 *)(*(ptr_u *)v20));
        }
        a1->f0xe0_64 = (uint64_t)v38;
        a1->f0xd8_32 = v37;
        v11 = __clobbered_rdx;
    }
    a1->f0xdc_32 = v37;
    sub_1452e3380(v38, (v11 & 0xffffffffffffff00) | 255, v37);
    v41 = (void *)a4->f0x8_64;
    v42 = a4->f0x0_32 << 4;
    if (__builtin_expect(!!(v42 == 0), 0)) {
        v43 = 0;
        v44 = ((struct s_1417aad10_0 *)(*(ptr_u *)v20));
    } else {
        v44 = ((struct s_1417aad10_0 *)(*(ptr_u *)v20));
        v43 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v41)) + (uint64_t)(v43 >> 4) * 144 + (v43 & 0xf)))) break;
            v45 = v43 + 1;
            if (v42 == v45) {
                v43 = v42;
                break;
            }
            v43 = v45;
        }
    }
    v46 = (uint64_t)v42 * 9;
    v47 = (uint64_t)(v43 >> 4) * 144 + ((uint64_t)(v43 & 0xf) << 3);
    if (v47 == v46) {
        return;
    }
    v48 = v46 + 16;
    v49 = v1 + 200;
    *(ptr_u *)v49 = a3;
    v50 = v1 + 104;
    *(uint32_u *)v50 = v42;
    v51 = v1 + 216;
    *(ptr_u *)v51 = v41;
    v52 = v1 + 192;
    *(uint64_u *)v52 = v48;
    v53 = v1 + 208;
    *(uint64_u *)v53 = (uint32_t)v37 >> 3;
    v54 = v1 + 100;
    *(uint32_u *)v54 = (uint32_t)v37 & 0xfff8;
    v55 = v47 + 16;
    v56 = v42;
    do {
        v57 = ((char *)(v41)) + v55;
        v58 = *(float_u *)(((char *)(v57)) + 4);
        v59 = f32_unordered(v58, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v58, 0.0f) || v59), 0)) {
            v60 = a3->f0x4_32;
            if (__builtin_expect(!!(v60 != 0), 0)) {
                v61 = *(uint32_u *)v57;
                v62 = (struct s_144298380_32 *)a3->f0x8_64;
                v63 = v60;
                while (v61 != v62->f0x0_32) {
                    if (v63 == 1) goto L_b24;
                    v62 = ((struct s_144295b50_32 *)(((char *)((void *)v62)) + 24));
                    v63 = v63 - 1;
                }
                if ((uint32_t)v37 == v62->f0xc_32) {
                    v64 = v1 + 108;
                    *(uint32_u *)v64 = v43;
                    v65 = v1 + 120;
                    *(uint64_u *)v65 = v55;
                    if (__builtin_expect(!!((uint32_t)v37 > 7), 0)) {
                        v66 = *(ptr_u *)v18;
                        v67 = *(ptr_u *)v17;
                        v68 = v1 + 112;
                        *(uint64_u *)v68 = 0;
                        v69 = 0;
                        v70 = 0;
                        do {
                            v71 = v69 << 3;
                            v72 = zext256_32(*(uint32_u *)(((char *)(v41)) + v55 + 4));
                            v73 = v_fmuladd32x8(v_shuffle32x8(v72, v72, 0, 0, 0, 0, 0, 0, 0, 0), v_fmuladd32x8(v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x8(v_zext8to32x8(*(uint64_u *)(v62->f0x10_64 + v71))), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                            v74 = v1 + 128;
                            *(v256_t *)v74 = v73;
                            v75 = v_fmax_x86_32x8(v_fmul32x8(v73, v256(0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000)), *(v256_u *)&g_145f437e0);
                            v76 = (void *)v44->f0xe0_64;
                            v77 = v1 + 88;
                            *(uint64_u *)v77 = v69;
                            v78 = v_sgt32x8(v_zext8to32x8(*(uint64_u *)(((char *)(v76)) + v71)), v_ftosi_rtz32x8(v_fmin_x86_32x8(v75, v256(0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000))));
                            v79 = v1 + 160;
                            *(v256_t *)v79 = v78;
                            if (eq1_256(and256(v78, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) goto continue_b61;
                            if (v23 != 3.4028235e38f) {
                                v80 = 0;
                                v81 = *(uint64_u *)v68;
                                v82 = 0;
                                do {
                                    v83 = v1 + 256;
                                    *(v256_t *)v83 = *(v256_t *)v79;
                                    if ((uint32_t)sub_1455cb500(((void *)(v83)), (uint32_t)v80) == 0) goto continue_b60;
                                    v84 = v1 + 224;
                                    *(v256_t *)v84 = *(v256_t *)v74;
                                    ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v84, (uint32_t)v80,   &v85);
                                    v86 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v85, (uint32_t)-(int32_t)(as_f32((uint32_t)v85) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, as_f32((uint32_t)v85)), 0.5f)), 0, 32))));
                                    *(uint8_t *)(v80 + (*(uint64_u *)(*(uint64_u *)v20 + 224) + v70)) = v86;
                                    if (__builtin_expect(!!(v86 == 0), 1)) {
                                        v87 = 0.0f;
                                    } else {
                                        v88 = 0.00024414435f * as_f32((uint32_t)v85) * (float)(int32_t)(uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)v3 + 312) + v81);
                                        v87 = v88 * v88;
                                    }
                                    *(float_u *)(((char *)(v66)) + v82) = v87;
                                    *(float_u *)(((char *)(v67)) + v82) = v87;
                                continue_b60:
                                    v80 = v80 + 1;
                                    v81 = v81 + 6;
                                    v82 = v82 + 16;
                                } while (v80 != 8);
                            } else {
                                v89 = v1 + 768;
                                *(v256_t *)v89 = *(v256_t *)v79;
                                v90 = sub_1455cb500(((void *)(v89)), 0);
                                v91 = *(uint64_u *)v77;
                                if ((uint32_t)v90 != 0) {
                                    v92 = v1 + 736;
                                    v93 = v91 << 3;
                                    *(v256_t *)v92 = *(v256_t *)v74;
                                    ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v92, 0,   &v94);
                                    v95 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v94, (uint32_t)-(int32_t)(as_f32((uint32_t)v94) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, as_f32((uint32_t)v94)), 0.5f)), 0, 32))));
                                    *(uint8_t *)(((char *)(v76)) + v93) = v95;
                                    if (v95 == 0) {
                                        v96 = *(ptr_u *)v17;
                                        v97 = v91 << 7;
                                        *(uint32_u *)(*(uint64_u *)v18 + v97) = 0;
                                        *(uint32_u *)(((char *)(v96)) + v97) = 0;
                                    }
                                }
                                v98 = v1 + 704;
                                *(v256_t *)v98 = *(v256_t *)v79;
                                if ((uint32_t)sub_1455cb500(((void *)(v98)), 1) != 0) {
                                    v99 = v1 + 672;
                                    v100 = (v91 << 3) + 1;
                                    *(v256_t *)v99 = *(v256_t *)v74;
                                    ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v99, 1,   &v101);
                                    v102 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v101, (uint32_t)-(int32_t)(as_f32((uint32_t)v101) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, as_f32((uint32_t)v101)), 0.5f)), 0, 32))));
                                    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v20 + 224) + v100) = v102;
                                    if (v102 == 0) {
                                        v103 = *(ptr_u *)v17;
                                        v104 = v100 << 4;
                                        *(uint32_u *)(*(uint64_u *)v18 + v104) = 0;
                                        *(uint32_u *)(((char *)(v103)) + v104) = 0;
                                    }
                                }
                                v105 = v1 + 640;
                                *(v256_t *)v105 = *(v256_t *)v79;
                                if ((uint32_t)sub_1455cb500(((void *)(v105)), 2) != 0) {
                                    v106 = v1 + 608;
                                    v107 = (v91 << 3) + 2;
                                    *(v256_t *)v106 = *(v256_t *)v74;
                                    ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v106, 2,   &v108);
                                    v109 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v108, (uint32_t)-(int32_t)(as_f32((uint32_t)v108) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, as_f32((uint32_t)v108)), 0.5f)), 0, 32))));
                                    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v20 + 224) + v107) = v109;
                                    if (v109 == 0) {
                                        v110 = *(ptr_u *)v17;
                                        v111 = v107 << 4;
                                        *(uint32_u *)(*(uint64_u *)v18 + v111) = 0;
                                        *(uint32_u *)(((char *)(v110)) + v111) = 0;
                                    }
                                }
                                v112 = v1 + 576;
                                *(v256_t *)v112 = *(v256_t *)v79;
                                if ((uint32_t)sub_1455cb500(((void *)(v112)), 3) != 0) {
                                    v113 = v1 + 544;
                                    v114 = (v91 << 3) + 3;
                                    *(v256_t *)v113 = *(v256_t *)v74;
                                    ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v113, 3,   &v115);
                                    v116 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v115, (uint32_t)-(int32_t)(as_f32((uint32_t)v115) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, as_f32((uint32_t)v115)), 0.5f)), 0, 32))));
                                    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v20 + 224) + v114) = v116;
                                    if (v116 == 0) {
                                        v117 = *(ptr_u *)v17;
                                        v118 = v114 << 4;
                                        *(uint32_u *)(*(uint64_u *)v18 + v118) = 0;
                                        *(uint32_u *)(((char *)(v117)) + v118) = 0;
                                    }
                                }
                                v119 = v1 + 512;
                                *(v256_t *)v119 = *(v256_t *)v79;
                                if ((uint32_t)sub_1455cb500(((void *)(v119)), 4) != 0) {
                                    v120 = v1 + 480;
                                    v121 = (v91 << 3) + 4;
                                    *(v256_t *)v120 = *(v256_t *)v74;
                                    ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v120, 4,   &v122);
                                    v123 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v122, (uint32_t)-(int32_t)(as_f32((uint32_t)v122) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, as_f32((uint32_t)v122)), 0.5f)), 0, 32))));
                                    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v20 + 224) + v121) = v123;
                                    if (v123 == 0) {
                                        v124 = *(ptr_u *)v17;
                                        v125 = v121 << 4;
                                        *(uint32_u *)(*(uint64_u *)v18 + v125) = 0;
                                        *(uint32_u *)(((char *)(v124)) + v125) = 0;
                                    }
                                }
                                v126 = v1 + 448;
                                *(v256_t *)v126 = *(v256_t *)v79;
                                if ((uint32_t)sub_1455cb500(((void *)(v126)), 5) != 0) {
                                    v127 = v1 + 416;
                                    v128 = (v91 << 3) + 5;
                                    *(v256_t *)v127 = *(v256_t *)v74;
                                    ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v127, 5,   &v129);
                                    v130 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v129, (uint32_t)-(int32_t)(as_f32((uint32_t)v129) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, as_f32((uint32_t)v129)), 0.5f)), 0, 32))));
                                    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v20 + 224) + v128) = v130;
                                    if (v130 == 0) {
                                        v131 = *(ptr_u *)v17;
                                        v132 = v128 << 4;
                                        *(uint32_u *)(*(uint64_u *)v18 + v132) = 0;
                                        *(uint32_u *)(((char *)(v131)) + v132) = 0;
                                    }
                                }
                                v133 = v1 + 384;
                                *(v256_t *)v133 = *(v256_t *)v79;
                                if ((uint32_t)sub_1455cb500(((void *)(v133)), 6) != 0) {
                                    v134 = v1 + 352;
                                    v135 = (v91 << 3) + 6;
                                    *(v256_t *)v134 = *(v256_t *)v74;
                                    ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v134, 6,   &v136);
                                    v137 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v136, (uint32_t)-(int32_t)(as_f32((uint32_t)v136) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, as_f32((uint32_t)v136)), 0.5f)), 0, 32))));
                                    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v20 + 224) + v135) = v137;
                                    if (v137 == 0) {
                                        v138 = *(ptr_u *)v17;
                                        v139 = v135 << 4;
                                        *(uint32_u *)(*(uint64_u *)v18 + v139) = 0;
                                        *(uint32_u *)(((char *)(v138)) + v139) = 0;
                                    }
                                }
                                v140 = v1 + 320;
                                *(v256_t *)v140 = *(v256_t *)v79;
                                if ((uint32_t)sub_1455cb500(((void *)(v140)), 7) == 0) goto continue_b61;
                                v141 = v1 + 288;
                                v142 = (*(uint64_u *)v77 << 3) + 7;
                                *(v256_t *)v141 = *(v256_t *)v74;
                                ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v141, 7,   &v143);
                                v144 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v143, (uint32_t)-(int32_t)(as_f32((uint32_t)v143) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, as_f32((uint32_t)v143)), 0.5f)), 0, 32))));
                                *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v20 + 224) + v142) = v144;
                                if (v144 == 0) {
                                    v145 = *(ptr_u *)v17;
                                    v146 = v142 << 4;
                                    *(uint32_u *)(*(uint64_u *)v18 + v146) = 0;
                                    *(uint32_u *)(((char *)(v145)) + v146) = 0;
                                }
                            }
                        continue_b61:
                            v147 = *(uint64_u *)v77;
                            *(uint64_u *)v68 = *(uint64_u *)v68 + 48;
                            v44 = ((struct s_1417aad10_0 *)(*(ptr_u *)v20));
                            v41 = *(ptr_u *)v51;
                            v55 = *(uint64_u *)v65;
                            v69 = v147 + 1;
                            v70 = v70 + 8;
                            v66 = ((char *)(v66)) + 128;
                            v67 = ((char *)(v67)) + 128;
                        } while (v69 != *(uint64_u *)v53);
                    }
                    v37 = *(uint64_u *)v19;
                    a3 = ((struct s_144298380_2 *)(*(ptr_u *)v49));
                    v148 = *(ptr_u *)v18;
                    v149 = *(ptr_u *)v17;
                    v56 = *(uint32_u *)v50;
                    v43 = *(uint32_u *)v64;
                    v48 = *(uint64_u *)v52;
                    if (((uint32_t)v37 & 0xffff0007) != 0) {
                        v150 = *(uint32_u *)v54;
                        do {
                            v151 = v150;
                            v152 = f32_fma(f32_fma(0.003921569f, (float)(int32_t)(uint32_t)*(uint8_t *)(v62->f0x10_64 + v151), -1.0f), *(float_u *)(((char *)(v41)) + v55 + 4), 1.0f);
                            v153 = v44->f0xe0_64 + v151;
                            v154 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm4, (uint32_t)-(int32_t)(v152 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, v152), 0.5f)), 0, 32))));
                            if (*(uint8_t *)v153 <= v154) goto continue_b49;
                            *(uint8_t *)v153 = v154;
                            if (v154 == 0) {
                                v155 = 0.0f;
                            } else {
                                if (v23 == 3.4028235e38f) goto continue_b49;
                                v156 = 0.00024414435f * v152 * (float)(int32_t)(uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)v3 + 312) + v151 * 6);
                                v155 = v156 * v156;
                            }
                            v157 = (uint32_t)v150 << 4;
                            *(float_u *)(((char *)(v148)) + v157) = v155;
                            *(float_u *)(((char *)(v149)) + v157) = v155;
                        continue_b49:
                            v158 = (uint32_t)v150 + 1;
                            v150 = v158;
                            v55 = *(uint64_u *)v65;
                        } while ((uint32_t)v37 > (uint16_t)v158);
                    }
                }
            }
        }
    L_b24:
        v159 = v56;
        if (v43 == v56) goto continue_b37;
        v160 = v43 + 1;
        for (;;) {
            v161 = v160 == v56;
            if (v160 >= v56) {
                if (v161) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v41)) + (uint64_t)(v160 >> 4) * 144 + (v160 & 0xf)))) {
                v159 = v160;
                goto continue_b37;
            }
            v160 = v160 + 1;
        }
    continue_b37:
        v55 = (uint64_t)(v159 >> 4) * 144 + ((uint64_t)(v159 & 0xf) << 3) + 16;
        v43 = v159;
    } while (v55 != v48);
    return;
}

void sub_144299050(struct s_1442990f0_0 *a1, struct s_144299050_1 *a2, struct s_144299050_2 *a3, uint32_t a4)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;

    v1 = a2->f0x4_32;
    v2 = a3->f0x4_32;
    if (v2 >= v1 || a3->f0x0_32 >= v1) {
        a3->f0x4_32 = v1;
        if (v1 == 0) {
            return;
        }
    } else {
        if (v2 != 0) {
            memcpy(0, ((void *)(a3->f0x8_64)), (uint64_t)v2 << 4);
        }
        a3->f0x0_32 = v1;
        a3->f0x4_32 = v1;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    for (;;) {
        sub_1442990f0(a1, ((struct s_1442925d0_1 *)(a2->f0x8_64 + v4)), ((struct s_140040ec0_56 *)(a3->f0x8_64 + v3)), a4);
        v5 = v5 + 1;
        if (v5 >= a3->f0x4_32) {
            return;
        }
        v3 = v3 + 16;
        v4 = v4 + 40;
    }
}

int32_t sub_1442990f0(struct s_1442990f0_0 *a1, struct s_1442990f0_1 *a2, struct s_1442990f0_2 *a3, uint32_t a4)
{
    uint32_t v1, v2, v5, v8, v11, v14, v17, v20, v23;
    uint16_t v3, v6, v9, v12, v15, v18, v21, v24;
    uint8_t v4, v7, v10, v13, v16, v19, v22, v25;
    uint32_t local_34;
    uint8_t local_30[8];

    if (a4 == 0) {
        v1 = 0xffffffff;
        v2 = 0;
    } else {
        sub_1401cfe50(((struct class_146699e40 *)(a1->f0x8_64)), ((struct s_14002cac0_1 *)(local_30)), a4);
        if (__builtin_expect(!!(*(uint8_t *)local_30 == 0), 1)) {
            v1 = 0xffffffff;
        } else {
            v1 = *(uint32_u *)&local_30[4];
        }
        v2 = v1 == -1;
    }
    if (a2->f0x20_8 == 0) {
        v3 = 0;
    } else {
        local_34 = 0xffffffff;
        v4 = (uint8_t)sub_140019b90(((struct class_146699e40 *)(a1->f0x8_64)), a2->f0x0_32, &local_34);
        if (v4 == 0) {
            v5 = v1;
        } else {
            v5 = local_34;
        }
        v3 = v5 != -1 ? v5 : 0;
        v2 = (uint16_t)v2 + (uint32_t)(v4 ^ 1);
    }
    a3->f0x0_16 = v3;
    if (a2->f0x21_8 == 0) {
        v6 = 0;
    } else {
        local_34 = 0xffffffff;
        v7 = (uint8_t)sub_140019b90(((struct class_146699e40 *)(a1->f0x8_64)), a2->f0x4_32, &local_34);
        if (v7 == 0) {
            v8 = v1;
        } else {
            v8 = local_34;
        }
        v6 = v8 != -1 ? v8 : 0;
        v2 = (uint16_t)v2 + (uint32_t)(v7 ^ 1);
    }
    a3->f0x2_16 = v6;
    if (a2->f0x22_8 == 0) {
        v9 = 0;
    } else {
        local_34 = 0xffffffff;
        v10 = (uint8_t)sub_140019b90(((struct class_146699e40 *)(a1->f0x8_64)), a2->f0x8_32, &local_34);
        if (v10 == 0) {
            v11 = v1;
        } else {
            v11 = local_34;
        }
        v9 = v11 != -1 ? v11 : 0;
        v2 = (uint16_t)v2 + (uint32_t)(v10 ^ 1);
    }
    a3->f0x4_16 = v9;
    if (a2->f0x23_8 == 0) {
        v12 = 0;
    } else {
        local_34 = 0xffffffff;
        v13 = (uint8_t)sub_140019b90(((struct class_146699e40 *)(a1->f0x8_64)), a2->f0xc_32, &local_34);
        if (v13 == 0) {
            v14 = v1;
        } else {
            v14 = local_34;
        }
        v12 = v14 != -1 ? v14 : 0;
        v2 = (uint16_t)v2 + (uint32_t)(v13 ^ 1);
    }
    a3->f0x6_16 = v12;
    if (a2->f0x24_8 == 0) {
        v15 = 0;
    } else {
        local_34 = 0xffffffff;
        v16 = (uint8_t)sub_140019b90(((struct class_146699e40 *)(a1->f0x8_64)), a2->f0x10_32, &local_34);
        if (v16 == 0) {
            v17 = v1;
        } else {
            v17 = local_34;
        }
        v15 = v17 != -1 ? v17 : 0;
        v2 = (uint16_t)v2 + (uint32_t)(v16 ^ 1);
    }
    a3->f0x8_16 = v15;
    if (a2->f0x25_8 == 0) {
        v18 = 0;
    } else {
        local_34 = 0xffffffff;
        v19 = (uint8_t)sub_140019b90(((struct class_146699e40 *)(a1->f0x8_64)), a2->f0x14_32, &local_34);
        if (v19 == 0) {
            v20 = v1;
        } else {
            v20 = local_34;
        }
        v18 = v20 != -1 ? v20 : 0;
        v2 = (uint16_t)v2 + (uint32_t)(v19 ^ 1);
    }
    a3->f0xa_16 = v18;
    if (a2->f0x26_8 == 0) {
        v21 = 0;
    } else {
        local_34 = 0xffffffff;
        v22 = (uint8_t)sub_140019b90(((struct class_146699e40 *)(a1->f0x8_64)), a2->f0x18_32, &local_34);
        if (v22 == 0) {
            v23 = v1;
        } else {
            v23 = local_34;
        }
        v21 = v23 != -1 ? v23 : 0;
        v2 = (uint16_t)v2 + (uint32_t)(v22 ^ 1);
    }
    a3->f0xc_16 = v21;
    if (a2->f0x27_8 == 0) {
        v24 = 0;
    } else {
        local_34 = 0xffffffff;
        v25 = (uint8_t)sub_140019b90(((struct class_146699e40 *)(a1->f0x8_64)), a2->f0x1c_32, &local_34);
        if (v25 != 0) {
            v1 = local_34;
        }
        v24 = v1 != -1 ? v1 : 0;
        v2 = (uint16_t)v2 + (uint32_t)(v25 ^ 1);
    }
    a3->f0xe_16 = v24;
    return v2;
}

void sub_144299370(struct s_144299370_0 *a1, struct s_1450893a0_0 *a2, void *a3, void *a4, uint8_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint32_t a12, uint8_t a13, uint64_t a14, uint8_t a15)
{
    void *v1, *v6, *v7, *v36, *v42, *v44, *v49;
    float v2, v3, v11;
    struct s_140ef8220_0 *v4, *v14, *v16, *v35, *v40;
    uint32_t v5, v18, v23, v24, v25, v26, v27, v28, v29, v30, v31, v48;
    uint64_t v8, v17, v20, v45, v46, v51;
    uint8_t v9, v19, v34;
    struct s_144299370_33 *v10, *v21, *v37, *v41;
    uint128_t v12, v13, v15, v32, v33, v47, v50;
    struct s_144299370_32 *v22, *v39;
    struct s_144295b50_3 *v38;
    uint16_t v43;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f0[56];

    v1 = (void *)sub_1450893a0(a2, 0);
    if (__builtin_expect(!!(a1->f0x80_64 != 0), 1)) {
        if (a1->f0x88_32 != 0) {
            if (__builtin_expect(!!(((uint32_t)a1->f0x1c0_16 & 1) != 0), 1)) {
                v2 = a1->f0x10_f32;
                v3 = as_f32(a12);
                local_140 = (uint64_t)a4;
                if (!(1.0f > v2)) {
                    if (a1->f0x9c_32 != 0) {
                        a1->f0x9c_32 = 0;
                    }
                } else if (a1->f0x9c_32 != *(uint16_u *)(a1->f0x8_64 + 8)) {
                    a1->f0x9c_32 = 0;
                    a1->f0x8c_32 = 0x3f800000;
                } else {
                    a1->f0x8c_f32 = 1.0f - as_f32((uint32_t)as_u128(expf(v3 * -2.0f)));
                }
                if (a13 != 0) {
                    sub_144f59280(((struct s_140be15c0_0 *)(((char *)((void *)a1)) + 128)), ((struct s_141053010_0 *)(a1->f0x8_64)), v1, a15, v2);
                    v4 = (struct s_140ef8220_0 *)a1->f0x1b0_64;
                    if (v4 != NULL) {
                        sub_1454fa2e0(v4, ((struct s_1454fa2e0_1 *)(a1->f0x0_64)), v1);
                    }
                }
                v5 = a7;
                v6 = (void *)a11;
                v7 = (void *)a10;
                v8 = a8;
                v9 = a5;
                if (a1->f0x15_8 == 0) {
                    v10 = (struct s_144299370_33 *)a1->f0x0_64;
                    v11 = v10->f0x774_f32;
                    if (v11 > 0.0f) {
                        sub_145593b90(((struct s_1400ebd90_0 *)(a1->f0x80_64)), a1->f0x88_32, a3, v11, v3);
                        v10 = (struct s_144299370_33 *)a1->f0x0_64;
                    }
                    v12 = v10->f0x77c_32;
                    v13 = v10->f0x780_32;
                    sub_1452ad0e0(((struct s_140be15c0_0 *)(((char *)((void *)a1)) + 128)), ((struct s_1452ad180_3 *)(a1->f0x8_64)), v12, v13, v3);
                    v14 = (struct s_140ef8220_0 *)a1->f0x1b0_64;
                    if (v14 != NULL) {
                        sub_1420bb9e0(v14, ((struct s_1452ad180_3 *)(a1->f0x0_64)), v12, v13, v3);
                    }
                    v15 = *(uint32_u *)(a1->f0x0_64 + 1912);
                    sub_1453a4ef0(((struct s_140be15c0_0 *)(((char *)((void *)a1)) + 128)), ((struct s_1452ad180_3 *)(a1->f0x8_64)), v15, v3);
                    v16 = (struct s_140ef8220_0 *)a1->f0x1b0_64;
                    if (v16 != NULL) {
                        sub_144292fe0(v16, ((struct s_1452ad180_3 *)(a1->f0x0_64)), v15, v3);
                    }
                }
                v17 = a9;
                v18 = v9 == 0 ? (uint32_t)(1.5f > a1->f0x10_f32) + 1 : 0;
                v19 = a1->f0x1c1_8;
                local_108 = *(uint128_t *)v6;
                v20 = local_140;
                local_118 = *(uint128_t *)v7;
                v21 = (struct s_144299370_33 *)a1->f0x0_64;
                v22 = (struct s_144299370_32 *)a1->f0x8_64;
                v23 = v21->f0x78c_32;
                v24 = v22->f0x288_32;
                v25 = v21->f0x788_32;
                v26 = v21->f0x784_32;
                v27 = v21->f0x798_32;
                v28 = v21->f0x794_32;
                v29 = v21->f0x790_32;
                v30 = v21->f0x760_32;
                v31 = v21->f0x75c_32;
                v32 = v21->f0x754_32;
                v33 = v21->f0x758_32;
                v34 = a6;
                local_148 = v19 & 1;
                local_150 = (uint64_t)&local_108;
                local_158 = (uint64_t)&local_118;
                sub_145149ca0(((struct s_140be15c0_0 *)(((char *)((void *)a1)) + 128)), v22, v32, v33, v31, v30, v29, v28, v27, v26, v25, v24, v20, v18, v34, v5, v23, ((uint64_t)(((char *)((void *)a1)) + 48)), v8, v17, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8));
                v35 = (struct s_140ef8220_0 *)a1->f0x1b0_64;
                if (__builtin_expect(!!(v35 != NULL), 1)) {
                    v36 = (void *)a10;
                    local_128 = *(uint128_t *)v6;
                    local_138 = *(uint128_t *)v36;
                    v37 = (struct s_144299370_33 *)a1->f0x0_64;
                    sub_140ef8220(v35, ((struct s_140ef8220_1 *)(v37)), v37->f0x754_32, v37->f0x758_32, v37->f0x75c_32, v37->f0x760_32, v37->f0x790_32, v37->f0x794_32, v37->f0x798_32, v20, v9 ^ 1, v34, v5, v37->f0x78c_32, v8, v17, ((uint64_t)(&local_138)), ((uint64_t)(&local_128)));
                }
                if ((a1->f0x1c1_8 & 1) != 0) {
                    v38 = (struct s_144295b50_3 *)a14;
                    v39 = (struct s_144299370_32 *)a1->f0x8_64;
                    sub_144295b50(((struct s_140be15c0_0 *)(((char *)((void *)a1)) + 128)), ((struct s_140194660_32 *)(v39)), ((struct s_144295b50_2 *)(((char *)((void *)v39)) + 552)), v38);
                    v40 = (struct s_140ef8220_0 *)a1->f0x1b0_64;
                    if (v40 != NULL) {
                        v41 = (struct s_144299370_33 *)a1->f0x0_64;
                        sub_144298380(((struct s_1417aad10_0 *)(v40)), ((struct s_140194660_32 *)(((char *)((void *)v41)) + 1416)), ((struct s_144298380_2 *)(((char *)((void *)v41)) + 1840)), v38);
                    }
                }
                if (a13 == 0) {
                    return;
                }
                if ((*(uint8_t *)(a1->f0x0_64 + 36) & 8) == 0) {
                    return;
                }
                if (*(uint32_u *)(a1->f0x8_64 + 308) == 0) {
                    return;
                }
                v42 = ((char *)((void *)a1)) + 96;
                *(uint128_t *)v42 = v_shuffle32x4(0, *(uint128_u *)v42, 0, 1, 2, 7);
                ((struct class_14667c190 *)((struct class_14667c190 *)local_f0))->ctor(((struct s_1400ebd90_0 *)(a1->f0x80_64)), a1->f0x150_32);
                *(uint32_u *)&local_f0[40] = *(uint32_u *)&local_f0[40] + 1;
                v43 = *(uint16_u *)(a1->f0x8_64 + 8);
                if (v43 == 0) {
                    return;
                }
                v44 = *(ptr_u *)&local_f0[48];
                v45 = (uint32_t)v43 << 6;
                v46 = 0;
                v47 = *(uint128_t *)v42;
                v48 = 0;
                do {
                    v49 = ((char *)(v44)) + v46;
                    if (0.0f >= *(float_u *)(((char *)(v49)) + 12)) {
                        v47 = v_shuffle32x4(v_fadd32x4(v47, *(uint128_u *)v49), v47, 0, 1, 2, 7);
                        *(uint128_t *)v42 = v47;
                        v48 = v48 + 1;
                    }
                    v46 = v46 + 64;
                } while (v45 != v46);
                if (v48 == 0) {
                    return;
                }
                v50 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v48);
                *(uint128_t *)v42 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v47), v47, 0, 1, 2, 7);
                return;
            }
        }
    }
    if (a1->f0x98_32 == 0) {
        return;
    }
    a1->f0x9c_32 = 0;
    v51 = a1->f0xa0_64;
    if (v51 != 0) {
        sub_144d9c130(v51);
    }
    a1->f0xa0_64 = 0;
    a1->f0x98_32 = 0;
    return;
}

void sub_144299990(struct s_144299990_0 *a1, struct s_144299990_1 *a2)
{
    struct s_144299990_33 *v1, *v19, *v23;
    struct s_144299990_35 *v2;
    uint32_t v3, v21;
    struct s_144299990_37 *v4;
    void *v5, *v6, *v9, *v10, *v14, *v24, *v25, *v29, *v38, *v42;
    uint128_t v7, v8, v15, v16, v17, v18, v30, v31, v32, v33, v34, v35;
    uint64_t v11, v12, v13, v26, v27, v28, v40, v41, v44;
    struct s_144299990_38 *v20;
    struct s_144299990_40 *v22;
    struct s_144299990_41 *v36;
    struct s_144299990_34 *v37;
    uint16_t v39;
    uint8_t v43;
    uint8_t local_d0[24];
    uint8_t local_a8[24];
    uint8_t local_80[24];
    uint8_t local_58[24];

    if (a1->f0x80_64 != 0) {
        if (a1->f0x88_32 != 0 && ((uint32_t)a1->f0x1c0_16 & 1) != 0) {
            sub_144fe6550(((struct s_140be15c0_0 *)(((char *)((void *)a1)) + 128)), *(uint16_u *)(a1->f0x8_64 + 8));
            v1 = (struct s_144299990_33 *)a1->f0x1b0_64;
            if (v1 != NULL) {
                sub_145478f80(v1, *(uint16_u *)(a1->f0x0_64 + 1424));
                sub_145172350(a1);
            }
            v2 = (struct s_144299990_35 *)a1->f0x80_64;
            v3 = a1->f0x88_32;
            v4 = (struct s_144299990_37 *)sub_14508c000(((void *)(v2->f0x108_64)), ((void *)(*(uint64_u *)(v2->f0x2f8_64 + 8))), v3);
            ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_a8))->ctor_8(v2, v3, 0x7fffffff);
            ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_d0))->ctor_9(((struct s_1400ebd90_0 *)(a1->f0x80_64)), a1->f0x88_32);
            v5 = ((char *)((void *)a1)) + 48;
            *(uint64_u *)v5 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v5)) + 8) = 0x7f7fffff7f7fffff;
            v6 = ((char *)((void *)a1)) + 64;
            *(uint64_u *)v6 = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)(v6)) + 8) = 0xff7fffffff7fffff;
            if (v4->f0x24_32 == 0) {
                v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v8 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            } else {
                v9 = *(ptr_u *)&local_a8[16];
                v10 = *(ptr_u *)&local_d0[16];
                v11 = 0;
                v12 = 0;
                v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v8 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                do {
                    v12 = v12 + 1;
                    v13 = (uint32_t)v11 & 0xfffffff0;
                    v14 = ((char *)(v9)) + v13;
                    v15 = *(uint128_t *)v14;
                    v16 = v_fmin_x86_32x4(v15, v7);
                    v17 = v_fmax_x86_32x4(v15, v8);
                    *(uint128_t *)v5 = v16;
                    *(uint128_t *)v6 = v17;
                    v18 = v_fmuladd32x4(u128(0x3d0888893d088889, 0x3d0888893d088889), *(uint128_t *)(((char *)(v10)) + v13), *(uint128_u *)v14);
                    v7 = v_fmin_x86_32x4(v18, v16);
                    v8 = v_fmax_x86_32x4(v18, v17);
                    *(uint128_t *)v5 = v7;
                    *(uint128_t *)v6 = v8;
                    v11 = v11 + 16;
                } while (v12 < v4->f0x24_32);
            }
            v19 = (struct s_144299990_33 *)a1->f0x1b0_64;
            if (v19 != NULL) {
                v20 = (struct s_144299990_38 *)v19->f0x0_64;
                v21 = v19->f0x8_32;
                v22 = (struct s_144299990_40 *)sub_140ef8590(((void *)(v20->f0x108_64)), ((void *)(*(uint64_u *)(v20->f0x2f8_64 + 8))), v21);
                ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_58))->ctor_8(v20, v21, 0x7fffffff);
                v23 = (struct s_144299990_33 *)a1->f0x1b0_64;
                ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_80))->ctor_9(((struct s_1400ebd90_0 *)(v23->f0x0_64)), v23->f0x8_32);
                v7 = *(uint128_t *)v5;
                v8 = *(uint128_t *)v6;
                if (v22->f0x24_32 != 0) {
                    v24 = *(ptr_u *)&local_58[16];
                    v25 = *(ptr_u *)&local_80[16];
                    v26 = 0;
                    v27 = 0;
                    do {
                        v27 = v27 + 1;
                        v28 = (uint32_t)v26 & 0xfffffff0;
                        v29 = ((char *)(v24)) + v28;
                        v30 = *(uint128_t *)v29;
                        v31 = v_fmin_x86_32x4(v30, v7);
                        v32 = v_fmax_x86_32x4(v30, v8);
                        *(uint128_t *)v5 = v31;
                        *(uint128_t *)v6 = v32;
                        v33 = v_fmuladd32x4(u128(0x3d0888893d088889, 0x3d0888893d088889), *(uint128_t *)(((char *)(v25)) + v28), *(uint128_u *)v29);
                        v7 = v_fmin_x86_32x4(v33, v31);
                        v8 = v_fmax_x86_32x4(v33, v32);
                        *(uint128_t *)v5 = v7;
                        *(uint128_t *)v6 = v8;
                        v26 = v26 + 16;
                    } while (v27 < v22->f0x24_32);
                }
            }
            v34 = *(uint32_u *)(a1->f0x0_64 + 1896);
            v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            *(uint128_t *)v5 = v_fsub32x4(v7, v35);
            *(uint128_t *)v6 = v_fadd32x4(v8, v35);
        }
    }
    v36 = (struct s_144299990_41 *)a2->f0x8_64;
    sub_140047e70(((void *)(v36->f0x0_64)), v36->f0x30_32, 0x5d8313ac, local_a8, ((uint64_t)(local_d0)));
    v37 = (struct s_144299990_34 *)a1->f0x0_64;
    v38 = (void *)v36->f0x0_64;
    v39 = v37->f0x30_16;
    v40 = ((uint64_t)(sub_1401cfe60(v38, v36->f0x30_32, 0x5d8313ac, v37->f0x750_32)));
    if (v40 != 0) {
        v41 = ((int64_t)(v40 - (uint64_t)v38) >> 2) * -6148914691236517205;
        if ((uint32_t)v41 != -1) {
            if (*(uint32_u *)local_a8 > (uint32_t)v41) {
                if ((uint32_t)(v41 + v39) >= *(uint32_u *)local_d0) goto L_b21;
            }
            v42 = (void *)a2->f0x0_64;
            v43 = a1->f0x1c0_16;
            if (*(uint32_u *)(((char *)(v42)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)a2->f0x8_64 + (uint64_t)(uint16_t)v41 * 12 + 10) << 2)) == -1) {
                if ((v43 & 2) != 0) goto L_b22;
                return;
            }
            v44 = (uint64_t)v38 + (uint64_t)(uint32_t)v41 * 12 + 10;
            if ((v43 & 2) == 0) {
                sub_140b18190(a1, 0, -1.0f);
                sub_144299d20(a1, 1);
                v42 = (void *)a2->f0x0_64;
            }
            memcpy(((void *)(a1->f0x78_64)), ((char *)(v42)) + ((uint64_t)*(uint16_u *)v44 << 2), (uint32_t)v39 << 4);
            return;
        }
    }
L_b21:
    if ((a1->f0x1c0_8 & 2) == 0) {
        return;
    }
L_b22:
    sub_140b18190(a1, 1, -1.0f);
    sub_144299d20(a1, 0);
    return;
}

void sub_144299d20(struct s_144299d20_0 *a1, uint8_t a2)
{
    uint16_t v1;
    uint64_t v2, v6;
    uint32_t v3, v5;
    void *v4;

    v1 = a1->f0x1c0_16;
    if (a2 == 0) {
        a1->f0x1c0_16 = (uint32_t)v1 & 0xfffd;
        a1->f0x74_32 = 0;
        v2 = a1->f0x78_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        a1->f0x78_64 = 0;
        a1->f0x70_32 = 0;
    } else {
        a1->f0x1c0_16 = v1 | 2;
        v3 = *(uint16_u *)(a1->f0x0_64 + 48);
        if (a1->f0x74_32 >= v3) {
            a1->f0x74_32 = v3;
            return;
        }
        if (a1->f0x70_32 >= v3) {
            a1->f0x74_32 = v3;
            return;
        }
        v4 = (void *)sub_144d9c140(16, v3 << 4);
        v5 = a1->f0x74_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(a1->f0x78_64)), (uint64_t)v5 << 4);
        }
        v6 = a1->f0x78_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x78_64 = (uint64_t)v4;
        a1->f0x70_32 = v3;
        a1->f0x74_32 = v3;
    }
    return;
}

void sub_144299dd0(struct s_144299dd0_0 *a1, struct s_144299dd0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v4, v5, v6, v7, v8, v10, v11, v19, v21, v22, v27, v28, v29, v30, v31, v32, v33, v35,
        v37, v38, v41, v43, v45, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62,
        v64, v65, v66, v67, v68, v69, v71, v72, v73, v74, v75, v76, v80, v81, v88, v89, v90, v104, v105,
        v107, v109, v120, v122, v123, v124, v125, v126, v128, v129, v131, v133, v135, v139, v143, v144,
        v145, v147, v151, v153, v157, v198, v207, v209, v210, v213, v214, v216, v218, v220, v221, v222,
        v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238,
        v239, v240, v241, v242, v243, v244, v245, v246, v254, v256, v259, v260, v262, v299, v300, v301,
        v303, v305, v307, v308, v309, v310, v311, v315, v316, v317, v318, v319, v323, v324, v325, v335,
        v336, v347, v348, v349, v350, v375, v376, v378, v380, v382, v383, v384, v385, v416, v417, v420,
        v422, v424, v432, v502, v511, v512, v516, v521, v522, v562, v611, v652, v655, v657, v660, v662,
        v663, v664, v667, v668, v669, v670, v671, v672, v673, v675, v676, v678, v679, v680, v681, v682,
        v702, v704, v706, v707, v708, v718, v754, v765, v766, v774, v775;
    uint16_t v2;
    uint8_t v3, v26, v34, v39, v40, v42, v44, v46, v48, v119, v121, v200, v202, v204, v205, v206, v208,
        v648, v650, v651;
    void *v9, *v58, *v70, *v79, *v84, *v87, *v116, *v117, *v118, *v127, *v130, *v132, *v134, *v138, *v140,
        *v146, *v148, *v155, *v197, *v251, *v255, *v257, *v258, *v261, *v340, *v505, *v507, *v553, *v609,
        *v613, *v701, *v761, *v803, *v851;
    uint32_t v12, v13, v14, v36, v163, v203, v211, v212, v393, v517, v518, v612, v649, v658, v659, v661,
        v674, v723, v772, v804;
    struct s_144fe65b0_1 *v15;
    struct class_1465a1bc0 *v16;
    struct s_144299dd0_32 *v17, *v201, *v647;
    float v18, v20;
    uint128_t v23, v24, v25, v110, v111, v136, v137, v141, v142, v149, v150, v152, v154, v156, v158, v159,
        v160, v161, v162, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v247, v248, v275,
        v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291,
        v292, v293, v294, v295, v296, v297, v298, v363, v364, v365, v366, v367, v368, v369, v370, v371,
        v372, v373, v374, v509, v510, v519, v520, v578, v579, v584, v585, v594, v595, v599, v600, v614,
        v615, v616, v617, v618, v619, v620, v621, v622, v623, v624, v625, v626, v627, v628, v629, v630,
        v631, v632, v633, v634, v635, v636, v637, v638, v639, v689, v690, v691, v692, v693, v694, v695,
        v696, v697, v698, v699, v700, v744, v745, v755, v756, v763, v764, v821, v822, v826, v827, v836,
        v837, v841, v842;
    v256_t v63, v77, v78, v82, v83, v85, v86, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v106, v108, v112, v113, v114, v115, v190, v191, v192, v193, v194, v195, v196, v215,
        v217, v219, v249, v250, v252, v253, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272,
        v273, v274, v302, v304, v306, v312, v313, v314, v320, v321, v322, v326, v327, v328, v329, v330,
        v331, v332, v333, v334, v337, v338, v339, v341, v342, v343, v344, v345, v346, v351, v352, v353,
        v354, v355, v356, v357, v358, v359, v360, v361, v362, v377, v379, v381, v386, v387, v388, v389,
        v390, v391, v392, v394, v395, v396, v397, v398, v399, v400, v401, v402, v403, v404, v405, v406,
        v407, v408, v409, v410, v411, v412, v413, v414, v415, v418, v419, v421, v423, v425, v426, v427,
        v428, v429, v430, v431, v433, v434, v435, v436, v437, v438, v439, v440, v441, v442, v443, v444,
        v445, v446, v447, v448, v449, v450, v451, v452, v453, v454, v455, v456, v457, v458, v459, v460,
        v461, v462, v463, v464, v465, v466, v467, v468, v469, v470, v471, v472, v473, v474, v475, v476,
        v477, v478, v479, v480, v481, v482, v483, v484, v485, v486, v487, v488, v489, v490, v491, v492,
        v493, v494, v495, v496, v497, v498, v499, v500, v501, v503, v504, v506, v508, v513, v514, v515,
        v523, v524, v525, v526, v527, v528, v529, v530, v531, v532, v533, v534, v535, v536, v537, v538,
        v539, v540, v541, v542, v543, v544, v545, v546, v547, v548, v549, v550, v551, v552, v554, v555,
        v556, v557, v558, v559, v560, v561, v563, v564, v565, v566, v567, v568, v569, v570, v571, v572,
        v573, v574, v575, v576, v577, v580, v581, v582, v583, v586, v587, v588, v589, v590, v591, v592,
        v593, v596, v597, v598, v601, v602, v603, v604, v605, v606, v607, v608, v640, v641, v642, v643,
        v644, v645, v646, v656, v665, v666, v677, v683, v684, v685, v686, v687, v688, v703, v705, v709,
        v710, v711, v712, v713, v714, v715, v716, v717, v719, v720, v721, v722, v724, v725, v726, v727,
        v728, v729, v730, v731, v732, v733, v734, v735, v736, v737, v738, v739, v740, v741, v742, v743,
        v746, v747, v748, v749, v750, v751, v752, v753, v757, v758, v759, v760, v762, v767, v768, v769,
        v770, v771, v776, v777, v778, v779, v780, v781, v782, v783, v784, v785, v786, v787, v788, v789,
        v790, v791, v792, v793, v794, v795, v796, v797, v798, v799, v800, v801, v802, v805, v806, v807,
        v808, v809, v810, v811, v812, v813, v814, v815, v816, v817, v818, v819, v820, v823, v824, v825,
        v828, v829, v830, v831, v832, v833, v834, v835, v838, v839, v840, v843, v844, v845, v846, v847,
        v848, v849, v850;
    struct s_144299dd0_33 *v199, *v610;
    struct s_144f5a0f0_2 *v653;
    struct s_144f5a0f0_2 *v654;
    struct s_144299dd0_0 *v773;
    uint8_t local_778[1680];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (uint64_t)local_778 & 0xffffffffffffffe0;
    v2 = *(uint16_u *)(a1->f0x0_64 + 48);
    v3 = a1->f0x1c0_8 & 2;
    v4 = a2->f0x0_64;
    v5 = v1 + 336;
    *(ptr_u *)v5 = a2;
    v6 = v1 + 24;
    *(ptr_u *)v6 = a1;
    v7 = v1 + 344;
    *(uint64_u *)v7 = v4;
    v8 = v1 + 160;
    *(uint64_u *)v8 = v2;
    if (__builtin_expect(!!(v3 == 0 || a1->f0x74_32 == 0), 0)) {
        *(uint64_u *)(v1 + 128) = a1->f0xb0_64;
        v9 = ((char *)((void *)a1)) + 176;
    } else {
        v10 = a1->f0x78_64;
        *(uint64_u *)(v1 + 128) = a1->f0xb0_64;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            *(uint64_u *)(v1 + 576) = 0;
            *(uint64_u *)(v1 + 704) = 0;
            *(uint64_u *)v1 = 0;
            *(v256_t *)(v1 + 736) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
            *(v256_t *)(v1 + 1440) = v256(0, 0, 0, 0);
            *(v256_t *)(v1 + 1408) = v256(0, 0, 0, 0);
            *(v256_t *)(v1 + 1376) = v256(0, 0, 0, 0);
            *(v256_t *)(v1 + 832) = v256(0, 0, 0, 0);
            *(v256_t *)(v1 + 800) = v256(0, 0, 0, 0);
            *(v256_t *)(v1 + 768) = v256(0, 0, 0, 0);
            v11 = v2;
            v12 = v2;
            goto L_b53;
        }
        v9 = ((char *)((void *)a1)) + 176;
    }
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)(v1 + 992)))->ctor_8(((struct s_1400ebd90_0 *)(a1->f0x80_64)), a1->f0x88_32, 0x7fffffff);
    v10 = *(uint64_u *)(v1 + 1008);
    v13 = *(uint32_u *)(v1 + 1016);
    v14 = a1->f0x150_32;
    v15 = (struct s_144fe65b0_1 *)a1->f0x80_64;
    *(uint64_u *)v1 = a1->f0xe8_64;
    v16 = (struct class_1465a1bc0 *)((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)(v1 + 1472)))->ctor_7(v15, v14);
    v17 = (struct s_144299dd0_32 *)a1->f0x0_64;
    if (v13 != 0) {
        v16 = ((struct class_1465a1bc0 *)(*(ptr_u *)(v1 + 1488)));
        v18 = v17->f0x2b4_f32 * 4.0f;
        v19 = (uint64_t)v13 << 6;
        v20 = v18 * v18;
        v21 = 0;
        v22 = v10;
        do {
            v23 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v16)) + ((uint32_t)v21 & 0xffffffc0)), *(uint128_u *)v22);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > v20) {
                return;
            }
            v21 = v21 + 64;
            v22 = v22 + 16;
        } while (v19 != v21);
    }
    v26 = v17->f0x24_8 & 0x10;
    v27 = v1 + 704;
    *(uint64_u *)v27 = 0;
    v28 = v1 + 576;
    *(uint64_u *)v28 = ((uint64_t)v16 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v26 != 0), 0)) {
        v29 = *(uint64_u *)v1;
        v11 = v2;
    } else if (a1->f0x8_64 != (uint64_t)v17 + 712) {
        v29 = *(uint64_u *)v1;
        v11 = v2;
    } else {
        v30 = v1 + 224;
        *(uint64_u *)v30 = v10;
        v31 = (uint32_t)v2 << 4;
        __chkstk();
        v10 = v1 - v31;
        __chkstk();
        v32 = v10 - v31;
        *(uint64_u *)v27 = v32;
        v33 = (uint32_t)((uint64_t)v2 + 15) & 0xfffffff0;
        __chkstk();
        v34 = a1->f0xc8_8;
        v35 = v1 + 128;
        *(uint64_u *)v35 = v32 - v33;
        if (v34 == 255) {
            *(uint64_u *)(v1 + 192) = 0;
            v36 = 0;
        } else {
            v37 = a1->f0xc0_64 + (uint64_t)v34 * 40;
            v38 = *(uint32_u *)(v37 + 20) * (uint64_t)*(uint32_u *)(v37 + 4);
            *(uint64_u *)(v1 + 192) = *(uint64_u *)(v37 + 8);
            v36 = (v38 + 31) >> 5;
        }
        v39 = a1->f0xc9_8;
        if (v39 == 255) {
            *(uint64_u *)(v1 + 256) = 0;
        } else {
            *(uint64_u *)(v1 + 256) = *(uint64_u *)(a1->f0xc0_64 + (uint64_t)v39 * 40 + 8);
        }
        v40 = a1->f0xca_8;
        if (v40 == 255) {
            v41 = 0;
        } else {
            v41 = *(uint64_u *)(a1->f0xc0_64 + (uint64_t)v40 * 40 + 8);
        }
        v42 = a1->f0xcb_8;
        if (v42 == 255) {
            v43 = 0;
        } else {
            v43 = *(uint64_u *)(a1->f0xc0_64 + (uint64_t)v42 * 40 + 8);
        }
        v44 = a1->f0xcc_8;
        if (v44 == 255) {
            v45 = 0;
        } else {
            v45 = *(uint64_u *)(a1->f0xc0_64 + (uint64_t)v44 * 40 + 8);
        }
        v46 = a1->f0xcd_8;
        if (v46 == 255) {
            v47 = 0;
        } else {
            v47 = *(uint64_u *)(a1->f0xc0_64 + (uint64_t)v46 * 40 + 8);
        }
        if (v36 == 0) {
            v48 = v34;
            v11 = v2;
        } else {
            v49 = v17->f0x420_64;
            v50 = v17->f0x410_64;
            v51 = v17->f0x430_64;
            v52 = v1 + 8;
            *(ptr_u *)v52 = v9;
            v53 = v1 + 16;
            *(uint64_u *)v53 = v10;
            v54 = v1 + 1152;
            *(uint64_u *)v54 = v41;
            v55 = v1 + 1088;
            *(uint64_u *)v55 = v43;
            v56 = v1 + 1120;
            *(uint64_u *)v56 = v45;
            v57 = v1 + 672;
            *(uint64_u *)v57 = v47;
            v58 = *(ptr_u *)v1;
            v59 = v1 + 896;
            *(uint64_u *)v59 = v49;
            v60 = v17->f0x440_64;
            v61 = *(uint64_u *)v30;
            v62 = v1 + 864;
            *(uint64_u *)v62 = v50;
            v63 = zext256_32(v13 - 1);
            v64 = v1 + 832;
            *(uint64_u *)v64 = v51;
            v65 = v1 + 736;
            *(v256_t *)v65 = v_shuffle32x8(v63, v63, 0, 0, 0, 0, 0, 0, 0, 0);
            v66 = v1 + 768;
            *(uint64_u *)v66 = (uint64_t)v36 << 4;
            v67 = v1 + 800;
            *(uint64_u *)v67 = v60;
            v68 = 0;
            v69 = 0;
            do {
                v70 = (void *)(*(uint64_u *)v62 + v68);
                v71 = v1 + 32;
                sub_144f5a0f0(((void *)(v71)), ((void *)(v61)), ((struct s_140040ec0_56 *)(v70)));
                v72 = v1 + 480;
                sub_144f5a0f0(((void *)(v72)), v58, ((struct s_140040ec0_56 *)(v70)));
                v73 = v1 + 512;
                v74 = v1 + 544;
                v75 = v1 + 96;
                v76 = v1 + 64;
                v77 = v_fadd32x8(*(v256_t *)v73, *(v256_u *)v76);
                v78 = v_fadd32x8(*(v256_t *)v72, *(v256_u *)v71);
                v79 = (void *)(*(uint64_u *)v59 + v68);
                *(v256_t *)v28 = v_fadd32x8(*(v256_t *)v74, *(v256_u *)v75);
                v80 = v1 + 448;
                *(v256_t *)v80 = v77;
                v81 = v1 + 416;
                *(v256_t *)v81 = v78;
                sub_144f5a0f0(((void *)(v71)), ((void *)(v61)), ((struct s_140040ec0_56 *)(v79)));
                sub_144f5a0f0(((void *)(v72)), v58, ((struct s_140040ec0_56 *)(v79)));
                v82 = v_fadd32x8(v_fsub32x8(*(v256_t *)v73, *(v256_u *)v80), *(v256_u *)v76);
                v83 = v_fadd32x8(v_fsub32x8(*(v256_t *)v72, *(v256_u *)v81), *(v256_u *)v71);
                v84 = (void *)(*(uint64_u *)v64 + v68);
                *(v256_t *)v80 = v_fadd32x8(v_fsub32x8(*(v256_t *)v74, *(v256_u *)v28), *(v256_u *)v75);
                *(v256_t *)v81 = v82;
                *(v256_t *)v28 = v83;
                sub_144f5a0f0(((void *)(v71)), ((void *)(v61)), ((struct s_140040ec0_56 *)(v84)));
                sub_144f5a0f0(((void *)(v72)), v58, ((struct s_140040ec0_56 *)(v84)));
                v85 = v_fadd32x8(*(v256_t *)v73, *(v256_u *)v76);
                v86 = v_fadd32x8(*(v256_t *)v72, *(v256_u *)v71);
                v87 = (void *)(*(uint64_u *)v67 + v68);
                v88 = v1 + 288;
                *(v256_t *)v88 = v_fadd32x8(*(v256_t *)v74, *(v256_u *)v75);
                v89 = v1 + 384;
                *(v256_t *)v89 = v85;
                v90 = v1 + 352;
                *(v256_t *)v90 = v86;
                sub_144f5a0f0(((void *)(v71)), ((void *)(v61)), ((struct s_140040ec0_56 *)(v87)));
                sub_144f5a0f0(((void *)(v72)), v58, ((struct s_140040ec0_56 *)(v87)));
                v92 = *(v256_t *)v80;
                v91 = *(v256_t *)v81;
                v93 = *(v256_t *)v28;
                v94 = v_fadd32x8(v_fsub32x8(*(v256_t *)v74, *(v256_u *)v88), *(v256_u *)v75);
                v95 = v_fadd32x8(v_fsub32x8(*(v256_t *)v73, *(v256_u *)v89), *(v256_u *)v76);
                v96 = v_fadd32x8(v_fsub32x8(*(v256_t *)v72, *(v256_u *)v90), *(v256_u *)v71);
                v97 = v_fmuladd32x8(v_fneg32x8(v92), v95, v_fmul32x8(v94, v91));
                v98 = v_fmuladd32x8(v_fneg32x8(v93), v94, v_fmul32x8(v96, v92));
                v99 = v_fmuladd32x8(v_fneg32x8(v91), v96, v_fmul32x8(v95, v93));
                v100 = v_fmuladd32x8(v99, v99, v_fmuladd32x8(v98, v98, v_fmul32x8(v97, v97)));
                v101 = concat256_128(rsqrtps(extract128_256(v100, 128)), rsqrtps(trunc128_256(v100)));
                v102 = v_fcmp_oeq32x8(v100, *(v256_u *)&g_145f437e0);
                v103 = v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v101, v101), v100), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v101, v101);
                v104 = v68 << 1;
                v105 = *(uint64_u *)v54 + v104;
                v106 = v_select32x8(v102, *(v256_u *)v105, v_fmul32x8(v103, v99));
                v107 = *(uint64_u *)(v1 + 256) + v104;
                v108 = v_select32x8(v102, *(v256_u *)v107, v_fmul32x8(v103, v98));
                v109 = *(uint64_u *)(v1 + 192) + v104;
                *(v256_t *)v109 = v_select32x8(v102, *(v256_u *)v109, v_fmul32x8(v103, v97));
                *(v256_t *)v107 = v108;
                *(v256_t *)v105 = v106;
                v110 = (uint32_t)v69;
                v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
                v112 = zext256_128(v111 | u128(0x300000002, 0x100000004));
                v113 = zext256_32((uint32_t)(v69 + 5));
                v114 = zext256_32((uint32_t)(v69 + 6));
                v115 = zext256_32((uint32_t)(v69 + 7));
                *(v256_u *)v72 = v_umin32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v112, v112, 0, 1, 0, 3), zext256_128(v111), 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle32x8(v113, v113, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v114, v114, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v115, v115, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), *(v256_u *)v65);
                sub_1455cb530(((void *)(v71)), ((void *)(v61)), ((struct s_14012ea30_0 *)(v72)));
                v116 = *(ptr_u *)v57;
                *(v256_t *)(*(uint64_u *)v55 + v104) = *(v256_t *)v71;
                v117 = *(ptr_u *)v56;
                *(v256_t *)(((char *)(v117)) + v104) = *(v256_t *)v76;
                *(v256_t *)(((char *)(v116)) + v104) = *(v256_t *)v75;
                v68 = v68 + 16;
                v69 = (uint32_t)v69 + 8;
            } while (*(uint64_u *)v66 != v68);
            a1 = ((struct s_144299dd0_0 *)(*(ptr_u *)v6));
            v48 = a1->f0xc8_8;
            v9 = *(ptr_u *)v52;
            v10 = *(uint64_u *)v53;
            v11 = *(uint64_u *)v8;
        }
        if (v48 == 255) {
            v118 = NULL;
        } else {
            v118 = *(ptr_u *)(a1->f0xc0_64 + (uint64_t)v48 * 40 + 8);
        }
        v119 = a1->f0xc9_8;
        if (v119 == 255) {
            v120 = 0;
        } else {
            v120 = *(uint64_u *)(a1->f0xc0_64 + (uint64_t)v119 * 40 + 8);
        }
        v121 = a1->f0xca_8;
        if (v121 == 255) {
            v122 = 0;
        } else {
            v122 = *(uint64_u *)(a1->f0xc0_64 + (uint64_t)v121 * 40 + 8);
        }
        v17 = (struct s_144299dd0_32 *)a1->f0x0_64;
        if (v17->f0x57c_32 == 0) {
            *(uint64_u *)v28 = 0;
            v29 = 0;
        } else {
            v123 = v1 + 416;
            *(uint64_u *)v123 = v122;
            v124 = *(uint64_u *)v9;
            v125 = *(uint64_u *)v30;
            v126 = v1 + 448;
            *(uint64_u *)v126 = v120;
            v127 = *(ptr_u *)v123;
            *(uint64_u *)v28 = v124;
            v128 = 0;
            v129 = 0;
            do {
                v130 = *(ptr_u *)v1;
                v131 = v17->f0x580_64 + (v128 << 1);
                v132 = (void *)(v131 + 16);
                v133 = *(uint32_u *)v132;
                v134 = (void *)(v131 + 20);
                v135 = *(uint32_u *)v134;
                v136 = *(uint32_u *)v131;
                v137 = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
                v138 = (void *)(v131 + 24);
                v139 = *(uint32_u *)v138;
                v140 = (void *)(v131 + 4);
                v141 = *(uint32_u *)v140;
                v142 = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
                v143 = v133 << 4;
                v144 = v135 << 4;
                v145 = v139 << 4;
                v146 = *(ptr_u *)v126;
                v147 = *(uint64_u *)v35;
                v148 = (void *)(v131 + 8);
                v149 = *(uint32_u *)v148;
                v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
                *(uint128_t *)(v10 + v128) = v_fmuladd32x4(v150, v_fadd32x4(*(uint128_t *)(v125 + v145), *(uint128_u *)(((char *)(v130)) + v145)), v_fmuladd32x4(v142, v_fadd32x4(*(uint128_t *)(v125 + v144), *(uint128_u *)(((char *)(v130)) + v144)), v_fmul32x4(v137, v_fadd32x4(*(uint128_t *)(v125 + v143), *(uint128_u *)(((char *)(v130)) + v143)))));
                v151 = v133 << 2;
                v152 = *(uint32_u *)(((char *)(v118)) + v151);
                v153 = v135 << 2;
                v154 = *(uint32_u *)(((char *)(v118)) + v153);
                v155 = *(ptr_u *)v28;
                v156 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v152, (uint128_t)*(uint32_u *)(((char *)(v146)) + v151), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v127)) + v151), 0, 1, 4, 3), v152, 0, 1, 2, 4);
                v157 = v139 << 2;
                v158 = *(uint32_u *)(((char *)(v118)) + v157);
                v159 = v_fmuladd32x4(v150, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v158, (uint128_t)*(uint32_u *)(((char *)(v146)) + v157), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v127)) + v157), 0, 1, 4, 3), v158, 0, 1, 2, 4), v_fmuladd32x4(v156, v137, v_fmul32x4(v142, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v154, (uint128_t)*(uint32_u *)(((char *)(v146)) + v153), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v127)) + v153), 0, 1, 4, 3), v154, 0, 1, 2, 4))));
                v160 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
                v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
                v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                *(uint128_t *)(*(uint64_u *)v27 + v128) = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v162), v_fmul32x4(v159, rsqrtps(v162)), v156);
                v163 = f32_to_i64_trunc(f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v155)) + *(uint32_u *)v138), *(float_u *)v148, f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v155)) + *(uint32_u *)v134), *(float_u *)v140, (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v155)) + *(uint32_u *)v132) * *(float_u *)v131)));
                *(uint8_t *)(v147 + v129) = v163 > 254 ? 255 : v163;
                v129 = v129 + 1;
                v128 = v128 + 16;
            } while (v129 < v17->f0x57c_32);
            a1 = ((struct s_144299dd0_0 *)(*(ptr_u *)v6));
            v11 = *(uint64_u *)v8;
            *(uint64_u *)v28 = 0;
            v29 = 0;
        }
    }
    if (a1->f0x154_32 == -1) {
        *(v256_t *)(v1 + 736) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_t *)(v1 + 1440) = v256(0, 0, 0, 0);
        *(v256_t *)(v1 + 1408) = v256(0, 0, 0, 0);
        *(v256_t *)(v1 + 1376) = v256(0, 0, 0, 0);
        *(v256_t *)(v1 + 832) = v256(0, 0, 0, 0);
        *(v256_t *)(v1 + 800) = v256(0, 0, 0, 0);
        *(v256_t *)(v1 + 768) = v256(0, 0, 0, 0);
        v12 = v17->f0x30_16;
        *(uint64_u *)v1 = v29;
    } else {
        v164 = *(uint128_t *)&a1->f0x160_32;
        v165 = *(uint128_t *)(((char *)((void *)a1)) + 368);
        v166 = *(uint128_t *)(((char *)((void *)a1)) + 384);
        v167 = v_shuffle32x4(v166, v_shuffle32x4(v164, v165, 0, 5, 2, 3), 4, 5, 2, 3);
        v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 2, 0, 5, 6), v_shuffle32x4(v167, v167, 1, 2, 4, 5));
        v169 = v_fadd32x4(v168, v_shuffle32x4(v167, v167, 0, 1, 6, 4));
        v170 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v167, v168), v169, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v171 = rsqrtps(v170);
        v172 = v_shuffle32x4(v_shuffle32x4(v165, v166, 4, 5, 2, 3), v164, 2, 0, 5, 4);
        v173 = v_shuffle32x4(v_shuffle32x4(v164, v165, 4, 5, 2, 3), v166, 0, 5, 2, 3);
        v174 = v_shuffle32x4(v173, v173, 1, 2, 4, 4);
        v175 = v_fadd32x4(v172, v174);
        v176 = v_fsub32x4(v172, v174);
        v177 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v171, v171), v170), u128(0x3f0000003f000000, 0x3f0000003f000000)), v171, v171), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v178 = a1->f0x188_32;
        v179 = v_shuffle32x4(v178, v178, 0, 0, 0, 0);
        v180 = v_shuffle32x4(v175, v176, 4, 1, 2, 3);
        v181 = v_shuffle32x4(v175, v176, 0, 5, 2, 3);
        v182 = (uint32_t)v177;
        v183 = a1->f0x160_32;
        v184 = v_shuffle32x4(v183, v183, 0, 0, 0, 0);
        v185 = a1->f0x174_32;
        v186 = v_shuffle32x4(v185, v185, 0, 0, 0, 0);
        v187 = (uint32_t)v_fcmp_olt32x4(0, v169);
        v188 = v_select32x4(v_shuffle32x4(v187, v187, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v177, v177, 3, 3, 7, 7), v_shuffle32x4(v176, v170, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v184, v179) & v_fcmp_olt32x4(v186, v179), v_fmul32x4(v_shuffle32x4(v177, v177, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v175, v176, 1, 0, 6, 6), v170, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v184, v186), v_fmul32x4(v_shuffle32x4(v177, v177, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v181, v181, 1, 2), v170, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v182, v182, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v180, v180, 0, 2, 5, 4), v170, 4, 1, 2, 3)))));
        v189 = v188 ^ u128(0x8000000080000000, 0x8000000080000000);
        v190 = zext256_32((uint32_t)v189);
        v191 = zext256_64((uint64_t)v_shuffle32x4(v188, v188, 3, 3, 7, 7));
        *(v256_t *)(v1 + 832) = v_shuffle32x8(v190, v190, 0, 0, 0, 0, 0, 0, 0, 0);
        *(v256_t *)(v1 + 736) = v_shuffle64x4(v191, v191, 0, 0, 0, 0);
        v192 = zext256_64((uint64_t)v_shuffle32x4(v189, v189, 2, 2, 6, 6));
        v193 = zext256_64((uint64_t)v_shuffle32x4(v189, v189, 1, 1, 5, 5));
        *(v256_t *)(v1 + 768) = v_shuffle64x4(v192, v192, 0, 0, 0, 0);
        v194 = zext256_32(a1->f0x190_32);
        *(v256_t *)(v1 + 800) = v_shuffle64x4(v193, v193, 0, 0, 0, 0);
        v195 = zext256_32(a1->f0x194_32);
        *(v256_t *)(v1 + 1440) = v_shuffle32x8(v194, v194, 0, 0, 0, 0, 0, 0, 0, 0);
        v196 = zext256_32(a1->f0x198_32);
        *(v256_t *)(v1 + 1408) = v_shuffle32x8(v195, v195, 0, 0, 0, 0, 0, 0, 0, 0);
        *(v256_t *)(v1 + 1376) = v_shuffle32x8(v196, v196, 0, 0, 0, 0, 0, 0, 0, 0);
        v12 = v17->f0x30_16;
        *(uint64_u *)v1 = v29;
    }
L_b53:
    v197 = (void *)(((uint64_t)*(uint32_u *)(*(uint64_u *)v5 + 12) << 4) + *(uint64_u *)v7);
    v198 = v1 + 128;
    memcpy(v197, ((void *)(*(uint64_u *)v198)), v11);
    v199 = (struct s_144299dd0_33 *)a1->f0x1b0_64;
    if (v199 != NULL) {
        memcpy(((char *)(v197)) + ((v12 + 7) & 0xfff8), ((void *)(v199->f0xe0_64)), v199->f0xdc_32);
    }
    v200 = a1->f0xc8_8;
    if (v200 == 255) {
        *(uint64_u *)(v1 + 640) = 0;
    } else {
        *(uint64_u *)(v1 + 640) = *(uint64_u *)(a1->f0xc0_64 + (uint64_t)v200 * 40 + 8);
    }
    v201 = (struct s_144299dd0_32 *)a1->f0x0_64;
    v202 = a1->f0xc9_8;
    if (v202 == 255) {
        *(uint64_u *)(v1 + 632) = 0;
    } else {
        *(uint64_u *)(v1 + 632) = *(uint64_u *)(a1->f0xc0_64 + (uint64_t)v202 * 40 + 8);
    }
    v203 = v201->f0x284_32;
    v204 = a1->f0xca_8;
    if (v204 == 255) {
        *(uint64_u *)(v1 + 624) = 0;
    } else {
        *(uint64_u *)(v1 + 624) = *(uint64_u *)(a1->f0xc0_64 + (uint64_t)v204 * 40 + 8);
    }
    v205 = a1->f0xcb_8;
    if (v205 == 255) {
        *(uint64_u *)(v1 + 664) = 0;
    } else {
        *(uint64_u *)(v1 + 664) = *(uint64_u *)(a1->f0xc0_64 + (uint64_t)v205 * 40 + 8);
    }
    v206 = a1->f0xcc_8;
    if (v206 == 255) {
        *(uint64_u *)(v1 + 656) = 0;
    } else {
        *(uint64_u *)(v1 + 656) = *(uint64_u *)(a1->f0xc0_64 + (uint64_t)v206 * 40 + 8);
    }
    v207 = v1 + 8;
    *(uint64_u *)v207 = v203 / 72;
    v208 = a1->f0xcd_8;
    if (v208 == 255) {
        *(uint64_u *)(v1 + 648) = 0;
    } else {
        *(uint64_u *)(v1 + 648) = *(uint64_u *)(a1->f0xc0_64 + (uint64_t)v208 * 40 + 8);
    }
    if (__builtin_expect(!!(v203 > 71), 1)) {
        v209 = v201->f0x170_64;
        v210 = v201->f0x288_64;
        v211 = v203 / 9;
        v212 = (uint32_t)*(uint64_u *)v8 - 1;
        v213 = v1 + 16;
        *(uint64_u *)v213 = v10;
        v214 = v1 + 768;
        v215 = xor256(*(v256_u *)v214, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000));
        v216 = v1 + 832;
        v217 = xor256(*(v256_u *)v216, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000));
        v218 = v1 + 800;
        v219 = xor256(*(v256_u *)v218, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000));
        v220 = v211 << 2;
        v221 = v1 + 1248;
        *(uint64_u *)v221 = v209;
        v222 = v201->f0x180_64;
        v223 = v1 + 968;
        *(uint64_u *)v223 = v210;
        v224 = v1 + 1216;
        *(uint64_u *)v224 = v222;
        v225 = v201->f0x190_64;
        v226 = v201->f0x1a0_64;
        v227 = v1 + 1568;
        *(v256_t *)v227 = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v228 = v1 + 1088;
        *(v256_t *)v228 = v219;
        v229 = v1 + 1152;
        *(v256_t *)v229 = v215;
        v230 = v1 + 1120;
        *(v256_t *)v230 = v217;
        v231 = v1 + 184;
        *(uint64_u *)v231 = v226;
        v232 = v1 + 1184;
        *(uint64_u *)v232 = v225;
        v233 = v1 + 32;
        v234 = v1 + 960;
        *(uint64_u *)v234 = v210 + v220;
        v235 = v1 + 952;
        *(uint64_u *)v235 = v210 + ((uint64_t)v211 << 3);
        v236 = v1 + 1632;
        *(v256_t *)v236 = v_shuffle32x8(zext256_32(v212), zext256_32(v212), 0, 0, 0, 0, 0, 0, 0, 0);
        v237 = v1 + 176;
        *(uint64_u *)v237 = v210 + ((uint64_t)(v211 * 3) << 2);
        v238 = v1 + 168;
        *(uint64_u *)v238 = v210 + (v220 << 2);
        v239 = v1 + 984;
        *(uint64_u *)v239 = v210 + ((uint64_t)(v211 * 5) << 2);
        v240 = v1 + 976;
        *(uint64_u *)v240 = v210 + ((uint64_t)(v211 * 6) << 2);
        v241 = v1 + 944;
        *(uint64_u *)v241 = (uint32_t)*(uint64_u *)v207 << 4;
        v242 = 0;
        v243 = 0;
        v244 = 0;
        do {
            v245 = v1 + 448;
            *(uint64_u *)v245 = v243;
            v246 = v1 + 416;
            *(uint64_u *)v246 = v242;
            v247 = (uint32_t)v242;
            v248 = v_shuffle32x4(v247, v247, 0, 0, 0, 0);
            v249 = zext256_128(v248 | u128(0x300000002, 0x100000004));
            v250 = zext256_32((uint32_t)(v242 + 5));
            v251 = (void *)(*(uint64_u *)v221 + v244);
            v252 = zext256_32((uint32_t)(v242 + 6));
            v253 = zext256_32((uint32_t)(v242 + 7));
            v254 = v1 + 1600;
            *(v256_u *)v254 = v_umin32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v249, v249, 0, 1, 0, 3), zext256_128(v248), 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle32x8(v250, v250, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v252, v252, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v253, v253, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), *(v256_u *)v236);
            sub_144f5a0f0(((void *)(v233)), ((void *)(v10)), ((struct s_140040ec0_56 *)(v251)));
            v255 = (void *)(*(uint64_u *)v224 + v244);
            v256 = v1 + 480;
            sub_144f5a0f0(((void *)(v256)), ((void *)(v10)), ((struct s_140040ec0_56 *)(v255)));
            v257 = *(ptr_u *)v1;
            v258 = (void *)(*(uint64_u *)v232 + v244);
            v259 = v1 + 992;
            sub_144f5a0f0(((void *)(v259)), ((void *)(v10)), ((struct s_140040ec0_56 *)(v258)));
            v260 = *(uint64_u *)v231;
            *(uint64_u *)v198 = v244;
            v261 = (void *)(v260 + v244);
            v262 = v1 + 1472;
            sub_144f5a0f0(((void *)(v262)), ((void *)(v10)), ((struct s_140040ec0_56 *)(v261)));
            if (v257 == NULL) {
                v263 = *(v256_t *)v262;
                v264 = *(v256_t *)(v1 + 1504);
                v265 = *(v256_t *)(v1 + 1536);
                v266 = *(v256_t *)v233;
                v267 = *(v256_t *)(v1 + 64);
                v268 = *(v256_t *)(v1 + 96);
                v269 = *(v256_t *)v256;
                v270 = *(v256_t *)(v1 + 512);
                v271 = *(v256_t *)(v1 + 544);
                v272 = *(v256_t *)v259;
                v273 = *(v256_t *)(v1 + 1024);
                v274 = *(v256_t *)(v1 + 1056);
                v275 = trunc128_256(v263);
                v276 = extract128_256(v263, 128);
                v277 = trunc128_256(v272);
                v278 = extract128_256(v272, 128);
                v279 = trunc128_256(v264);
                v280 = extract128_256(v264, 128);
                v281 = trunc128_256(v273);
                v282 = extract128_256(v273, 128);
                v283 = trunc128_256(v265);
                v284 = extract128_256(v265, 128);
                v285 = trunc128_256(v274);
                v286 = extract128_256(v274, 128);
                v287 = trunc128_256(v269);
                v288 = extract128_256(v269, 128);
                v289 = trunc128_256(v266);
                v290 = extract128_256(v266, 128);
                v291 = trunc128_256(v270);
                v292 = extract128_256(v270, 128);
                v293 = trunc128_256(v267);
                v294 = extract128_256(v267, 128);
                v295 = trunc128_256(v271);
                v296 = extract128_256(v271, 128);
                v297 = trunc128_256(v268);
                v298 = extract128_256(v268, 128);
            } else {
                v299 = v1 + 1280;
                sub_144f5a0f0(((void *)(v299)), v257, ((struct s_140040ec0_56 *)(v251)));
                v300 = v1 + 64;
                v301 = v1 + 96;
                v302 = v_fadd32x8(*(v256_t *)v233, *(v256_u *)v299);
                v303 = v1 + 1312;
                v304 = v_fadd32x8(*(v256_t *)v300, *(v256_u *)v303);
                v305 = v1 + 1344;
                v306 = v_fadd32x8(*(v256_t *)v301, *(v256_u *)v305);
                *(v256_t *)v233 = v302;
                *(v256_t *)v300 = v304;
                v307 = v1 + 288;
                *(v256_t *)v307 = v302;
                v308 = v1 + 384;
                *(v256_t *)v308 = v304;
                v309 = v1 + 352;
                *(v256_t *)v309 = v306;
                *(v256_t *)v301 = v306;
                sub_144f5a0f0(((void *)(v299)), v257, ((struct s_140040ec0_56 *)(v255)));
                v310 = v1 + 512;
                v311 = v1 + 544;
                v312 = v_fadd32x8(*(v256_t *)v256, *(v256_u *)v299);
                v313 = v_fadd32x8(*(v256_t *)v310, *(v256_u *)v303);
                v314 = v_fadd32x8(*(v256_t *)v311, *(v256_u *)v305);
                *(v256_t *)v256 = v312;
                *(v256_t *)v310 = v313;
                v315 = v1 + 224;
                *(v256_t *)v315 = v312;
                v316 = v1 + 192;
                *(v256_t *)v316 = v313;
                v317 = v1 + 256;
                *(v256_t *)v317 = v314;
                *(v256_t *)v311 = v314;
                sub_144f5a0f0(((void *)(v299)), v257, ((struct s_140040ec0_56 *)(v258)));
                v318 = v1 + 1024;
                v319 = v1 + 1056;
                v320 = v_fadd32x8(*(v256_t *)v259, *(v256_u *)v299);
                v321 = v_fadd32x8(*(v256_t *)v318, *(v256_u *)v303);
                v322 = v_fadd32x8(*(v256_t *)v319, *(v256_u *)v305);
                *(v256_t *)v259 = v320;
                *(v256_t *)v318 = v321;
                v323 = v1 + 672;
                *(v256_t *)v323 = v320;
                v324 = v1 + 864;
                *(v256_t *)v324 = v321;
                v325 = v1 + 896;
                *(v256_t *)v325 = v322;
                *(v256_t *)v319 = v322;
                sub_144f5a0f0(((void *)(v299)), v257, ((struct s_140040ec0_56 *)(v261)));
                v326 = *(v256_t *)v325;
                v327 = *(v256_t *)v324;
                v328 = *(v256_t *)v323;
                v329 = *(v256_t *)v317;
                v330 = *(v256_t *)v316;
                v331 = *(v256_t *)v315;
                v332 = *(v256_t *)v309;
                v333 = *(v256_t *)v308;
                v334 = *(v256_t *)v307;
                v335 = v1 + 1504;
                v336 = v1 + 1536;
                v337 = v_fadd32x8(*(v256_t *)v262, *(v256_u *)v299);
                v338 = v_fadd32x8(*(v256_t *)v335, *(v256_u *)v303);
                v339 = v_fadd32x8(*(v256_t *)v336, *(v256_u *)v305);
                *(v256_t *)v262 = v337;
                *(v256_t *)v335 = v338;
                *(v256_t *)v336 = v339;
                v275 = trunc128_256(v337);
                v276 = extract128_256(v337, 128);
                v277 = trunc128_256(v328);
                v278 = extract128_256(v328, 128);
                v279 = trunc128_256(v338);
                v280 = extract128_256(v338, 128);
                v281 = trunc128_256(v327);
                v282 = extract128_256(v327, 128);
                v283 = trunc128_256(v339);
                v284 = extract128_256(v339, 128);
                v285 = trunc128_256(v326);
                v286 = extract128_256(v326, 128);
                v287 = trunc128_256(v331);
                v288 = extract128_256(v331, 128);
                v289 = trunc128_256(v334);
                v290 = extract128_256(v334, 128);
                v291 = trunc128_256(v330);
                v292 = extract128_256(v330, 128);
                v293 = trunc128_256(v333);
                v294 = extract128_256(v333, 128);
                v295 = trunc128_256(v329);
                v296 = extract128_256(v329, 128);
                v297 = trunc128_256(v332);
                v298 = extract128_256(v332, 128);
            }
            v340 = *(ptr_u *)(v1 + 704);
            a1 = ((struct s_144299dd0_0 *)(*(ptr_u *)v6));
            v10 = *(uint64_u *)v213;
            v341 = v_fsub32x8(concat256_128(v276, v275), concat256_128(v278, v277));
            v342 = v_fsub32x8(concat256_128(v280, v279), concat256_128(v282, v281));
            v343 = v_fsub32x8(concat256_128(v284, v283), concat256_128(v286, v285));
            v344 = v_fsub32x8(concat256_128(v288, v287), concat256_128(v290, v289));
            v345 = v_fsub32x8(concat256_128(v292, v291), concat256_128(v294, v293));
            v346 = v_fsub32x8(concat256_128(v296, v295), concat256_128(v298, v297));
            v347 = v1 + 288;
            *(v256_t *)v347 = v342;
            v348 = v1 + 384;
            *(v256_t *)v348 = v341;
            v349 = v1 + 352;
            *(v256_t *)v349 = v343;
            if (__builtin_expect(!!(v340 == NULL), 0)) {
                v350 = *(uint64_u *)v198;
                v351 = v_fmuladd32x8(v_fneg32x8(v346), v342, v_fmul32x8(v345, v343));
                v352 = v_fmuladd32x8(v_fneg32x8(v344), v343, v_fmul32x8(v346, v341));
                v353 = v_fmuladd32x8(v_fneg32x8(v345), v341, v_fmul32x8(v344, v342));
                v354 = v_fmuladd32x8(v353, v353, v_fmuladd32x8(v352, v352, v_fmul32x8(v351, v351)));
                v355 = concat256_128(rsqrtps(extract128_256(v354, 128)), rsqrtps(trunc128_256(v354)));
                v356 = v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v355, v355), v354), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v355, v355);
                v357 = v_fcmp_oeq32x8(v354, v256(0, 0, 0, 0));
                v358 = v_fmul32x8(v356, v353);
                if (*(uint8_t *)(v1 + 576) == 0) {
                    v359 = not256(v357);
                    v360 = and256(v359, v358);
                    v361 = and256(v359, v_fmul32x8(v356, v352));
                    v362 = v_select32x8(v357, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x8(v356, v351));
                    v363 = trunc128_256(v344);
                    v364 = extract128_256(v344, 128);
                    v365 = trunc128_256(v345);
                    v366 = extract128_256(v345, 128);
                    v367 = trunc128_256(v346);
                    v368 = extract128_256(v346, 128);
                    v369 = trunc128_256(v360);
                    v370 = extract128_256(v360, 128);
                    v371 = trunc128_256(v361);
                    v372 = extract128_256(v361, 128);
                    v373 = trunc128_256(v362);
                    v374 = extract128_256(v362, 128);
                } else {
                    v375 = v350 << 1;
                    v376 = *(uint64_u *)(v1 + 624) + v375;
                    v377 = v_select32x8(v357, *(v256_u *)v376, v358);
                    v378 = *(uint64_u *)(v1 + 632) + v375;
                    v379 = v_select32x8(v357, *(v256_u *)v378, v_fmul32x8(v356, v352));
                    v380 = *(uint64_u *)(v1 + 640) + v375;
                    v381 = v_select32x8(v357, *(v256_u *)v380, v_fmul32x8(v356, v351));
                    *(v256_t *)v380 = v381;
                    *(v256_t *)v378 = v379;
                    *(v256_t *)v376 = v377;
                    v363 = trunc128_256(v344);
                    v364 = extract128_256(v344, 128);
                    v365 = trunc128_256(v345);
                    v366 = extract128_256(v345, 128);
                    v367 = trunc128_256(v346);
                    v368 = extract128_256(v346, 128);
                    v369 = trunc128_256(v377);
                    v370 = extract128_256(v377, 128);
                    v371 = trunc128_256(v379);
                    v372 = extract128_256(v379, 128);
                    v373 = trunc128_256(v381);
                    v374 = extract128_256(v381, 128);
                }
            } else {
                v382 = v1 + 1280;
                v383 = v1 + 224;
                *(v256_t *)v383 = v344;
                v384 = v1 + 192;
                *(v256_t *)v384 = v345;
                v385 = v1 + 256;
                *(v256_t *)v385 = v346;
                sub_1455cb530(((void *)(v382)), v340, ((struct s_14012ea30_0 *)(v254)));
                v386 = *(v256_t *)v385;
                v387 = *(v256_t *)v384;
                v388 = *(v256_t *)v383;
                v389 = *(v256_t *)v382;
                v390 = *(v256_t *)(v1 + 1312);
                v391 = *(v256_t *)(v1 + 1344);
                v363 = trunc128_256(v388);
                v364 = extract128_256(v388, 128);
                v365 = trunc128_256(v387);
                v366 = extract128_256(v387, 128);
                v367 = trunc128_256(v386);
                v368 = extract128_256(v386, 128);
                v369 = trunc128_256(v391);
                v370 = extract128_256(v391, 128);
                v371 = trunc128_256(v390);
                v372 = extract128_256(v390, 128);
                v373 = trunc128_256(v389);
                v374 = extract128_256(v389, 128);
                v350 = *(uint64_u *)v198;
            }
            v392 = concat256_128(v364, v363);
            v393 = a1->f0x154_32;
            v394 = concat256_128(v366, v365);
            v395 = concat256_128(v368, v367);
            v396 = v_fmuladd32x8(v395, v395, v_fmuladd32x8(v394, v394, v_fmul32x8(v392, v392)));
            v397 = concat256_128(rsqrtps(extract128_256(v396, 128)), rsqrtps(trunc128_256(v396)));
            v398 = v_fmul32x8(v395, v397);
            v399 = v_fmul32x8(v394, v397);
            v400 = v_fmul32x8(v392, v397);
            v401 = concat256_128(v370, v369);
            v402 = concat256_128(v372, v371);
            v403 = concat256_128(v374, v373);
            v404 = v_fmuladd32x8(v_fneg32x8(v403), v398, v_fmul32x8(v400, v401));
            v405 = v_fmuladd32x8(v_fneg32x8(v401), v399, v_fmul32x8(v402, v398));
            v406 = v_fcmp_olt32x8(v400, v404);
            v407 = v_fsub32x8(v_fadd32x8(v400, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v_fadd32x8(v401, v404));
            v408 = v_fadd32x8(v_fsub32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x8(v401, v400)), v404);
            v409 = concat256_128(rsqrtps(extract128_256(v407, 128)), rsqrtps(trunc128_256(v407)));
            v410 = concat256_128(rsqrtps(extract128_256(v408, 128)), rsqrtps(trunc128_256(v408)));
            v411 = v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v409, v409), v407), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v409, v409), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000));
            v412 = v_fadd32x8(v399, v405);
            v413 = v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v410, v410), v408), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v410, v410), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000));
            v414 = v_fadd32x8(v403, v398);
            v415 = v_fsub32x8(v403, v398);
            v416 = v1 + 256;
            *(v256_t *)v416 = v_select32x8(v406, v_fmul32x8(v412, v413), v_fmul32x8(v411, v407));
            *(v256_t *)v198 = v415;
            v417 = v1 + 672;
            *(v256_t *)v417 = v_select32x8(v406, v_fmul32x8(v408, v413), v_fmul32x8(v411, v412));
            v418 = v_fmuladd32x8(v_fneg32x8(v402), v400, v_fmul32x8(v399, v403));
            v419 = v_fadd32x8(v418, v402);
            v420 = v1 + 896;
            *(v256_t *)v420 = v419;
            v421 = *(v256_t *)v347;
            v422 = v1 + 864;
            *(v256_t *)v422 = v_select32x8(v406, v_fmul32x8(v413, v419), v_fmul32x8(v411, v414));
            v423 = v_fsub32x8(v418, v402);
            v424 = v1 + 192;
            *(v256_t *)v424 = v423;
            v425 = *(v256_t *)v348;
            v426 = *(v256_t *)v349;
            v427 = v_fmuladd32x8(v426, v426, v_fmuladd32x8(v421, v421, v_fmul32x8(v425, v425)));
            v428 = concat256_128(rsqrtps(extract128_256(v427, 128)), rsqrtps(trunc128_256(v427)));
            v429 = v_fmul32x8(v426, v428);
            v430 = v_fmul32x8(v428, v421);
            v431 = v_fsub32x8(v399, v405);
            v432 = v1 + 224;
            *(v256_t *)v432 = v_fmul32x8(v428, v425);
            v433 = v_fadd32x8(v404, v400);
            v434 = v_fadd32x8(v_fsub32x8(v401, v433), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
            v435 = concat256_128(rsqrtps(extract128_256(v434, 128)), rsqrtps(trunc128_256(v434)));
            v436 = and256(v_fcmp_olt32x8(v404, v401), v_fcmp_olt32x8(v400, v401));
            v437 = v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v435, v435), v434), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v435, v435), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000));
            v438 = v_select32x8(v436, v_fmul32x8(v414, v437), *(v256_t *)v416);
            v439 = v_select32x8(v436, v_fmul32x8(v437, *(v256_u *)v420), *(v256_t *)v417);
            v440 = v_select32x8(v436, v_fmul32x8(v434, v437), *(v256_t *)v422);
            v441 = v_fadd32x8(v433, v401);
            v442 = v_fadd32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v441);
            v443 = concat256_128(rsqrtps(extract128_256(v442, 128)), rsqrtps(trunc128_256(v442)));
            v444 = v_fcmp_olt32x8(v256(0, 0, 0, 0), v441);
            v445 = v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v443, v443), v442), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v443, v443), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000));
            v446 = v_fmul32x8(v445, *(v256_u *)v424);
            v447 = *(v256_t *)v432;
            v448 = v_fmuladd32x8(v_fneg32x8(v447), v401, v_fmul32x8(v429, v403));
            *(v256_t *)v416 = v_fadd32x8(v429, v402);
            v449 = v_fmul32x8(v445, *(v256_u *)v198);
            *(v256_t *)v198 = v_select32x8(v444, v_fmul32x8(v445, v442), v_select32x8(v436, v_fmul32x8(v437, v431), v_select32x8(v406, v_fmul32x8(v413, v415), v_fmul32x8(v411, v423))));
            *(v256_t *)v347 = v_select32x8(v444, v446, v438);
            v450 = v_fmuladd32x8(v_fneg32x8(v430), v403, v_fmul32x8(v447, v402));
            v451 = v_fadd32x8(v403, v450);
            *(v256_t *)v349 = v_select32x8(v444, v449, v439);
            v452 = v_fsub32x8(v403, v450);
            v453 = v_fmuladd32x8(v_fneg32x8(v429), v402, v_fmul32x8(v430, v401));
            v454 = v_fsub32x8(v429, v402);
            *(v256_t *)v348 = v_select32x8(v444, v_fmul32x8(v445, v431), v440);
            *(v256_t *)v424 = v452;
            v455 = v_fcmp_olt32x8(v453, v430);
            v456 = v_fadd32x8(v453, v_fsub32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x8(v430, v401)));
            v457 = v_fsub32x8(v_fadd32x8(v430, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v_fadd32x8(v453, v401));
            v458 = concat256_128(rsqrtps(extract128_256(v456, 128)), rsqrtps(trunc128_256(v456)));
            v459 = concat256_128(rsqrtps(extract128_256(v457, 128)), rsqrtps(trunc128_256(v457)));
            v460 = v_fmul32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v458, v458), v456), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v458, v458));
            v461 = v_fadd32x8(v448, v447);
            v462 = v_fsub32x8(v448, v447);
            v463 = v_fmul32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v459, v459), v457), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v459, v459));
            v464 = *(v256_t *)v416;
            v465 = v_fadd32x8(v453, v430);
            v466 = and256(v_fcmp_olt32x8(v453, v401), v_fcmp_olt32x8(v430, v401));
            v467 = v_fadd32x8(v465, v401);
            v468 = v_fadd32x8(v_fsub32x8(v401, v465), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
            v469 = concat256_128(rsqrtps(extract128_256(v468, 128)), rsqrtps(trunc128_256(v468)));
            v470 = v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v469, v469), v468), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v469, v469), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000));
            v471 = v_fadd32x8(v467, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
            v472 = v_fcmp_olt32x8(v256(0, 0, 0, 0), v467);
            v473 = concat256_128(rsqrtps(extract128_256(v471, 128)), rsqrtps(trunc128_256(v471)));
            v474 = v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v473, v473), v471), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v473, v473), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000));
            v475 = *(v256_t *)v198;
            v476 = v_select32x8(v472, v_fmul32x8(v474, v454), v_select32x8(v466, v_fmul32x8(v470, v451), v_select32x8(v455, v_fmul32x8(v461, v463), v_fmul32x8(v460, v456))));
            v477 = v_select32x8(v472, v_fmul32x8(v474, v471), v_select32x8(v466, v_fmul32x8(v470, v462), v_select32x8(v455, v_fmul32x8(v463, v452), v_fmul32x8(v460, v454))));
            v478 = *(v256_t *)v347;
            v479 = v_select32x8(v472, v_fmul32x8(v474, *(v256_u *)v424), v_select32x8(v466, v_fmul32x8(v470, v464), v_select32x8(v455, v_fmul32x8(v463, v457), v_fmul32x8(v461, v460))));
            v480 = *(v256_t *)v349;
            v481 = v_select32x8(v472, v_fmul32x8(v462, v474), v_select32x8(v466, v_fmul32x8(v470, v468), v_select32x8(v455, v_fmul32x8(v463, v464), v_fmul32x8(v460, v451))));
            v482 = *(v256_t *)v348;
            v483 = v_shl32x8(v_fcmp_olt32x8(v_fmuladd32x8(v482, v481, v_fmuladd32x8(v476, v478, v_fmuladd32x8(v475, v477, v_fmul32x8(v480, v479)))), v256(0, 0, 0, 0)), 31);
            v484 = v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x8(xor256(v483, v479), v480), v480);
            v485 = v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x8(xor256(v483, v477), v475), v475);
            v486 = v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x8(xor256(v483, v476), v478), v478);
            v487 = v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x8(xor256(v483, v481), v482), v482);
            v488 = v_fmuladd32x8(v487, v487, v_fmuladd32x8(v486, v486, v_fmuladd32x8(v485, v485, v_fmul32x8(v484, v484))));
            v489 = concat256_128(rsqrtps(extract128_256(v488, 128)), rsqrtps(trunc128_256(v488)));
            v490 = v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v489, v489), v488), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v489, v489);
            v491 = v_fmul32x8(v490, v485);
            v492 = v_fmul32x8(v490, v487);
            v493 = v_fmul32x8(v490, v484);
            v494 = v_fmul32x8(v490, v486);
            if (v393 == -1) {
                *(v256_t *)v349 = v493;
                *(v256_t *)v198 = v494;
                *(v256_t *)v348 = v491;
                *(v256_t *)v347 = v492;
            } else {
                v495 = *(v256_t *)(v1 + 736);
                v496 = *(v256_t *)v218;
                v497 = *(v256_t *)v216;
                v498 = *(v256_t *)v214;
                v499 = *(v256_t *)v230;
                v501 = *(v256_t *)v228;
                v500 = *(v256_t *)v229;
                *(v256_t *)v198 = v_fmuladd32x8(v500, v493, v_fmuladd32x8(v496, v492, v_fmuladd32x8(v491, v497, v_fmul32x8(v494, v495))));
                *(v256_t *)v349 = v_fmuladd32x8(v499, v492, v_fmuladd32x8(v498, v494, v_fmuladd32x8(v491, v496, v_fmul32x8(v493, v495))));
                *(v256_t *)v347 = v_fmuladd32x8(v501, v494, v_fmuladd32x8(v497, v493, v_fmuladd32x8(v491, v498, v_fmul32x8(v492, v495))));
                *(v256_t *)v348 = v_fmuladd32x8(v500, v492, v_fmuladd32x8(v501, v493, v_fmuladd32x8(v499, v494, v_fmul32x8(v491, v495))));
            }
            v502 = v350 << 1;
            v503 = *(v256_t *)(*(uint64_u *)v239 + v502);
            v504 = *(v256_t *)(*(uint64_u *)v238 + v502);
            v505 = *(ptr_u *)v237;
            *(v256_t *)v416 = *(v256_t *)(*(uint64_u *)v240 + v502);
            *(v256_t *)v432 = v503;
            v506 = *(v256_t *)(((char *)(v505)) + v502);
            *(v256_t *)v424 = v504;
            *(v256_t *)v417 = v506;
            sub_1455cb530(((void *)(v233)), ((void *)(v10)), ((struct s_14012ea30_0 *)(v254)));
            v507 = *(ptr_u *)v1;
            if (v507 == NULL) {
                v508 = *(v256_t *)v233;
                v509 = trunc128_256(v508);
                v510 = extract128_256(v508, 128);
            } else {
                sub_1455cb530(((void *)(v256)), v507, ((struct s_14012ea30_0 *)(v254)));
                v511 = v1 + 64;
                v512 = v1 + 96;
                v513 = v_fadd32x8(*(v256_t *)v233, *(v256_u *)v256);
                v514 = v_fadd32x8(*(v256_t *)v512, *(v256_u *)(v1 + 544));
                *(v256_t *)v511 = v_fadd32x8(*(v256_t *)v511, *(v256_u *)(v1 + 512));
                *(v256_t *)v512 = v514;
                v509 = trunc128_256(v513);
                v510 = extract128_256(v513, 128);
            }
            v515 = *(v256_t *)v227;
            v516 = *(uint64_u *)v245;
            v517 = *(uint64_u *)v246;
            if (*(uint8_t *)(v1 + 576) == 0) {
                v518 = v393;
            } else {
                *(v256_t *)(*(uint64_u *)(v1 + 664) + v502) = concat256_128(v510, v509);
                *(v256_t *)(*(uint64_u *)(v1 + 656) + v502) = *(v256_t *)(v1 + 64);
                *(v256_t *)(*(uint64_u *)(v1 + 648) + v502) = *(v256_t *)(v1 + 96);
                v518 = a1->f0x154_32;
            }
            if (__builtin_expect(!!(v518 == -1), 1)) {
                v519 = __clobbered_xmm3;
                v520 = __clobbered_ymm3h;
            } else {
                v521 = v1 + 64;
                v522 = v1 + 96;
                v523 = v_fsub32x8(concat256_128(v510, v509), *(v256_u *)(v1 + 1440));
                v524 = *(v256_t *)v214;
                v525 = *(v256_t *)v218;
                v526 = *(v256_t *)v216;
                v527 = *(v256_t *)v229;
                v528 = *(v256_t *)v230;
                v529 = *(v256_t *)v228;
                v530 = v_fsub32x8(*(v256_t *)v521, *(v256_u *)(v1 + 1408));
                v531 = v_fsub32x8(*(v256_t *)v522, *(v256_u *)(v1 + 1376));
                v532 = v_fmuladd32x8(v528, v531, v_fmul32x8(v524, v523));
                v533 = v_fmuladd32x8(v527, v530, v_fmul32x8(v531, v525));
                v534 = v_fmuladd32x8(v529, v523, v_fmul32x8(v530, v526));
                v535 = v_fadd32x8(v532, v532);
                v536 = v_fadd32x8(v534, v534);
                v537 = v_fadd32x8(v533, v533);
                v538 = *(v256_t *)(v1 + 736);
                v539 = v_fmuladd32x8(v538, v537, v_fmuladd32x8(v527, v535, v_fmuladd32x8(v536, v525, v523)));
                *(v256_t *)v233 = v539;
                *(v256_t *)v521 = v_fmuladd32x8(v538, v535, v_fmuladd32x8(v528, v536, v_fmuladd32x8(v537, v524, v530)));
                *(v256_t *)v522 = v_fmuladd32x8(v538, v536, v_fmuladd32x8(v529, v537, v_fmuladd32x8(v535, v526, v531)));
                v519 = trunc128_256(v537);
                v520 = extract128_256(v537, 128);
                v509 = trunc128_256(v539);
                v510 = extract128_256(v539, 128);
            }
            v540 = concat256_128(v520, v519);
            v541 = v_eq32x8(v540, v540);
            v542 = concat256_128(v510, v509);
            if (ne1_256(and256(and256(not256(v_fcmp_olt32x8(and256(v515, v542), v256(0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000))), v541), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                return;
            }
            v543 = *(v256_t *)(v1 + 64);
            if (ne1_256(and256(and256(not256(v_fcmp_olt32x8(and256(v515, v543), v256(0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000))), v541), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                return;
            }
            v544 = *(v256_t *)(v1 + 96);
            if (ne1_256(and256(and256(not256(v_fcmp_olt32x8(and256(v515, v544), v256(0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000))), v541), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                return;
            }
            v545 = *(v256_t *)v348;
            v546 = *(v256_t *)v424;
            v547 = *(v256_t *)v416;
            v548 = *(v256_t *)v349;
            v549 = *(v256_t *)v432;
            v550 = *(v256_t *)v347;
            v551 = *(v256_t *)v417;
            v552 = *(v256_t *)v198;
            v553 = *(ptr_u *)v7;
            v242 = v517 + 8;
            v554 = v_fmuladd32x8(v_fneg32x8(v552), v549, v_fmuladd32x8(v550, v551, v_fmuladd32x8(v547, v548, v_fmul32x8(v546, v545))));
            v555 = *(v256_t *)(*(uint64_u *)v235 + v502);
            v556 = v_fmuladd32x8(v_fneg32x8(v548), v551, v_fmuladd32x8(v552, v546, v_fmuladd32x8(v547, v550, v_fmul32x8(v549, v545))));
            v557 = v_fneg32x8(v550);
            v558 = v_fmuladd32x8(v557, v549, v_fneg32x8(v_fmuladd32x8(v548, v546, v_fmuladd32x8(v552, v551, v_fneg32x8(v_fmul32x8(v547, v545))))));
            v559 = v_fmuladd32x8(v557, v546, v_fmuladd32x8(v548, v549, v_fmuladd32x8(v547, v552, v_fmul32x8(v551, v545))));
            v560 = *(v256_t *)(*(uint64_u *)v234 + v502);
            v561 = *(v256_t *)(*(uint64_u *)v223 + v502);
            v244 = v350 + 16;
            v243 = v516 + 128;
            v562 = (uint32_t)v516 & 0xffffff80;
            v563 = v_fmuladd32x8(v_fneg32x8(v556), v560, v_fmul32x8(v555, v554));
            v564 = v_fmuladd32x8(v_fneg32x8(v554), v561, v_fmul32x8(v560, v559));
            v565 = v_fadd32x8(v563, v563);
            v566 = v_fmuladd32x8(v_fneg32x8(v559), v555, v_fmul32x8(v561, v556));
            v567 = v_fadd32x8(v564, v564);
            v568 = v_fadd32x8(v566, v566);
            v569 = v_fneg32x8(v558);
            v570 = v_fadd32x8(v_fsub32x8(v_fmuladd32x8(v569, v568, v_fmuladd32x8(v559, v567, v_fneg32x8(v_fmul32x8(v565, v556)))), v560), v543);
            v571 = v_fadd32x8(v_fsub32x8(v_fmuladd32x8(v569, v567, v_fmuladd32x8(v554, v565, v_fneg32x8(v_fmul32x8(v568, v559)))), v555), v544);
            v572 = v_fadd32x8(v542, v_fsub32x8(v_fmuladd32x8(v569, v565, v_fmuladd32x8(v556, v568, v_fneg32x8(v_fmul32x8(v567, v554)))), v561));
            v573 = v_fmul32x8(v_fmuladd32x8(v558, v572, v_fmuladd32x8(v_fneg32x8(v571), v554, v_fmul32x8(v570, v556))), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000));
            v574 = v_shuffle32x8(v559, v573, 0, 8, 1, 9, 4, 12, 5, 13);
            v575 = v_shuffle32x8(v559, v573, 2, 10, 3, 11, 6, 14, 7, 15);
            v576 = v_shuffle128x2(v574, v575, 1, 3);
            v577 = v_fmul32x8(v_fmuladd32x8(v558, v571, v_fmuladd32x8(v_fneg32x8(v570), v559, v_fmul32x8(v572, v554))), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000));
            __unknown("unlifted vcvtps2ph",   trunc128_256(v574),   trunc128_256(v575),   &v578);
            __unknown("unlifted vcvtps2ph",   trunc128_256(v576),   extract128_256(v576, 128),   &v579);
            v580 = v_shuffle32x8(v556, v577, 0, 8, 1, 9, 4, 12, 5, 13);
            v581 = v_shuffle32x8(v556, v577, 2, 10, 3, 11, 6, 14, 7, 15);
            v582 = v_shuffle128x2(v580, v581, 1, 3);
            v583 = v_fmul32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x8(v558, v570, v_fmuladd32x8(v_fneg32x8(v572), v556, v_fmul32x8(v571, v559))));
            __unknown("unlifted vcvtps2ph",   trunc128_256(v580),   trunc128_256(v581),   &v584);
            __unknown("unlifted vcvtps2ph",   trunc128_256(v582),   extract128_256(v582, 128),   &v585);
            v586 = concat256_128(v579, v578);
            v587 = concat256_128(v585, v584);
            v588 = v_shuffle32x8(v586, v587, 0, 8, 1, 9, 4, 12, 5, 13);
            v589 = v_shuffle32x8(v586, v587, 2, 10, 3, 11, 6, 14, 7, 15);
            v590 = v_shuffle32x8(v554, v583, 0, 8, 1, 9, 4, 12, 5, 13);
            v591 = v_shuffle32x8(v554, v583, 2, 10, 3, 11, 6, 14, 7, 15);
            v592 = v_shuffle128x2(v590, v591, 1, 3);
            v593 = v_fmul32x8(v_fmuladd32x8(v571, v556, v_fmuladd32x8(v570, v554, v_fmul32x8(v572, v559))), v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000));
            __unknown("unlifted vcvtps2ph",   trunc128_256(v590),   trunc128_256(v591),   &v594);
            __unknown("unlifted vcvtps2ph",   trunc128_256(v592),   extract128_256(v592, 128),   &v595);
            v596 = v_shuffle32x8(v558, v593, 0, 8, 1, 9, 4, 12, 5, 13);
            v597 = v_shuffle32x8(v558, v593, 2, 10, 3, 11, 6, 14, 7, 15);
            v598 = v_shuffle128x2(v596, v597, 1, 3);
            __unknown("unlifted vcvtps2ph",   trunc128_256(v596),   trunc128_256(v597),   &v599);
            __unknown("unlifted vcvtps2ph",   trunc128_256(v598),   extract128_256(v598, 128),   &v600);
            v601 = concat256_128(v595, v594);
            v602 = concat256_128(v600, v599);
            v603 = v_shuffle32x8(v601, v602, 0, 8, 1, 9, 4, 12, 5, 13);
            v604 = v_shuffle32x8(v601, v602, 2, 10, 3, 11, 6, 14, 7, 15);
            v605 = v_shuffle32x8(v588, v603, 0, 8, 1, 9, 4, 12, 5, 13);
            v606 = v_shuffle32x8(v589, v604, 0, 8, 1, 9, 4, 12, 5, 13);
            v607 = v_shuffle32x8(v588, v603, 2, 10, 3, 11, 6, 14, 7, 15);
            v608 = v_shuffle32x8(v589, v604, 2, 10, 3, 11, 6, 14, 7, 15);
            v609 = ((char *)(v553)) + v562;
            *(v256_u *)v609 = concat256_128(trunc128_256(v607), trunc128_256(v605));
            *(v256_u *)(((char *)(v609)) + 32) = concat256_128(trunc128_256(v608), trunc128_256(v606));
            *(v256_u *)(((char *)(v609)) + 64) = v_shuffle128x2(v605, v607, 1, 3);
            *(v256_u *)(((char *)(v609)) + 96) = v_shuffle128x2(v606, v608, 1, 3);
        } while (*(uint64_u *)v241 != v244);
        xmm15 = trunc128_256(v515);
    }
    v610 = (struct s_144299dd0_33 *)a1->f0x1b0_64;
    if (v610 == NULL) {
        *(uint8_t *)(*(uint64_u *)v5 + 16) = 1;
        return;
    }
    if ((a1->f0x1c0_8 & 2) != 0 && a1->f0x74_32 != 0) {
        v611 = a1->f0x78_64;
        if (v611 != 0) {
            v612 = *(uint64_u *)v8;
            *(uint64_u *)(v1 + 352) = 0;
            *(v256_t *)(v1 + 192) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
            *(v256_t *)(v1 + 1248) = v256(0, 0, 0, 0);
            *(v256_t *)(v1 + 1216) = v256(0, 0, 0, 0);
            *(v256_t *)(v1 + 1184) = v256(0, 0, 0, 0);
            *(v256_t *)(v1 + 704) = v256(0, 0, 0, 0);
            *(v256_t *)v198 = v256(0, 0, 0, 0);
            *(v256_t *)(v1 + 224) = v256(0, 0, 0, 0);
            v613 = (void *)(v611 + (v612 << 4));
            goto L_b107;
        }
    }
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)(v1 + 32)))->ctor_8(((struct s_1400ebd90_0 *)(v610->f0x0_64)), v610->f0x8_32, 0x7fffffff);
    v610 = (struct s_144299dd0_33 *)a1->f0x1b0_64;
    if (v610->f0x80_32 == -1) {
        *(v256_t *)(v1 + 192) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_t *)(v1 + 1248) = v256(0, 0, 0, 0);
        *(v256_t *)(v1 + 1216) = v256(0, 0, 0, 0);
        *(v256_t *)(v1 + 1184) = v256(0, 0, 0, 0);
        *(v256_t *)(v1 + 704) = v256(0, 0, 0, 0);
        *(v256_t *)v198 = v256(0, 0, 0, 0);
        *(v256_t *)(v1 + 224) = v256(0, 0, 0, 0);
        v613 = *(ptr_u *)(v1 + 48);
        *(uint64_u *)(v1 + 352) = v610->f0x40_64;
    } else {
        v614 = *(uint128_t *)&v610->f0x90_32;
        v615 = *(uint128_t *)(((char *)((void *)v610)) + 160);
        v616 = *(uint128_t *)(((char *)((void *)v610)) + 176);
        v617 = v_shuffle32x4(v616, v_shuffle32x4(v614, v615, 0, 5, 2, 3), 4, 5, 2, 3);
        v618 = v_fadd32x4(v_shuffle32x4(v617, v617, 2, 0, 5, 6), v_shuffle32x4(v617, v617, 1, 2, 4, 5));
        v619 = v_fadd32x4(v618, v_shuffle32x4(v617, v617, 0, 1, 6, 4));
        v620 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v617, v618), v619, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v621 = rsqrtps(v620);
        v622 = v_shuffle32x4(v_shuffle32x4(v615, v616, 4, 5, 2, 3), v614, 2, 0, 5, 4);
        v623 = v_shuffle32x4(v_shuffle32x4(v614, v615, 4, 5, 2, 3), v616, 0, 5, 2, 3);
        v624 = v_shuffle32x4(v623, v623, 1, 2, 4, 4);
        v625 = v_fadd32x4(v622, v624);
        v626 = v_fsub32x4(v622, v624);
        v627 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v621, v621), v620), u128(0x3f0000003f000000, 0x3f0000003f000000)), v621, v621), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v628 = v610->f0xb8_32;
        v629 = v_shuffle32x4(v628, v628, 0, 0, 0, 0);
        v630 = v_shuffle32x4(v625, v626, 4, 1, 2, 3);
        v631 = v_shuffle32x4(v625, v626, 0, 5, 2, 3);
        v632 = (uint32_t)v627;
        v633 = v610->f0x90_32;
        v634 = v_shuffle32x4(v633, v633, 0, 0, 0, 0);
        v635 = v610->f0xa4_32;
        v636 = v_shuffle32x4(v635, v635, 0, 0, 0, 0);
        v637 = (uint32_t)v_fcmp_olt32x4(0, v619);
        v638 = v_select32x4(v_shuffle32x4(v637, v637, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v627, v627, 3, 3, 7, 7), v_shuffle32x4(v626, v620, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v634, v629) & v_fcmp_olt32x4(v636, v629), v_fmul32x4(v_shuffle32x4(v627, v627, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v625, v626, 1, 0, 6, 6), v620, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v634, v636), v_fmul32x4(v_shuffle32x4(v627, v627, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v631, v631, 1, 2), v620, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v632, v632, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v630, v630, 0, 2, 5, 4), v620, 4, 1, 2, 3)))));
        v639 = v638 ^ u128(0x8000000080000000, 0x8000000080000000);
        v640 = zext256_32((uint32_t)v639);
        v641 = zext256_64((uint64_t)v_shuffle32x4(v638, v638, 3, 3, 7, 7));
        *(v256_t *)(v1 + 704) = v_shuffle32x8(v640, v640, 0, 0, 0, 0, 0, 0, 0, 0);
        *(v256_t *)(v1 + 192) = v_shuffle64x4(v641, v641, 0, 0, 0, 0);
        v642 = zext256_64((uint64_t)v_shuffle32x4(v639, v639, 2, 2, 6, 6));
        v643 = zext256_64((uint64_t)v_shuffle32x4(v639, v639, 1, 1, 5, 5));
        *(v256_t *)(v1 + 224) = v_shuffle64x4(v642, v642, 0, 0, 0, 0);
        v644 = zext256_32(v610->f0xc0_32);
        *(v256_t *)v198 = v_shuffle64x4(v643, v643, 0, 0, 0, 0);
        v645 = zext256_32(v610->f0xc4_32);
        *(v256_t *)(v1 + 1248) = v_shuffle32x8(v644, v644, 0, 0, 0, 0, 0, 0, 0, 0);
        v646 = zext256_32(v610->f0xc8_32);
        *(v256_t *)(v1 + 1216) = v_shuffle32x8(v645, v645, 0, 0, 0, 0, 0, 0, 0, 0);
        *(v256_t *)(v1 + 1184) = v_shuffle32x8(v646, v646, 0, 0, 0, 0, 0, 0, 0, 0);
        v613 = *(ptr_u *)(v1 + 48);
        *(uint64_u *)(v1 + 352) = v610->f0x40_64;
    }
L_b107:
    v647 = (struct s_144299dd0_32 *)a1->f0x0_64;
    v648 = v610->f0x20_8;
    v649 = v647->f0x744_32;
    if (v648 == 255) {
        *(uint64_u *)(v1 + 184) = 0;
    } else {
        *(uint64_u *)(v1 + 184) = *(uint64_u *)(v610->f0x18_64 + ((uint32_t)v648 << 5) + 8);
    }
    v650 = v610->f0x21_8;
    if (v650 == 255) {
        *(uint64_u *)(v1 + 176) = 0;
    } else {
        *(uint64_u *)(v1 + 176) = *(uint64_u *)(v610->f0x18_64 + ((uint32_t)v650 << 5) + 8);
    }
    v651 = v610->f0x22_8;
    if (v651 == 255) {
        *(uint64_u *)(v1 + 168) = 0;
    } else {
        *(uint64_u *)(v1 + 168) = *(uint64_u *)(v610->f0x18_64 + ((uint32_t)v651 << 5) + 8);
    }
    if (v649 <= 55) {
        *(uint8_t *)(*(uint64_u *)v5 + 16) = 1;
        return;
    }
    v652 = v647->f0x748_64;
    v653 = (struct s_144f5a0f0_2 *)v647->f0x6d0_64;
    v654 = (struct s_144f5a0f0_2 *)v647->f0x6e0_64;
    v655 = v1 + 224;
    v656 = xor256(*(v256_u *)v655, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000));
    v657 = v1 + 1120;
    *(uint64_u *)v657 = v652;
    v658 = mulhi_u32(v649, 0x24924925);
    v659 = v649 / 56;
    v660 = v1 + 736;
    *(v256_t *)v660 = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v661 = v649 / 7;
    v662 = (((v649 - v658) >> 1) + v658) & 0xfffffffc;
    v663 = v1 + 256;
    *(v256_t *)v663 = v656;
    v664 = v1 + 704;
    v665 = xor256(*(v256_u *)v664, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000));
    v666 = xor256(*(v256_u *)v198, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000));
    v667 = v1 + 1152;
    *(uint64_u *)v667 = v659 << 3;
    v668 = v1 + 1088;
    *(uint64_u *)v668 = v652 + v662;
    v669 = v1 + 992;
    v670 = v1 + 16;
    *(uint64_u *)v670 = v652 + ((uint64_t)(v661 << 1) << 2);
    v671 = v1 + 896;
    *(uint64_u *)v671 = v652 + ((uint64_t)(v661 * 3) << 2);
    v672 = v1 + 832;
    *(uint64_u *)v672 = v652 + (v662 << 2);
    v673 = v1 + 800;
    *(uint64_u *)v673 = v652 + ((uint64_t)(v661 * 5) << 2);
    v674 = v647->f0x590_16;
    v675 = v1 + 864;
    *(v256_t *)v675 = v666;
    v676 = v1 + 672;
    *(v256_t *)v676 = v665;
    v677 = zext256_32(v674 - 1);
    v678 = (uint32_t)*(uint64_u *)v207 << 7;
    v679 = v1 + 768;
    *(v256_t *)v679 = v_shuffle32x8(v677, v677, 0, 0, 0, 0, 0, 0, 0, 0);
    *(uint64_u *)v207 = v678;
    v680 = 0;
    do {
        v681 = v1 + 32;
        sub_144f5a0f0(((void *)(v681)), v613, v653);
        v682 = v1 + 480;
        sub_144f5a0f0(((void *)(v682)), v613, v654);
        if (__builtin_expect(!!(*(uint64_u *)v1 == 0), 0)) {
            v683 = *(v256_t *)v682;
            v684 = *(v256_t *)(v1 + 512);
            v685 = *(v256_t *)(v1 + 544);
            v686 = *(v256_t *)v681;
            v687 = *(v256_t *)(v1 + 64);
            v688 = *(v256_t *)(v1 + 96);
            v689 = trunc128_256(v683);
            v690 = extract128_256(v683, 128);
            v691 = trunc128_256(v686);
            v692 = extract128_256(v686, 128);
            v693 = trunc128_256(v684);
            v694 = extract128_256(v684, 128);
            v695 = trunc128_256(v687);
            v696 = extract128_256(v687, 128);
            v697 = trunc128_256(v685);
            v698 = extract128_256(v685, 128);
            v699 = trunc128_256(v688);
            v700 = extract128_256(v688, 128);
        } else {
            v701 = *(ptr_u *)(v1 + 352);
            sub_144f5a0f0(((void *)(v669)), v701, v653);
            v702 = v1 + 1024;
            v703 = v_fadd32x8(*(v256_t *)(v1 + 64), *(v256_u *)v702);
            v704 = v1 + 1056;
            v705 = v_fadd32x8(*(v256_t *)(v1 + 96), *(v256_u *)v704);
            v706 = v1 + 448;
            *(v256_t *)v706 = v_fadd32x8(*(v256_t *)v681, *(v256_u *)v669);
            v707 = v1 + 416;
            *(v256_t *)v707 = v703;
            v708 = v1 + 288;
            *(v256_t *)v708 = v705;
            sub_144f5a0f0(((void *)(v669)), v701, v654);
            v709 = *(v256_t *)v708;
            v710 = *(v256_t *)v707;
            v711 = *(v256_t *)v706;
            v712 = v_fadd32x8(*(v256_t *)v682, *(v256_u *)v669);
            v713 = v_fadd32x8(*(v256_t *)(v1 + 512), *(v256_u *)v702);
            v714 = v_fadd32x8(*(v256_t *)(v1 + 544), *(v256_u *)v704);
            v689 = trunc128_256(v712);
            v690 = extract128_256(v712, 128);
            v691 = trunc128_256(v711);
            v692 = extract128_256(v711, 128);
            v693 = trunc128_256(v713);
            v694 = extract128_256(v713, 128);
            v695 = trunc128_256(v710);
            v696 = extract128_256(v710, 128);
            v697 = trunc128_256(v714);
            v698 = extract128_256(v714, 128);
            v699 = trunc128_256(v709);
            v700 = extract128_256(v709, 128);
        }
        v715 = v_fsub32x8(concat256_128(v690, v689), concat256_128(v692, v691));
        v716 = v_fsub32x8(concat256_128(v694, v693), concat256_128(v696, v695));
        v717 = v_fsub32x8(concat256_128(v698, v697), concat256_128(v700, v699));
        v718 = v680 << 2;
        v719 = *(v256_t *)(*(uint64_u *)v673 + v718);
        v720 = *(v256_t *)(*(uint64_u *)v672 + v718);
        v721 = v_fmuladd32x8(v717, v717, v_fmuladd32x8(v716, v716, v_fmul32x8(v715, v715)));
        v722 = *(v256_t *)(*(uint64_u *)v671 + v718);
        v723 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v6 + 432) + 128);
        v724 = concat256_128(rsqrtps(extract128_256(v721, 128)), rsqrtps(trunc128_256(v721)));
        v725 = v_fmul32x8(v724, v716);
        v726 = v_fmul32x8(v724, v717);
        v727 = v_fmul32x8(v724, v715);
        v728 = v_fmuladd32x8(v_fneg32x8(v720), v727, v_fmul32x8(v722, v725));
        v729 = v_fmuladd32x8(v_fneg32x8(v719), v725, v_fmul32x8(v720, v726));
        v730 = v_fmuladd32x8(v_fneg32x8(v722), v726, v_fmul32x8(v719, v727));
        v731 = v_fmuladd32x8(v719, v726, v_fmuladd32x8(v720, v725, v_fmul32x8(v722, v727)));
        v732 = v_fmul32x8(v729, v729);
        v733 = v_fmax_x86_32x8(v_fmuladd32x8(v731, v731, v_fmuladd32x8(v728, v728, v_fmuladd32x8(v730, v730, v732))), v256(0, 0, 0, 0));
        v734 = concat256_128(rsqrtps(extract128_256(v733, 128)), rsqrtps(trunc128_256(v733)));
        v735 = v_fadd32x8(and256(v_fcmp_olt32x8(v256(0x80000000800000, 0x80000000800000, 0x80000000800000, 0x80000000800000), v733), v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v734, v734), v733), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v734, v734), v733)), v731);
        v736 = v_fmuladd32x8(v735, v735, v_fmuladd32x8(v730, v730, v_fmuladd32x8(v728, v728, v732)));
        v737 = concat256_128(rsqrtps(extract128_256(v736, 128)), rsqrtps(trunc128_256(v736)));
        v738 = v_fcmp_oeq32x8(v256(0, 0, 0, 0), v736);
        v739 = v_fmuladd32x8(v_fmuladd32x8(v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x8(v_fmul32x8(v737, v737), v736), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)), v737, v737);
        v740 = v_select32x8(v738, v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd), v_fmul32x8(v739, v735));
        v741 = v_select32x8(v738, v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd), v_fmul32x8(v739, v728));
        v742 = v_select32x8(v738, v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd), v_fmul32x8(v739, v730));
        v743 = v_select32x8(v738, v256(0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd, 0x358637bd358637bd), v_fmul32x8(v739, v729));
        if (!(v723 == -1)) {
            v746 = *(v256_t *)(v1 + 192);
            v747 = *(v256_t *)v198;
            v748 = *(v256_t *)v664;
            v749 = *(v256_t *)v655;
            v750 = *(v256_t *)v676;
            v751 = *(v256_t *)v663;
            v752 = *(v256_t *)v675;
            *(v256_t *)(v1 + 416) = v_fmuladd32x8(v750, v741, v_fmuladd32x8(v749, v743, v_fmuladd32x8(v740, v747, v_fmul32x8(v742, v746))));
            *(v256_t *)(v1 + 384) = v_fmuladd32x8(v751, v742, v_fmuladd32x8(v747, v741, v_fmuladd32x8(v740, v748, v_fmul32x8(v743, v746))));
            v753 = v_fmuladd32x8(v751, v741, v_fmuladd32x8(v752, v742, v_fmuladd32x8(v750, v743, v_fmul32x8(v740, v746))));
            *(v256_t *)(v1 + 288) = v_fmuladd32x8(v752, v743, v_fmuladd32x8(v748, v742, v_fmuladd32x8(v740, v749, v_fmul32x8(v741, v746))));
            v744 = trunc128_256(v753);
            v745 = extract128_256(v753, 128);
        } else {
            *(v256_t *)(v1 + 384) = v743;
            *(v256_t *)(v1 + 288) = v741;
            *(v256_t *)(v1 + 416) = v742;
            v744 = trunc128_256(v740);
            v745 = extract128_256(v740, 128);
        }
        v754 = v1 + 448;
        *(v256_t *)v754 = concat256_128(v745, v744);
        v755 = (uint32_t)v680;
        v756 = v_shuffle32x4(v755, v755, 0, 0, 0, 0);
        v757 = zext256_128(v756 | u128(0x300000002, 0x100000004));
        v758 = zext256_32((uint32_t)(v680 + 5));
        v759 = zext256_32((uint32_t)(v680 + 6));
        v760 = zext256_32((uint32_t)(v680 + 7));
        *(v256_u *)v669 = v_umin32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v757, v757, 0, 1, 0, 3), zext256_128(v756), 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle32x8(v758, v758, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v759, v759, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v760, v760, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), *(v256_u *)v679);
        sub_1455cb530(((void *)(v681)), v613, ((struct s_14012ea30_0 *)(v669)));
        v761 = *(ptr_u *)(v1 + 352);
        if (v761 == NULL) {
            v762 = *(v256_t *)v681;
            v763 = trunc128_256(v762);
            v764 = extract128_256(v762, 128);
        } else {
            sub_1455cb530(((void *)(v682)), v761, ((struct s_14012ea30_0 *)(v669)));
            v765 = v1 + 64;
            v766 = v1 + 96;
            v767 = v_fadd32x8(*(v256_t *)v681, *(v256_u *)v682);
            v768 = v_fadd32x8(*(v256_t *)v766, *(v256_u *)(v1 + 544));
            *(v256_t *)v765 = v_fadd32x8(*(v256_t *)v765, *(v256_u *)(v1 + 512));
            *(v256_t *)v766 = v768;
            v763 = trunc128_256(v767);
            v764 = extract128_256(v767, 128);
        }
        v769 = *(v256_t *)v660;
        v770 = concat256_128(__clobbered_ymm15h, xmm15);
        v771 = v_eq32x8(v770, v770);
        if (*(uint8_t *)(v1 + 576) == 0) {
            v772 = v723;
        } else {
            v773 = ((struct s_144299dd0_0 *)(*(ptr_u *)v6));
            *(v256_t *)(*(uint64_u *)(v1 + 184) + v718) = concat256_128(v764, v763);
            *(v256_t *)(*(uint64_u *)(v1 + 176) + v718) = *(v256_t *)(v1 + 64);
            *(v256_t *)(*(uint64_u *)(v1 + 168) + v718) = *(v256_t *)(v1 + 96);
            v772 = *(uint32_u *)(v773->f0x1b0_64 + 128);
        }
        if (v772 != -1) {
            v774 = v1 + 64;
            v775 = v1 + 96;
            v776 = v_fsub32x8(concat256_128(v764, v763), *(v256_u *)(v1 + 1248));
            v777 = *(v256_t *)v655;
            v778 = *(v256_t *)v198;
            v779 = *(v256_t *)v664;
            v780 = *(v256_t *)v663;
            v781 = *(v256_t *)v676;
            v782 = *(v256_t *)v675;
            v783 = v_fsub32x8(*(v256_t *)v774, *(v256_u *)(v1 + 1216));
            v784 = v_fsub32x8(*(v256_t *)v775, *(v256_u *)(v1 + 1184));
            v785 = v_fmuladd32x8(v781, v784, v_fmul32x8(v777, v776));
            v786 = v_fmuladd32x8(v780, v783, v_fmul32x8(v778, v784));
            v787 = v_fmuladd32x8(v782, v776, v_fmul32x8(v783, v779));
            v788 = v_fadd32x8(v785, v785);
            v789 = v_fadd32x8(v787, v787);
            v790 = v_fadd32x8(v786, v786);
            v791 = *(v256_t *)(v1 + 192);
            v792 = v_fmuladd32x8(v791, v790, v_fmuladd32x8(v780, v788, v_fmuladd32x8(v789, v778, v776)));
            *(v256_t *)v681 = v792;
            *(v256_t *)v774 = v_fmuladd32x8(v791, v788, v_fmuladd32x8(v781, v789, v_fmuladd32x8(v790, v777, v783)));
            *(v256_t *)v775 = v_fmuladd32x8(v791, v789, v_fmuladd32x8(v782, v790, v_fmuladd32x8(v788, v779, v784)));
            v763 = trunc128_256(v792);
            v764 = extract128_256(v792, 128);
        }
        v793 = concat256_128(v764, v763);
        if (ne1_256(and256(and256(not256(v_fcmp_olt32x8(and256(v769, v793), v256(0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000))), v771), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
            return;
        }
        v794 = *(v256_t *)(v1 + 64);
        if (ne1_256(and256(and256(not256(v_fcmp_olt32x8(and256(v769, v794), v256(0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000))), v771), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
            return;
        }
        v795 = *(v256_t *)(v1 + 96);
        if (ne1_256(and256(and256(not256(v_fcmp_olt32x8(and256(v769, v795), v256(0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000, 0x7f8000007f800000))), v771), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
            return;
        }
        v796 = *(v256_t *)(v1 + 288);
        v797 = *(v256_t *)(v1 + 416);
        v798 = *(v256_t *)(v1 + 384);
        v799 = *(v256_t *)v754;
        v654 = ((struct s_140040ec0_56 *)(((char *)((void *)v654)) + 16));
        v653 = ((struct s_140040ec0_56 *)(((char *)((void *)v653)) + 16));
        v800 = *(v256_t *)(*(uint64_u *)v657 + v718);
        v801 = *(v256_t *)(*(uint64_u *)v670 + v718);
        v802 = *(v256_t *)(*(uint64_u *)v668 + v718);
        v803 = *(ptr_u *)v7;
        v680 = v680 + 8;
        v804 = *(uint64_u *)v207;
        *(uint64_u *)v207 = v804 + 128;
        v805 = v_fmuladd32x8(v_fneg32x8(v798), v801, v_fmul32x8(v796, v800));
        v806 = v_fmuladd32x8(v_fneg32x8(v796), v802, v_fmul32x8(v797, v801));
        v807 = v_fmuladd32x8(v_fneg32x8(v797), v800, v_fmul32x8(v802, v798));
        v808 = v_fadd32x8(v805, v805);
        v809 = v_fadd32x8(v806, v806);
        v810 = v_fadd32x8(v807, v807);
        v811 = v_fneg32x8(v799);
        v812 = v_fadd32x8(v794, v_fsub32x8(v_fmuladd32x8(v811, v808, v_fmuladd32x8(v798, v810, v_fneg32x8(v_fmul32x8(v796, v809)))), v802));
        v813 = v_fadd32x8(v795, v_fsub32x8(v_fmuladd32x8(v811, v810, v_fmuladd32x8(v797, v809, v_fneg32x8(v_fmul32x8(v808, v798)))), v801));
        v814 = v_fadd32x8(v793, v_fsub32x8(v_fmuladd32x8(v811, v809, v_fmuladd32x8(v796, v808, v_fneg32x8(v_fmul32x8(v810, v797)))), v800));
        v815 = v_fmul32x8(v_fmuladd32x8(v799, v814, v_fmuladd32x8(v_fneg32x8(v813), v797, v_fmul32x8(v796, v812))), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000));
        v816 = v_shuffle32x8(v798, v815, 0, 8, 1, 9, 4, 12, 5, 13);
        v817 = v_shuffle32x8(v798, v815, 2, 10, 3, 11, 6, 14, 7, 15);
        v818 = v_shuffle128x2(v816, v817, 1, 3);
        v819 = v_fmul32x8(v_fmuladd32x8(v799, v813, v_fmuladd32x8(v_fneg32x8(v812), v798, v_fmul32x8(v797, v814))), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000));
        v820 = v_fmul32x8(v_fmuladd32x8(v799, v812, v_fmuladd32x8(v_fneg32x8(v814), v796, v_fmul32x8(v813, v798))), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000));
        __unknown("unlifted vcvtps2ph",   trunc128_256(v816),   trunc128_256(v817),   &v821);
        __unknown("unlifted vcvtps2ph",   trunc128_256(v818),   extract128_256(v818, 128),   &v822);
        v823 = v_shuffle32x8(v796, v819, 0, 8, 1, 9, 4, 12, 5, 13);
        v824 = v_shuffle32x8(v796, v819, 2, 10, 3, 11, 6, 14, 7, 15);
        v825 = v_shuffle128x2(v823, v824, 1, 3);
        __unknown("unlifted vcvtps2ph",   trunc128_256(v823),   trunc128_256(v824),   &v826);
        __unknown("unlifted vcvtps2ph",   trunc128_256(v825),   extract128_256(v825, 128),   &v827);
        v828 = concat256_128(v822, v821);
        v829 = concat256_128(v827, v826);
        v830 = v_shuffle32x8(v828, v829, 0, 8, 1, 9, 4, 12, 5, 13);
        v831 = v_shuffle32x8(v828, v829, 2, 10, 3, 11, 6, 14, 7, 15);
        v832 = v_shuffle32x8(v797, v820, 0, 8, 1, 9, 4, 12, 5, 13);
        v833 = v_shuffle32x8(v797, v820, 2, 10, 3, 11, 6, 14, 7, 15);
        v834 = v_shuffle128x2(v832, v833, 1, 3);
        v835 = v_fmul32x8(v_fmuladd32x8(v813, v796, v_fmuladd32x8(v812, v797, v_fmul32x8(v814, v798))), v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000));
        __unknown("unlifted vcvtps2ph",   trunc128_256(v832),   trunc128_256(v833),   &v836);
        __unknown("unlifted vcvtps2ph",   trunc128_256(v834),   extract128_256(v834, 128),   &v837);
        v838 = v_shuffle32x8(v799, v835, 0, 8, 1, 9, 4, 12, 5, 13);
        v839 = v_shuffle32x8(v799, v835, 2, 10, 3, 11, 6, 14, 7, 15);
        v840 = v_shuffle128x2(v838, v839, 1, 3);
        __unknown("unlifted vcvtps2ph",   trunc128_256(v838),   trunc128_256(v839),   &v841);
        __unknown("unlifted vcvtps2ph",   trunc128_256(v840),   extract128_256(v840, 128),   &v842);
        v843 = concat256_128(v837, v836);
        v844 = concat256_128(v842, v841);
        v845 = v_shuffle32x8(v843, v844, 0, 8, 1, 9, 4, 12, 5, 13);
        v846 = v_shuffle32x8(v843, v844, 2, 10, 3, 11, 6, 14, 7, 15);
        v847 = v_shuffle32x8(v830, v845, 0, 8, 1, 9, 4, 12, 5, 13);
        v848 = v_shuffle32x8(v830, v845, 2, 10, 3, 11, 6, 14, 7, 15);
        v849 = v_shuffle32x8(v831, v846, 0, 8, 1, 9, 4, 12, 5, 13);
        v850 = v_shuffle32x8(v831, v846, 2, 10, 3, 11, 6, 14, 7, 15);
        v851 = ((char *)(v803)) + v804;
        *(v256_u *)v851 = concat256_128(trunc128_256(v848), trunc128_256(v847));
        *(v256_u *)(((char *)(v851)) + 32) = concat256_128(trunc128_256(v850), trunc128_256(v849));
        *(v256_u *)(((char *)(v851)) + 64) = v_shuffle128x2(v847, v848, 1, 3);
        *(v256_u *)(((char *)(v851)) + 96) = v_shuffle128x2(v849, v850, 1, 3);
        xmm15 = trunc128_256(v796);
    } while (*(uint64_u *)v667 != v680);
    *(uint8_t *)(*(uint64_u *)v5 + 16) = 1;
    return;
}

void sub_14429c990(uint64_t a1, uint8_t a2, struct s_14429c990_2 *a3)
{
    a3->f0x0_64 = a1;
    a3->f0x8_32 = a2;
    return;
}

void sub_14429c9a0(struct s_14429c9a0_0 *a1, struct s_14428ba90_0 *a2, void *a3, struct s_14429c9a0_3 *a4)
{
    struct s_14500dbc0_1 *v1;
    uint32_t v2, v4;
    void *v3, *v5, *v10;
    uint64_t v6, v7, v9;
    int32_t v8;
    uint128_t local_a8;
    uint8_t local_90[28];
    uint8_t local_68[28];

    v1 = (struct s_14500dbc0_1 *)a1->f0x80_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x88_32;
    if (v2 == 0) {
        return;
    }
    if (((uint32_t)a1->f0x1c0_16 & 1) == 0) {
        return;
    }
    v3 = (void *)a1->f0xe8_64;
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_68))->ctor_8(v1, v2, 0x7fffffff);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_90))->ctor_9(v1, v2);
    v4 = a4->f0x4_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a4->f0x8_64;
    v6 = (uint64_t)v4 << 1;
    v7 = 0;
    do {
        v8 = *(uint16_u *)(((char *)(v5)) + v7);
        if (*(int32_u *)&local_68[24] > v8 && *(int32_u *)&local_90[24] > v8) {
            v9 = (uint32_t)(v8 << 4);
            v10 = (void *)(*(uint64_u *)&local_90[16] + v9);
            local_a8 = v_fadd32x4(*(uint128_t *)(*(uint64_u *)&local_68[16] + v9), *(uint128_u *)(((char *)(v3)) + v9));
            sub_14428ba90(a2, *(uint32_u *)a3, &local_a8, v10);
        }
        v7 = v7 + 2;
    } while (v6 != v7);
    return;
}

uint64_t sub_14429ca90(struct s_14429ca90_0 *a1, float a2, float a3, void *a4)
{
    struct s_14429ca90_32 *v1;
    uint16_t v2;
    int8_t v3;
    float v4, v5, v6, v7;
    int32_t v8, v10;
    uint8_t v9;

    v1 = (struct s_14429ca90_32 *)a1->f0x0_64;
    v2 = a1->f0x1c0_16;
    v3 = v1->f0x1b_8;
    if (v3 < 0) {
        v4 = 1.0f / f32_fma((float)-(int32_t)v3, 0.0078125f, 1.0f);
    } else {
        v4 = f32_fma((float)(int32_t)v3, 0.0078125f, 1.0f);
    }
    v5 = v1->f0x2b4_f32 / *(float_u *)(g_1461776e0 + ((uint64_t)!((v2 >> 8) & 1) << 2));
    v6 = a3 * a2 / (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < 0.5f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x40000000, as_u32(f32_min_x86(2.0f, v5)), 0, 32))) * v4);
    if ((uint8_t)sub_144293430((uint8_t)v3, v2) == 0) {
        v7 = 2.0f;
    } else {
        v7 = 1.99f;
    }
    v8 = f32_to_i32_trunc(f32_min_x86(v6, v7));
    v9 = (uint8_t)v8 < 2 ? v8 : 2;
    *(uint8_t *)a4 = v9;
    v10 = f32_to_i32_trunc(a1->f0x10_f32);
    return ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | (uint8_t)(v9 != (uint8_t)v10);
}

void sub_14429cb90(struct s_14429cb90_0 *a1, struct s_14429cb90_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v4, v5;
    struct s_14429cb90_32 *v3;

    v1 = a1->f0x14_8;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        v2 = a2->f0x0_32;
        a2->f0x0_32 = v2 + 1;
        v3 = (struct s_14429cb90_32 *)a1->f0x0_64;
        v4 = *(uint16_u *)(v1 != 0 ? (uint64_t)v3 + 720 : (uint64_t)v3 + 48) + a2->f0x4_32;
        a2->f0x4_32 = v4;
        if (a1->f0x1b0_64 != 0) {
            a2->f0x0_32 = v2 + 2;
            v5 = v3->f0x590_16;
            a2->f0x4_32 = v4 + v5;
            a2->f0x8_32 = a2->f0x8_32 + v5;
        }
    }
    return;
}

int32_t sub_14429cbf0(struct s_14429cbf0_0 *a1)
{
    struct s_14429cbf0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14429cbf0_32 *)a1->f0x80_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a1->f0x88_32;
        if (v3 == 0 || ((uint32_t)a1->f0x1c0_16 & 1) == 0) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)(sub_14508c000(((void *)(v1->f0x108_64)), ((void *)(*(uint64_u *)(v1->f0x2f8_64 + 8))), v3) + 36);
        }
    }
    return v2;
}

int32_t sub_14429cc40(struct s_14429cc40_0 *a1)
{
    uint32_t v1;
    struct s_14429cc40_32 *v2;
    struct s_14429cc40_33 *v3;

    if (a1->f0x80_64 == 0) {
        return 0;
    }
    if (a1->f0x88_32 == 0 || ((uint32_t)a1->f0x1c0_16 & 1) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14429cc40_32 *)a1->f0x1b0_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_14429cc40_33 *)v2->f0x0_64;
            v1 = *(uint32_u *)(sub_140ef8590(((void *)(v3->f0x108_64)), ((void *)(*(uint64_u *)(v3->f0x2f8_64 + 8))), v2->f0x8_32) + 36);
        }
    }
    return v1;
}

float sub_14429cca0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_149a9d604 != 0), 0)) {
        return *(float_u *)&g_149a9d5f4;
    }
    return 0.0f;
}

void sub_14429ccc0(void)
{
    sub_1447a8ee0(((struct s_141035750_0 *)(&g_149fe6528))); return;
}

void sub_14429ccd0(struct s_14429ccd0_0 *a1, uint64_t a2, struct s_14429ccd0_2 *a3, uint32_t a4, uint32_t a5)
{
    uint128_t xmm0;
    int32_t v1, v7, v15, v25, v28, v31, v36;
    uint32_t v2;
    float v3;
    struct s_14429d220_1 *v4;
    uint8_t v5, v10, v18, v20, v22, v23, v24;
    uint64_t v6, v9, v11, v13, v14, v17, v27, v30, v33, v34, v35, v38, v39, v40;
    struct s_14429ccd0_32 *v8, *v26, *v32, *v37;
    void *v12, *v21;
    struct s_1404e19c0_0 *v16, *v29;
    struct s_1408698d0_0 *v19;
    uint8_t local_2d8[64];
    uint8_t local_298[128];
    uint8_t local_218[96];
    uint8_t local_1b8[282];

    a1->f0x206_8 = a1->f0x206_8 | 0x80;
    if (__builtin_expect(!!(a3->f0x10_64 == 0), 0)) {
        if (a1->f0x8c_32 != 0 || a1->f0xbc_32 != 0 || a1->f0xcc_32 != 0) {
            return;
        }
    }
    if (a1->f0x9c_32 != 0 || a1->f0xac_32 != 0) {
        return;
    }
    v1 = a1->f0x8c_32;
    v2 = a1->f0xbc_32;
    if (__builtin_expect(!!(v1 == 0 && v2 == 0 && a1->f0xcc_32 == 0 && (a1->f0x110_64 == 0 || a1->f0x1fc_32 == -1)), 0)) {
        a1->f0x205_8 = a1->f0x205_8 | 2;
        return;
    }
    v3 = as_f32(a5);
    v4 = (struct s_14429d220_1 *)a1->f0x60_64;
    v5 = a1->f0x207_8;
    if ((v5 & 0x10) == 0) {
        if ((!(v3 > 0.0f) | ((v5 & 2) == 0)) != 0) goto L_b28;
        v6 = ((int8_t (*)(FD_ANYARGS))sub_144fdedb0)(a1,   &xmm0);
        if ((uint8_t)v6 == 0) goto L_b28;
    }
    if (v1 == 0) {
        v7 = v2;
    } else {
        v8 = (struct s_14429ccd0_32 *)a1->f0x90_64;
        v9 = ((int64_t)v1 << 6) + ((int64_t)v1 << 8);
        do {
            v10 = v8->f0x134_8 | 0x10;
            v8->f0x134_8 = v10;
            v11 = ((int8_t (*)(FD_ANYARGS))sub_1420bb900)(insert128(xmm0, v8->f0x132_16, 0, 16), v10,   &xmm0);
            if ((uint8_t)v11 != 0) {
                sub_1412a0260(v8);
            }
            v8 = ((struct s_1401ce310_0 *)(((char *)((void *)v8)) + 320));
            v9 = v9 - 320;
        } while (v9 != 0);
        v7 = a1->f0xbc_32;
    }
    if (v7 != 0) {
        v12 = (void *)a1->f0xc0_64;
        v13 = (int64_t)v7 * 176;
        v14 = 0;
        do {
            sub_1450893a0(a3, 0);
            *(uint8_t *)(((char *)(v12)) + v14 + 168) = 1;
            v14 = v14 + 176;
        } while (v13 != v14);
    }
    v15 = a1->f0xcc_32;
    if (v15 != 0) {
        v16 = (struct s_1404e19c0_0 *)a1->f0xd0_64;
        v17 = (int64_t)v15 * 112;
        do {
            sub_1404e19c0(v16);
            v16 = ((struct s_1404e19c0_0 *)(((char *)((void *)v16)) + 112));
            v17 = v17 - 112;
        } while (v17 != 0);
    }
    v18 = a1->f0x207_8;
    a1->f0x207_8 = v18 & 0x9f;
    a1->f0x205_8 = ((a1->f0x205_8 & 0xfb) | ((v18 << 2) & 4)) ^ 4;
    v19 = (struct s_1408698d0_0 *)a1->f0x128_64;
    if (v19 != NULL) {
        *(uint64_u *)local_298 = 0x3f800000;
        *(uint64_u *)&local_298[8] = 0;
        *(uint64_u *)&local_298[16] = 0x3f80000000000000;
        *(uint64_u *)&local_298[24] = 0;
        *(uint64_u *)&local_298[32] = 0;
        *(uint64_u *)&local_298[40] = 0x3f800000;
        *(uint128_t *)&local_298[48] = 0;
        sub_1408698d0(v19, local_298);
    }
L_b28:
    v20 = a1->f0x205_8;
    a1->f0x205_8 = ((v20 >> 1) & 2) | v20;
    *(uint64_u *)local_2d8 = 0x3f800000;
    *(uint64_u *)&local_2d8[8] = 0;
    *(uint64_u *)&local_2d8[24] = 0;
    *(uint64_u *)&local_2d8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_2d8[32] = 0;
    *(uint64_u *)&local_2d8[40] = 0x3f800000;
    *(uint128_t *)&local_2d8[48] = 0;
    *(uint64_u *)local_298 = 0;
    *(uint64_u *)&local_298[8] = 0xc11ccccd;
    *(uint64_u *)&local_298[16] = 0x100000000;
    *(uint64_u *)&local_298[24] = 0x13c888889;
    *(uint32_u *)&local_298[32] = 10;
    *(uint16_u *)&local_298[36] = 0;
    *(uint64_u *)&local_298[48] = 0xb08002014;
    *(uint64_u *)&local_298[40] = 0x2b8cbccc2b8cbccc;
    *(uint64_u *)&local_298[64] = 0x3f800000;
    *(uint64_u *)&local_298[72] = 0;
    *(uint64_u *)&local_298[88] = 0;
    *(uint64_u *)&local_298[80] = 0x3f80000000000000;
    *(uint64_u *)&local_298[96] = 0;
    *(uint64_u *)&local_298[104] = 0x3f800000;
    *(uint128_t *)&local_298[112] = 0;
    sub_1453da9b0(((struct s_14013b300_32 *)(local_218)), ((struct s_140118050_0 *)(local_2d8)));
    *(uint64_u *)local_2d8 = 0x3f800000;
    *(uint64_u *)&local_2d8[8] = 0;
    *(uint64_u *)&local_2d8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_2d8[24] = 0;
    *(uint64_u *)&local_2d8[32] = 0;
    *(uint64_u *)&local_2d8[40] = 0x3f800000;
    *(uint128_t *)&local_2d8[48] = 0;
    sub_1453da9b0(((struct s_14013b300_32 *)(local_1b8)), ((struct s_140118050_0 *)(local_2d8)));
    *(uint64_u *)&local_1b8[96] = 0x3a83126f3f800000;
    *(uint128_t *)&local_1b8[112] = 0;
    *(uint64_u *)&local_1b8[128] = 0x3a83126f3f800000;
    *(uint128_t *)&local_1b8[144] = 0;
    *(uint64_u *)&local_1b8[160] = 0x3e000000447a0000;
    *(uint128_t *)&local_1b8[176] = 0;
    *(uint8_t *)&local_1b8[281] = a4;
    v21 = (void *)sub_1450893a0(a3, 0);
    sub_14429d220(((uint64_t)(a1)), v4, v3, ((uint64_t)(local_298)), ((uint64_t)(v21)));
    v22 = a1->f0x205_8;
    v23 = v22;
    if (v3 > 0.0f) {
        v24 = a1->f0x207_8;
        if (*(uint8_t *)&local_1b8[276] != 1) {
            if ((v24 & 2) == 0) {
                v25 = a1->f0x8c_32;
                if (v25 != 0) {
                    v26 = (struct s_14429ccd0_32 *)a1->f0x90_64;
                    v27 = ((int64_t)v25 << 6) + ((int64_t)v25 << 8);
                    do {
                        sub_1412a0260(v26);
                        v26 = ((struct s_1401ce310_0 *)(((char *)((void *)v26)) + 320));
                        v27 = v27 - 320;
                    } while (v27 != 0);
                }
                v28 = a1->f0xcc_32;
                if (v28 != 0) {
                    v29 = (struct s_1404e19c0_0 *)a1->f0xd0_64;
                    v30 = (int64_t)v28 * 112;
                    do {
                        sub_1404e19c0(v29);
                        v29 = ((struct s_1404e19c0_0 *)(((char *)((void *)v29)) + 112));
                        v30 = v30 - 112;
                    } while (v30 != 0);
                }
                a1->f0x207_8 = a1->f0x207_8 | 2;
                v23 = a1->f0x205_8;
            }
        } else {
            a1->f0x207_8 = v24 & 0xfd;
        }
    }
    if ((v23 & 4) != 0) {
        if ((v22 & 8) != 0 && a1->f0x128_64 != 0 && *(uint8_t *)&local_1b8[276] == 1) {
            sub_1401cdb30(a1, a2, a3, ((uint64_t)(local_298)));
        }
    }
    if ((a1->f0x207_8 & 1) != 0) {
        v31 = a1->f0x8c_32;
        if (v31 != 0) {
            v32 = (struct s_14429ccd0_32 *)a1->f0x90_64;
            v33 = ((int64_t)v31 << 6) + ((int64_t)v31 << 8);
            v34 = 0;
            do {
                v35 = (uint64_t)v32 + v34 + 308;
                *(uint8_t *)v35 = *(uint8_t *)v35 & 0xdf;
                v34 = v34 + 320;
            } while (v33 != v34);
        }
    }
    sub_145088850(a1, a2, a3, ((struct s_145088850_3 *)(local_298)));
    if ((a1->f0x207_8 & 1) != 0) {
        v36 = a1->f0x8c_32;
        if (v36 != 0) {
            v37 = (struct s_14429ccd0_32 *)a1->f0x90_64;
            v38 = ((int64_t)v36 << 6) + ((int64_t)v36 << 8);
            v39 = 0;
            do {
                v40 = (uint64_t)v37 + v39 + 308;
                *(uint8_t *)v40 = *(uint8_t *)v40 | 0x20;
                v39 = v39 + 320;
            } while (v38 != v39);
        }
    }
    a1->f0x205_8 = a1->f0x205_8 & 0xfb;
    sub_14541ea00(a1);
    return;
}

void sub_14429d220(uint64_t a1, struct s_14429d220_1 *a2, uint128_t a3, uint64_t a4, uint64_t a5)
{
    void *r13;
    uint64_t r12;
    struct s_144de9070_0 *rsi;
    int32_t v1, v3, v8, v324, v329, v330;
    uint64_t v2, v4, v5, v9, v14, v21, v23, v26, v35, v36, v44, v46, v56, v73, v76, v265, v266, v267,
        v268, v277, v320, v326, v327, v338, v339, v355, v357, v359, v364, v367, v368, v393, v394, v399,
        v400, v430;
    struct s_14429d220_32 *v6, *v7, *v10, *v325;
    v256_t v11, v19, v20, v371, v372, v374, v375, v429, v479;
    uint32_t v12, v63, v71, v296, v307, v350, v353, v354, v378, v379, v392;
    void *v13, *v15, *v16, *v17, *v18, *v134, *v328, *v342, *v349, *v356, *v428, *v436;
    struct s_14429d220_33 *v22;
    float v24, v27, v29, v53, v54, v75, v85, v117, v352, v361, v362, v363, v365, v408, v409, v410, v411,
        v424;
    uint128_t v25, v30, v31, v32, v33, v34, v37, v38, v39, v40, v41, v42, v43, v47, v48, v49, v50, v51,
        v52, v59, v60, v61, v62, v65, v66, v67, v68, v69, v70, v77, v78, v79, v80, v81, v82, v83, v84,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185,
        v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201,
        v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217,
        v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233,
        v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249,
        v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v269,
        v270, v271, v272, v273, v274, v275, v276, v278, v279, v280, v281, v282, v283, v284, v285, v286,
        v287, v288, v289, v290, v291, v292, v293, v294, v295, v297, v298, v299, v300, v301, v302, v303,
        v304, v305, v306, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v343,
        v344, v345, v346, v347, v348, v351, v360, v369, v370, v377, v380, v381, v383, v384, v385, v386,
        v387, v388, v395, v396, v397, v402, v403, v404, v405, v406, v407, v412, v413, v414, v415, v416,
        v417, v418, v419, v420, v421, v422, v423, v425, v426, v427, v431, v432, v433, v434, v435, v437,
        v438, v439, v440, v441, v442, v443, v444, v445, v446, v447, v448, v449, v450, v451, v452, v453,
        v454, v455, v456, v457, v458, v459, v460, v461, v462, v463, v464, v465, v466, v467, v468, v469,
        v470, v471, v472, v473, v474, v475, v476, v477, v478;
    struct s_144de9070_0 *v28;
    uint8_t v45, v55, v58, v64, v72, v74, v321, v322, v323, v331, v332, v333, v335, v340, v373, v376,
        v382, v389, v391, v401;
    int8_t v57;
    struct s_14429d220_34 *v334;
    struct s_14429d220_35 *v336, *v341;
    bool v337, v358;
    struct s_14429d220_36 *v366;
    struct s_14429d220_38 *v390;
    struct s_14429d220_37 *v398;
    uint8_t local_288[8];
    uint8_t local_280[8];
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint128_t local_248;
    uint8_t local_238[160];
    uint8_t local_198[64];
    uint128_t local_158;
    uint8_t local_148[96];

    v1 = *(uint32_u *)(a1 + 200);
    *(uint64_u *)local_280 = a4;
    v2 = a1 + 204;
    v3 = *(uint32_u *)v2;
    *(ptr_u *)local_288 = a2;
    if (__builtin_expect(!!(v1 - v3 >= 11), 1)) {
        if (v1 >= 1 && v1 > v3) {
            if (__builtin_expect(!!(v3 == 0), 0)) {
                v4 = a1 + 208;
                v5 = *(uint64_u *)v4;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                a2 = ((struct s_140103c40_33 *)(*(ptr_u *)local_288));
                *(uint64_u *)v4 = 0;
                rsi = NULL;
            } else {
                rsi = (struct s_144de9070_0 *)(uint64_t)(uint32_t)(~(v3 >> 31) & v3);
                v6 = (struct s_14429d220_32 *)sub_144d9c140(16, (uint64_t)rsi * 112);
                v7 = ((struct s_1410760e0_0 *)(*(ptr_u *)(a1 + 208)));
                v8 = *(uint32_u *)v2;
                if (v8 != 0) {
                    v9 = (int64_t)v8 * 112;
                    *(uint64_u *)local_268 = a1;
                    *(ptr_u *)local_278 = rsi;
                    *(ptr_u *)local_258 = v6;
                    r13 = ((char *)((void *)v7)) + v9;
                    v10 = v7;
                    do {
                        if (v6 == NULL) goto continue_b15;
                        v11 = *(v256_u *)v10;
                        *(v256_u *)(((char *)((void *)v6)) + 16) = *(v256_u *)(((char *)((void *)v10)) + 16);
                        *(v256_u *)v6 = v11;
                        *(uint128_t *)(((char *)((void *)v6)) + 48) = *(uint128_t *)(((char *)((void *)v10)) + 48);
                        *(uint128_t *)(((char *)((void *)v6)) + 64) = *(uint128_t *)(((char *)((void *)v10)) + 64);
                        v6->f0x50_64 = v10->f0x50_64;
                        *(uint128_u *)&v6->f0x58_32 = 0;
                        v12 = v10->f0x5c_32;
                        if (__builtin_expect(!!(v12 != 0), 0)) {
                            r12 = (uint64_t)v12 * 208;
                            v13 = (void *)v10->f0x60_64;
                            v14 = sub_144d9c140(16, r12);
                            v6->f0x60_64 = v14;
                            if (v14 == 0) {
                                __trap("bp");
                            }
                            v15 = ((char *)(v13)) + 128;
                            v6->f0x58_32 = v12;
                            v16 = NULL;
                            do {
                                v17 = ((char *)(v16)) + v14;
                                if (v17 != NULL) {
                                    v18 = ((char *)(v15)) + (uint64_t)v16;
                                    v19 = *(v256_u *)(((char *)(v18)) - 128);
                                    *(v256_u *)(((char *)(v17)) + 32) = *(v256_u *)(((char *)(v18)) - 96);
                                    *(v256_u *)v17 = v19;
                                    *(uint128_t *)(((char *)(v17)) + 64) = *(uint128_t *)(((char *)(v18)) - 64);
                                    *(uint128_t *)(((char *)(v17)) + 80) = *(uint128_t *)(((char *)(v18)) - 48);
                                    *(uint128_t *)(((char *)(v17)) + 96) = *(uint128_t *)(((char *)(v18)) - 32);
                                    *(uint128_t *)(((char *)(v17)) + 112) = *(uint128_t *)(((char *)(v18)) - 16);
                                    *(v256_u *)(((char *)(v17)) + 160) = *(v256_u *)(((char *)(v18)) + 32);
                                    v20 = *(v256_u *)(((char *)(v18)) + 45);
                                    *(v256_u *)(((char *)(v17)) + 128) = *(v256_u *)v18;
                                    *(v256_u *)(((char *)(v17)) + 173) = v20;
                                }
                                v16 = ((char *)(v16)) + 208;
                            } while (r12 != (uint64_t)v16);
                            v6->f0x5c_32 = v12;
                        }
                        v6->f0x68_32 = v10->f0x68_32;
                    continue_b15:
                        v10 = ((struct s_1410760e0_0 *)(((char *)((void *)v10)) + 112));
                        v6 = ((struct s_1410760e0_0 *)(((char *)((void *)v6)) + 112));
                    } while (v10 != r13);
                    do {
                        sub_1410760e0(v7);
                        v7 = ((struct s_1410760e0_0 *)(((char *)((void *)v7)) + 112));
                        v9 = v9 - 112;
                    } while (v9 != 0);
                    a1 = *(uint64_u *)local_268;
                    v7 = ((struct s_1410760e0_0 *)(*(ptr_u *)(a1 + 208)));
                    v6 = ((struct s_1410760e0_0 *)(*(ptr_u *)local_258));
                    rsi = ((struct s_1420ad210_0 *)(*(ptr_u *)local_278));
                    a2 = ((struct s_140103c40_33 *)(*(ptr_u *)local_288));
                }
                if (v7 != NULL) {
                    sub_144d9c130(((uint64_t)(v7)));
                }
                *(ptr_u *)(a1 + 208) = v6;
            }
            *(uint32_u *)(a1 + 200) = (uint32_t)(uint64_t)rsi;
        }
        v21 = a1 + 516;
        *(uint8_t *)v21 = *(uint8_t *)v21 | 0x40;
        v22 = ((struct s_1405bccf0_41 *)(*(ptr_u *)(a1 + 240)));
        if (v22 != NULL) {
            v22->f0x204_8 = v22->f0x204_8 | 0x40;
        }
    }
    v23 = a1 + 496;
    v24 = *(float_u *)v23;
    if (!((double)v24 > 1e-6)) {
        v25 = a3;
    } else {
        *(uint32_u *)v23 = 0;
        v25 = (uint128_t)as_u32(v24);
    }
    v26 = a1 + 492;
    v27 = *(float_u *)v26;
    v28 = (struct s_144de9070_0 *)a5;
    if (!(v27 > 1e-6f) || (*(uint8_t *)(a1 + 517) & 2) != 0 || !(2.0f > *(float_u *)(a1 + 504))) {
        v29 = as_f32((uint32_t)v25);
    } else {
        v30 = (uint32_t)v25;
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = v_shuffle32x4(*(uint128_u *)(a1 + 488), (uint128_t)as_u32(v27), 0, 4, 2, 3);
        v33 = v_fdiv32x4(v_fmin_x86_32x4(v31, v32), v_fmax_x86_32x4(v31, v32));
        v34 = v_fsub32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v29 = f32_fma(as_f32((uint32_t)as_u128(expf(v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < 0.0f), 0, 32), u128(0xc0600000c0600000, 0xc0600000c0600000), insert128(0x40600000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v34)), 3.5f, -3.5f)), 0, 32))))), as_f32((uint32_t)v25) - v27, v27);
        rsi = v28;
    }
    v35 = a1 + 488;
    *(uint32_u *)v35 = v25;
    *(float_u *)v26 = f32_min_x86(v29, 0.05f);
    ((void (*)(FD_ANYARGS))sub_145593cc0)(a1, local_238, v28, a2,   &v36);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v25) > 1e-6f)), 0)) {
        v37 = 0;
    } else {
        v38 = *(uint128_t *)(a1 + 448);
        v39 = *(uint128_t *)local_238;
        v40 = (uint32_t)v25;
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        *(uint128_t *)&local_238[144] = v_sub16x8(v39, v38);
        v42 = v_shuffle32x4(v_fsub32x4(v39, v38), *(uint128_u *)&local_238[144], 0, 1, 2, 7);
        v43 = rcpps(v41);
        v44 = a1 + 517;
        v45 = *(uint8_t *)v44;
        v46 = (v36 & 0xffffffffffffff00) | v45;
        v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v37 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v47, v47, 1, 3)), 0x4200000042000000, v_fneg32x4(v42)), v_fmuladd32x4(v_fmuladd32x4(v43, v41, u128(0xbf800000bf800000, 0xbf800000bf800000)), v43, v_fneg32x4(v43)));
        if ((v45 & 2) != 0 || (v48 = *(uint128_u *)(a1 + 440), v49 = *(uint32_u *)(a1 + 436), v50 = v_fsub32x4(v37, v_shuffle32x4(v_shuffle32x4(insert128(v49, (uint64_t)v48, 64, 64), v48, 0, 2, 5, 7), v49, 0, 1, 2, 4)), v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7), v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))), v54 = as_f32(rsqrtss(as_u32(v53))), !(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(v54 * v54 * v53, -0.5f, 0.5f), v54, v54) * v53)) / as_f32((uint32_t)v25) > 5000.0f))) {
            v36 = v46;
        } else {
            v55 = v45 | 2;
            *(uint8_t *)v44 = v55;
            v36 = (v36 & 0xffffffffffffff00) | v55;
        }
    }
    v56 = a1 + 516;
    v57 = *(uint8_t *)v56;
    if (v57 < 0) {
        v58 = 128;
    } else {
        v59 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v60 = *(uint128_t *)(a1 + 80);
        *(uint128_t *)&local_238[128] = v_sub16x8(v60, v59);
        v61 = v_shuffle32x4(v_fsub32x4(v60, v59), *(uint128_u *)&local_238[128], 0, 1, 2, 7);
        v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v61, v61, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v63 = movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v62, v62, 1, 3), 0x4200000042000000, v61) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)));
        v64 = ~(uint8_t)v63;
        if ((v64 & 7) != 0) {
            v58 = 128;
        } else {
            v65 = *(uint128_t *)(a1 + 64);
            v66 = *(uint128_t *)(a1 + 48);
            v67 = *(uint128_t *)&a2->f0x20_32;
            v68 = *(uint128_t *)(a1 + 32);
            v69 = *(uint128_t *)&a2->f0x10_32;
            v70 = *(uint128_t *)a2;
            v71 = movemask32x4(v_shl32x4(v_fcmp_ole32x4(v67, v_fadd32x4(v65, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v69, v_fadd32x4(v66, u128(0x358637bd358637bd, 0x358637bd358637bd))) & (v_fcmp_ole32x4(v_fadd32x4(v65, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v67) & v_fcmp_ole32x4(v_fadd32x4(v66, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v69)) & (v_fcmp_ole32x4(v70, v_fadd32x4(v68, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v68, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v70)), 31));
            v72 = ~(uint8_t)v71;
            if ((v72 & 7) != 0) {
                v58 = 128;
            } else {
                v58 = 0;
            }
        }
    }
    *(uint8_t *)v56 = (v57 & 0x7f) | v58;
    v73 = a1 + 517;
    v74 = *(uint8_t *)v73;
    if ((v74 & 2) == 0) {
        v75 = as_f32((uint32_t)v25);
    } else {
        *(uint128_t *)local_278 = a3;
        *(uint128_t *)local_258 = v25;
        *(uint8_t *)v73 = v74 & 0xed;
        *(uint8_t *)v56 = v57 | 0x80;
        v76 = a1 + 518;
        *(uint8_t *)v76 = *(uint8_t *)v76 & 0xfd;
        v77 = *(uint128_t *)(a1 + 416);
        v78 = *(uint32_u *)(a1 + 412);
        *(uint64_u *)&local_238[32] = 0x3f0000003f000000;
        *(uint64_u *)&local_238[40] = 0x3f0000003f000000;
        *(uint64_u *)local_268 = 0x8000000080000000;
        *(uint64_u *)&local_268[8] = 0x8000000080000000;
        v79 = v_shuffle32x4(insert128(v78, (uint64_t)v77, 64, 64), v77, 0, 2, 5, 7);
        v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = rsqrtps(v82);
        v84 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v82, v_fmul32x4(v83, v83)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83);
        v85 = as_f32((uint32_t)v25) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v82)) & as_u32(as_f32((uint32_t)v82) * as_f32((uint32_t)v84)));
        v86 = (uint128_t)as_u32(v85 * 0.63661975f);
        v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
        v88 = v_ftosi_rtz32x4(v_fadd32x4(v87, (v87 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v89 = v_sitof32x4(v88);
        v90 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v89, v_fmuladd32x4(v89, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v85), (uint128_t)as_u32(v85), 0, 0, 0, 0)));
        v91 = v_fmul32x4(v90, v90);
        v92 = v_fmuladd32x4(v_fmul32x4(v91, v90), v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v90);
        v93 = v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v94 = v88 & u128(0x100000001, 0x100000001);
        *(uint64_u *)&local_238[16] = 0x100000001;
        *(uint64_u *)&local_238[24] = 0x100000001;
        v95 = v_select32x4(v_eq32x4(v94, 0), v92, v93);
        v96 = v_select32x4(v_sub32x4(0, v94), v92, v93);
        v97 = v_eq32x4(v88 & u128(0x200000002, 0x200000002), 0);
        v98 = v_select32x4(v97, v95, v95 ^ u128(0x8000000080000000, 0x8000000080000000));
        v99 = v_eq32x4(v97, v97);
        v100 = v_select32x4(v_eq32x4(v_sub32x4(v88, v99) & u128(0x200000002, 0x200000002), 0), v96, v96 ^ u128(0x8000000080000000, 0x8000000080000000));
        v101 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v82), v_fmul32x4(v84, v_shuffle32x4(v79, v78, 0, 1, 2, 4)), 0x3f800000);
        v102 = v_fmul32x4(v98, v101);
        v103 = v_fmuladd32x4(v_fneg32x4(v101), v98, u128(0x8000000080000000, 0x8000000080000000));
        v104 = v_shuffle32x4(v102, v103, 0, 5, 2, 3);
        v105 = (uint32_t)v101;
        v106 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v100);
        local_248 = v_fmuladd32x4(v106, v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v101), v_shuffle32x4(v_shuffle32x4(v104, v104, 0, 2, 5, 4), v100, 4, 1, 2, 3));
        *(uint128_t *)&local_238[48] = v_fmuladd32x4(v106, v_fmul32x4(v_shuffle32x4(v101, v101, 1, 1, 5, 5), v101), v_shuffle32x4(v_shuffle32x4(v103, v102, 2, 2, 4, 4), v100, 0, 5, 2, 3));
        v107 = *(uint32_u *)(a1 + 388);
        *(uint128_t *)&local_238[64] = v_fmuladd32x4(v106, v_fmul32x4(v_shuffle32x4(v101, v101, 2, 2, 6, 6), v101), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v103, v102, 0, 0, 5, 4), v102, 2, 0, 6, 4), v100, 0, 1, 6, 3));
        v108 = *(uint128_u *)(a1 + 392);
        v109 = v_shuffle32x4(insert128(v107, (uint64_t)v108, 64, 64), v108, 0, 2, 5, 7);
        v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
        v111 = *(uint128_t *)&a2->f0x10_32;
        v112 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v114 = rsqrtps(v113);
        v115 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114);
        v116 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v113), v_fmul32x4(v115, v_shuffle32x4(v109, v107, 0, 1, 2, 4)), 0x3f800000);
        v117 = as_f32((uint32_t)v25) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v113)) & as_u32(as_f32((uint32_t)v115) * as_f32((uint32_t)v113)));
        v118 = (uint128_t)as_u32(v117 * 0.63661975f);
        v119 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
        v120 = v_ftosi_rtz32x4(v_fadd32x4(v119, (v119 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_238[32]));
        v121 = v_sitof32x4(v120);
        v122 = v_fmuladd32x4(v121, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v121, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v117), (uint128_t)as_u32(v117), 0, 0, 0, 0)));
        v123 = v_fmul32x4(v122, v122);
        v124 = v_fmuladd32x4(v_fmul32x4(v123, v122), v_fmuladd32x4(v123, v_fmuladd32x4(v123, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v122);
        v125 = v_fmuladd32x4(v123, v_fmuladd32x4(v123, v_fmuladd32x4(v123, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v126 = v120 & *(uint128_u *)&local_238[16];
        v127 = v_select32x4(v_eq32x4(v126, 0), v124, v125);
        v128 = v_select32x4(v_sub32x4(0, v126), v124, v125);
        v129 = (uint32_t)v116;
        v130 = v_select32x4(v_eq32x4(v120 & u128(0x200000002, 0x200000002), 0), v127, v127 ^ u128(0x8000000080000000, 0x8000000080000000));
        v131 = v_select32x4(v_eq32x4(v_sub32x4(v120, v99) & u128(0x200000002, 0x200000002), 0), v128, v128 ^ u128(0x8000000080000000, 0x8000000080000000));
        v132 = v_fmul32x4(v130, v116);
        v133 = v_fmuladd32x4(v_fneg32x4(v116), v130, u128(0x8000000080000000, 0x8000000080000000));
        v134 = ((char *)((void *)a2)) + 48;
        v135 = *(uint128_t *)v134;
        v136 = v_shuffle32x4(v132, v133, 0, 5, 2, 3);
        v137 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v131);
        *(uint128_t *)&local_238[32] = v135;
        v138 = v_fmuladd32x4(v137, v_fmul32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v116), v_shuffle32x4(v_shuffle32x4(v136, v136, 0, 2, 5, 4), v131, 4, 1, 2, 3));
        v139 = v_fmuladd32x4(v137, v_fmul32x4(v_shuffle32x4(v116, v116, 1, 1, 5, 5), v116), v_shuffle32x4(v_shuffle32x4(v133, v132, 2, 2, 4, 4), v131, 0, 5, 2, 3));
        v140 = v_fmuladd32x4(v137, v_fmul32x4(v_shuffle32x4(v116, v116, 2, 2, 6, 6), v116), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v133, v132, 0, 0, 5, 4), v132, 2, 0, 6, 4), v131, 0, 1, 6, 3));
        v141 = v_shuffle32x4(v138, v138, 1, 2, 4, 7);
        v142 = v_shuffle32x4(v138, v138, 2, 0, 5, 7);
        v143 = v_shuffle32x4(v139, v139, 2, 0, 5, 7);
        v144 = v_shuffle32x4(v139, v139, 1, 2, 4, 7);
        v145 = v_shuffle32x4(v140, v140, 2, 0, 5, 7);
        v146 = v_shuffle32x4(v140, v140, 1, 2, 4, 7);
        v147 = v_fmuladd32x4(v_fneg32x4(v144), v142, v_fmul32x4(v141, v143));
        v148 = v_fmuladd32x4(v_fneg32x4(v146), v143, v_fmul32x4(v144, v145));
        v149 = v_fmuladd32x4(v_fneg32x4(v141), v145, v_fmul32x4(v146, v142));
        v150 = v_shuffle32x4(v_fmul32x4(v147, v140), 0, 0, 1, 2, 7);
        v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
        v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
        v153 = rcpps(v152);
        v154 = v_shuffle32x4(v149, 0, 0, 4, 1, 5);
        v155 = *(uint128_t *)&a2->f0x20_32;
        v156 = v_shuffle32x4(v148, v147, 0, 4, 1, 5);
        v157 = v_shuffle32x4(v111, v111, 1, 2, 4, 7);
        v158 = v_shuffle32x4(v155, v155, 2, 0, 5, 7);
        v159 = v_fcmp_une32x4(v152, v152 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v152, v153, u128(0xbf800000bf800000, 0xbf800000bf800000))), v153, v153);
        v160 = a2->f0x0_32;
        v161 = v_fmul32x4(v_shuffle32x4(v156, v154, 0, 4, 1, 5), v159);
        v162 = a2->f0x4_32;
        v163 = v_fmul32x4(v_shuffle32x4(v156, v154, 2, 6, 3, 7), v159);
        v164 = a2->f0x10_32;
        v165 = a2->f0x24_32;
        v166 = a2->f0x14_32;
        v167 = a2->f0x20_32;
        v168 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v148, v147, 2, 6, 3, 7), v_shuffle32x4(v149, 0, 2, 6, 3, 7), 0, 4, 1, 5), v159);
        v169 = a2->f0x8_32;
        v170 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v135, v135, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v171 = v_fmuladd32x4(v_shuffle64x2(v170, v170, 1, 3), 0x4200000042000000, v135);
        v172 = v_fmuladd32x4(v168, v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_fmuladd32x4(v163, v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_fmul32x4(v161, v_shuffle32x4(v160, v160, 0, 0, 0, 0))));
        v173 = a2->f0x18_32;
        v174 = v_fmuladd32x4(v168, v_shuffle32x4(v173, v173, 0, 0, 0, 0), v_fmuladd32x4(v163, v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmul32x4(v161, v_shuffle32x4(v164, v164, 0, 0, 0, 0))));
        v175 = a2->f0x28_32;
        v176 = (uint32_t)v171;
        v177 = *(uint128_t *)a2;
        v178 = v_fmuladd32x4(v168, v_shuffle32x4(v175, v175, 0, 0, 0, 0), v_fmuladd32x4(v163, v_shuffle32x4(v165, v165, 0, 0, 0, 0), v_fmul32x4(v161, v_shuffle32x4(v167, v167, 0, 0, 0, 0))));
        v179 = v_shuffle32x4(v111, v111, 2, 0, 5, 7);
        v180 = v_shuffle32x4(v177, v177, 1, 2, 4, 7);
        *(uint128_t *)&local_238[16] = v177;
        v181 = v_shuffle32x4(v177, v177, 2, 0, 5, 7);
        v182 = v_fsub32x4(v_fmuladd32x4(v168, v_shuffle32x4(v171, v171, 2, 2, 6, 6), v_fmuladd32x4(v163, v_shuffle32x4(v171, v171, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v176, v176, 0, 0, 0, 0), v161))), v171);
        v183 = v_fmuladd32x4(v_fneg32x4(v157), v181, v_fmul32x4(v179, v180));
        v184 = v_shuffle32x4(v155, v155, 1, 2, 4, 7);
        v185 = v_fmuladd32x4(v_fneg32x4(v184), v179, v_fmul32x4(v158, v157));
        v186 = v_fmuladd32x4(v_fneg32x4(v180), v158, v_fmul32x4(v184, v181));
        v187 = v_shuffle32x4(v_fmul32x4(v155, v183), 0, 0, 1, 2, 7);
        v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
        v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
        v190 = rcpps(v189);
        v191 = v_shuffle32x4(v186, 0, 0, 4, 1, 5);
        v192 = v_fcmp_une32x4(v189, v189 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v189, v190, u128(0xbf800000bf800000, 0xbf800000bf800000))), v190, v190);
        v193 = v_shuffle32x4(v185, v183, 0, 4, 1, 5);
        v194 = v_fmul32x4(v192, v_shuffle32x4(v193, v191, 0, 4, 1, 5));
        v195 = v_fmul32x4(v192, v_shuffle32x4(v193, v191, 2, 6, 3, 7));
        v196 = (uint32_t)v172;
        v197 = v_fmul32x4(v192, v_shuffle32x4(v_shuffle32x4(v185, v183, 2, 6, 3, 7), v_shuffle32x4(v186, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v198 = (uint32_t)v174;
        v199 = (uint32_t)v178;
        v200 = (uint32_t)v182;
        v201 = *(uint128_t *)&local_238[64];
        v202 = *(uint128_t *)&local_238[48];
        v203 = local_248;
        v204 = v_shuffle32x4(v201, v201, 2, 0, 5, 7);
        v205 = v_shuffle32x4(v202, v202, 2, 0, 5, 7);
        v206 = v_shuffle32x4(v202, v202, 1, 2, 4, 7);
        v207 = v_shuffle32x4(v203, v203, 1, 2, 4, 7);
        v208 = v_shuffle32x4(v203, v203, 2, 0, 5, 7);
        v209 = v_fmuladd32x4(v_fneg32x4(v206), v208, v_fmul32x4(v207, v205));
        v210 = v_shuffle32x4(v201, v201, 1, 2, 4, 7);
        v211 = v_fmuladd32x4(v_fneg32x4(v210), v205, v_fmul32x4(v206, v204));
        v212 = v_fmuladd32x4(v_fneg32x4(v207), v204, v_fmul32x4(v210, v208));
        v213 = v_fadd32x4(v_shuffle32x4(v111, v_shuffle32x4(v155, v111, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v214 = rcpps(v213);
        local_248 = v213;
        v215 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v213, v214, u128(0xbf800000bf800000, 0xbf800000bf800000))), v214, v214);
        v216 = v_fmul32x4(v_fmuladd32x4(v197, v_shuffle32x4(v182, v182, 2, 2, 6, 6), v_fmuladd32x4(v195, v_shuffle32x4(v182, v182, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v200, v200, 0, 0, 0, 0), v194))), v215);
        v217 = v_fmul32x4(v_fmuladd32x4(v197, v_shuffle32x4(v178, v178, 2, 2, 6, 6), v_fmuladd32x4(v195, v_shuffle32x4(v178, v178, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v199, v199, 0, 0, 0, 0), v194))), v215);
        v218 = v_fmul32x4(v_fmuladd32x4(v197, v_shuffle32x4(v174, v174, 2, 2, 6, 6), v_fmuladd32x4(v195, v_shuffle32x4(v174, v174, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v198, v198, 0, 0, 0, 0), v194))), v215);
        v219 = v_fmul32x4(v_fmuladd32x4(v197, v_shuffle32x4(v172, v172, 2, 2, 6, 6), v_fmuladd32x4(v195, v_shuffle32x4(v172, v172, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v196, v196, 0, 0, 0, 0), v194))), v215);
        v220 = v_shuffle32x4(v_fmul32x4(v201, v209), 0, 0, 1, 2, 7);
        v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
        v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
        v223 = rcpps(v222);
        v224 = v_shuffle32x4(v212, 0, 0, 4, 1, 5);
        v225 = v_fcmp_une32x4(v222, v222 ^ *(uint128_u *)local_268) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v222, v223, u128(0xbf800000bf800000, 0xbf800000bf800000))), v223, v223);
        v226 = v_shuffle32x4(v211, v209, 0, 4, 1, 5);
        v227 = v_fmul32x4(v_shuffle32x4(v226, v224, 0, 4, 1, 5), v225);
        v228 = (uint32_t)v219;
        v229 = v_fmul32x4(v_shuffle32x4(v226, v224, 2, 6, 3, 7), v225);
        v230 = (uint32_t)v218;
        v231 = (uint32_t)v217;
        v232 = (uint32_t)v216;
        v233 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v211, v209, 2, 6, 3, 7), v_shuffle32x4(v212, 0, 2, 6, 3, 7), 0, 4, 1, 5), v225);
        v234 = v_fmuladd32x4(v233, v_shuffle32x4(v219, v219, 2, 2, 6, 6), v_fmuladd32x4(v229, v_shuffle32x4(v219, v219, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v228, v228, 0, 0, 0, 0), v227)));
        v235 = v_fmul32x4(v_fmuladd32x4(v233, v_shuffle32x4(v216, v216, 2, 2, 6, 6), v_fmuladd32x4(v229, v_shuffle32x4(v216, v216, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v232, v232, 0, 0, 0, 0), v227))), local_248);
        v236 = v_shuffle32x4(v_fmul32x4(v234, v234), 0, 0, 1, 2, 7);
        v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
        v238 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
        v239 = rsqrtps(v238);
        v240 = *(uint128_t *)&local_238[16];
        v241 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v238) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v239, v239), v238), u128(0x3f0000003f000000, 0x3f0000003f000000)), v239, v239), v238);
        v242 = rcpps(v241);
        v243 = v_select32x4(v_fcmp_oeq32x4(v241, v241 ^ *(uint128_u *)local_268), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v241, v242, u128(0xbf800000bf800000, 0xbf800000bf800000))), v242, v242));
        v244 = v_fmul32x4(v234, v243);
        v245 = v_fmul32x4(v_fmuladd32x4(v233, v_shuffle32x4(v218, v218, 2, 2, 6, 6), v_fmuladd32x4(v229, v_shuffle32x4(v218, v218, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v230, v230, 0, 0, 0, 0), v227))), v243);
        v246 = v_fmul32x4(v_fmuladd32x4(v233, v_shuffle32x4(v217, v217, 2, 2, 6, 6), v_fmuladd32x4(v229, v_shuffle32x4(v217, v217, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v231, v231, 0, 0, 0, 0), v227))), v243);
        v247 = (uint32_t)v244;
        v248 = (uint32_t)v245;
        v249 = v_fmuladd32x4(v155, v_shuffle32x4(v244, v244, 2, 2, 6, 6), v_fmuladd32x4(v111, v_shuffle32x4(v244, v244, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v247, v247, 0, 0, 0, 0), v240)));
        v250 = (uint32_t)v246;
        v251 = *(uint128_t *)&local_238[32];
        *(uint128_t *)(a1 + 32) = v249;
        v252 = v_fmuladd32x4(v155, v_shuffle32x4(v245, v245, 2, 2, 6, 6), v_fmuladd32x4(v111, v_shuffle32x4(v245, v245, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v248, v248, 0, 0, 0, 0), v240)));
        v253 = (uint32_t)v235;
        v254 = v_fmuladd32x4(v155, v_shuffle32x4(v246, v246, 2, 2, 6, 6), v_fmuladd32x4(v111, v_shuffle32x4(v246, v246, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v250, v250, 0, 0, 0, 0), v240)));
        v255 = v_fmuladd32x4(v155, v_shuffle32x4(v235, v235, 2, 2, 6, 6), v_fmuladd32x4(v111, v_shuffle32x4(v235, v235, 1, 1, 5, 5), v_fmuladd32x4(v240, v_shuffle32x4(v253, v253, 0, 0, 0, 0), v251)));
        v256 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v257 = v_shuffle32x4(v255, v251, 0, 1, 2, 7);
        v258 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v256), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v256, v256);
        v259 = v_fround_rtz32x4(v_fmul32x4(v257, v258));
        v260 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v259));
        v261 = v_shuffle32x4(v_shuffle32x4(v255, v_fmuladd32x4(v_fneg32x4(v259), u128(0x4200000042000000, 0x4200000042000000), v257), 4, 5, 2, 3), v_add16x8(v251, v_shuffle32x4(v260, v260, 0, 0, 0, 0)), 0, 1, 2, 7);
        v262 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v261, v261, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v263 = v_fmuladd32x4(v_shuffle64x2(v262, v262, 1, 3), 0x4200000042000000, v261);
        v264 = v_fround_rtz32x4(v_fmul32x4(v263, v258));
        v265 = v_truncsats32to16x4(v_ftosi_rtz32x4(v264));
        v266 = a1 + 80;
        *(uint128_t *)v266 = v_shuffle32x4(v_shuffle32x4(v263, v_fmuladd32x4(v_fneg32x4(v264), u128(0x4200000042000000, 0x4200000042000000), v263), 4, 5, 2, 3), ((uint128_t)v265 << 64) | v265, 0, 1, 2, 4);
        v267 = a1 + 48;
        *(uint128_t *)v267 = v_shuffle32x4(v252, *(uint128_u *)v267, 0, 1, 2, 7);
        v268 = a1 + 64;
        *(uint128_t *)v268 = v_shuffle32x4(v254, *(uint128_u *)v268, 0, 1, 2, 7);
        v269 = *(uint32_u *)(a1 + 400);
        v270 = v_shuffle32x4(v269, v269, 0, 0, 0, 0);
        v271 = *(uint32_u *)(a1 + 404);
        v272 = v_shuffle32x4(v271, v271, 0, 0, 0, 0);
        v273 = *(uint128_t *)&a2->f0x10_32;
        v274 = *(uint32_u *)(a1 + 408);
        v275 = v_shuffle32x4(v274, v274, 0, 0, 0, 0);
        v276 = *(uint128_t *)&a2->f0x20_32;
        v277 = a1 + 376;
        v279 = *(uint32_u *)v277;
        v278 = *(uint128_u *)v277;
        *(uint128_t *)&local_238[48] = v270;
        v280 = v_fmul32x4(v270, *(uint128_u *)a2);
        local_248 = v272;
        *(uint128_t *)&local_238[64] = v275;
        v281 = v_shuffle32x4(v278, (uint128_t)*(uint32_u *)(a1 + 384), 0, 1, 4, 3);
        v37 = v_fmuladd32x4(v_fmuladd32x4(v275, v276, v_fmuladd32x4(v272, v273, v280)), v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v273, v_shuffle32x4(v276, v273, 3, 0, 7, 4), 3, 3, 4, 6)), v_shuffle32x4(v281, v279, 0, 1, 2, 4));
        v282 = *(uint32_u *)local_278;
        v283 = v_fmul32x4(v37, v_shuffle32x4(v282, v282, 0, 0, 0, 0));
        v284 = *(uint128_t *)v134;
        *(uint128_t *)&local_238[112] = v284;
        v285 = v_shuffle32x4(v_fsub32x4(v284, v283), *(uint128_u *)&local_238[112], 0, 1, 2, 7);
        v286 = v_fround_rtz32x4(v_fmul32x4(v285, v258));
        v287 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v286));
        v288 = v_shuffle32x4(v_shuffle32x4(v285, v_fmuladd32x4(v_fneg32x4(v286), u128(0x4200000042000000, 0x4200000042000000), v285), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v287, v287, 0, 0, 0, 0), v285), 0, 1, 2, 7);
        *(uint128_t *)v266 = v288;
        v289 = *(uint128_t *)&a2->f0x20_32;
        v290 = v_shuffle32x4(v252, *(uint128_u *)&a2->f0x10_32, 0, 1, 2, 7);
        v291 = v_shuffle32x4(v254, v289, 0, 1, 2, 7);
        *(uint128_t *)v267 = v290;
        *(uint128_t *)v268 = v291;
        v292 = *(uint128_t *)local_238;
        *(uint128_t *)&local_238[96] = v292;
        v293 = v_shuffle32x4(v_fsub32x4(v292, v283), *(uint128_u *)&local_238[96], 0, 1, 2, 7);
        v294 = v_fround_rtz32x4(v_fmul32x4(v293, v258));
        v295 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v294));
        *(uint128_t *)(a1 + 448) = v_shuffle32x4(v_shuffle32x4(v293, v_fmuladd32x4(v_fneg32x4(v294), u128(0x4200000042000000, 0x4200000042000000), v293), 4, 5, 2, 3), v_add16x8(v293, v_shuffle32x4(v295, v295, 0, 0, 0, 0)), 0, 1, 2, 7);
        if (!(as_f32((uint32_t)*(uint128_t *)local_258) > 1e-7f)) {
            v296 = *(uint128_t *)local_258;
            *(uint32_u *)(a1 + 372) = 0;
            *(uint64_u *)(a1 + 364) = 0;
            *(uint64_u *)v35 = 0;
            *(uint32_u *)(a1 + 444) = 0;
            *(uint64_u *)(a1 + 436) = 0;
            *(uint128_u *)(a1 + 328) = 0;
            *(uint64_u *)(a1 + 344) = 0;
            v75 = as_f32(v296);
        } else {
            v297 = *(uint128_t *)a2;
            v298 = *(uint128_t *)&a2->f0x20_32;
            v299 = *(uint128_t *)&a2->f0x10_32;
            *(uint128_t *)local_278 = v37;
            v300 = v_shuffle32x4(v297, v298, 0, 4, 1, 5);
            v301 = v_shuffle32x4(v299, 0, 0, 4, 1, 5);
            v302 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v299, v_shuffle32x4(v298, v299, 3, 0, 7, 4), 3, 3, 4, 6));
            v303 = rcpps(v302);
            v304 = v_fcmp_une32x4(v302 ^ *(uint128_u *)local_268, v302) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v302, v303, u128(0xbf800000bf800000, 0xbf800000bf800000)), v303, v_fneg32x4(v303)), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v297, v298, 2, 6, 3, 7), v_shuffle32x4(v299, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v281, v281, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v300, v301, 2, 6, 3, 7), v_shuffle32x4(v278, v278, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v300, v301, 0, 4, 1, 5), v_shuffle32x4(v279, v279, 0, 0, 0, 0))))));
            v305 = (uint32_t)v304;
            v306 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v304, v304, 2, 2, 6, 6), v291, v_fmuladd32x4(v290, v_shuffle32x4(v304, v304, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v305, v305, 0, 0, 0, 0), v249))), v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v290, v289, 3, 3, 7, 7)));
            *(uint64_u *)(a1 + 364) = v306;
            v307 = v_shuffle64x2(v306, v306, 1, 2);
            *(uint32_u *)(a1 + 372) = v307;
            if (__builtin_expect(!!(v74 > 63), 0)) {
                *(uint64_u *)(a1 + 328) = v306;
                *(uint32_u *)(a1 + 336) = v307;
                *(uint128_t *)&local_238[80] = v_sub16x8(v288, *(uint128_t *)v134);
                v308 = *(uint128_t *)&a2->f0x10_32;
                v309 = *(uint128_t *)a2;
                v310 = *(uint128_t *)&a2->f0x20_32;
                v311 = v_shuffle32x4(v309, v310, 0, 4, 1, 5);
                v312 = v_shuffle32x4(v308, 0, 0, 4, 1, 5);
                v313 = v_shuffle32x4(v_shuffle32x4(v309, v310, 2, 6, 3, 7), v_shuffle32x4(v308, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v314 = v_shuffle32x4(v311, v312, 0, 4, 1, 5);
                v315 = v_shuffle32x4(v311, v312, 2, 6, 3, 7);
                v316 = (uint32_t)v249;
                v317 = (uint32_t)v254;
                v318 = (uint32_t)v252;
                v319 = v_fmuladd32x4(v_fmuladd32x4(v313, v_shuffle32x4(v254, v254, 2, 2, 6, 6), v_fmuladd32x4(v315, v_shuffle32x4(v254, v254, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v317, v317, 0, 0, 0, 0), v314))), *(uint128_u *)&local_238[64], v_fmuladd32x4(v_fmuladd32x4(v313, v_shuffle32x4(v252, v252, 2, 2, 6, 6), v_fmuladd32x4(v315, v_shuffle32x4(v252, v252, 1, 1, 5, 5), v_fmul32x4(v314, v_shuffle32x4(v318, v318, 0, 0, 0, 0)))), local_248, v_fmul32x4(v_fmuladd32x4(v313, v_shuffle32x4(v249, v249, 2, 2, 6, 6), v_fmuladd32x4(v315, v_shuffle32x4(v249, v249, 1, 1, 5, 5), v_fmul32x4(v314, v_shuffle32x4(v316, v316, 0, 0, 0, 0)))), *(uint128_u *)&local_238[48])));
                *(uint64_u *)(a1 + 340) = v319;
                *(uint32_u *)(a1 + 348) = (uint32_t)(v319 >> 64);
            } else {
                *(uint128_u *)(a1 + 328) = 0;
                *(uint64_u *)(a1 + 344) = 0;
            }
            v75 = as_f32((uint32_t)*(uint128_t *)local_258);
            v37 = *(uint128_t *)local_278;
        }
    }
    v320 = a1 + 518;
    v321 = *(uint8_t *)v320;
    if ((v321 & 0x20) != 0) {
        v322 = v321 & 0xbf;
        v323 = v322;
        *(uint8_t *)v320 = v322;
        v324 = *(uint32_u *)(a1 + 204);
        if (v324 != 0) {
            v325 = ((struct s_1410760e0_0 *)(*(ptr_u *)(a1 + 208)));
            v326 = (int64_t)v324 * 112;
            v327 = 0;
            for (;;) {
                v328 = ((char *)((void *)v325)) + v327;
                if ((uint8_t)sub_14088fc70(*(uint32_u *)(((char *)(v328)) + 92), ((void *)(*(uint64_u *)(((char *)(v328)) + 96)))) != 0) {
                    v323 = v321 | 0x40;
                    break;
                }
                v327 = v327 + 112;
                if (v326 == v327) break;
            }
            r12 = a1;
        }
        *(uint8_t *)v320 = v323 & 0xdf;
    }
    v329 = *(uint32_u *)(a1 + 172);
    v330 = *(uint32_u *)(a1 + 156);
    v331 = v75 > 1e-6f;
    v332 = v329 > 0;
    v333 = v332 & v331;
    if (v333 != 1) {
        v334 = ((struct s_14429d220_34 *)(*(ptr_u *)local_280));
        v335 = 0;
    } else {
        v334 = ((struct s_14429d220_34 *)(*(ptr_u *)local_280));
        if (*(int32_u *)(a1 + 204) > 0) {
            v335 = 1;
        } else {
            v336 = ((struct s_14429d220_35 *)(*(ptr_u *)(a1 + 232)));
            if (v336 == NULL) {
                v335 = 0;
            } else {
                v335 = sub_1455cb630(v336->f0xcc_32) != 0;
            }
        }
    }
    *(uint8_t *)local_268 = v333;
    v337 = !(v75 > 1e-6f);
    if (v337) {
        v338 = 0;
        v339 = 523;
        v340 = *(uint8_t *)v56;
    } else {
        v338 = sub_144fdedb0(((struct s_1401cdb30_0 *)(a1)));
        if (__builtin_expect(!!(((v330 == 0) & (uint8_t)v338) != 1), 0)) {
            v340 = *(uint8_t *)v56;
            if (v330 < 1) {
                v339 = 523;
            } else {
                v341 = ((struct s_14429d220_35 *)(*(ptr_u *)(a1 + 232)));
                if (v341 == NULL) {
                    v339 = 523;
                } else {
                    v339 = ((uint32_t)((v341->f0x206_8 & 0x40) >> 6) << 5) | 0x20b;
                }
            }
        } else {
            v338 = (v338 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(a1 + 140) != 0);
            v339 = 523;
            v340 = *(uint8_t *)v56;
        }
    }
    v342 = *(ptr_u *)local_288;
    *(uint32_u *)local_280 = v338;
    v343 = *(uint128_t *)(((char *)(v342)) + 16);
    v344 = *(uint128_t *)v342;
    v345 = *(uint128_t *)(((char *)(v342)) + 32);
    v346 = v_shuffle32x4(v344, v345, 0, 4, 1, 5);
    v347 = v_shuffle32x4(v343, 0, 0, 4, 1, 5);
    v348 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v344, v345, 2, 6, 3, 7), v_shuffle32x4(v343, 0, 2, 6, 3, 7), 0, 4, 1, 5), u128(0xc11ccccdc11ccccd, 0xc11ccccdc11ccccd), v_fmuladd32x4(0, v_shuffle32x4(v346, v347, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v346, v347, 0, 4, 1, 5), 0)));
    if ((uint8_t)v338 == 0) {
        v349 = *(ptr_u *)local_288;
        *(uint32_u *)local_278 = 11;
        v350 = 1;
        v351 = u128(0xc11ccccd, 0x0);
        v352 = 0.016666668f;
        v353 = 10;
        v354 = 0x2b8cbccc;
    } else {
        *(uint32_u *)local_278 = v339;
        if (v330 == 0) {
            v339 = 0;
            v355 = __clobbered_r8;
            v349 = *(ptr_u *)local_288;
        } else {
            v356 = *(ptr_u *)(a1 + 160);
            v349 = *(ptr_u *)local_288;
            v357 = (int64_t)v330 * 464 - 464;
            v355 = 0;
            for (;;) {
                v358 = *(uint64_u *)(((char *)(v356)) + v355 + 432) != 0;
                v339 = (v339 & 0xffffffffffffff00) | (uint8_t)v358;
                if (v358) break;
                v359 = v355 + 464;
                if (v357 == v355) {
                    v355 = v359;
                    break;
                }
                v355 = v359;
            }
        }
        v360 = sub_1455cb5d0(*(uint32_u *)(a1 + 504), v339);
        v361 = *(float_u *)v26;
        if (v361 > 0.001f) {
            v362 = v361 * 1.5f;
            if (as_f32((uint32_t)v360) >= v362) {
                do {
                    v363 = as_f32((uint32_t)v360) * 0.75f;
                    v360 = insert128(v360, as_u32(v363), 0, 32);
                } while (v363 >= v362);
            }
        }
        v364 = a1 + 484;
        v365 = as_f32((uint32_t)v360) - *(float_u *)v364;
        v366 = ((struct s_140150c30_32 *)(*(ptr_u *)&g_149fe6540));
        v367 = v366->f0x50_64;
        v368 = v366->f0x58_64;
        if (v367 == 0) {
            v369 = ((fn_t)v368)(v367, v339, v355, v346);
        } else {
            v369 = ((fn_t)v368)(v367, v339, v355, v346);
        }
        v370 = expf(v369 ^ u128(0x8000000080000000, 0x8000000080000000));
        v338 = *(uint32_u *)local_280;
        v352 = f32_fma(1.0f - as_f32((uint32_t)v370), v365, *(float_u *)v364);
        *(float_u *)v364 = v352;
        v350 = 0;
        v351 = v348;
        v353 = 1;
        v354 = 0x358637bd;
    }
    *(uint32_u *)local_288 = v350;
    if (v337) {
        *(uint64_u *)local_198 = 0x3f800000;
        *(uint64_u *)&local_198[8] = 0;
        *(uint64_u *)&local_198[16] = 0x3f80000000000000;
        *(uint64_u *)&local_198[24] = 0;
        *(uint64_u *)&local_198[32] = 0;
        *(uint64_u *)&local_198[40] = 0x3f800000;
        *(uint128_t *)&local_198[48] = 0;
        sub_1453da9b0(((struct s_14013b300_32 *)(local_148)), ((struct s_140118050_0 *)(local_198)));
        v371 = *(v256_u *)local_148;
        v372 = *(v256_u *)&local_148[32];
        v373 = *(uint32_u *)local_280;
        *(v256_u *)(((char *)((void *)v334)) + 192) = *(v256_u *)&local_148[64];
        *(v256_u *)(((char *)((void *)v334)) + 160) = v372;
        *(v256_u *)(((char *)((void *)v334)) + 128) = v371;
        v374 = *(v256_u *)local_148;
        v375 = *(v256_u *)&local_148[64];
        v376 = *(uint8_t *)local_268;
        *(v256_u *)(((char *)((void *)v334)) + 256) = *(v256_u *)&local_148[32];
        *(v256_u *)(((char *)((void *)v334)) + 288) = v375;
        *(v256_u *)(((char *)((void *)v334)) + 224) = v374;
        *(uint128_t *)(a1 + 448) = *(uint128_t *)local_238;
        v377 = u128(0xc61c4000, 0x0);
        v378 = *(uint32_u *)local_288;
        v379 = *(uint32_u *)local_278;
        v380 = 0;
        v381 = 0;
    } else {
        v382 = v331 & (v332 | (uint8_t)v338);
        local_158 = v37;
        sub_1453d94f0(((struct s_1453d94f0_0 *)(a1)), ((char *)((void *)v334)) + 128, ((char *)((void *)v334)) + 224, v349, a1 + 32, v75, ((uint64_t)(&local_158)));
        *(uint128_t *)(a1 + 448) = *(uint128_t *)local_238;
        if (v382 == 0) {
            v373 = *(uint32_u *)local_280;
            v377 = u128(0xc61c4000, 0x0);
            v376 = *(uint8_t *)local_268;
            v378 = *(uint32_u *)local_288;
            v379 = *(uint32_u *)local_278;
            v380 = 0;
            v381 = 0;
        } else {
            v383 = *(uint128_t *)(((char *)(v349)) + 48);
            v376 = *(uint8_t *)local_268;
            v384 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v383, v383, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v385 = v_fmuladd32x4(v_shuffle64x2(v384, v384, 1, 3), 0x4200000042000000, v383);
            if ((*(uint8_t *)v320 & 4) != 0) {
                v386 = *(uint128_u *)(a1 + 428);
                v387 = *(uint32_u *)(a1 + 424);
                v388 = v_shuffle32x4(v_shuffle32x4(insert128(v387, (uint64_t)v386, 64, 64), v386, 0, 2, 5, 7), v387, 0, 1, 2, 4);
            } else {
                v389 = *(uint8_t *)v73;
                if (!((int8_t)v389 < 0)) {
                    v398 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_149fe6540));
                    v399 = v398->f0x0_64;
                    v400 = v398->f0x8_64;
                    if (v399 == 0) {
                        *(uint128_t *)local_148 = v385;
                        ((fn_t)v400)(local_198, local_148, v389 > 63, v389);
                    } else {
                        *(uint128_t *)local_148 = v385;
                        ((fn_t)v400)(v399, local_198, local_148, v389 > 63);
                    }
                    v388 = *(uint128_t *)local_198;
                } else {
                    v390 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_149fe6540));
                    v391 = (v389 & 0x40) >> 6;
                    v392 = (__clobbered_r9 & 0xffffffffffffff00) | v391;
                    v393 = v390->f0x0_64;
                    v394 = v390->f0x8_64;
                    if (v393 == 0) {
                        *(uint128_t *)local_148 = v385;
                        ((fn_t)v394)(local_198, local_148, v392, v391);
                    } else {
                        *(uint128_t *)local_148 = v385;
                        ((fn_t)v394)(v393, local_198, local_148, v391);
                    }
                    v395 = *(uint128_u *)(a1 + 308);
                    v396 = *(uint32_u *)(a1 + 304);
                    v397 = *(uint32_u *)(a1 + 480);
                    v388 = v_fmul32x4(v_shuffle32x4(v397, v397, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_198, v_shuffle32x4(v_shuffle32x4(insert128(v396, (uint64_t)v395, 64, 64), v395, 0, 2, 5, 7), v396, 0, 1, 2, 4)));
                }
            }
            v401 = *(uint8_t *)v320;
            v373 = *(uint32_u *)local_280;
            v379 = *(uint32_u *)local_278;
            if ((((v401 >> 2) | ~v401) & 1) != 0) {
                v378 = *(uint32_u *)local_288;
            } else {
                v402 = *(uint128_u *)(a1 + 440);
                v403 = *(uint32_u *)(a1 + 436);
                v378 = *(uint32_u *)local_288;
                v404 = v_shuffle32x4(v_shuffle32x4(insert128(v403, (uint64_t)v402, 64, 64), v402, 0, 2, 5, 7), v403, 0, 1, 2, 4);
                v405 = v_fsub32x4(v388, v404);
                v406 = v_shuffle32x4(v_fmul32x4(v405, v405), 0, 0, 1, 2, 7);
                v407 = v_fadd32x4(v_shuffle32x4(v406, v406, 0, 2, 4, 6), v_shuffle32x4(v406, v406, 1, 3, 5, 7));
                v408 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v407, v407, 0, 2, 4, 6), v_shuffle32x4(v407, v407, 1, 3, 5, 7)));
                v409 = as_f32(rsqrtss(as_u32(v408)));
                v410 = *(float_u *)(a1 + 472);
                v411 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v408) & as_u32(f32_fma(f32_fma(v409 * v409 * v408, -0.5f, 0.5f), v409, v409) * v408));
                if (v411 > v410) {
                    v412 = (uint128_t)as_u32(f32_max_x86(v411, 1e-6f));
                    v413 = v_shuffle32x4(v412, v412, 0, 0, 0, 0);
                    v414 = rcpps(v413);
                    v388 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v414, v413, u128(0xbf800000bf800000, 0xbf800000bf800000))), v414, v414), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v410), (uint128_t)as_u32(v410), 0, 0, 0, 0), v405), v404);
                }
            }
            v415 = *(uint128_t *)v349;
            v416 = *(uint128_t *)(((char *)(v349)) + 32);
            v417 = *(uint128_t *)(((char *)(v349)) + 16);
            v418 = v_shuffle32x4(v415, v416, 0, 4, 1, 5);
            v419 = v_shuffle32x4(v417, 0, 0, 4, 1, 5);
            v420 = v_shuffle32x4(v_shuffle32x4(v415, v416, 2, 6, 3, 7), v_shuffle32x4(v417, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v421 = (uint32_t)v388;
            v422 = v_shuffle32x4(v418, v419, 0, 4, 1, 5);
            v423 = v_shuffle32x4(v418, v419, 2, 6, 3, 7);
            v424 = *(float_u *)(a1 + 468);
            if (!(v424 > -10000.0f)) {
                v381 = 0;
            } else {
                v425 = *(uint32_u *)(a1 + 352);
                v426 = *(uint32_u *)(a1 + 356);
                v427 = *(uint32_u *)(a1 + 360);
                v381 = v_fmuladd32x4(v420, v_shuffle32x4(v427, v427, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v426, v426, 0, 0, 0, 0), v423, v_fmul32x4(v_shuffle32x4(v425, v425, 0, 0, 0, 0), v422)));
            }
            v380 = v_fmuladd32x4(v_shuffle32x4(v388, v388, 2, 2, 6, 6), v420, v_fmuladd32x4(v423, v_shuffle32x4(v388, v388, 1, 1, 5, 5), v_fmul32x4(v422, v_shuffle32x4(v421, v421, 0, 0, 0, 0))));
            v377 = v_shuffle32x4(v_shuffle32x4(v385, (uint128_t)as_u32(v424), 0, 1, 4, 3), v385, 0, 1, 2, 4);
        }
    }
    *(uint128_t *)v334 = v351;
    v334->f0x10_32 = 0;
    v334->f0x14_32 = v378;
    v334->f0x18_f32 = v352;
    v334->f0x1c_32 = 1;
    v334->f0x20_32 = v353;
    v334->f0x24_16 = 0;
    v334->f0x28_32 = v354;
    v334->f0x2c_32 = v354;
    v334->f0x30_32 = 0x8002014;
    v334->f0x34_32 = v379;
    v428 = ((char *)(v349)) + 32;
    v429 = *(v256_u *)v428;
    *(v256_u *)(((char *)((void *)v334)) + 64) = *(v256_u *)v349;
    *(v256_u *)(((char *)((void *)v334)) + 96) = v429;
    v430 = a1 + 500;
    v431 = *(uint32_u *)v430;
    *(uint128_t *)(((char *)((void *)v334)) + 336) = v_fmul32x4(v380, v_shuffle32x4(v431, v431, 0, 0, 0, 0));
    v432 = *(uint32_u *)v430;
    *(uint128_t *)(((char *)((void *)v334)) + 400) = v_fmul32x4(v_shuffle32x4(v432, v432, 0, 0, 0, 0), v381);
    v433 = *(uint32_u *)(a1 + 464);
    *(uint128_t *)(((char *)((void *)v334)) + 368) = v_fmul32x4(v380, v_shuffle32x4(v433, v433, 0, 0, 0, 0));
    v434 = *(uint128_t *)(((char *)(v349)) + 48);
    v435 = *(uint128_t *)v349;
    v436 = ((char *)(v349)) + 16;
    v437 = *(uint128_t *)v436;
    v438 = *(uint128_t *)v428;
    v439 = v_shuffle32x4(v438, v438, 1, 2, 4, 7);
    v440 = v_shuffle32x4(v438, v438, 2, 0, 5, 7);
    v441 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v434, v434, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v442 = v_fadd32x4(v_shuffle32x4(v437, v_shuffle32x4(v438, v437, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v443 = v_shuffle32x4(v435, v435, 1, 2, 4, 7);
    v444 = v_shuffle32x4(v437, v437, 2, 0, 5, 7);
    v445 = v_shuffle32x4(v435, v435, 2, 0, 5, 7);
    v446 = v_shuffle32x4(v437, v437, 1, 2, 4, 7);
    v447 = v_fmuladd32x4(v_fneg32x4(v446), v445, v_fmul32x4(v444, v443));
    v448 = v_fmuladd32x4(v_fneg32x4(v443), v440, v_fmul32x4(v439, v445));
    v449 = v_fmuladd32x4(v_fneg32x4(v439), v444, v_fmul32x4(v440, v446));
    v450 = v_shuffle32x4(v_fmul32x4(v447, v438), 0, 0, 1, 2, 7);
    v451 = v_fadd32x4(v_shuffle32x4(v450, v450, 0, 2, 4, 6), v_shuffle32x4(v450, v450, 1, 3, 5, 7));
    v452 = v_fadd32x4(v_shuffle32x4(v451, v451, 0, 2, 4, 6), v_shuffle32x4(v451, v451, 1, 3, 5, 7));
    v453 = rcpps(v452);
    v454 = v_shuffle32x4(v448, 0, 0, 4, 1, 5);
    v455 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v441, v441, 1, 3), 0x4200000042000000, v434), v377), v_fmuladd32x4(v_fmuladd32x4(v453, v452, u128(0xbf800000bf800000, 0xbf800000bf800000)), v453, v_fneg32x4(v453)));
    v456 = v_shuffle32x4(v449, v447, 0, 4, 1, 5);
    v457 = (uint32_t)v455;
    v458 = rcpps(v442);
    *(uint128_t *)(((char *)((void *)v334)) + 416) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v449, v447, 2, 6, 3, 7), v_shuffle32x4(v448, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v455, v455, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v456, v454, 2, 6, 3, 7), v_shuffle32x4(v455, v455, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v457, v457, 0, 0, 0, 0), v_shuffle32x4(v456, v454, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v458, v442, u128(0xbf800000bf800000, 0xbf800000bf800000)), v458, v_fneg32x4(v458)));
    v459 = *(uint128_t *)v436;
    v460 = *(uint128_t *)v349;
    v461 = *(uint128_t *)v428;
    v462 = v_shuffle32x4(v460, v461, 0, 4, 1, 5);
    v463 = v_shuffle32x4(v459, 0, 0, 4, 1, 5);
    v464 = *(uint32_u *)(a1 + 376);
    v465 = *(uint32_u *)(a1 + 380);
    v466 = *(uint32_u *)(a1 + 384);
    *(uint128_t *)(((char *)((void *)v334)) + 432) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v460, v461, 2, 6, 3, 7), v_shuffle32x4(v459, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v466, v466, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v462, v463, 2, 6, 3, 7), v_shuffle32x4(v465, v465, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v462, v463, 0, 4, 1, 5), v_shuffle32x4(v464, v464, 0, 0, 0, 0))));
    v467 = *(uint128_t *)v436;
    v468 = *(uint128_t *)v349;
    v469 = *(uint128_t *)v428;
    v470 = v_shuffle32x4(v468, v469, 0, 4, 1, 5);
    v471 = v_shuffle32x4(v467, 0, 0, 4, 1, 5);
    v472 = *(uint32_u *)(a1 + 388);
    v473 = *(uint32_u *)(a1 + 392);
    v474 = *(uint32_u *)(a1 + 396);
    v475 = v_shuffle32x4(v_fmul32x4(v348, v348), 0, 0, 1, 2, 7);
    v476 = v_fadd32x4(v_shuffle32x4(v475, v475, 0, 2, 4, 6), v_shuffle32x4(v475, v475, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)v334)) + 448) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v468, v469, 2, 6, 3, 7), v_shuffle32x4(v467, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v474, v474, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v470, v471, 2, 6, 3, 7), v_shuffle32x4(v473, v473, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v470, v471, 0, 4, 1, 5), v_shuffle32x4(v472, v472, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)((void *)v334)) + 464) = v348;
    v477 = v_fadd32x4(v_shuffle32x4(v476, v476, 0, 2, 4, 6), v_shuffle32x4(v476, v476, 1, 3, 5, 7));
    v478 = rsqrtps(v477);
    *(uint128_t *)(((char *)((void *)v334)) + 480) = v_fcmp_olt32x4(0, v477) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v478, v478), v477), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v478, v478), v348);
    v334->f0x1f0_32 = *(uint32_u *)v26;
    v334->f0x1f4_8 = v373;
    v334->f0x1f5_8 = 1;
    v334->f0x1f7_8 = v376;
    v334->f0x1f8_8 = (*(int32_u *)(a1 + 204) > 0) & v331;
    v334->f0x1f6_8 = ((v335 | v373) & v331) | ((v340 & 0x40) >> 6);
    v334->f0x1fa_8 = (*(uint8_t *)v320 & 4) != 0 ? 1 : (uint32_t)(*(uint8_t *)v73 >> 7);
    v479 = *(v256_u *)v349;
    *(v256_u *)(a1 + 64) = *(v256_u *)v428;
    *(v256_u *)(a1 + 32) = v479;
    *(uint8_t *)v320 = *(uint8_t *)v320 & 0xfe;
    *(uint32_u *)(a1 + 472) = 0x49742400;
    return;
}

void sub_14429f030(struct s_14429f030_0 *a1, uint64_t a2, struct s_1400746e0_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    float v1, v84, v96;
    uint128_t v2, v3, v4, v5, v30, v31, v32, v51, v52, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v80, v81, v82, v87, v93,
        v94, v95, v97, v98, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v150, v154, v155, v156, v157, v158, v162, v163, v164, v165, v166, v167, v168, v169, v173,
        v174, v175, v176, v177, v178, v179;
    int8_t v6, v8, v9, v11, v15, v17, v18, v20, v24, v45;
    struct s_14429f030_32 *v7, *v29, *v33, *v38, *v83, *v91, *v92;
    uint64_t v10, v13, v14, v16, v19, v22, v23, v25, v26, v42, v43, v46, v47, v48, v49, v54, v78, v85,
        v86, v146, v147, v148, v151, v152, v153, v160, v171;
    uint32_t v12, v28, v39, v40, v90;
    uint16_t v21, v44, v99, v149;
    void *v27, *v34, *v35, *v36, *v41, *v79, *v88, *v89, *v159, *v161, *v170, *v172;
    struct s_1442a4c60_1 *v37;
    bool v50;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[56];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[96];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = as_f32(a8);
    v2 = a1->f0x132_16;
    __unknown("unlifted vcvtph2ps",   v2,   &v3);
    if (as_f32((uint32_t)v3) > 0.0f) {
        __unknown("unlifted vcvtph2ps",   v2,   &v4);
        __unknown("unlifted vcvtps2ph",   f32_max_x86(0.0f, as_f32((uint32_t)v4) - v1),   &v5);
        a1->f0x132_16 = v5;
    }
    v6 = a1->f0x134_8;
    if ((v6 & 4) == 0) {
        return;
    }
    v7 = (struct s_14429f030_32 *)a1->f0xb0_64;
    v8 = (uint8_t)sub_14508bf20(((struct s_1400ebd90_33 *)(v7->f0x2f8_64)), a1->f0xb8_32);
    v9 = v6 & 2;
    if (((v9 == 0) | (v8 ^ 1)) != 0) {
        if (v8 == 0) {
            v10 = a1->f0x90_64;
            *(uint64_u *)local_128 = a2;
            *(uint64_u *)&local_128[8] = v10;
            *(v256_u *)&local_128[16] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[48] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_128[80] = 0;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                v11 = 0;
                goto L_b10;
            }
            sub_1442a3650(a1, a3, ((struct s_1442a3650_2 *)(local_128)));
            a1->f0x134_8 = a1->f0x134_8 | 8;
            v11 = 1;
            goto L_b10;
        }
    } else {
        sub_1412a0060(v7);
        v12 = a1->f0xb8_32;
        if (v12 != 0) {
            sub_1410770d0(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), v12);
            a1->f0xb8_32 = 0;
        }
        sub_1412a0070(((struct s_1400ebd90_0 *)(a1->f0xb0_64)));
    }
    v13 = a1->f0x90_64;
    *(uint64_u *)local_128 = a2;
    *(uint64_u *)&local_128[8] = v13;
    *(v256_u *)&local_128[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[48] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[80] = 0;
    v11 = 0;
L_b10:
    v14 = sub_14508bf20(((struct s_1400ebd90_33 *)(*(uint64_u *)(a1->f0xb0_64 + 760))), a1->f0xb8_32);
    if ((uint8_t)v14 == 0) {
        return;
    }
    v15 = a1->f0x134_8;
    v16 = (v14 & 0xffffffffffffff00) | v15;
    v17 = v15 & 0x10;
    if (((v17 == 0) | v11) != 0) {
        v18 = v17;
    } else {
        ((void (*)(FD_ANYARGS))sub_1442a3d50)(a1, a3, local_128,   &v19);
        v20 = a1->f0x134_8;
        v16 = (v19 & 0xffffffffffffff00) | v20;
        v18 = v20 & 0x10;
    }
    *(ptr_u *)&local_128[88] = a3;
    if ((~v11 & (v18 == 0)) == 0) {
        v21 = a1->f0x10e_16;
        if (v21 != 0) {
            v22 = a1->f0x10c_16;
            if (v22 + ((uint64_t)v21 << 3) <= a1->f0xa0_64) {
                v23 = v22 + a1->f0x98_64;
                v24 = (uint8_t)v23 & 3;
                v25 = v24 == 0 ? v23 : 0;
                if (v24 == 0) {
                    v26 = 0;
                    do {
                        v27 = (void *)(v25 + (v26 << 3));
                        v28 = *(uint32_u *)v27;
                        if (v28 != 0) {
                            v29 = (struct s_14429f030_32 *)a1->f0xb0_64;
                            sub_1401ce240(((void *)(v29->f0x230_64)), ((void *)(*(uint64_u *)(v29->f0x2f8_64 + 8))), local_188, v28);
                            v30 = *(uint32_u *)local_188;
                            v31 = *(uint32_u *)&local_188[4];
                            v32 = *(uint32_u *)&local_188[8];
                            *(uint128_t *)local_188 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 32), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 16), v_fmuladd32x4(*(uint128_t *)a4, v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 48))));
                            v33 = (struct s_14429f030_32 *)a1->f0xb0_64;
                            local_198 = *(uint128_t *)local_188;
                            ((void (*)(FD_ANYARGS))sub_1401ce810)(v33->f0x230_64, *(uint64_u *)(v33->f0x2f8_64 + 8), *(uint32_u *)v27, &local_198,   &v16);
                        }
                        v26 = v26 + 1;
                    } while (v21 != v26);
                    v16 = (v16 & 0xffffffffffffff00) | a1->f0x134_8;
                }
            }
        }
    }
    v34 = (void *)a7;
    v35 = (void *)a6;
    v36 = (void *)a5;
    a1->f0x134_8 = (uint8_t)v16 & 0xef;
    v37 = ((struct class_146699e40 *)(*(ptr_u *)&local_128[88]));
    if ((v11 | ((*(uint8_t *)(a1->f0x80_64 + 36) & 1) == 0)) == 0) {
        sub_1442a4290(a1, v37, ((struct s_1442a4290_2 *)(local_128)));
    }
    local_1b8 = *(uint128_t *)v34;
    local_1a8 = *(uint128_t *)v35;
    sub_14508c530(((struct s_14508c530_0 *)(a1)), a4, v36, &local_1a8, ((uint64_t)(&local_1b8)), v1);
    sub_1442a4790(a1, v37, ((struct s_140118050_0 *)(((char *)((void *)a1)) + 32)));
    v38 = (struct s_14429f030_32 *)a1->f0xb0_64;
    if (v1 > 1e-7f && (a1->f0x134_8 & 8) != 0) {
        v39 = a1->f0xb8_32;
        v40 = *(uint32_u *)(((char *)(sub_144f70230(((void *)(v38->f0x108_64)), ((void *)(*(uint64_u *)(v38->f0x2f8_64 + 8))), v39))) + 36);
        ((struct class_14667c180 *)((struct class_14667c180 *)local_188))->ctor(v38, v39);
        *(uint32_u *)&local_188[40] = *(uint32_u *)&local_188[40] + 1;
        v41 = *(ptr_u *)&local_188[48];
        v42 = (uint64_t)v40 << 4;
        __chkstk();
        v43 = (uint64_t)&local_1b8 - v42;
        v44 = a1->f0x10e_16;
        v45 = 1;
        if (v44 == 0) {
            v46 = 0;
            v47 = 0;
        } else {
            v48 = a1->f0x10c_16;
            if (__builtin_expect(!!(v48 + ((uint64_t)v44 << 3) > a1->f0xa0_64), 0)) {
                v46 = 0;
                v47 = 0;
            } else {
                v49 = v48 + a1->f0x98_64;
                v50 = ((uint8_t)v49 & 3) != 0;
                v46 = v50 ? 0 : v49;
                if (__builtin_expect(!!(v50), 0)) {
                    v46 = 0;
                    v47 = 0;
                } else {
                    v51 = *(uint128_t *)&a1->f0x20_32;
                    v52 = *(uint128_t *)(((char *)((void *)a1)) + 48);
                    v53 = *(uint128_t *)(((char *)((void *)a1)) + 64);
                    v54 = (uint32_t)v44 << 4;
                    v55 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
                    v56 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
                    v57 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
                    v58 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
                    v59 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
                    v60 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
                    v61 = v_fmuladd32x4(v_fneg32x4(v58), v57, v_fmul32x4(v55, v56));
                    v62 = v_fmuladd32x4(v_fneg32x4(v55), v60, v_fmul32x4(v59, v57));
                    v63 = v_fmuladd32x4(v_fneg32x4(v59), v56, v_fmul32x4(v60, v58));
                    v64 = (uint128_t)as_u32(1.0f / v1);
                    v65 = v_shuffle32x4(v_fmul32x4(v61, v53), 0, 0, 1, 2, 7);
                    v66 = v_shuffle32x4(v62, 0, 0, 4, 1, 5);
                    v67 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    v69 = rcpps(v68);
                    v70 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v69, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69);
                    v71 = v_shuffle32x4(v63, v61, 0, 4, 1, 5);
                    v72 = a1->f0x58_32;
                    v73 = a1->f0x54_32;
                    v74 = v_fmul32x4(v_shuffle32x4(v71, v66, 0, 4, 1, 5), v70);
                    v75 = v_fmul32x4(v_shuffle32x4(v71, v66, 2, 6, 3, 7), v70);
                    v76 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v63, v61, 2, 6, 3, 7), v_shuffle32x4(v62, 0, 2, 6, 3, 7), 0, 4, 1, 5), v70);
                    v77 = a1->f0x50_32;
                    v78 = 0;
                    do {
                        v79 = ((char *)(v41)) + v78;
                        v80 = *(uint32_u *)v79;
                        v81 = *(uint32_u *)(((char *)(v79)) + 4);
                        v82 = *(uint32_u *)(((char *)(v79)) + 8);
                        *(uint128_t *)(v43 + v78) = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v76, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v74, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v76), v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v75, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v74, v_shuffle32x4(v77, v77, 0, 0, 0, 0)))))))), *(uint128_u *)v79), v_shuffle32x4(v64, v64, 0, 0, 0, 0));
                        v78 = v78 + 16;
                    } while (v54 != v78);
                    v45 = 0;
                    v47 = v44;
                }
            }
        }
        sub_1401cf010(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32, ((void *)(v43)), v40);
        a1->f0x134_8 = a1->f0x134_8 & 0xf7;
        v83 = (struct s_14429f030_32 *)a1->f0xb0_64;
        v84 = (float)(v83->f0x50_f64 - v83->f0x58_f64);
        if (v84 > 1e-6f) {
            if (v45 == 0) {
                v85 = 0;
                do {
                    v86 = v85 << 1;
                    v87 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v84), (uint128_t)as_u32(v84), 0, 0, 0, 0), *(uint128_u *)(v43 + v86));
                    v88 = ((char *)(v41)) + v86;
                    *(uint128_t *)v88 = v_fsub32x4(*(uint128_t *)v88, v87);
                    v89 = (void *)(v46 + v85);
                    v90 = *(uint32_u *)v89;
                    if (v90 != 0) {
                        v91 = (struct s_14429f030_32 *)a1->f0xb0_64;
                        sub_1401ce240(((void *)(v91->f0x230_64)), ((void *)(*(uint64_u *)(v91->f0x2f8_64 + 8))), &local_148, v90);
                        v92 = (struct s_14429f030_32 *)a1->f0xb0_64;
                        local_138 = v_fsub32x4(local_148, v87);
                        sub_1401ce810(((void *)(v92->f0x230_64)), ((void *)(*(uint64_u *)(v92->f0x2f8_64 + 8))), *(uint32_u *)v89, &local_138);
                    }
                    v85 = v85 + 8;
                    v47 = v47 - 1;
                } while (v47 != 0);
            }
            v93 = *(uint128_t *)&a1->f0x20_32;
            v94 = *(uint128_t *)(((char *)((void *)a1)) + 48);
            v95 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            v96 = v84 / v1;
            v97 = a1->f0x48_32;
            v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
            v99 = a1->f0x116_16;
            v100 = v_shuffle32x4(v95, v_shuffle32x4(v93, v94, 0, 5, 2, 3), 4, 5, 2, 3);
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 6), v_shuffle32x4(v100, v100, 1, 2, 4, 5));
            v102 = v_fadd32x4(v101, v_shuffle32x4(v100, v100, 0, 1, 6, 4));
            v103 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v100, v101), v102, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v104 = rsqrtps(v103);
            v105 = v_shuffle32x4(v_shuffle32x4(v94, v95, 4, 5, 2, 3), v93, 2, 0, 5, 4);
            v106 = v_shuffle32x4(v_shuffle32x4(v93, v94, 4, 5, 2, 3), v95, 0, 5, 2, 3);
            v107 = v_shuffle32x4(v106, v106, 1, 2, 4, 4);
            v108 = v_fadd32x4(v105, v107);
            v109 = v_fsub32x4(v105, v107);
            v110 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v111 = v_shuffle32x4(v108, v109, 4, 1, 2, 3);
            v112 = v_shuffle32x4(v108, v109, 0, 5, 2, 3);
            v113 = (uint32_t)v110;
            v114 = a1->f0x20_32;
            v115 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
            v116 = a1->f0x34_32;
            v117 = v_shuffle32x4(v116, v116, 0, 0, 0, 0);
            v118 = (uint32_t)v_fcmp_olt32x4(0, v102);
            v119 = v_select32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v110, v110, 3, 3, 7, 7), v_shuffle32x4(v109, v103, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v117, v98) & v_fcmp_olt32x4(v115, v98), v_fmul32x4(v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v108, v109, 1, 0, 6, 6), v103, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v115, v117), v_fmul32x4(v_shuffle32x4(v110, v110, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v112, v112, 1, 2), v103, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v111, v111, 0, 2, 5, 4), v103, 4, 1, 2, 3), v_shuffle32x4(v113, v113, 0, 0, 0, 0)))));
            v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
            v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
            v123 = rsqrtps(v122);
            v124 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v119, v119, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v125 = v124 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v126 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v125);
            v127 = rsqrtps(v126);
            v128 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127), v126) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v126);
            v129 = v_fmul32x4(v124, v124);
            v130 = v_fmuladd32x4(v_fmul32x4(v129, v129), v_fmuladd32x4(v125, v_fmuladd32x4(v125, v_fmuladd32x4(v125, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v125, v_fmuladd32x4(v125, v_fmuladd32x4(v125, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v131 = (uint128_t)as_u32(v96 + v96);
            v132 = v_fmul32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_select32x4(v124, v_fmuladd32x4(v_fneg32x4(v130), v128, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v130, v128)));
            v133 = v_fmul32x4(v132, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v134 = (v133 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v135 = v_ftosi_rtz32x4(v_fadd32x4(v133, v134));
            v136 = v_sitof32x4(v135);
            v137 = v_fmuladd32x4(v136, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v136, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v132, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v138 = v_fmul32x4(v137, v137);
            v139 = v_fmuladd32x4(v138, v_fmuladd32x4(v138, v_fmuladd32x4(v138, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v140 = v135 & u128(0x100000001, 0x100000001);
            v141 = v_fmuladd32x4(v_fmul32x4(v137, v138), v_fmuladd32x4(v138, v_fmuladd32x4(v138, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v137);
            v142 = v_select32x4(v_eq32x4(v140, 0), v141, v139);
            v143 = v_select32x4(v_sub32x4(0, v140), v141, v139);
            v144 = v_fmul32x4(v_select32x4(v_eq32x4(v135 & u128(0x200000002, 0x200000002), 0), v142, v142 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v122) & v_fmul32x4(v119, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123)));
            v145 = v_select32x4(v_eq32x4(v_sub32x4(v135, v_eq32x4(v134, v134)) & u128(0x200000002, 0x200000002), 0), v143, v143 ^ u128(0x8000000080000000, 0x8000000080000000));
            if (v99 == 0) {
                v146 = 0;
            } else {
                v147 = a1->f0x114_16;
                if (((uint32_t)v99 << 5) + v147 > a1->f0xa0_64) {
                    v146 = 0;
                } else {
                    v148 = v147 + a1->f0x98_64;
                    v146 = ((uint8_t)v148 & 0xf) == 0 ? v148 : 0;
                }
            }
            v149 = a1->f0x11e_16;
            v150 = v_shuffle32x4(v144, v145, 0, 1, 2, 7);
            if (v149 == 0) {
                v151 = 0;
            } else {
                v152 = a1->f0x11c_16;
                if (((uint32_t)v149 << 5) + v152 > a1->f0xa0_64) {
                    v151 = 0;
                } else {
                    v153 = v152 + a1->f0x98_64;
                    v151 = ((uint8_t)v153 & 0xf) == 0 ? v153 : 0;
                }
            }
            v154 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v96), (uint128_t)as_u32(v96), 0, 0, 0, 0), *(uint128_u *)&a1->f0x50_32);
            v155 = v_shuffle32x4(v150, v150, 1, 2, 4, 7);
            v156 = v_shuffle32x4(v150, v150, 2, 0, 5, 7);
            v157 = v_shuffle32x4(v145, v145, 3, 3, 7, 7);
            if (__builtin_expect(!!(a1->f0xbc_32 != 0), 0)) {
                v158 = v156 ^ u128(0x8000000080000000, 0x8000000080000000);
                v159 = (void *)(v146 + 16);
                v160 = 0;
                do {
                    v161 = ((char *)(v159)) - 16;
                    v162 = *(uint128_t *)v161;
                    v163 = *(uint128_t *)v159;
                    v160 = v160 + 1;
                    v164 = v_fmuladd32x4(v158, v_shuffle32x4(v162, v162, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v162, v162, 2, 0, 5, 7), v155));
                    v165 = v_fadd32x4(v164, v164);
                    *(uint128_t *)v161 = v_fmuladd32x4(v158, v_shuffle32x4(v165, v165, 1, 2, 4, 7), v_fmuladd32x4(v155, v_shuffle32x4(v165, v165, 2, 0, 5, 7), v_fmuladd32x4(v157, v165, v_fadd32x4(v162, v154))));
                    v166 = v_fmuladd32x4(v158, v_shuffle32x4(v163, v163, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v163, v163, 2, 0, 5, 7), v155));
                    v167 = v_fadd32x4(v166, v166);
                    *(uint128_t *)v159 = v_fmuladd32x4(v158, v_shuffle32x4(v167, v167, 1, 2, 4, 7), v_fmuladd32x4(v155, v_shuffle32x4(v167, v167, 2, 0, 5, 7), v_fmuladd32x4(v157, v167, v163)));
                    v159 = ((char *)(v159)) + 32;
                } while (v160 < a1->f0xbc_32);
            }
            if (__builtin_expect(!!(a1->f0xc0_32 != 0), 1)) {
                v168 = v156 ^ u128(0x8000000080000000, 0x8000000080000000);
                v169 = (uint32_t)v144;
                v170 = (void *)(v151 + 16);
                v171 = 0;
                do {
                    v172 = ((char *)(v170)) - 16;
                    v173 = *(uint128_t *)v172;
                    v174 = *(uint128_t *)v170;
                    v171 = v171 + 1;
                    v175 = v_fmuladd32x4(v168, v_shuffle32x4(v173, v173, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v173, v173, 2, 0, 5, 7), v155));
                    v176 = v_fadd32x4(v175, v175);
                    *(uint128_t *)v172 = v_fmuladd32x4(v168, v_shuffle32x4(v176, v176, 1, 2, 4, 7), v_fmuladd32x4(v155, v_shuffle32x4(v176, v176, 2, 0, 5, 7), v_fmuladd32x4(v157, v176, v_fadd32x4(v173, v154))));
                    v177 = v174 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v178 = v_shuffle32x4(v177, v174, 0, 5, 2, 7);
                    v179 = v_shuffle32x4(v177, v174, 4, 1, 2, 7);
                    *(uint128_t *)v170 = v_fmuladd32x4(v_shuffle32x4(v144, v144, 2, 2, 6, 6), v_shuffle32x4(v179, v179, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v144, v144, 1, 1, 5, 5), v_shuffle64x2(v174, v177, 1, 2), v_fmuladd32x4(v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_shuffle32x4(v178, v178, 3, 2, 5, 4), v_fmul32x4(v174, v157))));
                    v170 = ((char *)(v170)) + 32;
                } while (v171 < a1->f0xc0_32);
            }
        }
        v38 = (struct s_14429f030_32 *)a1->f0xb0_64;
    }
    a1->f0xa8_64 = v38->f0x58_64;
    sub_14508bf80(a1);
    return;
}

void sub_14429fca0(struct s_14429fca0_0 *a1, uint64_t a2, struct s_1442a0540_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint32_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint32_t a13)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v5, v7, v13, v14, v15, v20, v27, v28, v29, v31, v32, v45, v67, v72, v73, v75, v76, v77,
        v79, v80;
    void *v2, *v3, *v4, *v6, *v8, *v19, *v35, *v47, *v66, *v70, *v71, *v74;
    uint128_t v9, v10, v11, v16, v17, v18, v21, v22, v23, v24, v25, v39, v40, v41, v42, v43, v44, v49,
        v53, v54, v55, v56, v57, v58, v59, v62, v63, v81, v82;
    struct s_14429fca0_35 *v12, *v60;
    uint16_t v26, v30, v61;
    struct s_14429fca0_32 *v33, *v50, *v51;
    float v34, v38;
    uint8_t v36, v52, v68, v69, v78;
    double v37;
    int32_t v46, v48, v64, v65;
    uint8_t local_238[8];
    uint8_t local_230[56];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d0[82];
    uint8_t local_178[56];
    uint8_t local_140[24];
    uint128_t local_118;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    if ((uint8_t)sub_14508bf20(((struct s_1400ebd90_33 *)(*(uint64_u *)(a1->f0xb0_64 + 760))), a1->f0xb8_32) == 0) {
        return;
    }
    v1 = a1->f0x90_64;
    *(uint64_u *)local_1d0 = a2;
    *(uint64_u *)&local_1d0[8] = v1;
    *(v256_u *)&local_1d0[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d0[48] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_1d0[80] = 0;
    sub_1442a0470(a1, a3, ((struct s_14006a390_32 *)(local_1d0)));
    sub_14508aba0(((struct s_14508af00_0 *)(a1)));
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_140))->ctor_10(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32);
    ((struct class_14667c180 *)((struct class_14667c180 *)local_230))->ctor_5(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32);
    *(uint32_u *)&local_230[40] = *(uint32_u *)&local_230[40] + 1;
    v2 = ((char *)((void *)a1)) + 96;
    v3 = *(ptr_u *)&local_230[48];
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
        if (*(uint16_u *)(a1->f0x88_64 + 8) != 0) {
            v4 = v3;
            v5 = 0;
            do {
                v5 = v5 + 1;
                *(uint128_t *)v4 = v_fadd32x4(*(uint128_t *)v4, *(uint128_u *)v2);
                v4 = ((char *)(v4)) + 16;
            } while (v5 < *(uint16_u *)(a1->f0x88_64 + 8));
        }
        *(uint128_t *)v2 = 0;
    }
    v6 = ((char *)((void *)a1)) + 112;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) != 0) {
        if (*(uint16_u *)(a1->f0x88_64 + 8) != 0) {
            v7 = 0;
            v8 = v3;
            do {
                v9 = *(uint32_u *)(*(uint64_u *)&local_140[16] + (v7 << 2));
                v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
                v7 = v7 + 1;
                v11 = rcpps(v10);
                *(uint128_t *)v8 = v_fmuladd32x4(*(uint128_t *)v6, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), *(uint128_u *)v8);
                v8 = ((char *)(v8)) + 16;
            } while (v7 < *(uint16_u *)(a1->f0x88_64 + 8));
        }
        *(uint128_t *)v6 = 0;
    }
    if (__builtin_expect(!!((a1->f0x134_8 & 1) == 0), 1)) {
        v12 = (struct s_14429fca0_35 *)a1->f0x80_64;
        if (v12->f0x14c_32 != 0) {
            v13 = 2;
            v14 = 0;
            v15 = 0;
            do {
                if ((*(uint8_t *)(v12->f0x150_64 + (v13 << 2)) & 1) != 0) {
                    v16 = *(uint32_u *)(*(uint64_u *)&local_140[16] + ((uint32_t)v14 & 0xfffffffc));
                    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                    v18 = rcpps(v17);
                    v19 = ((char *)(v3)) + (v14 << 2);
                    *(uint128_t *)v19 = v_fmuladd32x4(*(uint128_t *)a4, v_fmuladd32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), *(uint128_u *)v19);
                    v12 = (struct s_14429fca0_35 *)a1->f0x80_64;
                }
                v15 = v15 + 1;
                v13 = v13 + 3;
                v14 = v14 + 4;
            } while (v15 < v12->f0x14c_32);
        }
    } else if (*(uint16_u *)(a1->f0x88_64 + 8) != 0) {
        v20 = 0;
        do {
            v21 = *(uint32_u *)(*(uint64_u *)&local_140[16] + (v20 << 2));
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v20 = v20 + 1;
            v23 = rcpps(v22);
            *(uint128_t *)v3 = v_fmuladd32x4(*(uint128_t *)a4, v_fmuladd32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)), *(uint128_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while (v20 < *(uint16_u *)(a1->f0x88_64 + 8));
    }
    v24 = *(uint16_u *)(a1->f0x80_64 + 562);
    __unknown("unlifted vcvtph2ps",   v24,   &v25);
    if (as_f32((uint32_t)v25) >= 0.0f) {
        ((struct class_14667c180 *)((struct class_14667c180 *)local_178))->ctor_6(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32);
        *(uint32_u *)&local_178[40] = *(uint32_u *)&local_178[40] + 1;
        v26 = a1->f0x10e_16;
        if (v26 == 0) {
            v27 = 0;
        } else {
            v28 = a1->f0x10c_16;
            if (__builtin_expect(!!(v28 + ((uint64_t)v26 << 3) > a1->f0xa0_64), 0)) {
                v27 = 0;
            } else {
                v29 = v28 + a1->f0x98_64;
                v27 = ((uint8_t)v29 & 3) == 0 ? v29 : 0;
            }
        }
        v30 = a1->f0x12e_16;
        *(ptr_u *)&local_108[48] = a3;
        if (v30 == 0) {
            *(uint64_u *)&local_108[56] = 0;
        } else {
            v31 = a1->f0x12c_16;
            if (__builtin_expect(!!(((uint32_t)v30 << 4) + v31 > a1->f0xa0_64), 0)) {
                *(uint64_u *)&local_108[56] = 0;
            } else {
                v32 = v31 + a1->f0x98_64;
                *(uint64_u *)&local_108[56] = ((uint8_t)v32 & 0xf) == 0 ? v32 : 0;
            }
        }
        if (*(uint16_u *)(a1->f0x88_64 + 8) != 0) {
            v33 = (struct s_14429fca0_32 *)a1->f0xb0_64;
            v34 = as_f32(a13);
            v35 = *(ptr_u *)&local_178[48];
            v36 = *(uint8_t *)&local_1d0[27];
            v37 = v33->f0x50_f64 - v33->f0x58_f64;
            v38 = (float)v37 + v34;
            v39 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v34 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v34), 0, 32), 0x7f7fffff);
            __unknown("unlifted vcvtph2ps",   v24,   &v40);
            v41 = (uint32_t)v39;
            v42 = (uint32_t)v_select32x4(insert128((uint128_t)as_u64(v37), (uint32_t)-(int32_t)(v38 != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / v38), 0, 32), 0x7f7fffff);
            v43 = (uint32_t)v40;
            v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
            v45 = 0;
            v46 = 0;
            do {
                v47 = (void *)(v27 + (v45 << 3));
                v48 = *(uint32_u *)v47;
                if (v48 == 0) {
                    sub_1442a0540(a1, local_108, ((struct class_146699e40 *)(*(uint64_u *)&local_108[48])), (uint32_t)v45, ((uint64_t)(local_1d0)));
                    v49 = v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_108, *(uint128_u *)(*(uint64_u *)&local_108[56] + ((uint64_t)v46 << 4))));
                    v46 = v46 + 1;
                } else {
                    v50 = (struct s_14429fca0_32 *)a1->f0xb0_64;
                    sub_1401ce1e0(((void *)(v50->f0x230_64)), ((void *)(*(uint64_u *)(v50->f0x2f8_64 + 8))), ((struct class_1465a1bc0 *)(local_108)), v48);
                    v51 = (struct s_14429fca0_32 *)a1->f0xb0_64;
                    sub_1401ce240(((void *)(v51->f0x230_64)), ((void *)(*(uint64_u *)(v51->f0x2f8_64 + 8))), &local_118, *(uint32_u *)v47);
                    v49 = v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_108, local_118));
                }
                if ((*(uint8_t *)(((char *)(v47)) + 6) & 1) != 0) {
                    v52 = v36 + 1;
                    *(uint8_t *)&local_1d0[27] = v52;
                    v36 = v52;
                }
                v45 = v45 + 1;
                v53 = v_fsub32x4(*(uint128_t *)v35, v49);
                v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = rsqrtps(v56);
                v58 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v56);
                v59 = rcpps(v58);
                *(uint128_t *)v35 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v44, v58), v_fmul32x4(v_fmul32x4(v53, v44), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59)), v53), v49);
                v35 = ((char *)(v35)) + 16;
            } while (v45 < *(uint16_u *)(a1->f0x88_64 + 8));
        }
        a3 = ((struct class_146699e40 *)(*(ptr_u *)&local_108[48]));
        *(uint8_t *)&local_1d0[27] = 0;
    }
    sub_1442a0780(a1, a3, ((struct s_14006a390_32 *)(local_1d0)));
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_178))->ctor_8(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32, 0x7fffffff);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_108))->ctor_9(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32);
    v60 = (struct s_14429fca0_35 *)a1->f0x80_64;
    v61 = v60->f0x22a_16;
    __unknown("unlifted vcvtph2ps",   v60->f0x228_16,   &v62);
    __unknown("unlifted vcvtph2ps",   v61,   &v63);
    if ((!(as_f32((uint32_t)v62) > 0.0f) & !(as_f32((uint32_t)v63) > 0.0f)) != 0) {
        return;
    }
    v64 = a9;
    v65 = v60->f0x14c_32;
    v66 = (void *)a12;
    v67 = a10;
    v68 = a8;
    v69 = a7;
    v70 = (void *)a6;
    v71 = (void *)a5;
    v72 = (((uint64_t)v65 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v73 = (uint64_t)local_238 - v72;
    if (v65 != 0) {
        v74 = *(ptr_u *)(__clobbered_r11 + 336);
        v75 = 0;
        do {
            *(uint32_u *)(v73 + (v75 << 2)) = *(uint32_u *)v74;
            v75 = v75 + 1;
            v74 = ((char *)(v74)) + 12;
        } while (v65 != v75);
    }
    *(uint32_u *)&local_230[40] = *(uint32_u *)&local_230[40] + 1;
    v76 = *(uint64_u *)&local_108[16];
    v77 = *(uint64_u *)&local_178[16];
    v78 = v69 ^ 1;
    v79 = a1->f0x88_64;
    v80 = *(uint64_u *)&local_230[48];
    local_1f8 = *(uint128_t *)v71;
    v81 = *(uint128_t *)v66;
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(__clobbered_r11 + 556),   &v82);
    local_1e8 = v81;
    *(uint64_u *)(v73 - 8) = v80;
    *(uint64_u *)(v73 - 16) = v73;
    *(uint64_u *)(v73 - 24) = v76;
    *(uint64_u *)(v73 - 32) = v77;
    *(uint64_u *)(v73 - 40) = v79;
    *(ptr_u *)(v73 - 48) = &local_1f8;
    *(uint32_u *)(v73 - 56) = v82;
    *(ptr_u *)(v73 - 64) = &local_1e8;
    *(uint64_u *)(v73 - 72) = __clobbered_r10;
    *(uint64_u *)(v73 - 80) = v67;
    *(uint32_u *)(v73 - 88) = v64;
    *(uint8_t *)(v73 - 96) = v68;
    sub_1401d4d90(v62, v63, v70, v78, __unset(stack_28), __noarg, __unset(stack_38), __unset(stack_40), __unset(stack_48), __noarg, __unset(stack_58), __unset(stack_60), __unset(stack_68), __noarg, __unset(stack_78));
    return;
}

void sub_1442a0470(struct s_1442a0470_0 *a1, struct s_1442a0850_2 *a2, struct s_1442a0470_2 *a3)
{
    uint16_t v1;
    uint64_t v2, v3, v5, v6;
    uint8_t v4;
    struct s_1442a0470_32 *v7;
    uint8_t local_48[16];

    v1 = a1->f0x10e_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a3->f0x1b_8 = 0;
        return;
    }
    v2 = a1->f0x10c_16;
    if (v2 + ((uint64_t)v1 << 3) > a1->f0xa0_64) {
        a3->f0x1b_8 = 0;
        return;
    }
    v3 = v2 + a1->f0x98_64;
    v4 = (uint8_t)v3 & 3;
    v5 = v4 == 0 ? v3 : 0;
    if (v4 != 0) {
        a3->f0x1b_8 = 0;
        return;
    }
    v6 = 0;
    do {
        if ((uint8_t)sub_14508aee0(a1, (uint32_t)v6) != 0) {
            sub_1442a0850(a1, local_48, a2, (uint32_t)v6, ((uint64_t)(a3)));
            v7 = (struct s_1442a0470_32 *)a1->f0xb0_64;
            sub_1401ce2b0(((void *)(v7->f0x230_64)), ((void *)(*(uint64_u *)(v7->f0x2f8_64 + 8))), *(uint32_u *)(v5 + (v6 << 3)), local_48);
        }
        if ((*(uint8_t *)(v5 + (v6 << 3) + 6) & 1) != 0) {
            a3->f0x1b_8 = a3->f0x1b_8 + 1;
        }
        v6 = v6 + 1;
    } while (v1 != v6);
    a3->f0x1b_8 = 0;
    return;
}

void sub_1442a0540(struct s_1442a0540_0 *a1, void *a2, struct s_1442a0540_2 *a3, uint32_t a4, uint64_t a5)
{
    int16_t v1, v10, v15, v16;
    uint64_t v2, v3, v4, v5, v6, v9, v13, v18, v20, v23, v24;
    uint128_t v7, v8, v25, v26, v27, v28, v29, v30;
    int32_t v11;
    void *v12;
    int16_t v14, v17;
    v256_t v19, v21;
    struct s_1442a0540_33 *v22;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[48];

    v1 = a1->f0x10e_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x10c_16;
        if (__builtin_expect(!!(v3 + ((uint64_t)v1 << 3) > a1->f0xa0_64), 0)) {
            v2 = 0;
        } else {
            v4 = v3 + a1->f0x98_64;
            v2 = ((uint8_t)v4 & 3) == 0 ? v4 : 0;
        }
    }
    v5 = a4;
    v6 = *(uint64_u *)(a1->f0x80_64 + 352) + (v5 << 6);
    if (__builtin_expect(!!(*(uint8_t *)(v6 + 43) == 1), 0)) {
        v7 = u128(0x3f80000000000000, 0x0);
        v8 = 0;
    } else {
        v9 = v2 + (v5 << 3) + 4;
        v10 = *(uint16_u *)v9;
        if (v10 == 0xffff) {
            v7 = u128(0x3f80000000000000, 0x0);
            v8 = 0;
        } else {
            v11 = a3->f0x1d8_32;
            v12 = (void *)a3->f0x0_64;
            v13 = (int64_t)v11 * 96 + (uint64_t)v12;
            v14 = *(uint16_u *)(v13 + ((uint64_t)v10 << 1) + 48);
            if (__builtin_expect(!!(v14 == -1), 1)) {
                local_a8 = (uint64_t)a2;
                local_a0 = (uint64_t)a3;
                sub_144da5ae0(a3, local_98, v10);
                v15 = *(uint16_u *)v9;
                v8 = *(uint128_t *)&local_98[16];
                v16 = *(uint16_u *)(v13 + ((uint64_t)v15 << 1) + 48);
                if (v16 == 0xffff) {
                    sub_144da5ae0(((struct class_146699e40 *)(local_a0)), local_98, v15);
                    a2 = (void *)local_a8;
                    v7 = *(uint128_t *)local_98;
                    goto L_b12;
                }
                v17 = v16;
                a2 = (void *)local_a8;
            } else {
                v18 = (int64_t)v14 * 48 + ((uint64_t)(uint32_t)v11 * 48 + (uint64_t)v12);
                v19 = *(v256_u *)(v18 + 48);
                *(v256_u *)&local_98[16] = *(v256_u *)(v18 + 64);
                *(v256_u *)local_98 = v19;
                v17 = v14;
                v8 = *(uint128_t *)&local_98[16];
            }
            v20 = (int64_t)v17 * 48 + ((uint64_t)v12 + (uint64_t)(uint32_t)v11 * 48);
            v21 = *(v256_u *)(v20 + 48);
            *(v256_u *)&local_98[16] = *(v256_u *)(v20 + 64);
            v7 = *(uint128_t *)local_98;
            *(v256_u *)local_98 = v21;
        }
    }
L_b12:
    if ((*(uint8_t *)(v2 + (v5 << 3) + 6) & 1) != 0) {
        v22 = (struct s_1442a0540_33 *)a5;
        v23 = ((uint64_t)*(uint16_u *)(v22->f0x8_64 + 22) << 2) + v22->f0x0_64 + (uint64_t)v22->f0x1b_8 * 12;
        v24 = *(uint64_u *)(v23 + 4);
        v25 = *(uint32_u *)v23;
        v26 = v_shuffle32x4(v_shuffle32x4(insert128(v25, v24, 64, 64), (uint128_t)v24, 0, 2, 5, 7), v25, 0, 1, 2, 4);
    } else {
        v26 = *(uint128_t *)v6;
    }
    v27 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v28 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
    v29 = v_fmuladd32x4(v28, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v27));
    v30 = v_fadd32x4(v29, v29);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v30, v_shuffle32x4(v7, v7, 3, 3, 7, 7), v_fadd32x4(v26, v8)), v_fmuladd32x4(v28, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v27)));
    return;
}

void sub_1442a0780(struct s_1442a0780_0 *a1, struct s_1442a0540_2 *a2, struct s_1442a0780_2 *a3)
{
    uint16_t v1;
    uint64_t v2, v3, v5, v6, v7;
    uint8_t v4;
    uint128_t local_58;

    v1 = a1->f0x10e_16;
    if (v1 == 0) {
        a3->f0x1b_8 = 0;
        return;
    }
    v2 = a1->f0x10c_16;
    if (__builtin_expect(!!(v2 + ((uint64_t)v1 << 3) > a1->f0xa0_64), 0)) {
        a3->f0x1b_8 = 0;
        return;
    }
    v3 = v2 + a1->f0x98_64;
    v4 = (uint8_t)v3 & 3;
    v5 = v4 == 0 ? v3 : 0;
    if (v4 != 0) {
        a3->f0x1b_8 = 0;
        return;
    }
    v6 = 0;
    v7 = 0;
    do {
        if ((uint8_t)sub_14508aee0(a1, (uint32_t)v6) == 0) {
            sub_1442a0540(a1, &local_58, a2, (uint32_t)v6, ((uint64_t)(a3)));
            *(uint128_t *)(((uint32_t)(uint16_t)v7 << 4) + (a1->f0x12c_16 + a1->f0x98_64)) = local_58;
            v7 = (uint32_t)(v7 + 1);
        }
        if ((*(uint8_t *)(v5 + (v6 << 3) + 6) & 1) != 0) {
            a3->f0x1b_8 = a3->f0x1b_8 + 1;
        }
        v6 = v6 + 1;
    } while (v1 != v6);
    a3->f0x1b_8 = 0;
    return;
}

void sub_1442a0850(struct s_1442a0850_0 *a1, void *a2, struct s_1442a0850_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v6, v7, v16;
    void *v4, *v13, *v17;
    struct s_1442a0850_33 *v5;
    uint128_t v8, v9, v10, v15, v19, v20, v21, v22;
    uint16_t v11;
    uint32_t v12;
    int16_t v14;
    v256_t v18;
    uint8_t local_78[48];

    v1 = a1->f0x10c_16 + a1->f0x98_64;
    v2 = a4;
    v3 = *(uint64_u *)(a1->f0x80_64 + 352) + (v2 << 6);
    *(uint128_t *)a2 = *(uint128_t *)v3;
    v4 = (void *)(v1 + (v2 << 3));
    if ((*(uint8_t *)(((char *)(v4)) + 6) & 1) != 0) {
        v5 = (struct s_1442a0850_33 *)a5;
        v6 = ((uint64_t)*(uint16_u *)(v5->f0x8_64 + 22) << 2) + v5->f0x0_64 + (uint64_t)v5->f0x1b_8 * 12;
        v7 = *(uint64_u *)(v6 + 4);
        v8 = *(uint32_u *)v6;
        v9 = v_shuffle32x4(v_shuffle32x4(insert128(v8, v7, 64, 64), (uint128_t)v7, 0, 2, 5, 7), v8, 0, 1, 2, 4);
    } else {
        v9 = *(uint128_t *)a2;
    }
    v10 = v_fadd32x4(v9, *(uint128_u *)(v3 + 16));
    *(uint128_t *)a2 = v10;
    v11 = *(uint16_u *)(((char *)(v4)) + 4);
    if (v11 == 0xffff) {
        return;
    }
    v12 = a3->f0x1d8_32;
    v13 = (void *)a3->f0x0_64;
    v14 = *(uint16_u *)(((char *)(v13)) + (int64_t)v12 * 96 + ((uint64_t)v11 << 1) + 48);
    if (v14 == -1) {
        sub_144da5ae0(a3, local_78, v11);
        v15 = *(uint128_t *)local_78;
        sub_144da5ae0(a3, local_78, v11);
    } else {
        v16 = (int64_t)v14 * 48 + ((uint64_t)v13 + (uint64_t)(uint32_t)v12 * 48);
        v17 = (void *)(v16 + 48);
        *(v256_u *)local_78 = *(v256_u *)v17;
        v18 = *(v256_u *)v17;
        v15 = *(uint128_t *)local_78;
        *(v256_u *)&local_78[16] = *(v256_u *)(v16 + 64);
        *(v256_u *)local_78 = v18;
    }
    v19 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v20 = v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7));
    v21 = v_fmuladd32x4(v20, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v19, v_shuffle32x4(v10, v10, 2, 0, 5, 7)));
    v22 = v_fadd32x4(v21, v21);
    *(uint128_t *)a2 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v22, v_shuffle32x4(v15, v15, 3, 3, 7, 7), v10), v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v19))), *(uint128_u *)&local_78[16]);
    return;
}

uint64_t sub_1442a0a00(void *a1, float a2, struct s_1442a0a00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1442a0a00_32 *v1;
    uint32_t v2, v10, v48, v63, v65, v70, v79, v88, v93, v164, v172;
    uint64_t v3, v4, v34, v49, v50, v51, v53, v55, v56, v57, v58, v59, v62, v64, v66, v67, v68, v69, v76,
        v81, v82, v85, v92, v107, v149, v152, v154, v155, v158, v160, v163, v165;
    uint128_t v5, v6, v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v37, v38, v39, v40, v41, v42, v43, v44, v52, v94, v95,
        v96, v98, v99, v100, v101, v102, v103, v104, v105, v106, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v144, v145, v146, v147,
        v166, v168, v169;
    struct s_1442a0a00_33 *v8;
    uint8_t v35, v54, v71, v75;
    void *v36, *v61, *v73, *v74, *v80, *v84, *v89, *v97, *v150, *v151, *v157, *v159, *v162, *v167, *v174,
        *v176;
    struct s_1442a0a00_34 *v45;
    struct s_1442a0a00_35 *v46;
    struct s_1442a0a00_36 *v47;
    struct s_1442a0a00_41 *v60;
    struct s_1442a0a00_42 *v72;
    struct s_1442a0a00_43 *v77;
    struct s_1442a0a00_44 *v78;
    uint32_t v83;
    struct s_1442a0a00_46 *v86;
    struct s_1442a0a00_47 *v87;
    float v90;
    struct s_1442a0a00_49 *v91;
    struct s_1442a0a00_50 *v143;
    bool v148, v156;
    int64_t v153;
    uint16_t v161;
    struct s_1442a0a00_51 *v170;
    struct s_1401ce460_0 *v171;
    struct s_1401ce460_0 *v173;
    struct s_1401ce460_0 *v175;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[24];
    uint32_t local_1a8;
    uint8_t local_1a4[12];
    uint8_t local_198[112];
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_1442a0a00_32 *)a6;
    *(ptr_u *)&local_128[16] = a1;
    *(float_u *)&local_128[60] = a2;
    v2 = v1->f0xa4_32;
    v3 = ((uint64_t)v2 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)&local_278 - v3;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return v3;
    }
    v5 = *(uint128_t *)a3;
    v6 = a3->f0xc_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (struct s_1442a0a00_33 *)a5;
    v9 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v10 = v8->f0xc4_32;
    v3 = v1->f0xa8_64 + 80;
    v11 = v_fadd32x4(v5, v5);
    v12 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v16 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v7));
    v17 = v_fmuladd32x4(v_fneg32x4(v7), v15, v_fmul32x4(v12, v11));
    v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint64_u *)&local_208[16] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_208[24] = 0x7fffffff7fffffff;
    v19 = a3->f0x20_32;
    v20 = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v19, v19, 0, 0, 0, 0));
    v21 = a3->f0x24_32;
    v22 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v21, v21, 0, 0, 0, 0));
    v23 = a3->f0x28_32;
    v24 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
    v25 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v26 = v_zext32to64x2((uint64_t)v25);
    v27 = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v23, v23, 0, 0, 0, 0));
    v28 = v_shuffle32x4(v20, v27, 0, 4, 1, 5);
    v29 = v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v30 = v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v31 = v_shuffle32x4(v30, v29, 0, 4, 1, 5);
    v32 = *(uint128_t *)v8;
    v33 = *(uint128_t *)(((char *)((void *)v8)) + 16);
    v34 = 0;
    v35 = 0;
    for (;;) {
        v36 = (void *)(v34 * 96 + v3);
        for (;;) {
            if ((*(uint32_u *)v36 & v10) == 0) goto continue_b5;
            v37 = *(uint128_t *)(((char *)(v36)) - 64);
            v38 = *(uint128_t *)(((char *)(v36)) - 48);
            v39 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v38, v37), v_fneg32x4(v9));
            v40 = (uint32_t)v39;
            v41 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v20, v27, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v28, v24, 2, 6, 3, 7), v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v24, 0, 4, 1, 5), v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
            v42 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v38, v37));
            v43 = (uint32_t)v42;
            v44 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v30, v29, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v31, v26, 2, 6, 3, 7), v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v31, v26, 0, 4, 1, 5))));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v41, v44), v33) & v_fcmp_ole32x4(v32, v_fadd32x4(v44, v41))) & 7) == 0) break;
        continue_b5:
            *(uint8_t *)(v4 + v34) = 0;
            v34 = v34 + 1;
            if (__builtin_expect(!!(v2 == v34), 1)) {
                if ((v35 & 1) != 0) goto break_b9;
                return v3;
            }
            v36 = ((char *)(v36)) + 96;
        }
        *(uint8_t *)(v4 + v34) = 1;
        v34 = v34 + 1;
        if (v34 == v2) break;
        v35 = 1;
    }
break_b9:
    v45 = ((struct s_142ba5f20_32 *)(*(ptr_u *)&local_128[16]));
    v46 = (struct s_1442a0a00_35 *)a5;
    *(uint64_u *)&local_198[104] = v4;
    *(uint64_u *)&local_198[64] = a4;
    *(uint128_t *)local_1c8 = 0;
    *(uint64_u *)&local_1c8[16] = 0;
    v47 = (struct s_1442a0a00_36 *)v45->f0x128_64;
    v48 = v46->f0xb8_32;
    sub_140019da0(v48, &local_1a8);
    v49 = *(int32_u *)(((char *)(sub_144f70230(((void *)(v47->f0x108_64)), ((void *)(*(uint64_u *)(v47->f0x2f8_64 + 8))), local_1a8))) + 36);
    sub_140019da0(v48, local_1a4);
    sub_14531eee0(((struct s_140c8f740_41 *)(local_1c8)), v47, *(uint32_u *)local_1a4);
    v50 = v49 << 4;
    __chkstk();
    v51 = v4 - v50;
    ((void (*)(FD_ANYARGS))sub_14531ef50)(local_1c8, v45->f0x128_64, v51, *(uint32_u *)&local_128[60],   &v52);
    __chkstk();
    *(uint64_u *)&local_128[48] = v51 - 1536;
    __chkstk();
    v53 = v51 - 1792;
    v3 = *(uint64_u *)(a5 + 128);
    v54 = *(uint8_t *)(v3 + 36) & 0x10;
    *(uint64_u *)&local_198[80] = v3;
    if (v54 != 0) {
        v55 = (v50 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v56 = v53 - v55;
        *(uint64_u *)&local_198[88] = v56;
        __chkstk();
        v57 = v56 - v55;
        *(uint64_u *)&local_198[96] = v57;
        v3 = ((v49 << 1) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v58 = v57 - v3;
        v59 = v58;
    } else {
        *(uint64_u *)&local_198[96] = 0;
        *(uint64_u *)&local_198[88] = 0;
        v58 = 0;
        v59 = v53;
    }
    v60 = (struct s_1442a0a00_41 *)a6;
    v61 = *(ptr_u *)&local_198[64];
    v62 = *(uint64_u *)&local_198[104];
    v63 = v60->f0xa4_32;
    if (v63 == 0) {
        return v3;
    }
    v64 = *(uint64_u *)&local_1c8[8];
    v65 = *(uint32_u *)local_1c8;
    v66 = *(uint64_u *)&local_1c8[16];
    *(ptr_u *)&local_198[48] = a3;
    *(uint64_u *)&local_198[32] = v58;
    *(uint64_u *)&local_198[16] = v64;
    v67 = *(uint64_u *)&local_128[48];
    *(uint32_u *)&local_128[60] = v65;
    v68 = *(uint32_u *)&local_1c8[4];
    *(uint64_u *)&local_198[24] = v66;
    *(uint64_u *)&local_198[40] = v68;
    *(uint64_u *)&local_198[56] = v67 + 2;
    v69 = 0;
    v70 = v63;
    do {
        v71 = *(uint8_t *)(v62 + v69);
        *(uint64_u *)&local_1a4[4] = v69;
        if (v71 != 1) goto continue_b50;
        v72 = ((struct s_14005d3e0_34 *)(*(ptr_u *)&local_198[80]));
        v73 = *(ptr_u *)&local_198[88];
        v74 = *(ptr_u *)&local_198[96];
        *(uint64_u *)&local_128[24] = 0;
        v75 = v72->f0x24_8 & 0x10;
        *(uint32_u *)&local_198[76] = v70;
        *(uint64_u *)&local_128[40] = v69 * 96 + v60->f0xa8_64;
        if (v75 != 0) {
            v76 = *(uint64_u *)&local_198[40];
            if ((int32_t)v76 >= 1) {
                v77 = ((struct s_140d5cee0_32 *)(*(ptr_u *)&local_198[80]));
                v78 = ((struct s_140082520_32 *)(*(ptr_u *)&local_128[40]));
                *(uint64_u *)&local_128[24] = 0;
                v79 = v78->f0x50_32;
                v80 = (void *)(v77->f0x150_64 + 4);
                v81 = 0;
                v82 = 0;
                do {
                    if (__builtin_expect(!!((*(uint32_u *)v80 & v79) != 0), 0)) {
                        v83 = *(uint64_u *)&local_128[24];
                        v84 = *(ptr_u *)&local_198[24];
                        v85 = (int64_t)v83 << 4;
                        *(uint128_t *)(((char *)(v73)) + v85) = *(uint128_t *)(*(uint64_u *)&local_198[16] + v81);
                        v52 = *(uint128_t *)(((char *)(v84)) + v81);
                        *(uint128_t *)(((char *)(v74)) + v85) = v52;
                        *(uint16_u *)(v58 + ((int64_t)v83 << 1)) = v82;
                        *(uint64_u *)&local_128[24] = (uint32_t)(v83 + 1);
                    }
                    v82 = v82 + 1;
                    v80 = ((char *)(v80)) + 12;
                    v81 = v81 + 16;
                } while (v76 != v82);
            }
        }
        v86 = ((struct s_1442a0a00_46 *)(*(ptr_u *)(a5 + 128)));
        ((void (*)(FD_ANYARGS))sub_140c7bbd0)(insert128(v52, v86->f0x22e_16, 0, 16),   &v52);
        v87 = ((struct s_1442a0a00_47 *)(*(ptr_u *)&local_128[40]));
        v70 = *(uint32_u *)&local_198[76];
        *(uint32_u *)&local_128[36] = v52;
        v62 = *(uint64_u *)&local_198[104];
        v88 = v87->f0x4_32;
        if (v88 == 0) goto continue_b50;
        v89 = (void *)v86->f0x150_64;
        v90 = f32_min_x86(v87->f0x54_f32, *(float_u *)(a5 + 200));
        v91 = ((struct s_14032c940_3 *)(*(ptr_u *)&local_198[48]));
        v92 = 0;
        v93 = v88;
        do {
            v52 = *(uint128_t *)v91;
            v94 = v91->f0xc_32;
            v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
            v96 = *(uint128_t *)(((char *)((void *)v91)) + 16);
            v97 = (void *)a5;
            v98 = v_fadd32x4(v52, v52);
            v99 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
            v100 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
            v101 = v_shuffle32x4(v98, v98, 1, 2, 4, 7);
            v102 = v_shuffle32x4(v98, v98, 2, 0, 5, 7);
            v103 = v_fmuladd32x4(v100, v98, v_fmul32x4(v101, v95));
            v104 = v_fmuladd32x4(v_fneg32x4(v95), v102, v_fmul32x4(v99, v98));
            v105 = v_fmuladd32x4(v_fneg32x4(v102), v100, v_fneg32x4(v_fmuladd32x4(v99, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v106 = v91->f0x20_32;
            v107 = v87->f0x8_64 + v92 * 176;
            v108 = *(uint128_t *)(v107 + 112);
            v109 = v_fmul32x4(v_shuffle32x4(v104, v_shuffle32x4(v105, v103, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v106, v106, 0, 0, 0, 0));
            v110 = v91->f0x24_32;
            v111 = v_fmul32x4(v_shuffle32x4(v103, v_shuffle32x4(v104, v105, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v110, v110, 0, 0, 0, 0));
            v112 = v91->f0x28_32;
            v113 = v_shuffle32x4(v111, 0, 0, 4, 1, 5);
            v114 = v_fmul32x4(v_shuffle32x4(v105, v_shuffle32x4(v103, v104, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v112, v112, 0, 0, 0, 0));
            v115 = *(uint128_t *)(v107 + 96);
            v116 = v_shuffle32x4(v109, v114, 0, 4, 1, 5);
            v117 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v108, v115), v_fneg32x4(v96));
            v118 = (uint32_t)v117;
            v119 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v109, v114, 2, 6, 3, 7), v_shuffle32x4(v111, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v117, v117, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v116, v113, 2, 6, 3, 7), v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_shuffle32x4(v116, v113, 0, 4, 1, 5))));
            v120 = *(uint128_t *)&local_208[16];
            v121 = v114 & v120;
            v122 = v111 & v120;
            v123 = v109 & v120;
            v124 = v_shuffle32x4(v123, v121, 0, 4, 1, 5);
            v125 = v_zext32to64x2((uint64_t)v122);
            v126 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v108, v115));
            v127 = (uint32_t)v126;
            v128 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v123, v121, 2, 6, 3, 7), v_shuffle32x4(v122, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v124, v125, 2, 6, 3, 7), v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v124, v125, 0, 4, 1, 5), v_shuffle32x4(v127, v127, 0, 0, 0, 0))));
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v97, v_fadd32x4(v119, v128)) & v_fcmp_ole32x4(v_fsub32x4(v119, v128), *(uint128_u *)(((char *)(v97)) + 16))) & 7) == 0), 0)) {
                v129 = *(uint128_t *)&v91->f0x20_32;
                v130 = rcpps(v129);
                v131 = v_shuffle32x4(v52 ^ u128(0x8000000080000000, 0x8000000080000000), v52, 0, 1, 2, 7);
                v132 = *(uint128_t *)v107;
                v133 = v_fsub32x4(*(uint128_t *)(v107 + 16), v96);
                v134 = v_shuffle32x4(v131, v131, 1, 2, 4, 7);
                v135 = v_fneg32x4(v_shuffle32x4(v131, v131, 2, 0, 5, 7));
                v136 = v_fmuladd32x4(v135, v_shuffle32x4(v133, v133, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v133, v133, 2, 0, 5, 7), v134));
                v137 = v_fadd32x4(v136, v136);
                v138 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v95, v137, v133), v_fmuladd32x4(v135, v_shuffle32x4(v137, v137, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v137, v137, 2, 0, 5, 7), v134))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v129, v130, u128(0xbf800000bf800000, 0xbf800000bf800000))), v130, v130) & v_fcmp_une32x4(v129, v129 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v139 = v132 ^ u128(0x8000000080000000, 0x8000000080000000);
                v140 = (uint32_t)v52;
                v141 = v_shuffle32x4(v139, v132, 0, 5, 2, 7);
                v142 = v_shuffle32x4(v139, v132, 4, 1, 2, 7);
                v143 = ((struct s_140040480_32 *)(*(ptr_u *)&local_198[80]));
                v144 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6)), v_shuffle32x4(v142, v142, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle64x2(v132, v139, 1, 2), v_fmuladd32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_shuffle32x4(v141, v141, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v132, v95))))));
                v145 = *(uint128_t *)v61;
                *(uint128_t *)local_128 = *(uint128_t *)(v107 + 160);
                v146 = *(uint128_t *)local_128;
                v147 = v_shuffle32x4(v_fmul32x4(v146, v145), v146, 0, 1, 2, 7);
                *(uint128_t *)local_128 = v147;
                v148 = ((uint8_t)v143->f0x24_32 & 0x10) != 0;
                if (v148) {
                    local_278 = v144;
                    local_268 = v138;
                    local_258 = v144;
                    local_248 = v138;
                    v149 = *(uint64_u *)&local_128[48];
                    v150 = *(ptr_u *)&local_198[96];
                    *(uint32_u *)(v59 - 24) = 64;
                    *(ptr_u *)(v59 - 40) = &local_278;
                    *(ptr_u *)(v59 - 32) = local_128;
                    *(ptr_u *)(v59 - 56) = &local_258;
                    v151 = *(ptr_u *)&local_198[88];
                    *(ptr_u *)(v59 - 48) = &local_268;
                    *(ptr_u *)(v59 - 64) = &local_248;
                    v152 = v59 - 96;
                    v153 = *(uint64_u *)&local_128[24];
                } else {
                    local_238 = v144;
                    local_228 = v138;
                    local_218 = v144;
                    *(uint128_t *)local_208 = v138;
                    v149 = *(uint64_u *)&local_128[48];
                    v150 = *(ptr_u *)&local_198[24];
                    *(uint32_u *)(v59 - 24) = 64;
                    *(ptr_u *)(v59 - 40) = &local_238;
                    *(ptr_u *)(v59 - 32) = local_128;
                    *(ptr_u *)(v59 - 56) = &local_218;
                    v151 = *(ptr_u *)&local_198[16];
                    *(ptr_u *)(v59 - 48) = &local_228;
                    *(ptr_u *)(v59 - 64) = local_208;
                    v152 = v59 - 96;
                    v153 = *(uint64_u *)&local_198[40];
                }
                v154 = v152 + 80;
                *(uint64_u *)v154 = v149;
                v155 = ((int32_t (*)(FD_ANYARGS))sub_14531efe0)(v153, v151, v150, *(uint32_u *)&local_128[36], __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), v149,   &v52);
                v59 = v152 + 96;
                v156 = (uint32_t)v155 == 0;
                if (v156) {
                    v87 = ((struct s_1442a0a00_47 *)(*(ptr_u *)&local_128[40]));
                    goto continue_b48;
                }
                v157 = *(ptr_u *)&local_198[32];
                if (!(v156 | ((v155 >> 31) & 1))) {
                    v158 = (uint32_t)v155;
                    if (v148) {
                        v159 = *(ptr_u *)&local_198[56];
                        v160 = 0;
                        do {
                            v161 = *(uint16_u *)(((char *)(v157)) + ((uint64_t)*(uint16_u *)v159 << 1));
                            *(uint16_u *)v159 = v161;
                            *(uint32_u *)(v53 + (v160 << 2)) = *(uint32_u *)(((char *)(v89)) + (uint64_t)v161 * 12);
                            v160 = v160 + 1;
                            v159 = ((char *)(v159)) + 24;
                        } while (v158 != v160);
                    } else {
                        v162 = *(ptr_u *)&local_198[56];
                        v163 = 0;
                        do {
                            *(uint32_u *)(v53 + (v163 << 2)) = *(uint32_u *)(((char *)(v89)) + (uint64_t)*(uint16_u *)v162 * 12);
                            v163 = v163 + 1;
                            v162 = ((char *)(v162)) + 24;
                        } while (v158 != v163);
                    }
                }
                *(uint128_t *)local_1e8 = v138;
                *(uint128_t *)&local_1e8[16] = v144;
                if (__builtin_expect(!!((uint32_t)(v146 >> 96) <= 6), 1)) {
                    v164 = (uint32_t)(v146 >> 96) & 0x1f;
                    if (lshr32(116, v164) & 1) {
                        v52 = *(uint128_t *)local_128;
                        *(uint128_t *)local_198 = v52;
                        if ((int32_t)v155 >= 1) {
                            v165 = 0;
                            v166 = *(uint128_t *)local_198;
                            v167 = *(ptr_u *)&local_128[48];
                            do {
                                v168 = *(uint32_u *)(v53 + (v165 << 2));
                                v169 = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
                                if ((uint32_t)(v146 >> 96) == 2) {
                                    v169 = v_shuffle32x4(v169, 0, 0, 1, 6, 3);
                                }
                                v170 = ((struct s_142ba5f20_32 *)(*(ptr_u *)&local_128[16]));
                                v166 = v_shuffle32x4(v_fadd32x4(v147, v169), v166, 0, 1, 2, 7);
                                *(uint128_t *)local_198 = v166;
                                v171 = (struct s_1401ce460_0 *)v170->f0x128_64;
                                v172 = *(uint32_u *)&local_128[60];
                                *(float_u *)v154 = v90;
                                *(uint8_t *)(v152 + 88) = 0;
                                *(uint32_u *)(v152 + 48) = 0;
                                *(ptr_u *)(v152 + 72) = local_1e8;
                                *(ptr_u *)(v152 + 64) = local_1e8;
                                *(ptr_u *)(v152 + 56) = local_198;
                                ((void (*)(FD_ANYARGS))sub_14508b220)(v171, v172, 1, v167, __noarg, __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50),   &v52);
                                v165 = v165 + 1;
                                v167 = ((char *)(v167)) + 24;
                            } while ((uint32_t)v155 != v165);
                        }
                        v91 = ((struct s_14032c940_3 *)(*(ptr_u *)&local_198[48]));
                        v61 = *(ptr_u *)&local_198[64];
                        v87 = ((struct s_1442a0a00_47 *)(*(ptr_u *)&local_128[40]));
                        v93 = v87->f0x4_32;
                        goto continue_b48;
                    }
                    if (lshr32(3, v164) & 1) {
                        v173 = ((struct s_1400ebd90_0 *)(*(ptr_u *)(*(uint64_u *)&local_128[16] + 296)));
                        v174 = *(ptr_u *)&local_128[48];
                        *(float_u *)(v152 + 72) = v90;
                        *(uint64_u *)(v152 + 32) = v53;
                        *(uint8_t *)v154 = 0;
                        *(uint32_u *)(v152 + 40) = 4;
                        *(ptr_u *)(v152 + 64) = local_1e8;
                        *(ptr_u *)(v152 + 56) = local_1e8;
                        *(ptr_u *)(v152 + 48) = local_128;
                        ((void (*)(FD_ANYARGS))sub_1401ce460)(v173, *(uint32_u *)&local_128[60], (uint32_t)v155, v174, v53, 4, local_128, local_1e8, local_1e8, v90, 0,   &v52);
                        v87 = ((struct s_1442a0a00_47 *)(*(ptr_u *)&local_128[40]));
                        v93 = v87->f0x4_32;
                        goto continue_b48;
                    }
                }
                v175 = ((struct s_1400ebd90_0 *)(*(ptr_u *)(*(uint64_u *)&local_128[16] + 296)));
                v176 = *(ptr_u *)&local_128[48];
                *(float_u *)v154 = v90;
                *(uint8_t *)(v152 + 88) = 0;
                *(uint32_u *)(v152 + 48) = 0;
                *(ptr_u *)(v152 + 72) = local_1e8;
                *(ptr_u *)(v152 + 64) = local_1e8;
                *(ptr_u *)(v152 + 56) = local_128;
                ((void (*)(FD_ANYARGS))sub_14508b220)(v175, *(uint32_u *)&local_128[60], (uint32_t)v155, v176, __noarg, __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50),   &v52);
                v87 = ((struct s_1442a0a00_47 *)(*(ptr_u *)&local_128[40]));
                v93 = v87->f0x4_32;
            }
        continue_b48:
            v92 = v92 + 1;
        } while (v92 < v93);
        v60 = (struct s_1442a0a00_41 *)a6;
        v70 = v60->f0xa4_32;
        v62 = *(uint64_u *)&local_198[104];
    continue_b50:
        v3 = v70;
        v69 = *(uint64_u *)&local_1a4[4] + 1;
        v58 = *(uint64_u *)&local_198[32];
    } while (v69 < v3);
    return v3;
}

uint64_t sub_1442a1630(void *a1, struct s_1442a1630_1 *a2, uint64_t a3, struct s_1442a1630_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1442a1630_32 *v1;
    uint32_t v2, v5, v45, v49, v111, v112;
    uint64_t v3, v4, v7, v41, v43, v47, v48, v63, v104, v105, v106, v107;
    struct s_1442a1630_33 *v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v102;
    void *v32, *v44, *v46, *v101, *v103;
    struct s_1442a1630_34 *v42;
    struct s_1442a1630_36 *v108;
    struct s_1442a1630_38 *v109;
    struct s_144806260_0 *v110;
    uint8_t local_1e8[32];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[64];
    uint8_t local_118[40];
    uint8_t local_f0[8];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_1442a1630_32 *)a5;
    *(uint64_u *)&local_158[40] = a3;
    *(ptr_u *)&local_158[48] = a1;
    v2 = v1->f0xa4_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    *(ptr_u *)&local_118[32] = a4;
    v3 = 0;
    v4 = (uint64_t)local_1e8;
    v5 = v2;
    do {
        v6 = (struct s_1442a1630_33 *)a5;
        *(uint64_u *)&local_158[56] = v3;
        v7 = v6->f0xa8_64 + v3 * 96;
        if ((a4->f0xa0_32 & *(uint32_u *)(v7 + 80)) == 0) goto continue_b12;
        v8 = *(uint128_t *)a2;
        v9 = a2->f0xc_32;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = v_fadd32x4(v8, v8);
        v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v16 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v10));
        v17 = v_fmuladd32x4(v_fneg32x4(v10), v15, v_fmul32x4(v12, v11));
        v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v19 = *(uint128_t *)(v7 + 32);
        v20 = a2->f0x20_32;
        v21 = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v20, v20, 0, 0, 0, 0));
        v22 = a2->f0x24_32;
        v23 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v22, v22, 0, 0, 0, 0));
        v24 = a2->f0x28_32;
        v25 = v_shuffle32x4(v23, 0, 0, 4, 1, 5);
        v26 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v27 = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v24, v24, 0, 0, 0, 0));
        v28 = *(uint128_t *)(v7 + 16);
        v29 = v_shuffle32x4(v21, v27, 0, 4, 1, 5);
        v30 = v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v31 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v32 = ((char *)((void *)a2)) + 16;
        v33 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v19, v28), v_fneg32x4(*(uint128_u *)v32));
        v34 = v_shuffle32x4(v31, v30, 0, 4, 1, 5);
        v35 = v_fmul32x4(v_fsub32x4(v19, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v36 = (uint32_t)v33;
        v37 = v_zext32to64x2((uint64_t)v26);
        v38 = (uint32_t)v35;
        v39 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v21, v27, 2, 6, 3, 7), v_shuffle32x4(v23, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v29, v25, 2, 6, 3, 7), v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v25, 0, 4, 1, 5), v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
        v40 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v31, v30, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v34, v37, 2, 6, 3, 7), v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v37, 0, 4, 1, 5), v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
        v41 = ((uint64_t)(sub_14045af80(a4)));
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v41, v_fadd32x4(v40, v39)) & v_fcmp_ole32x4(v_fsub32x4(v39, v40), *(uint128_u *)(v41 + 16))) & 7) != 0) goto continue_b12;
        v42 = (struct s_1442a1630_34 *)a4->f0x8_64;
        *(uint64_u *)&local_118[24] = v41;
        *(uint64_u *)&local_158[16] = ((uint64_u)(sub_14428ad90(((void *)(v42->f0x118_64)), ((void *)(*(uint64_u *)(v42->f0x2f8_64 + 8))), a4->f0x10_32)));
        *(uint64_u *)&local_158[24] = ((uint64_u)(sub_14036b6c0(a4)));
        *(uint64_u *)&local_158[32] = ((uint64_u)(sub_140c5d260(a4)));
        __chkstk();
        v43 = v4 - 512;
        v44 = (void *)(v7 + 4);
        v45 = *(uint32_u *)v44;
        if (v45 == 0) {
            v4 = v43;
            goto continue_b12;
        }
        v46 = *(ptr_u *)&local_118[24];
        *(float_u *)&local_f0[4] = f32_min_x86(*(float_u *)(v7 + 84), a4->f0xa4_f32);
        v47 = 0;
        v48 = 0;
        v49 = v45;
        do {
            v50 = *(uint128_t *)a2;
            v51 = a2->f0xc_32;
            v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
            v53 = *(uint128_t *)v32;
            v54 = v_fadd32x4(v50, v50);
            v55 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
            v56 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
            v57 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
            v58 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
            v59 = v_fmuladd32x4(v56, v54, v_fmul32x4(v57, v52));
            v60 = v_fmuladd32x4(v_fneg32x4(v52), v58, v_fmul32x4(v55, v54));
            v61 = v_fmuladd32x4(v_fneg32x4(v58), v56, v_fneg32x4(v_fmuladd32x4(v55, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v62 = a2->f0x20_32;
            v63 = *(uint64_u *)(v7 + 8) + v47;
            v64 = *(uint128_t *)(v63 + 112);
            v65 = v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle32x4(v60, v_shuffle32x4(v61, v59, 0, 5, 2, 3), 4, 5, 2, 3));
            v66 = a2->f0x24_32;
            v67 = v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v59, v_shuffle32x4(v60, v61, 0, 5, 2, 3), 4, 5, 2, 3));
            v68 = a2->f0x28_32;
            v69 = v_shuffle32x4(v67, 0, 0, 4, 1, 5);
            v70 = v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle32x4(v61, v_shuffle32x4(v59, v60, 0, 5, 2, 3), 4, 5, 2, 3));
            v71 = *(uint128_t *)(v63 + 96);
            v72 = v_shuffle32x4(v65, v70, 0, 4, 1, 5);
            v73 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v64, v71), v_fneg32x4(v53));
            v74 = (uint32_t)v73;
            v75 = v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v76 = v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v77 = v65 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v78 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v65, v70, 2, 6, 3, 7), v_shuffle32x4(v67, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v72, v69, 2, 6, 3, 7), v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v69, 0, 4, 1, 5), v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
            v79 = v_shuffle32x4(v77, v75, 0, 4, 1, 5);
            v80 = v_zext32to64x2((uint64_t)v76);
            v81 = v_fmul32x4(v_fsub32x4(v64, v71), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v82 = (uint32_t)v81;
            v83 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v77, v75, 2, 6, 3, 7), v_shuffle32x4(v76, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v79, v80, 2, 6, 3, 7), v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v79, v80, 0, 4, 1, 5), v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v46, v_fadd32x4(v78, v83)) & v_fcmp_ole32x4(v_fsub32x4(v78, v83), *(uint128_u *)(((char *)(v46)) + 16))) & 7) != 0) goto continue_b10;
            v84 = *(uint128_t *)&a2->f0x20_32;
            v85 = rcpps(v84);
            v86 = v_shuffle32x4(v50 ^ u128(0x8000000080000000, 0x8000000080000000), v50, 0, 1, 2, 7);
            v87 = *(uint128_t *)v63;
            v88 = v_fsub32x4(*(uint128_t *)(v63 + 16), v53);
            v89 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
            v90 = v_fneg32x4(v_shuffle32x4(v86, v86, 2, 0, 5, 7));
            v91 = v_fmuladd32x4(v90, v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7), v89));
            v92 = v_fadd32x4(v91, v91);
            v93 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v52, v92, v88), v_fmuladd32x4(v90, v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7), v89))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v84, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))), v85, v85) & v_fcmp_une32x4(v84 ^ u128(0x8000000080000000, 0x8000000080000000), v84));
            v94 = v87 ^ u128(0x8000000080000000, 0x8000000080000000);
            v95 = (uint32_t)v50;
            v96 = v_shuffle32x4(v94, v87, 0, 5, 2, 7);
            v97 = v_shuffle32x4(v94, v87, 4, 1, 2, 7);
            v98 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6)), v_shuffle32x4(v97, v97, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_shuffle64x2(v87, v94, 1, 2), v_fmuladd32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4(v96, v96, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v87, v52))))));
            v99 = *(uint128_t *)(v63 + 160);
            v101 = *(ptr_u *)&local_158[32];
            v100 = *(uint128_t *)*(uint64_u *)&local_158[40];
            local_1b8 = v93;
            local_198 = v93;
            local_1c8 = v98;
            local_1a8 = v98;
            v102 = *(uint128_t *)local_118;
            *(uint128_t *)local_118 = v99;
            *(uint128_t *)local_118 = v_shuffle32x4(v_fmul32x4(v102, v100), v102, 0, 1, 2, 7);
            local_188 = *(uint128_t *)v101;
            v103 = *(ptr_u *)&local_158[24];
            local_178 = *(uint128_t *)(((char *)(v101)) + 16);
            local_168 = *(uint128_t *)v103;
            *(uint128_t *)local_158 = *(uint128_t *)(((char *)(v103)) + 16);
            v104 = v4 - 528;
            *(uint64_u *)v104 = v43;
            v105 = v4 - 536;
            *(ptr_u *)v105 = local_118;
            v106 = v4 - 544;
            *(ptr_u *)v106 = &local_1c8;
            v107 = *(uint64_u *)&local_158[16];
            *(ptr_u *)(v4 - 552) = &local_1b8;
            *(ptr_u *)(v4 - 560) = &local_1a8;
            *(ptr_u *)(v4 - 568) = &local_198;
            *(uint64_u *)(v4 - 576) = v107;
            if ((uint32_t)sub_144808490(local_158, &local_168, &local_178, &local_188, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58)) != 0) {
                v108 = ((struct s_1442a1630_36 *)(*(ptr_u *)&local_118[32]));
                *(uint128_t *)local_1e8 = v93;
                *(uint128_t *)&local_1e8[16] = v98;
                v109 = (struct s_1442a1630_38 *)v108->f0x8_64;
                v110 = ((struct s_14428a7d0_34 *)(*(ptr_u *)(*(uint64_u *)&local_158[48] + 296)));
                sub_14428adb0(((void *)(v109->f0x118_64)), ((void *)(*(uint64_u *)(v109->f0x2f8_64 + 8))), v108->f0x10_32, local_f0);
                v111 = *(uint32_u *)local_f0;
                v112 = *(uint32_u *)&local_f0[4];
                *(ptr_u *)v105 = local_1e8;
                *(ptr_u *)v106 = local_1e8;
                *(uint32_u *)v104 = v112;
                sub_144806260(v110, v111, v43, local_118, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                v49 = *(uint32_u *)v44;
            }
            v46 = *(ptr_u *)&local_118[24];
        continue_b10:
            v48 = v48 + 1;
            v47 = v47 + 176;
        } while (v48 < v49);
        v5 = *(uint32_u *)(a5 + 164);
        a4 = ((struct s_1442a1630_3 *)(*(ptr_u *)&local_118[32]));
        v4 = v43;
    continue_b12:
        v1 = (struct s_1442a1630_32 *)(uint64_t)v5;
        v3 = *(uint64_u *)&local_158[56] + 1;
    } while (v3 < (uint64_t)v1);
    return (uint64_t)v1;
}

void sub_1442a1d20(void *a1, uint128_t a2, struct s_1442a1d20_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v14, *v15, *v17, *v102, *v103, *v107, *v142, *v164, *v165, *v187, *v200, *v241, *v294,
        *v326, *v337;
    struct s_1442a1d20_32 *v2;
    float v3, v51, v211, v250;
    uint128_t v4, v5, v6, v9, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v53,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v99, v100, v101, v105, v106,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v140, v141, v143, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v157, v158,
        v159, v160, v161, v162, v163, v176, v177, v178, v179, v180, v181, v183, v184, v185, v186, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v199, v201, v202, v203, v204, v205, v206, v207,
        v208, v209, v210, v212, v213, v214, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226,
        v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v242, v243,
        v244, v245, v246, v247, v248, v249, v251, v258, v259, v260, v261, v262, v263, v264, v265, v266,
        v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282,
        v283, v284, v285, v286, v287, v288, v289, v290, v291, v296, v297, v298, v299, v300, v301, v302,
        v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v323, v324, v325,
        v328, v329;
    uint32_t v7, v8, v13, v55, v57, v96, v104, v135, v137, v166, v168, v170, v172, v320, v327, v334, v336,
        v338, v340, v342;
    uint64_t v10, v11, v12, v56, v69, v93, v94, v95, v98, v125, v126, v127, v128, v129, v130, v131, v132,
        v139, v144, v155, v156, v167, v173, v174, v175, v197, v198, v255, v292, v293, v317, v318, v319,
        v322, v330, v331, v332, v333, v339;
    struct s_1442a1d20_34 *v16;
    uint8_t v52;
    struct s_1442a1d20_35 *v54;
    struct s_1442a1d20_36 *v92;
    struct s_1442a1d20_38 *v97;
    struct s_1442a1d20_40 *v133;
    struct s_1442a1d20_39 *v134;
    struct s_1401ce460_0 *v136;
    int64_t v138;
    struct s_1401ce460_0 *v169;
    struct s_1442a1d20_42 *v171;
    int32_t v182;
    struct s_1442a1d20_46 *v215;
    struct s_1442a1d20_47 *v216;
    struct s_1442a1d20_48 *v252;
    int16_t v253;
    struct s_1442a1d20_49 *v254;
    uint16_t v256, v257;
    struct s_1442a1d20_50 *v295;
    struct s_1442a1d20_51 *v316;
    struct s_1442a1d20_53 *v321;
    struct s_1401d00b0_0 *v335;
    struct s_1401d00b0_0 *v341;
    uint8_t local_2348[32];
    uint128_t local_348;
    uint128_t local_338;
    uint8_t local_328[64];
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[32];
    uint8_t local_1e8[176];
    uint8_t local_138[24];
    uint8_t local_118[48];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    *(ptr_u *)&local_118[32] = a1;
    v1 = (void *)a5;
    v2 = (struct s_1442a1d20_32 *)a6;
    *(uint64_u *)&local_1e8[64] = a4;
    *(uint128_t *)local_118 = 0;
    *(uint64_u *)&local_118[16] = 0;
    *(uint64_u *)&local_138[16] = 0;
    *(uint128_t *)local_138 = 0;
    v3 = *(float_u *)(*(uint64_u *)v1 + 688) * 0.5f;
    sub_144f01cb0(v1, local_208);
    v4 = (uint128_t)as_u32(v3 + 1.0f);
    v5 = *(uint128_t *)local_208;
    *(uint32_u *)&local_118[44] = a2;
    v6 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    *(uint128_t *)local_208 = v_fsub32x4(v5, v6);
    *(uint128_t *)&local_208[16] = v_fadd32x4(v6, *(uint128_u *)&local_208[16]);
    v7 = v2->f0xa4_32;
    if (v7 == 0) {
        v8 = 0;
        v9 = 0;
        v10 = (uint64_t)local_2348;
        v11 = 0;
    } else {
        *(uint128_t *)&local_1e8[96] = v4;
        *(ptr_u *)&local_1e8[120] = a3;
        *(uint64_u *)&local_1e8[160] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_1e8[168] = 0x7fffffff7fffffff;
        v12 = 0;
        v10 = (uint64_t)local_2348;
        v11 = 0;
        v8 = 0;
        v9 = 0;
        v13 = v7;
        do {
            v14 = (void *)a5;
            v15 = (void *)v2->f0xa8_64;
            *(uint64_u *)&local_1e8[80] = v12;
            v16 = ((struct s_140049890_34 *)(*(ptr_u *)v14));
            v17 = ((char *)(v15)) + v12 * 96;
            if ((v16->f0x20_32 & *(uint32_u *)(((char *)(v17)) + 80)) == 0) goto continue_b25;
            v18 = *(uint128_t *)a3;
            v19 = a3->f0xc_32;
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            v21 = v_fadd32x4(v18, v18);
            v22 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
            v23 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
            v24 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
            v25 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
            v26 = v_fmuladd32x4(v23, v21, v_fmul32x4(v24, v20));
            v27 = v_fmuladd32x4(v_fneg32x4(v20), v25, v_fmul32x4(v22, v21));
            v28 = v_fmuladd32x4(v_fneg32x4(v25), v23, v_fneg32x4(v_fmuladd32x4(v22, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v29 = *(uint128_t *)(((char *)(v17)) + 32);
            v30 = a3->f0x20_32;
            v31 = v_fmul32x4(v_shuffle32x4(v27, v_shuffle32x4(v28, v26, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v30, v30, 0, 0, 0, 0));
            v32 = a3->f0x24_32;
            v33 = v_fmul32x4(v_shuffle32x4(v26, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v32, v32, 0, 0, 0, 0));
            v34 = a3->f0x28_32;
            v35 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
            v36 = v_fmul32x4(v_shuffle32x4(v28, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v34, v34, 0, 0, 0, 0));
            v37 = *(uint128_t *)(((char *)(v17)) + 16);
            v38 = v_shuffle32x4(v31, v36, 0, 4, 1, 5);
            v39 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v29, v37), v_fneg32x4(*(uint128_u *)(((char *)((void *)a3)) + 16)));
            v40 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v29, v37));
            v41 = (uint32_t)v39;
            v42 = *(uint128_t *)&local_1e8[160];
            v43 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v31, v36, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v38, v35, 2, 6, 3, 7), v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v35, 0, 4, 1, 5), v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
            v44 = v36 & v42;
            v45 = v31 & v42;
            v46 = v33 & v42;
            v47 = v_shuffle32x4(v45, v44, 0, 4, 1, 5);
            v48 = v_zext32to64x2((uint64_t)v46);
            v49 = (uint32_t)v40;
            v50 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v45, v44, 2, 6, 3, 7), v_shuffle32x4(v46, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v47, v48, 2, 6, 3, 7), v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v48, 0, 4, 1, 5), v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_208, v_fadd32x4(v50, v43)) & v_fcmp_ole32x4(v_fsub32x4(v43, v50), *(uint128_u *)&local_208[16])) & 7) == 0), 0)) {
                v51 = *(float_u *)(((char *)(v17)) + 84);
                v52 = v16->f0x19_8;
                *(ptr_u *)&local_1e8[128] = v17;
                v53 = sub_144e552d0(v52);
                v54 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_1e8[128]));
                v55 = v54->f0x4_32;
                if (__builtin_expect(!!(v55 != 0), 0)) {
                    *(float_u *)&local_1e8[144] = f32_min_x86(v51, as_f32((uint32_t)v53));
                    v56 = 0;
                    v57 = v55;
                    do {
                        v58 = *(uint128_t *)a3;
                        v59 = a3->f0xc_32;
                        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                        v61 = v_fadd32x4(v58, v58);
                        v62 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
                        v63 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
                        v64 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
                        v65 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
                        v66 = v_fmuladd32x4(v63, v61, v_fmul32x4(v64, v60));
                        v67 = v_fmuladd32x4(v_fneg32x4(v60), v65, v_fmul32x4(v62, v61));
                        v68 = v_fmuladd32x4(v_fneg32x4(v65), v63, v_fneg32x4(v_fmuladd32x4(v62, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        v69 = v54->f0x8_64 + v56 * 176;
                        v70 = *(uint128_t *)(v69 + 112);
                        v71 = a3->f0x20_32;
                        v72 = v_fmul32x4(v_shuffle32x4(v67, v_shuffle32x4(v68, v66, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v71, v71, 0, 0, 0, 0));
                        v73 = a3->f0x24_32;
                        v74 = v_fmul32x4(v_shuffle32x4(v66, v_shuffle32x4(v67, v68, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v73, v73, 0, 0, 0, 0));
                        v75 = a3->f0x28_32;
                        v76 = v_shuffle32x4(v74, 0, 0, 4, 1, 5);
                        v77 = v_fmul32x4(v_shuffle32x4(v68, v_shuffle32x4(v66, v67, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v75, v75, 0, 0, 0, 0));
                        v78 = *(uint128_t *)(v69 + 96);
                        v79 = v_shuffle32x4(v72, v77, 0, 4, 1, 5);
                        v80 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v70, v78), v_fneg32x4(*(uint128_u *)(((char *)((void *)a3)) + 16)));
                        v81 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v70, v78));
                        v82 = (uint32_t)v80;
                        v83 = *(uint128_t *)&local_1e8[160];
                        v84 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v72, v77, 2, 6, 3, 7), v_shuffle32x4(v74, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v79, v76, 2, 6, 3, 7), v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v79, v76, 0, 4, 1, 5), v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
                        v85 = v77 & v83;
                        v86 = v72 & v83;
                        v87 = v74 & v83;
                        v88 = v_shuffle32x4(v86, v85, 0, 4, 1, 5);
                        v89 = v_zext32to64x2((uint64_t)v87);
                        v90 = (uint32_t)v81;
                        v91 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v86, v85, 2, 6, 3, 7), v_shuffle32x4(v87, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v88, v89, 2, 6, 3, 7), v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v88, v89, 0, 4, 1, 5), v_shuffle32x4(v90, v90, 0, 0, 0, 0))));
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_208, v_fadd32x4(v91, v84)) & v_fcmp_ole32x4(v_fsub32x4(v84, v91), *(uint128_u *)&local_208[16])) & 7) != 0) goto continue_b22;
                        if (*(uint32_u *)local_118 == 0) {
                            v92 = (struct s_1442a1d20_36 *)a5;
                            v93 = *(uint64_u *)&local_118[32] + 296;
                            sub_14531eee0(((struct s_140c8f740_41 *)(local_118)), ((struct s_1400ebd90_0 *)(*(uint64_u *)v93)), v92->f0x88_32);
                            v94 = (int64_t)*(int32_u *)&local_118[4] << 4;
                            __chkstk();
                            v95 = v10 - v94;
                            v96 = *(uint32_u *)&local_118[44];
                            sub_14531ef50(((struct s_140256540_0 *)(local_118)), ((struct s_1400ebd90_0 *)(*(uint64_u *)v93)), ((void *)(v95)), v96);
                            __chkstk();
                            v11 = v95 - 6144;
                            v97 = (struct s_1442a1d20_38 *)v92->f0x1b0_64;
                            if (v97 == NULL) {
                                v10 = v11;
                            } else {
                                sub_14531eee0(((struct s_140c8f740_41 *)(local_138)), ((struct s_1400ebd90_0 *)(*(uint64_u *)v93)), v97->f0x8_32);
                                v98 = (int64_t)*(int32_u *)&local_138[4] << 4;
                                __chkstk();
                                v10 = v11 - v98;
                                sub_14531ef50(((struct s_140256540_0 *)(local_138)), ((struct s_1400ebd90_0 *)(*(uint64_u *)v93)), ((void *)(v10)), v96);
                            }
                            a3 = ((struct s_1442a1d20_2 *)(*(ptr_u *)&local_1e8[120]));
                        }
                        v99 = *(uint128_t *)a3;
                        v100 = *(uint128_t *)&a3->f0x20_32;
                        v101 = a3->f0x0_32;
                        v102 = *(ptr_u *)&local_118[16];
                        v103 = *(ptr_u *)&local_118[8];
                        v104 = *(uint32_u *)&local_118[4];
                        v105 = v_shuffle32x4(v99 ^ u128(0x8000000080000000, 0x8000000080000000), v99, 0, 1, 2, 7);
                        v106 = rcpps(v100);
                        v107 = ((char *)((void *)a3)) + 16;
                        v108 = v_fsub32x4(*(uint128_t *)(v69 + 16), *(uint128_u *)v107);
                        v109 = v_shuffle32x4(v105, v105, 1, 2, 4, 7);
                        v110 = *(uint128_t *)v69;
                        v111 = v110 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v112 = v_fneg32x4(v_shuffle32x4(v105, v105, 2, 0, 5, 7));
                        v113 = v_fmuladd32x4(v112, v_shuffle32x4(v108, v108, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 7), v109));
                        v114 = v_fadd32x4(v113, v113);
                        v115 = a3->f0xc_32;
                        v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
                        v117 = v_shuffle32x4(v111, v110, 0, 5, 2, 7);
                        v118 = v_shuffle32x4(v111, v110, 4, 1, 2, 7);
                        v119 = a3->f0x8_32;
                        v120 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v116, v114, v108), v_fmuladd32x4(v112, v_shuffle32x4(v114, v114, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v114, v114, 2, 0, 5, 7), v109))), v_fcmp_une32x4(v100, v100 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v100, v106, u128(0xbf800000bf800000, 0xbf800000bf800000))), v106, v106));
                        v121 = a3->f0x4_32;
                        v122 = *(uint128_t *)*(uint64_u *)&local_1e8[64];
                        *(uint128_t *)local_1e8 = *(uint128_t *)(v69 + 160);
                        local_2d8 = v120;
                        local_2b8 = v120;
                        v123 = *(uint128_t *)local_1e8;
                        v124 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0)), v_shuffle32x4(v118, v118, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_shuffle64x2(v110, v111, 1, 2), v_fmuladd32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_shuffle32x4(v117, v117, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v110, v116))))));
                        local_2e8 = v124;
                        local_2c8 = v124;
                        *(uint128_t *)local_1e8 = v_shuffle32x4(v_fmul32x4(v123, v122), v123, 0, 1, 2, 7);
                        v125 = v10 - 16;
                        *(uint64_u *)v125 = v11;
                        v126 = v10 - 32;
                        *(ptr_u *)v126 = local_1e8;
                        v127 = v10 - 24;
                        *(uint32_u *)v127 = 256;
                        v128 = v10 - 40;
                        *(ptr_u *)v128 = &local_2e8;
                        v129 = v10 - 48;
                        *(ptr_u *)v129 = &local_2d8;
                        v130 = v10 - 56;
                        *(ptr_u *)v130 = &local_2c8;
                        v131 = v10 - 64;
                        *(ptr_u *)v131 = &local_2b8;
                        v132 = sub_14531efe0(v104, v103, v102, v4, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
                        if ((int32_t)v132 < 1) {
                            v133 = ((struct s_142ba5f20_32 *)(*(ptr_u *)&local_118[32]));
                        } else {
                            v134 = ((struct s_142ba5f20_32 *)(*(ptr_u *)&local_118[32]));
                            *(uint128_t *)local_2348 = v120;
                            *(uint128_t *)&local_2348[16] = v124;
                            v135 = *(uint32_u *)local_118;
                            v136 = (struct s_1401ce460_0 *)v134->f0x128_64;
                            v137 = *(uint32_u *)&local_1e8[144];
                            v138 = (uint32_t)v132;
                            *(ptr_u *)v128 = local_1e8;
                            *(float_u *)v129 = v3;
                            v139 = v10 - 8;
                            *(uint8_t *)v139 = 0;
                            *(ptr_u *)v127 = local_2348;
                            *(ptr_u *)v126 = local_2348;
                            *(uint32_u *)v125 = v137;
                            sub_14508b220(v136, v135, (uint32_t)v132, ((void *)(v11)), __noarg, __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                            v140 = *(uint128_t *)&a3->f0x20_32;
                            v141 = *(uint128_t *)a3;
                            v142 = *(ptr_u *)&local_118[16];
                            v143 = v_fsub32x4(*(uint128_t *)(a6 + 80), *(uint128_u *)v107);
                            v144 = (v138 << 3) + (v138 << 4);
                            v145 = rcpps(v140);
                            v146 = v_shuffle32x4(v141, v141, 1, 2, 4, 7);
                            v147 = v_shuffle32x4(v141 ^ u128(0x8000000080000000, 0x8000000080000000), v141, 0, 1, 2, 7);
                            v148 = v_shuffle32x4(v147, v147, 1, 2, 4, 7);
                            v149 = v_shuffle32x4(v147, v147, 2, 0, 5, 7);
                            v150 = v_shuffle32x4(v141, v141, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                            v151 = v_fmuladd32x4(v_fneg32x4(v149), v_shuffle32x4(v143, v143, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v143, v143, 2, 0, 5, 7), v148));
                            v152 = v_fadd32x4(v151, v151);
                            v153 = a3->f0xc_32;
                            v154 = v_shuffle32x4(v153, v153, 0, 0, 0, 0);
                            v155 = 0;
                            do {
                                local_2a8 = *(uint128_t *)&local_2348[16];
                                local_298 = *(uint128_t *)local_2348;
                                v156 = v11 + v155 + 2;
                                local_288 = *(uint128_t *)(((char *)(v142)) + ((uint32_t)*(uint16_u *)v156 << 4));
                                *(ptr_u *)v139 = local_328;
                                *(ptr_u *)v125 = local_1e8;
                                if ((uint8_t)sub_144f72470(&local_288, v3, &local_298, &local_2a8, __unset(stack_28), __unset(stack_30)) != 0) {
                                    v157 = v_shuffle32x4(v_fsub32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v149, v_shuffle32x4(v152, v152, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v152, v152, 2, 0, 5, 7), v148))), v_fmuladd32x4(v_fneg32x4(v154), v152, v_fneg32x4(v143))), v_select32x4(v_fcmp_une32x4(0, v140), v_fmuladd32x4(v_fmuladd32x4(v140, v145, u128(0xbf800000bf800000, 0xbf800000bf800000)), v145, v_fneg32x4(v145)), u128(0x8000000080000000, 0x8000000080000000))), *(uint128_u *)(((char *)(v142)) + ((uint32_t)*(uint16_u *)v156 << 4))), 0, 0, 1, 6, 3);
                                    v158 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
                                    v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                                    v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
                                    v161 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v160) & v_fmul32x4(rsqrtps(v160), v157);
                                    v162 = v_fmuladd32x4(v150, v_shuffle32x4(v161, v161, 1, 2, 4, 7), v_fmul32x4(v146, v_shuffle32x4(v161, v161, 2, 0, 5, 7)));
                                    v163 = v_fadd32x4(v162, v162);
                                    v8 = v8 + 1;
                                    v9 = v_fmuladd32x4(v150, v_shuffle32x4(v163, v163, 1, 2, 4, 7), v_fmuladd32x4(v146, v_shuffle32x4(v163, v163, 2, 0, 5, 7), v_fmuladd32x4(v154, v163, v_fadd32x4(v9, v161))));
                                }
                                v155 = v155 + 24;
                            } while (v144 != v155);
                            v4 = *(uint128_t *)&local_1e8[96];
                            v133 = ((struct s_142ba5f20_32 *)(*(ptr_u *)&local_118[32]));
                        }
                        if (*(uint64_u *)(a5 + 432) != 0) {
                            v164 = *(ptr_u *)&local_138[16];
                            v165 = *(ptr_u *)&local_138[8];
                            v166 = *(uint32_u *)&local_138[4];
                            local_278 = v124;
                            local_268 = v120;
                            local_258 = v124;
                            local_248 = v120;
                            *(uint64_u *)v125 = v11;
                            *(ptr_u *)v126 = local_1e8;
                            *(uint32_u *)v127 = 256;
                            *(ptr_u *)v128 = &local_278;
                            *(ptr_u *)v129 = &local_268;
                            *(ptr_u *)v130 = &local_258;
                            *(ptr_u *)v131 = &local_248;
                            v167 = sub_14531efe0(v166, v165, v164, v4, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
                            if ((int32_t)v167 >= 1) {
                                *(uint128_t *)local_2348 = v120;
                                *(uint128_t *)&local_2348[16] = v124;
                                v168 = *(uint32_u *)local_138;
                                v169 = (struct s_1401ce460_0 *)v133->f0x128_64;
                                v170 = *(uint32_u *)&local_1e8[144];
                                *(ptr_u *)v128 = local_1e8;
                                *(float_u *)v129 = v3;
                                *(uint8_t *)(v10 - 8) = 0;
                                *(ptr_u *)v127 = local_2348;
                                *(ptr_u *)v126 = local_2348;
                                *(uint32_u *)v125 = v170;
                                sub_14508b220(v169, v168, (uint32_t)v167, ((void *)(v11)), __noarg, __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                            }
                        }
                        v54 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_1e8[128]));
                        v57 = v54->f0x4_32;
                    continue_b22:
                        v56 = v56 + 1;
                    } while (v56 < v57);
                    v2 = (struct s_1442a1d20_32 *)a6;
                    v13 = v2->f0xa4_32;
                }
            }
            a2 = *(uint32_u *)&local_118[44];
        continue_b25:
            v12 = *(uint64_u *)&local_1e8[80] + 1;
        } while (v12 < v13);
    }
    v171 = (struct s_1442a1d20_42 *)v2->f0xb8_64;
    if (v171 != NULL) {
        if (v171->f0x0_64 == v2->f0xc0_64) {
            if (v8 == 0) {
                v172 = *(uint32_u *)local_118;
                *(ptr_u *)&local_1e8[128] = v171;
                if (v172 == 0) {
                    v173 = *(uint64_u *)&local_118[32] + 296;
                    sub_14531eee0(((struct s_140c8f740_41 *)(local_118)), ((struct s_1400ebd90_0 *)(*(uint64_u *)v173)), *(uint32_u *)(a5 + 136));
                    v174 = (int64_t)*(int32_u *)&local_118[4] << 4;
                    __chkstk();
                    v175 = v10 - v174;
                    sub_14531ef50(((struct s_140256540_0 *)(local_118)), ((struct s_1400ebd90_0 *)(*(uint64_u *)v173)), ((void *)(v175)), a2);
                    __chkstk();
                    v10 = v175 - 6144;
                    v11 = v10;
                }
                v176 = *(uint128_t *)a3;
                v177 = *(uint128_t *)&a3->f0x20_32;
                v178 = a3->f0xc_32;
                v179 = v_shuffle32x4(v178, v178, 0, 0, 0, 0);
                v180 = a3->f0x0_32;
                v181 = a3->f0x4_32;
                v182 = *(uint32_u *)&local_118[4];
                v183 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v2)) + 16), *(uint128_u *)v2);
                v184 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v2)) + 80), *(uint128_u *)(((char *)((void *)a3)) + 16));
                v185 = a3->f0x8_32;
                *(uint32_u *)&local_2348[12] = 6;
                *(uint128_t *)local_2348 = v_shuffle32x4(v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v183), *(uint128_u *)local_2348, 0, 1, 2, 7);
                if (__builtin_expect(!!(v182 >= 1), 1)) {
                    v186 = rcpps(v177);
                    v187 = *(ptr_u *)&local_118[16];
                    *(ptr_u *)&local_1e8[144] = v187;
                    v188 = v_shuffle32x4(v176 ^ u128(0x8000000080000000, 0x8000000080000000), v176, 0, 1, 2, 7);
                    v189 = v_shuffle32x4(v188, v188, 1, 2, 4, 7);
                    v190 = v_fneg32x4(v_shuffle32x4(v188, v188, 2, 0, 5, 7));
                    v191 = v_fmuladd32x4(v190, v_shuffle32x4(v184, v184, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v184, v184, 2, 0, 5, 7), v189));
                    v192 = v_fadd32x4(v191, v191);
                    v193 = v_shuffle32x4(v176, v176, 1, 2, 4, 7);
                    v194 = v_shuffle32x4(v176, v176, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v195 = v_fmul32x4(v_fcmp_une32x4(v177, v177 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v177, v186, u128(0xbf800000bf800000, 0xbf800000bf800000))), v186, v186), v_fadd32x4(v_fmuladd32x4(v179, v192, v184), v_fmuladd32x4(v190, v_shuffle32x4(v192, v192, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v192, v192, 2, 0, 5, 7), v189))));
                    v196 = (uint128_t)as_u32(v3 + 1.5f);
                    v197 = 0;
                    v198 = 0;
                    v199 = 0;
                    for (;;) {
                        *(uint64_u *)&local_1e8[160] = v198;
                        v200 = ((char *)(v187)) + (v197 << 4);
                        for (;;) {
                            local_238 = v_fmuladd32x4(v_shuffle32x4(v185, v185, 0, 0, 0, 0), u128(0xbf800000, 0x8000000000000000), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), u128(0x8000000080000000, 0x3f80000000000000), v_fmuladd32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), u128(0x8000000000000000, 0x800000003f800000), v_fneg32x4(v_fmul32x4(v179, u128(0x3f80000000000000, 0x0)))))));
                            local_228 = v195;
                            local_218 = *(uint128_t *)v200;
                            *(ptr_u *)(v10 - 8) = local_1e8;
                            *(ptr_u *)(v10 - 16) = local_2348;
                            if ((uint8_t)sub_144f72470(&local_218, v196, &local_228, &local_238, __unset(stack_28), __unset(stack_30)) != 0) break;
                            v197 = v197 + 1;
                            if (__builtin_expect(!!((uint64_t)v182 == v197), 1)) {
                                if ((*(uint8_t *)&local_1e8[160] & 1) == 0) goto L_b41;
                                goto break_b40;
                            }
                            v200 = ((char *)(v200)) + 16;
                        }
                        v197 = v197 + 1;
                        v201 = v_shuffle32x4(v_fsub32x4(v195, *(uint128_u *)v200), 0, 0, 1, 6, 3);
                        v202 = v_shuffle32x4(v_fmul32x4(v201, v201), 0, 0, 1, 2, 7);
                        v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                        v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                        v205 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v204) & v_fmul32x4(rsqrtps(v204), v201);
                        v206 = v_fmuladd32x4(v194, v_shuffle32x4(v205, v205, 1, 2, 4, 7), v_fmul32x4(v193, v_shuffle32x4(v205, v205, 2, 0, 5, 7)));
                        v207 = v_fadd32x4(v206, v206);
                        v199 = v_fmuladd32x4(v194, v_shuffle32x4(v207, v207, 1, 2, 4, 7), v_fmuladd32x4(v193, v_shuffle32x4(v207, v207, 2, 0, 5, 7), v_fmuladd32x4(v179, v207, v_fadd32x4(v199, v205))));
                        if (v197 == (uint64_t)v182) break;
                        v198 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        v187 = *(ptr_u *)&local_1e8[144];
                    }
                break_b40:
                    v208 = v_shuffle32x4(v_fmul32x4(v199, v199), 0, 0, 1, 2, 7);
                    v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                    v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                    local_348 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v210) & v_fmul32x4(v199, rsqrtps(v210));
                    sub_14428c020(((struct s_14003d350_38 *)(*(uint64_u *)&local_1e8[128])), &local_348);
                }
            L_b41:
                v2 = (struct s_1442a1d20_32 *)a6;
            } else {
                v211 = (float)(int64_t)(uint64_t)v8 * *(float_u *)(a5 + 80);
                v212 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
                local_338 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v214) & v_fmul32x4(v9, rsqrtps(v214));
                sub_14428c1e0(((struct s_14003d350_38 *)(v171)), &local_338, ~(uint128_t)(uint32_t)-(int32_t)(v211 < 0.0f) & insert128(0x3ecccccd, as_u32(f32_min_x86(0.4f, v211)), 0, 32));
            }
        }
    }
    v215 = (struct s_1442a1d20_46 *)v2->f0xb0_64;
    if (v215 == NULL) {
        return;
    }
    v216 = ((struct s_140049890_34 *)(*(ptr_u *)a5));
    if ((v216->f0x20_32 & v215->f0x60_32) == 0) {
        return;
    }
    v217 = *(uint128_t *)a3;
    v218 = a3->f0xc_32;
    v219 = v_shuffle32x4(v218, v218, 0, 0, 0, 0);
    v220 = v_fadd32x4(v217, v217);
    v221 = v_shuffle32x4(v217, v217, 1, 2, 4, 7);
    v222 = v_shuffle32x4(v217, v217, 2, 0, 5, 7);
    v223 = v_shuffle32x4(v220, v220, 1, 2, 4, 7);
    v224 = v_shuffle32x4(v220, v220, 2, 0, 5, 7);
    v225 = v_fmuladd32x4(v222, v220, v_fmul32x4(v223, v219));
    v226 = v_fmuladd32x4(v_fneg32x4(v219), v224, v_fmul32x4(v221, v220));
    v227 = v_fmuladd32x4(v_fneg32x4(v224), v222, v_fneg32x4(v_fmuladd32x4(v221, v223, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v228 = *(uint128_t *)(((char *)((void *)v215)) + 48);
    v229 = a3->f0x20_32;
    v230 = v_fmul32x4(v_shuffle32x4(v226, v_shuffle32x4(v227, v225, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v229, v229, 0, 0, 0, 0));
    v231 = a3->f0x24_32;
    v232 = v_fmul32x4(v_shuffle32x4(v225, v_shuffle32x4(v226, v227, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v231, v231, 0, 0, 0, 0));
    v233 = a3->f0x28_32;
    v234 = v_shuffle32x4(v232, 0, 0, 4, 1, 5);
    v235 = v232 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v236 = v_fmul32x4(v_shuffle32x4(v227, v_shuffle32x4(v225, v226, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v233, v233, 0, 0, 0, 0));
    v237 = *(uint128_t *)(((char *)((void *)v215)) + 32);
    v238 = v_shuffle32x4(v230, v236, 0, 4, 1, 5);
    v239 = v236 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v240 = v230 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v241 = ((char *)((void *)a3)) + 16;
    v242 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v228, v237), v_fneg32x4(*(uint128_u *)v241));
    v243 = v_shuffle32x4(v240, v239, 0, 4, 1, 5);
    v244 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v228, v237));
    v245 = v_zext32to64x2((uint64_t)v235);
    v246 = (uint32_t)v244;
    v247 = (uint32_t)v242;
    v248 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v240, v239, 2, 6, 3, 7), v_shuffle32x4(v235, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v244, v244, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v243, v245, 2, 6, 3, 7), v_shuffle32x4(v244, v244, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v243, v245, 0, 4, 1, 5), v_shuffle32x4(v246, v246, 0, 0, 0, 0))));
    v249 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v230, v236, 2, 6, 3, 7), v_shuffle32x4(v232, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v242, v242, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v238, v234, 2, 6, 3, 7), v_shuffle32x4(v242, v242, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v238, v234, 0, 4, 1, 5), v_shuffle32x4(v247, v247, 0, 0, 0, 0))));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_208, v_fadd32x4(v248, v249)) & v_fcmp_ole32x4(v_fsub32x4(v249, v248), *(uint128_u *)&local_208[16])) & 7) != 0) {
        return;
    }
    v250 = v215->f0x64_f32;
    v251 = sub_144e552d0(v216->f0x19_8);
    v252 = (struct s_1442a1d20_48 *)v215->f0x0_64;
    if (v252 == NULL) {
        return;
    }
    if (v252->f0x10_32 != v215->f0x8_32) {
        return;
    }
    v253 = (uint16_t)sub_144e25cf0(v252, v215->f0x10_32);
    if (v253 == -1) {
        return;
    }
    v254 = (struct s_1442a1d20_49 *)v252->f0x1a8_64;
    v255 = v254->f0x20_64 + (int64_t)v253 * 112;
    v256 = *(uint16_u *)(v255 + 26);
    v257 = *(uint16_u *)(v255 + 28);
    if (v256 >= v257) {
        return;
    }
    v258 = *(uint128_t *)a3;
    v259 = *(uint128_t *)&a3->f0x20_32;
    v260 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    *(float_u *)&local_1e8[96] = f32_min_x86(v250, as_f32((uint32_t)v251));
    v261 = v_fsub32x4(v260, *(uint128_u *)v241);
    v262 = v258 ^ u128(0x8000000080000000, 0x8000000080000000);
    v263 = v_shuffle32x4(v262, v258, 0, 1, 2, 7);
    v264 = rcpps(v259);
    v265 = v_shuffle32x4(v263, v263, 1, 2, 4, 7);
    v266 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v259, v264, u128(0xbf800000bf800000, 0xbf800000bf800000))), v264, v264) & v_fcmp_une32x4(v259 ^ u128(0x8000000080000000, 0x8000000080000000), v259);
    v267 = v_fneg32x4(v_shuffle32x4(v263, v263, 2, 0, 5, 7));
    v268 = v_fmuladd32x4(v267, v_shuffle32x4(v261, v261, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v261, v261, 2, 0, 5, 7), v265));
    v269 = v_fadd32x4(v268, v268);
    v270 = (uint32_t)v262;
    v271 = a3->f0xc_32;
    v272 = v_shuffle32x4(v271, v271, 0, 0, 0, 0);
    *(uint128_t *)&local_1e8[160] = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v272, v269, v261), v_fmuladd32x4(v267, v_shuffle32x4(v269, v269, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v269, v269, 2, 0, 5, 7), v265))), v266);
    v273 = *(uint128_t *)(((char *)((void *)v2)) + 64);
    v274 = v273 ^ u128(0x8000000080000000, 0x8000000080000000);
    v275 = v_shuffle32x4(v274, v273, 4, 1, 2, 7);
    v276 = v_shuffle32x4(v274, v273, 0, 5, 2, 7);
    v277 = v_fmul32x4(v266, *(uint128_u *)(((char *)((void *)v2)) + 96));
    v278 = v_fmuladd32x4(v_shuffle32x4(v275, v275, 1, 0, 7, 6), v_shuffle32x4(v262, v262, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v273, v274, 1, 2), v_shuffle32x4(v262, v262, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v276, v276, 3, 2, 5, 4), v_shuffle32x4(v270, v270, 0, 0, 0, 0), v_fmul32x4(v272, v273))));
    v279 = v_fadd32x4(v278, v278);
    v280 = v_shuffle32x4(v278, v278, 3, 3, 7, 7);
    v281 = v_shuffle32x4(v278, v278, 1, 2, 4, 7);
    v282 = v_shuffle32x4(v278, v278, 2, 0, 5, 7);
    v283 = v_shuffle32x4(v279, v279, 1, 2, 4, 7);
    v284 = v_shuffle32x4(v279, v279, 2, 0, 5, 7);
    v285 = v_fmuladd32x4(v282, v279, v_fmul32x4(v283, v280));
    v286 = v_fmuladd32x4(v_fneg32x4(v280), v284, v_fmul32x4(v281, v279));
    v287 = v_fmuladd32x4(v_fneg32x4(v284), v282, v_fneg32x4(v_fmuladd32x4(v281, v283, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v288 = (uint32_t)v277;
    v289 = v_fmul32x4(v_shuffle32x4(v286, v_shuffle32x4(v287, v285, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v288, v288, 0, 0, 0, 0));
    v290 = v_fmul32x4(v_shuffle32x4(v285, v_shuffle32x4(v286, v287, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v277, v277, 1, 1, 5, 5));
    v291 = v_fmul32x4(v_shuffle32x4(v287, v_shuffle32x4(v285, v286, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v277, v277, 2, 2, 6, 6));
    *(uint128_t *)&local_1e8[64] = v289 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)&local_1e8[144] = v290 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)&local_1e8[128] = v291 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)&local_1e8[80] = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
    v292 = (uint64_t)((uint32_t)v256 << 4) * 5;
    v293 = v257 - (uint64_t)v256;
    do {
        v294 = (void *)(v254->f0x28_64 + v292);
        v295 = ((struct s_14092ed90_37 *)(*(ptr_u *)(((char *)(v294)) + 48)));
        if (v295->f0x10_8 != 4) goto continue_b61;
        sub_144fcb040(((struct s_144fcb040_0 *)(v294)), local_1e8, v254);
        v296 = v295->f0x30_32;
        v297 = *(uint128_t *)local_1e8;
        v298 = *(uint128_t *)&local_1e8[48];
        v299 = v295->f0x34_32;
        v300 = *(uint128_t *)&local_1e8[16];
        v301 = *(uint128_t *)&local_1e8[32];
        v302 = v295->f0x38_32;
        v303 = v295->f0x28_32;
        v304 = v295->f0x20_32;
        v305 = v_fmuladd32x4(v301, v_shuffle32x4(v302, v302, 0, 0, 0, 0), v_fmuladd32x4(v300, v_shuffle32x4(v299, v299, 0, 0, 0, 0), v_fmuladd32x4(v297, v_shuffle32x4(v296, v296, 0, 0, 0, 0), v298)));
        v306 = v295->f0x24_32;
        v307 = v_fmuladd32x4(v301, v_shuffle32x4(v303, v303, 0, 0, 0, 0), v_fmuladd32x4(v300, v_shuffle32x4(v306, v306, 0, 0, 0, 0), v_fmuladd32x4(v297, v_shuffle32x4(v304, v304, 0, 0, 0, 0), v298)));
        v308 = v_fmin_x86_32x4(v307, v_fmin_x86_32x4(v305, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)));
        v309 = v_fmax_x86_32x4(v307, v_fmax_x86_32x4(v305, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
        v310 = v_fmul32x4(v_fadd32x4(v309, v308), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v311 = v_fmul32x4(v_fsub32x4(v309, v308), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v312 = (uint32_t)v310;
        v313 = (uint32_t)v311;
        v314 = v_fmuladd32x4(v291, v_shuffle32x4(v310, v310, 2, 2, 6, 6), v_fmuladd32x4(v290, v_shuffle32x4(v310, v310, 1, 1, 5, 5), v_fmuladd32x4(v289, v_shuffle32x4(v312, v312, 0, 0, 0, 0), *(uint128_u *)&local_1e8[160])));
        v315 = v_fmuladd32x4(v_shuffle32x4(v311, v311, 2, 2, 6, 6), *(uint128_u *)&local_1e8[128], v_fmuladd32x4(v_shuffle32x4(v311, v311, 1, 1, 5, 5), *(uint128_u *)&local_1e8[144], v_fmuladd32x4(v_shuffle32x4(v313, v313, 0, 0, 0, 0), *(uint128_u *)&local_1e8[64], *(uint128_t *)&local_1e8[80])));
        sub_144f01cb0(((void *)(a5)), local_2348);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_2348, v_fadd32x4(v315, v314)) & v_fcmp_ole32x4(v_fsub32x4(v314, v315), *(uint128_u *)&local_2348[16])) & 7) != 0) goto continue_b61;
        if (*(uint32_u *)local_118 == 0) {
            v316 = (struct s_1442a1d20_51 *)a5;
            v317 = *(uint64_u *)&local_118[32] + 296;
            sub_14531eee0(((struct s_140c8f740_41 *)(local_118)), ((struct s_1400ebd90_0 *)(*(uint64_u *)v317)), v316->f0x88_32);
            v318 = (int64_t)*(int32_u *)&local_118[4] << 4;
            __chkstk();
            v319 = v10 - v318;
            v320 = *(uint32_u *)&local_118[44];
            sub_14531ef50(((struct s_140256540_0 *)(local_118)), ((struct s_1400ebd90_0 *)(*(uint64_u *)v317)), ((void *)(v319)), v320);
            __chkstk();
            v11 = v319 - 6144;
            v321 = (struct s_1442a1d20_53 *)v316->f0x1b0_64;
            if (__builtin_expect(!!(v321 == NULL), 0)) {
                v10 = v11;
            } else {
                sub_14531eee0(((struct s_140c8f740_41 *)(local_138)), ((struct s_1400ebd90_0 *)(*(uint64_u *)v317)), v321->f0x8_32);
                v322 = (int64_t)*(int32_u *)&local_138[4] << 4;
                __chkstk();
                v10 = v11 - v322;
                sub_14531ef50(((struct s_140256540_0 *)(local_138)), ((struct s_1400ebd90_0 *)(*(uint64_u *)v317)), ((void *)(v10)), v320);
            }
        }
        v323 = (uint32_t)v297;
        v324 = (uint32_t)v298;
        v325 = v_fmuladd32x4(v289, v_shuffle32x4(v324, v324, 0, 0, 0, 0), *(uint128_u *)&local_1e8[160]);
        v326 = *(ptr_u *)&local_118[8];
        v327 = *(uint32_u *)&local_118[4];
        v328 = (uint32_t)v300;
        v329 = (uint32_t)v301;
        *(uint128_t *)local_328 = v_fmuladd32x4(v291, v_shuffle32x4(v297, v297, 2, 2, 6, 6), v_fmuladd32x4(v290, v_shuffle32x4(v297, v297, 1, 1, 5, 5), v_fmul32x4(v289, v_shuffle32x4(v323, v323, 0, 0, 0, 0))));
        *(uint128_t *)&local_328[16] = v_fmuladd32x4(v291, v_shuffle32x4(v300, v300, 2, 2, 6, 6), v_fmuladd32x4(v290, v_shuffle32x4(v300, v300, 1, 1, 5, 5), v_fmul32x4(v289, v_shuffle32x4(v328, v328, 0, 0, 0, 0))));
        *(uint128_t *)&local_328[32] = v_fmuladd32x4(v291, v_shuffle32x4(v301, v301, 2, 2, 6, 6), v_fmuladd32x4(v290, v_shuffle32x4(v301, v301, 1, 1, 5, 5), v_fmul32x4(v289, v_shuffle32x4(v329, v329, 0, 0, 0, 0))));
        *(uint128_t *)&local_328[48] = v_fmuladd32x4(v291, v_shuffle32x4(v298, v298, 2, 2, 6, 6), v_fmuladd32x4(v290, v_shuffle32x4(v298, v298, 1, 1, 5, 5), v325));
        v330 = v10 - 16;
        *(ptr_u *)v330 = local_2348;
        v331 = v10 - 24;
        *(uint64_u *)v331 = v11;
        v332 = v10 - 32;
        *(ptr_u *)v332 = local_328;
        v333 = sub_14211acd0(v327, v326, v3, ((struct s_141478990_1 *)(v295)), __unset(stack_28), __unset(stack_30), __unset(stack_38));
        if (__builtin_expect(!!((uint32_t)v333 != 0), 1)) {
            v334 = *(uint32_u *)local_118;
            v335 = ((struct s_1400ebd90_0 *)(*(ptr_u *)(*(uint64_u *)&local_118[32] + 296)));
            v336 = *(uint32_u *)&local_1e8[96];
            *(ptr_u *)v330 = local_2348;
            *(ptr_u *)v331 = local_2348;
            *(uint32_u *)v332 = v333;
            *(uint32_u *)(v10 - 8) = v336;
            sub_1401ce7c0(v335, v334, (uint32_t)v333, ((void *)(v11)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        }
        if (*(uint64_u *)(a5 + 432) == 0) goto continue_b61;
        v337 = *(ptr_u *)&local_138[8];
        v338 = *(uint32_u *)&local_138[4];
        *(ptr_u *)v330 = local_2348;
        *(uint64_u *)v331 = v11;
        *(ptr_u *)v332 = local_328;
        v339 = sub_14211acd0(v338, v337, v3, ((struct s_141478990_1 *)(v295)), __unset(stack_28), __unset(stack_30), __unset(stack_38));
        if ((uint32_t)v339 != 0) {
            v340 = *(uint32_u *)local_138;
            v341 = ((struct s_1400ebd90_0 *)(*(ptr_u *)(*(uint64_u *)&local_118[32] + 296)));
            v342 = *(uint32_u *)&local_1e8[96];
            *(ptr_u *)v330 = local_2348;
            *(ptr_u *)v331 = local_2348;
            *(uint32_u *)v332 = v339;
            *(uint32_u *)(v10 - 8) = v342;
            sub_1401ce7c0(v341, v340, (uint32_t)v339, ((void *)(v11)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        }
    continue_b61:
        v292 = v292 + 80;
        v293 = v293 - 1;
    } while (v293 != 0);
    return;
}

void sub_1442a33e0(struct s_1442a33e0_0 *a1, struct s_144de9070_0 *a2, struct s_1442a33e0_2 *a3, struct s_1442a33e0_3 *a4)
{
    uint16_t v1, v18;
    uint64_t v2, v3, v4, v6, v7, v8, v12, v13;
    uint8_t v5, v10, v11;
    void *v9, *v17;
    uint128_t v14, v15, v16, v19, v20, v21, v22, v23, v24;
    struct s_144802420_0 *v25;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;

    v1 = a1->f0x10e_16;
    if (v1 != 0) {
        v2 = a1->f0x10c_16;
        v3 = (uint32_t)v1 << 3;
        if (v3 + v2 <= a1->f0xa0_64) {
            v4 = v2 + a1->f0x98_64;
            v5 = (uint8_t)v4 & 3;
            v6 = v5 == 0 ? v4 : 0;
            if (v5 == 0) {
                v7 = 0;
                do {
                    v8 = a3->f0x8_64 + (v7 << 3);
                    if (*(uint8_t *)(v8 + 42) == 2) goto continue_b15;
                    *(uint64_u *)&local_a8[4] = 0x7e96769900000000;
                    *(uint32_u *)&local_a8[12] = 0x7cf0bdc2;
                    *(uint32_u *)local_a8 = *(uint32_u *)(v8 + 44);
                    v9 = (void *)(v6 + v7);
                    v10 = *(uint16_u *)(((char *)(v9)) + 6);
                    if ((v10 & 2) != 0) {
                        *(uint32_u *)local_a8 = *(uint32_u *)(((uint64_t)*(uint16_u *)(a4->f0x8_64 + 18) << 2) + a4->f0x0_64 + ((uint64_t)a4->f0x19_8 << 2));
                    }
                    *(uint32_u *)&local_a8[4] = *(uint32_u *)(v8 + 48);
                    if ((v10 & 4) != 0) {
                        *(uint32_u *)&local_a8[4] = *(uint32_u *)(((uint64_t)*(uint16_u *)(a4->f0x8_64 + 20) << 2) + a4->f0x0_64 + ((uint64_t)a4->f0x1a_8 << 2));
                    }
                    if ((v10 & 1) != 0) {
                        v11 = a4->f0x1b_8;
                        v12 = ((uint64_t)*(uint16_u *)(a4->f0x8_64 + 22) << 2) + a4->f0x0_64 + (uint64_t)v11 * 12;
                        v13 = *(uint64_u *)(v12 + 4);
                        a4->f0x1b_8 = v11 + 1;
                        v14 = *(uint32_u *)v12;
                        v15 = v_shuffle32x4(v_shuffle32x4(insert128(v14, v13, 64, 64), (uint128_t)v13, 0, 2, 5, 7), v14, 0, 1, 2, 4);
                    } else {
                        v15 = *(uint128_t *)v8;
                    }
                    v16 = v_fadd32x4(v15, *(uint128_u *)(v8 + 16));
                    v17 = ((char *)(v9)) + 4;
                    v18 = *(uint16_u *)v17;
                    if (v18 != 0xffff) {
                        sub_145090a20(a2, local_b8, v18);
                        v19 = *(uint128_t *)local_b8;
                        v20 = *(uint32_u *)&local_b8[12];
                        sub_144de8fd0(a2, local_b8, *(uint16_u *)v17);
                        v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
                        v22 = v_fneg32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7));
                        v23 = v_fmuladd32x4(v22, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v21, v_shuffle32x4(v16, v16, 2, 0, 5, 7)));
                        v24 = v_fadd32x4(v23, v23);
                        v16 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v24, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v16), *(uint128_u *)local_b8), v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v21)));
                    }
                    v25 = (struct s_144802420_0 *)a1->f0xb0_64;
                    local_98 = v16;
                    sub_144803940(v25, local_b8, a1->f0xb8_32, *(uint16_u *)(v8 + 40), ((uint64_t)(&local_98)), ((uint64_t)(local_a8)));
                    *(uint32_u *)v9 = *(uint32_u *)local_b8;
                continue_b15:
                    v7 = v7 + 8;
                } while (v3 != v7);
            }
        }
    }
    a4->f0x19_16 = 0;
    a4->f0x1b_8 = 0;
    return;
}

void sub_1442a3650(struct s_1442a3650_0 *a1, struct s_1400746e0_0 *a2, struct s_1442a3650_2 *a3)
{
    uint64_t r9;
    struct s_1442a3650_32 *v1, *v26;
    uint16_t v2, v69, v74, v75, v85, v93;
    uint8_t v3, v8, v20, v21, v22, v23, v24, v35, v83, v84;
    uint32_t v4, v13, v15, v92, v100;
    uint64_t v5, v6, v7, v9, v11, v14, v17, v18, v25, v30, v31, v33, v34, v36, v37, v40, v44, v56, v71,
        v72, v82, v86, v87, v88, v90, v94, v95, v96, v98;
    void *v10, *v12, *v16, *v19, *v32, *v46, *v54, *v57, *v59, *v63, *v67, *v70, *v73, *v76, *v89, *v97;
    struct s_1442a3650_33 *v27, *v28;
    struct s_1442a3650_34 *v29;
    uint128_t v38, v39, v41, v42, v49, v50, v51, v52, v62, v64, v65, v66, v77, v78, v79;
    uint32_t v43, v53;
    v256_t v45, v47, v48, v58, v60, v61;
    uint16_t v55;
    struct s_1442a3650_36 *v68;
    struct s_141052e30_0 *v80;
    struct s_1442a3d50_1 *v81;
    struct s_1442a3650_37 *v91;
    struct s_1442a3650_38 *v99;
    uint64_t local_c8;
    uint8_t local_bc[4];
    uint8_t local_b8[64];

    v1 = (struct s_1442a3650_32 *)a1->f0x80_64;
    v2 = a1->f0x10e_16;
    v3 = 1;
    local_c8 = (uint64_t)a2;
    if (v2 == 0) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = a1->f0x10c_16;
        v7 = (uint64_t)v2 << 3;
        if (__builtin_expect(!!(v7 + v6 > a1->f0xa0_64), 0)) {
            v4 = 0;
            v5 = 0;
        } else {
            v5 = v6 + a1->f0x98_64;
            v8 = (uint8_t)v5 & 3;
            v9 = v8 == 0 ? v5 : 0;
            if (v8 != 0) {
                v4 = 0;
                v5 = 0;
            } else {
                v10 = (void *)v1->f0x160_64;
                v11 = 0;
                do {
                    *(uint32_u *)local_b8 = 0xffffffff;
                    v12 = ((char *)(v10)) + (v11 << 3);
                    if (*(uint8_t *)(((char *)(v12)) + 43) == 1) goto continue_b8;
                    v13 = *(uint32_u *)(((char *)(v12)) + 36);
                    if (v13 != 0) {
                        v14 = sub_1400746e0(a2, v13, local_b8);
                        a2 = (struct s_1400746e0_0 *)local_c8;
                        if ((uint8_t)v14 != 0) {
                            r9 = __clobbered_r9;
                            goto continue_b8;
                        }
                        r9 = __clobbered_r9;
                    }
                    a1->f0x134_8 = a1->f0x134_8 | 2;
                continue_b8:
                    *(uint16_u *)(v9 + v11 + 4) = *(uint16_u *)local_b8;
                    v11 = v11 + 8;
                } while (v7 != v11);
                v1 = (struct s_1442a3650_32 *)a1->f0x80_64;
                v4 = v2;
                v3 = 0;
            }
        }
    }
    sub_14508a0f0(((struct s_140b3a1d0_37 *)(v1->f0x218_64)), ((struct s_140004ce0_1 *)(local_b8)));
    v15 = *(uint32_u *)&local_b8[8];
    if (v15 != 0) {
        v16 = *(ptr_u *)local_b8;
        v17 = (uint64_t)v15 << 3;
        v18 = 0;
        do {
            v19 = ((char *)(v16)) + v18;
            v20 = *(uint8_t *)v19;
            if (v20 == 11) {
                v21 = *(uint8_t *)(((char *)(v19)) + 2);
                if (v4 <= v21) goto continue_b23;
                v22 = v21;
                r9 = (r9 & 0xffffffffffff0000) | 1;
            } else if (v20 == 10) {
                v23 = *(uint8_t *)(((char *)(v19)) + 2);
                if (v4 <= v23) goto continue_b23;
                v22 = v23;
                r9 = (r9 & 0xffffffffffff0000) | 4;
            } else {
                if (v20 != 9) goto continue_b23;
                v24 = *(uint8_t *)(((char *)(v19)) + 2);
                if (v4 <= v24) goto continue_b23;
                v22 = v24;
                r9 = (r9 & 0xffffffffffff0000) | 2;
            }
            v25 = v5 + ((uint64_t)v22 << 3) + 6;
            *(uint16_u *)v25 = *(uint16_u *)v25 | (uint16_t)r9;
        continue_b23:
            v18 = v18 + 8;
        } while (v17 != v18);
    }
    v26 = (struct s_1442a3650_32 *)a1->f0x80_64;
    v27 = (struct s_1442a3650_33 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(288, 8);
    if (v27 == NULL) {
        v28 = (struct s_1442a3650_33 *)a1->f0x88_64;
        *(ptr_u *)&local_b8[48] = ((char *)((void *)a1)) + 136;
        if (v28 == NULL) goto L_b32;
        a1->f0x88_64 = 0;
    } else {
        sub_1447e1800(v27, ((struct s_1447e1800_1 *)(((char *)((void *)v26)) + 40)));
        v28 = (struct s_1442a3650_33 *)a1->f0x88_64;
        *(ptr_u *)&local_b8[48] = ((char *)((void *)a1)) + 136;
        if (v28 == v27) {
            v28 = v27;
        } else {
            a1->f0x88_64 = (uint64_t)v27;
            if (v28 == NULL) goto L_b32;
        }
    }
    sub_140fd44a0(v28);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 32);
L_b32:
    v29 = (struct s_1442a3650_34 *)local_c8;
    if (v3 == 0) {
        *(ptr_u *)&local_b8[56] = a3;
        v30 = 0;
        v31 = v4;
        do {
            v32 = *(ptr_u *)a1->f0x88_64;
            v33 = *(uint64_u *)(a1->f0x80_64 + 352) + (v30 << 3);
            v34 = (uint32_t)*(uint16_u *)(v33 + 40) << 4;
            if ((*(uint8_t *)(v5 + v30 + 6) & 1) != 0) {
                v35 = a3->f0x1b_8;
                v36 = ((uint64_t)*(uint16_u *)(a3->f0x8_64 + 22) << 2) + a3->f0x0_64 + (uint64_t)v35 * 12;
                v37 = *(uint64_u *)(v36 + 4);
                a3->f0x1b_8 = v35 + 1;
                v38 = *(uint32_u *)v36;
                v39 = v_shuffle32x4(v_shuffle32x4(insert128(v38, v37, 64, 64), (uint128_t)v37, 0, 2, 5, 7), v38, 0, 1, 2, 4);
            } else {
                v39 = *(uint128_t *)(((char *)(v32)) + v34);
            }
            if (*(uint8_t *)(v33 + 43) == 0) {
                v40 = sub_1400746e0(v29, *(uint32_u *)(v33 + 36), local_bc);
                v29 = (struct s_1442a3650_34 *)local_c8;
                if ((uint8_t)v40 == 0) {
                    v41 = u128(0x3f80000000000000, 0x0);
                    v42 = 0;
                    goto continue_b47;
                }
                v43 = *(uint32_u *)local_bc;
                if (v43 == -1) {
                    v44 = v29->f0x0_64 + (uint64_t)v29->f0x1d8_32 * 48;
                    v45 = *(v256_u *)v44;
                    v46 = (void *)(v44 + 16);
                    *(v256_u *)&local_b8[16] = *(v256_u *)v46;
                    *(v256_u *)local_b8 = v45;
                    v47 = *(v256_u *)v44;
                    v48 = *(v256_u *)v46;
                    v49 = trunc128_256(v48);
                    v50 = extract128_256(v48, 128);
                    v51 = trunc128_256(v47);
                    v52 = extract128_256(v47, 128);
                    v42 = *(uint128_t *)&local_b8[16];
                } else {
                    v53 = v29->f0x1d8_32;
                    v54 = (void *)v29->f0x0_64;
                    v55 = *(uint16_u *)(((char *)(v54)) + (int64_t)v53 * 96 + ((int64_t)v43 << 1) + 48);
                    if (v55 == -1) {
                        sub_144da5ae0(v29, local_b8, (uint32_t)v43);
                        v42 = *(uint128_t *)&local_b8[16];
                        sub_144da5ae0(((struct class_146699e40 *)(local_c8)), local_b8, (uint32_t)v43);
                        v29 = (struct s_1442a3650_34 *)local_c8;
                        v41 = *(uint128_t *)local_b8;
                        a3 = ((struct s_1442a3650_2 *)(*(ptr_u *)&local_b8[56]));
                        goto continue_b47;
                    }
                    v56 = (int64_t)v55 * 48 + ((uint64_t)v54 + (uint64_t)(uint32_t)v53 * 48);
                    v57 = (void *)(v56 + 48);
                    v58 = *(v256_u *)v57;
                    v59 = (void *)(v56 + 64);
                    *(v256_u *)&local_b8[16] = *(v256_u *)v59;
                    *(v256_u *)local_b8 = v58;
                    v60 = *(v256_u *)v57;
                    v61 = *(v256_u *)v59;
                    v49 = trunc128_256(v61);
                    v50 = extract128_256(v61, 128);
                    v51 = trunc128_256(v60);
                    v52 = extract128_256(v60, 128);
                    v42 = *(uint128_t *)&local_b8[16];
                }
                *(v256_u *)&local_b8[16] = concat256_128(v50, v49);
                *(v256_u *)local_b8 = concat256_128(v52, v51);
                v41 = *(uint128_t *)local_b8;
                a3 = ((struct s_1442a3650_2 *)(*(ptr_u *)&local_b8[56]));
            } else {
                v41 = u128(0x3f80000000000000, 0x0);
                v42 = 0;
            }
        continue_b47:
            v62 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
            v63 = ((char *)(v32)) + v34;
            v64 = v_fneg32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7));
            v65 = v_fmuladd32x4(v64, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v62, v_shuffle32x4(v39, v39, 2, 0, 5, 7)));
            v66 = v_fadd32x4(v65, v65);
            *(uint128_t *)v63 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v66, v_shuffle32x4(v41, v41, 3, 3, 7, 7), v_fadd32x4(v42, v39)), v_fmuladd32x4(v64, v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7), v62))), *(uint128_u *)v63, 0, 1, 2, 7);
            v30 = v30 + 8;
            v31 = v31 - 1;
        } while (v31 != 0);
    }
    v67 = *(ptr_u *)&local_b8[48];
    a3->f0x1b_8 = 0;
    v68 = ((struct s_141053010_0 *)(*(ptr_u *)v67));
    v69 = v68->f0x18_16;
    if (v69 != 0) {
        v70 = (void *)v68->f0x10_64;
        v71 = (uint32_t)v69 << 4;
        v72 = 0;
        do {
            v73 = ((char *)(v70)) + v72;
            v74 = *(uint16_u *)v73;
            v75 = *(uint16_u *)(((char *)(v73)) + 2);
            if ((v74 | v75) != 0) {
                v76 = (void *)v68->f0x0_64;
                v77 = v_fsub32x4(*(uint128_t *)(((char *)(v76)) + ((uint32_t)v74 << 4)), *(uint128_u *)(((char *)(v76)) + ((uint32_t)v75 << 4)));
                v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                *(float_u *)(((char *)(v73)) + 4) = f32_max_x86(1e-6f, as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))))));
            }
            v72 = v72 + 16;
        } while (v71 != v72);
    }
    v80 = (struct s_141052e30_0 *)a1->f0xb0_64;
    *(uint16_u *)local_bc = 257;
    sub_141052e30(v80, local_b8, v68, local_bc);
    v81 = (struct s_1442a3d50_1 *)local_c8;
    a1->f0xb8_32 = *(uint32_u *)local_b8;
    sub_1442a55e0(a1, v81, ((struct s_140001140_32 *)(a1->f0x80_64 + 344)), a3);
    sub_14428dc80(a1, ((void *)(*(uint64_u *)a1->f0x88_64)));
    v82 = sub_140b39f40(a1, v81, 1);
    v83 = a1->f0x134_8;
    v84 = (uint8_t)v82 != 0 ? (uint32_t)(v83 & 2) : 2;
    a1->f0x134_8 = (v83 & 0xfd) | v84;
    if (v84 == 0) {
        sub_1442a3d50(a1, v81, a3); return;
    }
    v85 = a1->f0x106_16;
    if (__builtin_expect(!!(v85 != 0), 0)) {
        v86 = a1->f0x104_16;
        v87 = (uint32_t)v85 << 4;
        v88 = v86 + a1->f0x98_64;
        v89 = (void *)(v87 + (v87 + v86 > a1->f0xa0_64 ? 0 : (((uint8_t)v88 & 7) != 0 ? 0 : v88)) - 16);
        v90 = (uint64_t)v85 + 1;
        for (;;) {
            v91 = ((struct s_1400189b0_35 *)(*(ptr_u *)v89));
            if (v91 != NULL) {
                v92 = atomic_add32((uint64_t)&v91->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v92 == 1), 0)) {
                    VCALL(v91, 0)(v91, 1);
                }
            }
            v90 = v90 - 1;
            v89 = ((char *)(v89)) - 16;
            if (v90 < 2) break;
        }
    }
    a1->f0x106_16 = 0;
    v93 = a1->f0x102_16;
    if (__builtin_expect(!!(v93 != 0), 0)) {
        v94 = a1->f0x100_16;
        v95 = (uint32_t)v93 << 4;
        v96 = v94 + a1->f0x98_64;
        v97 = (void *)(v95 + (v95 + v94 > a1->f0xa0_64 ? 0 : (((uint8_t)v96 & 7) != 0 ? 0 : v96)) - 16);
        v98 = (uint64_t)v93 + 1;
        for (;;) {
            v99 = ((struct s_1400189b0_35 *)(*(ptr_u *)v97));
            if (v99 != NULL) {
                v100 = atomic_add32((uint64_t)&v99->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v100 == 1), 0)) {
                    VCALL(v99, 0)(v99, 1);
                }
            }
            v98 = v98 - 1;
            v97 = ((char *)(v97)) - 16;
            if (v98 < 2) break;
        }
    }
    a1->f0x102_16 = 0;
    if (a1->f0xb8_32 == 0) {
        return;
    }
    sub_1412a0060(((struct s_1400ebd90_0 *)(a1->f0xb0_64)));
    sub_1410770d0(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32);
    a1->f0xb8_32 = 0;
    sub_1412a0070(((struct s_1400ebd90_0 *)(a1->f0xb0_64))); return;
}

void sub_1442a3d50(struct s_1442a3d50_0 *a1, struct s_1442a3d50_1 *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1442a3d50_32 *v1;
    uint32_t v2, v24;
    uint16_t v3, v8, v38, v44, v45, v54, v58;
    uint64_t v4, v5, v7, v9, v10, v12, v13, v14, v15, v18, v19, v20, v22, v26, v33, v34, v41, v47, v56,
        v57, v59, v60, v61, v62;
    void *v6, *v17, *v25, *v27, *v29, *v30, *v40, *v55;
    uint8_t v11, v21, v28, v32;
    struct s_1442a0540_2 *v16;
    struct s_1442a3d50_36 *v23;
    struct s_1442a3d50_37 *v31;
    uint128_t v35, v36, v37, v43, v49, v50, v51, v52;
    int32_t v39;
    int16_t v42, v46;
    v256_t v48;
    struct s_1442a3d50_33 *v53;
    uint8_t local_118[56];
    uint128_t local_d8;
    uint8_t local_c8[96];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = (struct s_1442a3d50_32 *)a1->f0x88_64;
    *(ptr_u *)&local_c8[72] = a3;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = a1->f0xb8_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x8_16;
    if (v3 == 0) {
        return;
    }
    if ((uint8_t)sub_14508bf20(((struct s_1400ebd90_33 *)(*(uint64_u *)(a1->f0xb0_64 + 760))), v2) == 0) {
        return;
    }
    *(uint32_u *)&local_c8[68] = v3;
    v4 = (uint32_t)v3 << 4;
    __chkstk();
    v5 = (uint64_t)local_118 - v4;
    v6 = (void *)v1->f0x0_64;
    v7 = 0;
    do {
        *(uint128_t *)(v5 + v7) = *(uint128_t *)(((char *)(v6)) + v7);
        v7 = v7 + 16;
    } while (v4 != v7);
    v8 = a1->f0x10e_16;
    if (__builtin_expect(!!(v8 != 0), 1)) {
        v9 = a1->f0x10c_16;
        if (__builtin_expect(!!(v9 + ((uint64_t)v8 << 3) <= a1->f0xa0_64), 1)) {
            v10 = v9 + a1->f0x98_64;
            v11 = (uint8_t)v10 & 3;
            v12 = v11 == 0 ? v10 : 0;
            if (v11 == 0) {
                v13 = *(uint64_u *)&local_c8[72];
                *(ptr_u *)&local_c8[56] = a2;
                *(uint64_u *)&local_c8[80] = v10;
                *(uint64_u *)&local_c8[88] = v13 + 27;
                v14 = 0;
                v15 = 5;
                do {
                    sub_14508aee0(a1, (uint32_t)v14);
                    v16 = ((struct class_146699e40 *)(*(ptr_u *)&local_c8[56]));
                    *(uint64_u *)(v5 - 16) = *(uint64_u *)&local_c8[72];
                    sub_1442a0540(a1, local_118, v16, (uint32_t)v14, __unset(stack_28));
                    *(uint128_t *)(v5 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(a1->f0x80_64 + 352) + (v15 << 3)) << 4)) = *(uint128_t *)local_118;
                    if ((*(uint8_t *)(v12 + (v14 << 3) + 6) & 1) != 0) {
                        v17 = *(ptr_u *)&local_c8[88];
                        *(uint8_t *)v17 = *(uint8_t *)v17 + 1;
                    }
                    v14 = v14 + 1;
                    v15 = v15 + 8;
                } while (v8 != v14);
                *(uint8_t *)*(uint64_u *)&local_c8[88] = 0;
                v18 = 0;
                v19 = v5;
                v20 = 0;
                do {
                    if ((uint8_t)sub_14508aee0(a1, (uint32_t)v18) == 0) {
                        *(uint128_t *)(((uint32_t)(uint16_t)v20 << 4) + (a1->f0x12c_16 + a1->f0x98_64)) = *(uint128_t *)v19;
                        v20 = (uint32_t)(v20 + 1);
                    }
                    v18 = v18 + 1;
                    v19 = v19 + 16;
                } while (v8 != v18);
                v21 = 0;
                a2 = ((struct class_146699e40 *)(*(ptr_u *)&local_c8[56]));
                v22 = v8;
                goto L_b19;
            }
        }
    }
    v23 = ((struct s_14006a390_32 *)(*(ptr_u *)&local_c8[72]));
    *(uint64_u *)&local_c8[80] = 0;
    v23->f0x1b_8 = 0;
    *(ptr_u *)&local_c8[88] = ((char *)((void *)v23)) + 27;
    v21 = 1;
    v22 = 0;
L_b19:
    v24 = *(uint32_u *)&local_c8[68];
    sub_140ef4340(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32, ((void *)(v5)), v24);
    sub_140ef42f0(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32, v24);
    ((struct class_14667c180 *)((struct class_14667c180 *)local_118))->ctor_5(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32);
    *(uint32_u *)&local_118[40] = *(uint32_u *)&local_118[40] + 1;
    memset(((void *)(*(uint64_u *)&local_118[48])), 0, v4);
    v25 = *(ptr_u *)&local_c8[80];
    if (v21 == 0) {
        v26 = 0;
        do {
            v27 = ((char *)(v25)) + v26;
            v28 = *(uint16_u *)(((char *)(v27)) + 6);
            if (*(uint32_u *)v27 == 0) {
                if ((v28 & 1) != 0) {
                    v29 = *(ptr_u *)&local_c8[88];
                    *(uint8_t *)v29 = *(uint8_t *)v29 + 1;
                }
            } else {
                v30 = *(ptr_u *)(a1->f0x80_64 + 352);
                if ((v28 & 1) != 0) {
                    v31 = ((struct s_1442a3d50_37 *)(*(ptr_u *)&local_c8[72]));
                    v32 = v31->f0x1b_8;
                    v33 = ((uint64_t)*(uint16_u *)(v31->f0x8_64 + 22) << 2) + v31->f0x0_64 + (uint64_t)v32 * 12;
                    v34 = *(uint64_u *)(v33 + 4);
                    v31->f0x1b_8 = v32 + 1;
                    v35 = *(uint32_u *)v33;
                    v36 = v_shuffle32x4(v_shuffle32x4(insert128(v35, v34, 64, 64), (uint128_t)v34, 0, 2, 5, 7), v35, 0, 1, 2, 4);
                } else {
                    v36 = *(uint128_t *)(((char *)(v30)) + (v26 << 3));
                }
                v37 = v_fadd32x4(v36, *(uint128_u *)(((char *)(v30)) + (v26 << 3) + 16));
                v38 = *(uint16_u *)(((char *)(v27)) + 4);
                if (v38 != 0xffff) {
                    v39 = a2->f0x1d8_32;
                    v40 = (void *)a2->f0x0_64;
                    v41 = (int64_t)v39 * 96 + (uint64_t)v40;
                    v42 = *(uint16_u *)(v41 + ((uint64_t)v38 << 1) + 48);
                    if (v42 == -1) {
                        sub_144da5ae0(a2, local_c8, v38);
                        v43 = *(uint128_t *)local_c8;
                        v44 = *(uint16_u *)(*(uint64_u *)&local_c8[80] + v26 + 4);
                        v45 = *(uint16_u *)(v41 + ((uint64_t)v44 << 1) + 48);
                        if (v45 == 0xffff) {
                            sub_144da5ae0(a2, local_c8, v44);
                            goto L_b37;
                        }
                        v46 = v45;
                    } else {
                        *(v256_u *)local_c8 = *(v256_u *)(((char *)(v40)) + (uint64_t)(uint32_t)v39 * 48 + (int64_t)v42 * 48 + 48);
                        v46 = v42;
                        v43 = *(uint128_t *)local_c8;
                    }
                    v47 = (int64_t)v46 * 48 + ((uint64_t)v40 + (uint64_t)(uint32_t)v39 * 48);
                    v48 = *(v256_u *)(v47 + 48);
                    *(v256_u *)&local_c8[16] = *(v256_u *)(v47 + 64);
                    *(v256_u *)local_c8 = v48;
                L_b37:
                    v49 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
                    v50 = v_fneg32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7));
                    v51 = v_fmuladd32x4(v50, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v49, v_shuffle32x4(v37, v37, 2, 0, 5, 7)));
                    v52 = v_fadd32x4(v51, v51);
                    v37 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v52, v_shuffle32x4(v43, v43, 3, 3, 7, 7), v37), v_fmuladd32x4(v50, v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v49))), *(uint128_u *)&local_c8[16]);
                    v25 = *(ptr_u *)&local_c8[80];
                }
                v53 = (struct s_1442a3d50_33 *)a1->f0xb0_64;
                local_d8 = v37;
                sub_1401ce810(((void *)(v53->f0x230_64)), ((void *)(*(uint64_u *)(v53->f0x2f8_64 + 8))), *(uint32_u *)(((char *)(v25)) + v26), &local_d8);
            }
            v26 = v26 + 8;
            v22 = v22 - 1;
        } while (v22 != 0);
    }
    *(uint8_t *)*(uint64_u *)&local_c8[88] = 0;
    if (a1->f0xbc_32 == -1 || a1->f0xc0_32 == -1) {
        a1->f0x134_8 = a1->f0x134_8 | 8;
        return;
    }
    v54 = a1->f0x116_16;
    if (v54 == 0) {
        v55 = NULL;
    } else {
        v56 = a1->f0x114_16;
        if (((uint32_t)v54 << 5) + v56 > a1->f0xa0_64) {
            v55 = NULL;
        } else {
            v57 = v56 + a1->f0x98_64;
            v55 = (void *)(((uint8_t)v57 & 0xf) == 0 ? v57 : 0);
        }
    }
    v58 = a1->f0x11e_16;
    if (v58 == 0) {
        v59 = 0;
        sub_1442a4c60(a1, a2, v55, v59);
    } else {
        v60 = a1->f0x11c_16;
        if (__builtin_expect(!!(((uint32_t)v58 << 5) + v60 > a1->f0xa0_64), 0)) {
            v61 = 0;
        } else {
            v62 = v60 + a1->f0x98_64;
            v61 = ((uint8_t)v62 & 0xf) == 0 ? v62 : 0;
        }
        sub_1442a4c60(a1, a2, v55, v61);
    }
    a1->f0x134_8 = a1->f0x134_8 | 8;
    return;
}

void sub_1442a4290(struct s_1442a4290_0 *a1, void *a2, struct s_1442a4290_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1442a4290_32 *v1;
    uint16_t v2, v29, v30, v31, v32;
    uint64_t v3, v4, v5, v6, v8, v11, v13, v14, v23, v25, v26, v27, v37, v45;
    uint8_t v7, v12;
    void *v9, *v17, *v22, *v24, *v28, *v39, *v47, *v49;
    struct s_1442a4290_33 *v10;
    uint128_t v15, v16, v33, v34, v41, v42, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63;
    uint32_t v18, v21;
    struct s_1442a4290_35 *v19;
    uint32_t v20, v51;
    int16_t v35, v43;
    struct s_144da5ae0_0 *v36;
    v256_t v38, v40, v46, v48;
    struct s_144da5ae0_0 *v44;
    uint8_t local_1d8[28];
    uint8_t local_1b0[104];
    uint8_t local_148[80];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_1442a4290_32 *)a1->f0x88_64;
    *(ptr_u *)&local_148[72] = a2;
    if (v1->f0x18_16 == 0) {
        return;
    }
    v2 = a1->f0x10e_16;
    *(ptr_u *)&local_148[64] = local_f8;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = a1->f0x10c_16;
        v5 = (uint64_t)v2 << 3;
        if (__builtin_expect(!!(v5 + v4 > a1->f0xa0_64), 0)) {
            v3 = 0;
        } else {
            v6 = v4 + a1->f0x98_64;
            v7 = (uint8_t)v6 & 3;
            v3 = v7 == 0 ? v6 : 0;
            if (v7 == 0) {
                v8 = (uint32_t)v2 << 4;
                __chkstk();
                v9 = (void *)a3->f0x0_64;
                v10 = (struct s_1442a4290_33 *)a3->f0x8_64;
                *(ptr_u *)&local_148[64] = ((char *)((void *)local_1d8)) - v8;
                v11 = 0;
                do {
                    if (__builtin_expect(!!((*(uint8_t *)(v3 + v11 + 6) & 1) != 0), 1)) {
                        v12 = a3->f0x1b_8;
                        v13 = (uint64_t)v9 + ((uint64_t)v10->f0x16_16 << 2) + (uint64_t)v12 * 12;
                        v14 = *(uint64_u *)(v13 + 4);
                        a3->f0x1b_8 = v12 + 1;
                        v15 = *(uint32_u *)v13;
                        v16 = v_shuffle32x4(v_shuffle32x4(insert128(v15, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v15, 0, 1, 2, 4);
                    } else {
                        v16 = *(uint128_t *)(*(uint64_u *)(a1->f0x80_64 + 352) + (v11 << 3));
                    }
                    *(uint128_t *)(*(uint64_u *)&local_148[64] + (v11 << 1)) = v16;
                    v11 = v11 + 8;
                } while (v5 != v11);
            }
        }
    }
    a3->f0x1b_8 = 0;
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_1d8))->ctor_2(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32);
    v17 = *(ptr_u *)&local_1d8[16];
    ((struct class_14667c180 *)((struct class_14667c180 *)local_1b0))->ctor_2(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), a1->f0xb8_32);
    v18 = *(uint32_u *)&local_1d8[24];
    if (v18 < 1) {
        return;
    }
    v19 = ((struct s_140da82e0_42 *)(*(ptr_u *)&local_148[72]));
    v20 = *(uint32_u *)&local_1b0[40];
    *(ptr_u *)&local_1b0[72] = v17;
    *(uint64_u *)&local_1b0[80] = v18;
    *(uint64_u *)&local_1b0[56] = v3;
    v21 = v19->f0x1d8_32;
    v22 = (void *)v19->f0x0_64;
    v23 = (int64_t)v21 * 96 + (uint64_t)v22;
    v24 = *(ptr_u *)&local_1b0[48];
    *(ptr_u *)&local_1b0[64] = ((char *)(v22)) + (uint64_t)(uint32_t)v21 * 48 + 48;
    *(uint64_u *)&local_1b0[88] = v23;
    *(ptr_u *)&local_1b0[96] = v24;
    v25 = 0;
    v26 = v18;
    v27 = 0;
    do {
        v28 = ((char *)(v17)) + (v25 << 2);
        v29 = *(uint16_u *)v28;
        v30 = *(uint16_u *)(((char *)(v28)) + 2);
        if ((v29 | v30) == 0) goto continue_b25;
        v31 = *(uint16_u *)(v3 + ((uint64_t)v29 << 3) + 4);
        v32 = *(uint16_u *)(v3 + ((uint64_t)v30 << 3) + 4);
        if (v31 == 0xffff) {
            v33 = u128(0x3f80000000000000, 0x0);
            v34 = 0;
        } else {
            v35 = *(uint16_u *)(v23 + ((uint64_t)v31 << 1) + 48);
            if (v35 == -1) {
                v36 = ((struct class_146699e40 *)(*(ptr_u *)&local_148[72]));
                *(uint32_u *)&local_148[60] = v20;
                sub_144da5ae0(v36, local_148, v31);
                v34 = *(uint128_t *)&local_148[16];
                sub_144da5ae0(v36, local_148, v31);
                v23 = *(uint64_u *)&local_1b0[88];
                v20 = *(uint32_u *)&local_148[60];
                v26 = *(uint64_u *)&local_1b0[80];
                v24 = *(ptr_u *)&local_1b0[96];
                v17 = *(ptr_u *)&local_1b0[72];
            } else {
                v37 = *(uint64_u *)&local_1b0[64] + (int64_t)v35 * 48;
                v38 = *(v256_u *)v37;
                v39 = (void *)(v37 + 16);
                *(v256_u *)&local_148[16] = *(v256_u *)v39;
                *(v256_u *)local_148 = v38;
                v40 = *(v256_u *)v37;
                v34 = *(uint128_t *)&local_148[16];
                *(v256_u *)&local_148[16] = *(v256_u *)v39;
                *(v256_u *)local_148 = v40;
            }
            v33 = *(uint128_t *)local_148;
        }
        if (v32 == 0xffff) {
            v41 = u128(0x3f80000000000000, 0x0);
            v42 = 0;
        } else {
            v43 = *(uint16_u *)(v23 + ((uint64_t)v32 << 1) + 48);
            if (v43 == -1) {
                v44 = ((struct class_146699e40 *)(*(ptr_u *)&local_148[72]));
                sub_144da5ae0(v44, local_148, v32);
                v42 = *(uint128_t *)&local_148[16];
                sub_144da5ae0(v44, local_148, v32);
                v20 = v20;
                v24 = *(ptr_u *)&local_1b0[96];
                v26 = *(uint64_u *)&local_1b0[80];
                v17 = *(ptr_u *)&local_1b0[72];
                v23 = *(uint64_u *)&local_1b0[88];
            } else {
                v45 = *(uint64_u *)&local_1b0[64] + (int64_t)v43 * 48;
                v46 = *(v256_u *)v45;
                v47 = (void *)(v45 + 16);
                *(v256_u *)&local_148[16] = *(v256_u *)v47;
                *(v256_u *)local_148 = v46;
                v48 = *(v256_u *)v45;
                v42 = *(uint128_t *)&local_148[16];
                *(v256_u *)&local_148[16] = *(v256_u *)v47;
                *(v256_u *)local_148 = v48;
            }
            v41 = *(uint128_t *)local_148;
        }
        v49 = *(ptr_u *)&local_148[64];
        v50 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
        v3 = *(uint64_u *)&local_1b0[56];
        v51 = v20 + 1;
        v52 = *(uint128_t *)(((char *)(v49)) + ((uint32_t)v29 << 4));
        v53 = v_fneg32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7));
        v54 = v_fmuladd32x4(v53, v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v50));
        v55 = v_fadd32x4(v54, v54);
        v56 = *(uint128_t *)(((char *)(v49)) + ((uint32_t)v30 << 4));
        v57 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
        v58 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
        v59 = v_fmuladd32x4(v_fneg32x4(v58), v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v57));
        v60 = v_fadd32x4(v59, v59);
        v61 = v_fadd32x4(v_fmuladd32x4(v58, v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7), v57))), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v60), v_shuffle32x4(v41, v41, 3, 3, 7, 7), v_fmuladd32x4(v55, v_shuffle32x4(v33, v33, 3, 3, 7, 7), v_fsub32x4(v_fadd32x4(v34, v52), v_fadd32x4(v42, v56)))), v_fmuladd32x4(v53, v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7), v50))));
        v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        *(float_u *)(((char *)(v24)) + ((uint32_t)v25 & 0xfffffffc)) = f32_max_x86(1e-6f, as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))))));
        *(uint32_u *)&local_1b0[40] = v51;
        v20 = v51;
    continue_b25:
        v27 = v27 + 1;
        v25 = v25 + 4;
    } while (v27 < v26);
    return;
}

void sub_1442a4790(struct s_1442a4790_0 *a1, struct s_1442a4c60_1 *a2, struct s_1442a4790_2 *a3)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v8, v9, v11, v12, v13, v38, v39, v40, v44, v45, v46, v49, v50, v51, v54, v55, v56, v62,
        v63, v74, v75;
    uint16_t v6, v10, v23, v42, v47, v52;
    void *v7, *v41, *v64, *v68, *v76, *v80;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v43, v48, v53, v57, v58, v59, v60, v61, v65, v66, v67, v69, v70, v71,
        v72, v73, v77, v78, v79, v81, v82, v83, v84;

    v2 = a1->f0xc0_32;
    v1 = a1->f0xbc_32;
    if ((v1 & v2) == -1) {
        sub_1401d4520(a1);
        v3 = a1->f0xc0_32;
        v4 = a1->f0xbc_32;
        v5 = 1;
    } else {
        v3 = v2;
        v4 = v1;
        v5 = 0;
    }
    if ((v3 | v4) == 0) {
        return;
    }
    v6 = a1->f0x11a_16;
    if (v6 == 0) {
        v7 = NULL;
    } else {
        v8 = a1->f0x118_16;
        if (__builtin_expect(!!(((uint32_t)v6 << 5) + v8 > a1->f0xa0_64), 0)) {
            v7 = NULL;
        } else {
            v9 = v8 + a1->f0x98_64;
            v7 = (void *)(((uint8_t)v9 & 0xf) == 0 ? v9 : 0);
        }
    }
    v10 = a1->f0x122_16;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v12 = a1->f0x120_16;
        if (__builtin_expect(!!(((uint32_t)v10 << 5) + v12 > a1->f0xa0_64), 0)) {
            v11 = 0;
        } else {
            v13 = v12 + a1->f0x98_64;
            v11 = ((uint8_t)v13 & 0xf) == 0 ? v13 : 0;
        }
    }
    sub_1442a4c60(a1, a2, v7, v11);
    v14 = *(uint128_t *)a3;
    v15 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v16 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v17 = a3->f0x0_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = a3->f0x14_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = a3->f0x28_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = a1->f0x116_16;
    v24 = v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 6), v_shuffle32x4(v24, v24, 1, 2, 4, 5));
    v26 = v_fadd32x4(v25, v_shuffle32x4(v24, v24, 0, 1, 6, 4));
    v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v24, v25), v26, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = rsqrtps(v27);
    v29 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v14, 2, 0, 5, 4);
    v30 = v_shuffle32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v16, 0, 5, 2, 3);
    v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 4);
    v32 = v_fadd32x4(v29, v31);
    v33 = v_fsub32x4(v29, v31);
    v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v35 = v_shuffle32x4(v32, v33, 4, 1, 2, 3);
    v36 = v_shuffle32x4(v32, v33, 0, 5, 2, 3);
    v37 = (uint32_t)v34;
    if (v23 == 0) {
        v38 = 0;
    } else {
        v39 = a1->f0x114_16;
        if (__builtin_expect(!!(((uint32_t)v23 << 5) + v39 > a1->f0xa0_64), 0)) {
            v38 = 0;
        } else {
            v40 = v39 + a1->f0x98_64;
            v38 = ((uint8_t)v40 & 0xf) == 0 ? v40 : 0;
        }
    }
    v41 = ((char *)((void *)a1)) + (v5 << 2);
    v42 = *(uint16_u *)(((char *)(v41)) + 278);
    v43 = v_fcmp_olt32x4(v18, v22) & v_fcmp_olt32x4(v20, v22);
    if (v42 == 0) {
        v44 = 0;
    } else {
        v45 = *(uint16_u *)(((char *)(v41)) + 276);
        if (__builtin_expect(!!(((uint32_t)v42 << 5) + v45 > a1->f0xa0_64), 0)) {
            v44 = 0;
        } else {
            v46 = v45 + a1->f0x98_64;
            v44 = ((uint8_t)v46 & 0xf) == 0 ? v46 : 0;
        }
    }
    v47 = a1->f0x11e_16;
    v48 = (uint32_t)v_fcmp_olt32x4(0, v26);
    if (v47 == 0) {
        v49 = 0;
    } else {
        v50 = a1->f0x11c_16;
        if (__builtin_expect(!!(((uint32_t)v47 << 5) + v50 > a1->f0xa0_64), 0)) {
            v49 = 0;
        } else {
            v51 = v50 + a1->f0x98_64;
            v49 = ((uint8_t)v51 & 0xf) == 0 ? v51 : 0;
        }
    }
    v52 = *(uint16_u *)(((char *)(v41)) + 286);
    v53 = v_select32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v_shuffle32x4(v33, v27, 0, 1, 2, 7)), v_select32x4(v43, v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v32, v33, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v18, v20), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v36, v36, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v35, v35, 0, 2, 5, 4), v27, 4, 1, 2, 3)))));
    if (v52 == 0) {
        v54 = 0;
    } else {
        v55 = *(uint16_u *)(((char *)(v41)) + 284);
        if (__builtin_expect(!!(((uint32_t)v52 << 5) + v55 > a1->f0xa0_64), 0)) {
            v54 = 0;
        } else {
            v56 = v55 + a1->f0x98_64;
            v54 = ((uint8_t)v56 & 0xf) == 0 ? v56 : 0;
        }
    }
    v57 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    v58 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
    v59 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
    v60 = v_shuffle32x4(v53, v53, 3, 3, 7, 7);
    if (a1->f0xbc_32 != 0) {
        v61 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
        v62 = 16;
        v63 = 0;
        do {
            v64 = (void *)(v44 + v62);
            v65 = *(uint128_t *)(((char *)(v64)) - 16);
            v63 = v63 + 1;
            v66 = v_fmuladd32x4(v61, v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7), v58));
            v67 = v_fadd32x4(v66, v66);
            v68 = (void *)(v38 + v62);
            *(uint128_t *)(((char *)(v68)) - 16) = v_fmuladd32x4(v61, v_shuffle32x4(v67, v67, 1, 2, 4, 7), v_fmuladd32x4(v58, v_shuffle32x4(v67, v67, 2, 0, 5, 7), v_fmuladd32x4(v60, v67, v_fadd32x4(v65, v57))));
            v69 = *(uint128_t *)v64;
            v70 = v_fmuladd32x4(v61, v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v58));
            v71 = v_fadd32x4(v70, v70);
            *(uint128_t *)v68 = v_fmuladd32x4(v61, v_shuffle32x4(v71, v71, 1, 2, 4, 7), v_fmuladd32x4(v58, v_shuffle32x4(v71, v71, 2, 0, 5, 7), v_fmuladd32x4(v60, v71, v69)));
            v62 = v62 + 32;
        } while (v63 < a1->f0xbc_32);
    }
    if (a1->f0xc0_32 != 0) {
        v72 = (uint32_t)v53;
        v73 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
        v74 = 16;
        v75 = 0;
        do {
            v76 = (void *)(v54 + v74);
            v77 = *(uint128_t *)(((char *)(v76)) - 16);
            v75 = v75 + 1;
            v78 = v_fmuladd32x4(v73, v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7), v58));
            v79 = v_fadd32x4(v78, v78);
            v80 = (void *)(v49 + v74);
            *(uint128_t *)(((char *)(v80)) - 16) = v_fmuladd32x4(v73, v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_fmuladd32x4(v58, v_shuffle32x4(v79, v79, 2, 0, 5, 7), v_fmuladd32x4(v60, v79, v_fadd32x4(v77, v57))));
            v81 = *(uint128_t *)v76;
            v82 = v81 ^ u128(0x8000000080000000, 0x8000000080000000);
            v83 = v_shuffle32x4(v82, v81, 0, 5, 2, 7);
            v84 = v_shuffle32x4(v82, v81, 4, 1, 2, 7);
            *(uint128_t *)v80 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_shuffle32x4(v84, v84, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_shuffle64x2(v81, v82, 1, 2), v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v83, v83, 3, 2, 5, 4), v_fmul32x4(v81, v60))));
            v74 = v74 + 32;
        } while (v75 < a1->f0xc0_32);
    }
    return;
}

void sub_1442a4c60(struct s_1442a4c60_0 *a1, struct s_1442a4c60_1 *a2, void *a3, uint64_t a4)
{
    uint16_t v1, v15, v22, v35, v37, v44, v104, v111;
    uint64_t v2, v3, v5, v6, v7, v9, v10, v11, v13, v20, v27, v42, v49, v51, v109, v116, v118, v131, v134;
    uint8_t v4, v12;
    void *v8, *v18, *v25, *v36, *v40, *v47, *v74, *v81, *v87, *v94, *v107, *v114, *v140;
    uint128_t v14, v16, v23, v29, v30, v31, v32, v33, v34, v38, v45, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v75, v76, v77, v78,
        v79, v80, v82, v83, v84, v85, v86, v88, v89, v90, v91, v92, v93, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v105, v112, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v132, v133, v135, v136, v137, v138, v139;
    int32_t v17, v24, v39, v46, v106, v113;
    int16_t v19, v26, v41, v48, v108, v115;
    v256_t v21, v28, v43, v50, v110, v117;
    uint64_t local_130;
    uint8_t local_128[64];

    v1 = a1->f0x10a_16;
    *(uint64_u *)&local_128[56] = a4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    v2 = a1->f0x108_16;
    if (v2 + ((uint64_t)v1 << 2) > a1->f0xa0_64) {
        return;
    }
    v3 = v2 + a1->f0x98_64;
    v4 = (uint8_t)v3 & 3;
    v5 = v4 == 0 ? v3 : 0;
    if (v4 != 0) {
        return;
    }
    v6 = (uint64_t)((uint32_t)v1 << 2) * 5;
    local_130 = v6;
    v7 = 0;
    v8 = (void *)(v5 + 2);
    v9 = 0;
    v10 = 0;
    do {
        v11 = *(uint64_u *)(a1->f0x80_64 + 480) + (v7 << 2);
        v12 = *(uint8_t *)v11;
        if (v12 == 3) {
            v13 = *(uint64_u *)(v11 + 32);
            v14 = *(uint32_u *)(v11 + 28);
            v15 = *(uint16_u *)(((char *)(v8)) - 2);
            if (v15 == 0xffff) {
                v16 = 0;
            } else {
                v17 = a2->f0x1d8_32;
                v18 = (void *)a2->f0x0_64;
                v19 = *(uint16_u *)(((char *)(v18)) + (int64_t)v17 * 96 + ((uint64_t)v15 << 1) + 48);
                if (v19 == -1) {
                    sub_144da5ae0(a2, local_128, v15);
                    v6 = local_130;
                } else {
                    v20 = (int64_t)v19 * 48 + ((uint64_t)v18 + (uint64_t)(uint32_t)v17 * 48);
                    v21 = *(v256_u *)(v20 + 48);
                    *(v256_u *)&local_128[16] = *(v256_u *)(v20 + 64);
                    *(v256_u *)local_128 = v21;
                }
                v16 = *(uint128_t *)&local_128[16];
            }
            v22 = *(uint16_u *)v8;
            if (v22 == 0xffff) {
                v23 = u128(0x3f80000000000000, 0x0);
            } else {
                v24 = a2->f0x1d8_32;
                v25 = (void *)a2->f0x0_64;
                v26 = *(uint16_u *)(((char *)(v25)) + (int64_t)v24 * 96 + ((uint64_t)v22 << 1) + 48);
                if (v26 == -1) {
                    sub_144da5ae0(a2, local_128, v22);
                    v6 = local_130;
                } else {
                    v27 = (int64_t)v26 * 48 + ((uint64_t)v25 + (uint64_t)(uint32_t)v24 * 48);
                    v28 = *(v256_u *)(v27 + 48);
                    *(v256_u *)&local_128[16] = *(v256_u *)(v27 + 64);
                    *(v256_u *)local_128 = v28;
                }
                v23 = *(uint128_t *)local_128;
            }
            v29 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
            v30 = v_shuffle32x4(v_shuffle32x4(insert128(v14, v13, 64, 64), (uint128_t)v13, 0, 2, 5, 7), v14, 0, 1, 2, 4);
            v31 = v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7));
            v32 = v_fmuladd32x4(v31, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v29, v_shuffle32x4(v30, v30, 2, 0, 5, 7)));
            v33 = v_fadd32x4(v32, v32);
            v34 = v_fadd32x4(v_fmuladd32x4(v33, v_shuffle32x4(v23, v23, 3, 3, 7, 7), v_fadd32x4(v16, v30)), v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v29)));
            v35 = v10;
            v36 = *(ptr_u *)&local_128[56];
            v10 = (uint32_t)(v10 + 1);
        } else if (v12 == 2) {
            v37 = *(uint16_u *)(((char *)(v8)) - 2);
            if (v37 == 0xffff) {
                v38 = 0;
            } else {
                v39 = a2->f0x1d8_32;
                v40 = (void *)a2->f0x0_64;
                v41 = *(uint16_u *)(((char *)(v40)) + (int64_t)v39 * 96 + ((uint64_t)v37 << 1) + 48);
                if (v41 == -1) {
                    sub_144da5ae0(a2, local_128, v37);
                    v6 = local_130;
                } else {
                    v42 = (int64_t)v41 * 48 + ((uint64_t)v40 + (uint64_t)(uint32_t)v39 * 48);
                    v43 = *(v256_u *)(v42 + 48);
                    *(v256_u *)&local_128[16] = *(v256_u *)(v42 + 64);
                    *(v256_u *)local_128 = v43;
                }
                v38 = *(uint128_t *)&local_128[16];
            }
            v44 = *(uint16_u *)v8;
            if (v44 == 0xffff) {
                v45 = u128(0x3f80000000000000, 0x0);
            } else {
                v46 = a2->f0x1d8_32;
                v47 = (void *)a2->f0x0_64;
                v48 = *(uint16_u *)(((char *)(v47)) + (int64_t)v46 * 96 + ((uint64_t)v44 << 1) + 48);
                if (v48 == -1) {
                    sub_144da5ae0(a2, local_128, v44);
                    v6 = local_130;
                } else {
                    v49 = (int64_t)v48 * 48 + ((uint64_t)v47 + (uint64_t)(uint32_t)v46 * 48);
                    v50 = *(v256_u *)(v49 + 48);
                    *(v256_u *)&local_128[16] = *(v256_u *)(v49 + 64);
                    *(v256_u *)local_128 = v50;
                }
                v45 = *(uint128_t *)local_128;
            }
            v51 = *(uint64_u *)(v11 + 24);
            v52 = *(uint32_u *)(v11 + 20);
            v53 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
            v54 = v_shuffle32x4(v_shuffle32x4(insert128(v52, v51, 64, 64), (uint128_t)v51, 0, 2, 5, 7), v52, 0, 1, 2, 4);
            v55 = (uint32_t)v45;
            v56 = v_fneg32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7));
            v57 = v_fmuladd32x4(v56, v_shuffle32x4((uint128_t)v51, v52, 0, 1, 4, 4), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v53));
            v58 = v_fadd32x4(v57, v57);
            v59 = v_shuffle32x4(v45, v45, 3, 3, 7, 7);
            v60 = v_fadd32x4(v_fmuladd32x4(v59, v58, v_fadd32x4(v54, v38)), v_fmuladd32x4(v56, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v53)));
            v61 = *(uint128_u *)(v11 + 32);
            v62 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
            v63 = v_shuffle32x4(v62, v61, 0, 5, 2, 7);
            v64 = v_shuffle32x4(v62, v61, 4, 1, 2, 7);
            v65 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_shuffle32x4(v64, v64, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_shuffle64x2(v61, v62, 1, 2), v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v63, v63, 3, 2, 5, 4), v_fmul32x4(v61, v59))));
            v66 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
            v67 = v_shuffle32x4(v65, v65, 2, 0, 5, 7);
            v68 = v_shuffle32x4(v65, v65, 3, 3, 7, 7);
            v69 = v_fmuladd32x4(v67, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v66, 0x3f80000000000000));
            v70 = (uint128_t)*(uint32_u *)(v11 + 48) ^ u128(0x8000000080000000, 0x8000000080000000);
            v71 = v_fadd32x4(v69, v69);
            v72 = v_fneg32x4(v67);
            v73 = *(uint32_u *)(v11 + 52);
            v74 = ((char *)(a3)) + (((uint32_t)(v9 + 1) & 0xffff) << 5);
            *(uint128_t *)v74 = v60;
            v75 = v73 ^ u128(0x8000000080000000, 0x8000000080000000);
            v76 = insert128(v_shuffle32x4(0, v75, 4, 1, 2, 3), (uint64_t)v_shuffle32x4(v70, v75, 0, 4, 1, 5), 64, 64);
            v77 = v_fmuladd32x4(v72, v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7), v66));
            v78 = v_fadd32x4(v77, v77);
            v79 = v_fadd32x4(v_fmuladd32x4(v68, v78, v76), v_fmuladd32x4(v72, v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7), v66)));
            *(uint128_t *)(((char *)(v74)) + 16) = v79;
            v80 = insert128((uint128_t)*(uint32_u *)(v11 + 68), *(uint64_u *)(v11 + 64), 64, 64);
            v81 = ((char *)(a3)) + (((uint32_t)(v9 + 2) & 0xffff) << 5);
            *(uint128_t *)v81 = v60;
            v82 = v_fmuladd32x4(v72, v_shuffle32x4(v80, v80, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 7), v66));
            v83 = v_fadd32x4(v82, v82);
            v84 = v_fadd32x4(v_fmuladd32x4(v68, v83, v80), v_fmuladd32x4(v72, v_shuffle32x4(v83, v83, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7), v66)));
            *(uint128_t *)(((char *)(v81)) + 16) = v84;
            v85 = (uint128_t)*(uint32_u *)(v11 + 60) ^ u128(0x8000000080000000, 0x8000000080000000);
            v86 = v_shuffle32x4(v85, (uint128_t)*(uint32_u *)(v11 + 56), 0, 4, -1, -1);
            v87 = ((char *)(a3)) + (((uint32_t)(v9 + 3) & 0xffff) << 5);
            *(uint128_t *)v87 = v60;
            v88 = v_shuffle32x4(v86, v85, 0, 1, -1, 4);
            v89 = v_fmuladd32x4(v72, v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7), v66));
            v90 = v_fadd32x4(v89, v89);
            v91 = v_fadd32x4(v_fmuladd32x4(v68, v90, v88), v_fmuladd32x4(v72, v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7), v66)));
            *(uint128_t *)(((char *)(v87)) + 16) = v91;
            v92 = *(uint32_u *)(v11 + 72);
            v93 = *(uint32_u *)(v11 + 76);
            v94 = ((char *)(a3)) + (((uint32_t)(v9 + 4) & 0xffff) << 5);
            *(uint128_t *)v94 = v60;
            v95 = v_shuffle32x4(v_shuffle32x4(v93, v92 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v93, 0, 1, 5, 4);
            v96 = v_fmuladd32x4(v72, v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7), v66));
            v97 = v_fadd32x4(v96, v96);
            v98 = v_fadd32x4(v_fmuladd32x4(v97, v68, v95), v_fmuladd32x4(v72, v_shuffle32x4(v97, v97, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 7), v66)));
            *(uint128_t *)(((char *)(v94)) + 16) = v98;
            v99 = v_fadd32x4(v_fadd32x4(v84, v79), v_fadd32x4(v91, v98));
            v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            v103 = rsqrtps(v102);
            v23 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v102), v_fmul32x4(v99, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103)), v_fadd32x4(v_fmuladd32x4(v68, v71, 0x3f800000), v_fmuladd32x4(v72, v_shuffle32x4(v71, v71, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7), v66))));
            v35 = v9;
            v34 = v_fmuladd32x4(v23, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v60);
            v36 = a3;
            v9 = (uint32_t)(v9 + 5);
        } else {
            if (v12 != 1) goto continue_b45;
            v104 = *(uint16_u *)(((char *)(v8)) - 2);
            if (v104 == 0xffff) {
                v105 = 0;
            } else {
                v106 = a2->f0x1d8_32;
                v107 = (void *)a2->f0x0_64;
                v108 = *(uint16_u *)(((char *)(v107)) + (int64_t)v106 * 96 + ((uint64_t)v104 << 1) + 48);
                if (v108 == -1) {
                    sub_144da5ae0(a2, local_128, v104);
                    v6 = local_130;
                } else {
                    v109 = (int64_t)v108 * 48 + ((uint64_t)v107 + (uint64_t)(uint32_t)v106 * 48);
                    v110 = *(v256_u *)(v109 + 48);
                    *(v256_u *)&local_128[16] = *(v256_u *)(v109 + 64);
                    *(v256_u *)local_128 = v110;
                }
                v105 = *(uint128_t *)&local_128[16];
            }
            v111 = *(uint16_u *)v8;
            if (v111 == 0xffff) {
                v112 = u128(0x3f80000000000000, 0x0);
            } else {
                v113 = a2->f0x1d8_32;
                v114 = (void *)a2->f0x0_64;
                v115 = *(uint16_u *)(((char *)(v114)) + (int64_t)v113 * 96 + ((uint64_t)v111 << 1) + 48);
                if (v115 == -1) {
                    sub_144da5ae0(a2, local_128, v111);
                    v6 = local_130;
                } else {
                    v116 = (int64_t)v115 * 48 + ((uint64_t)v114 + (uint64_t)(uint32_t)v113 * 48);
                    v117 = *(v256_u *)(v116 + 48);
                    *(v256_u *)&local_128[16] = *(v256_u *)(v116 + 64);
                    *(v256_u *)local_128 = v117;
                }
                v112 = *(uint128_t *)local_128;
            }
            v118 = *(uint64_u *)(v11 + 24);
            v119 = *(uint32_u *)(v11 + 20);
            v120 = v_shuffle32x4(v112, v112, 1, 2, 4, 7);
            v121 = (uint32_t)v112;
            v122 = v_shuffle32x4(v_shuffle32x4(insert128(v119, v118, 64, 64), (uint128_t)v118, 0, 2, 5, 7), v119, 0, 1, 2, 4);
            v123 = v_fneg32x4(v_shuffle32x4(v112, v112, 2, 0, 5, 7));
            v124 = v_fmuladd32x4(v123, v_shuffle32x4((uint128_t)v118, v119, 0, 1, 4, 4), v_fmul32x4(v_shuffle32x4(v122, v122, 2, 0, 5, 7), v120));
            v125 = v_fadd32x4(v124, v124);
            v126 = v_shuffle32x4(v112, v112, 3, 3, 7, 7);
            v127 = *(uint128_u *)(v11 + 32);
            v128 = v127 ^ u128(0x8000000080000000, 0x8000000080000000);
            v129 = v_shuffle32x4(v128, v127, 0, 5, 2, 7);
            v130 = v_shuffle32x4(v128, v127, 4, 1, 2, 7);
            v131 = *(uint64_u *)(v11 + 52);
            v132 = *(uint32_u *)(v11 + 48);
            v23 = v_fmuladd32x4(v_shuffle32x4(v112, v112, 2, 2, 6, 6), v_shuffle32x4(v130, v130, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v112, v112, 1, 1, 5, 5), v_shuffle64x2(v127, v128, 1, 2), v_fmuladd32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_shuffle32x4(v129, v129, 3, 2, 5, 4), v_fmul32x4(v127, v126))));
            v133 = *(uint32_u *)(v11 + 60);
            v134 = *(uint64_u *)(v11 + 64);
            v135 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
            v136 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v133, v134, 64, 64), (uint128_t)v134, 0, 2, 5, 7), v133, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(insert128(v132, v131, 64, 64), (uint128_t)v131, 0, 2, 5, 7), v132, 0, 1, 2, 4)));
            v137 = v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7));
            v138 = v_fmuladd32x4(v137, v_shuffle32x4(v136, v136, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v136, v136, 2, 0, 5, 7), v135));
            v139 = v_fadd32x4(v138, v138);
            v34 = v_fadd32x4(v_fmuladd32x4(v137, v_shuffle32x4(v139, v139, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v139, v139, 2, 0, 5, 7), v135)), v_fmuladd32x4(v139, v_shuffle32x4(v23, v23, 3, 3, 7, 7), v_fadd32x4(v_fadd32x4(v136, v_fmuladd32x4(v125, v126, v_fadd32x4(v105, v122))), v_fmuladd32x4(v123, v_shuffle32x4(v125, v125, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v125, v125, 2, 0, 5, 7), v120)))));
            v35 = v10;
            v36 = *(ptr_u *)&local_128[56];
            v10 = (uint32_t)(v10 + 1);
        }
        v140 = ((char *)(v36)) + ((uint32_t)v35 << 5);
        *(uint128_t *)v140 = v34;
        *(uint128_t *)(((char *)(v140)) + 16) = v23;
    continue_b45:
        v7 = v7 + 20;
        v8 = ((char *)(v8)) + 4;
    } while (v6 != v7);
    return;
}

void sub_1442a55e0(struct s_1442a55e0_0 *a1, struct s_1442a55e0_1 *a2, struct s_1442a55e0_2 *a3, struct s_1442a55e0_3 *a4)
{
    uint16_t v1, v17, v23, v24;
    uint64_t v2, v3, v4, v6, v7, v8, v12, v13, v20, v26;
    bool v5;
    void *v9, *v19;
    uint8_t v10, v11;
    uint128_t v14, v15, v16, v22, v28, v29, v30, v31;
    int32_t v18;
    int16_t v21, v25;
    v256_t v27;
    struct s_144802420_0 *v32;
    uint64_t local_e8;
    uint8_t local_e0[40];
    uint8_t local_b8[48];
    uint128_t local_88;

    v1 = a1->f0x10e_16;
    if (v1 != 0) {
        v2 = a1->f0x10c_16;
        v3 = (uint32_t)v1 << 3;
        if (v3 + v2 <= a1->f0xa0_64) {
            v4 = v2 + a1->f0x98_64;
            v5 = ((uint8_t)v4 & 3) == 0;
            v6 = v5 ? v4 : 0;
            if (__builtin_expect(!!(v5), 0)) {
                *(ptr_u *)&local_e0[32] = a3;
                *(ptr_u *)&local_e0[16] = a1;
                local_e8 = v6;
                *(ptr_u *)&local_e0[24] = a2;
                v7 = 0;
                do {
                    v8 = a3->f0x8_64 + (v7 << 3);
                    if (*(uint8_t *)(v8 + 42) == 2) goto continue_b21;
                    *(uint64_u *)&local_e0[4] = 0x7e96769900000000;
                    *(uint32_u *)&local_e0[12] = 0x7cf0bdc2;
                    *(uint32_u *)local_e0 = *(uint32_u *)(v8 + 44);
                    v9 = (void *)(v6 + v7);
                    v10 = *(uint16_u *)(((char *)(v9)) + 6);
                    if ((v10 & 2) != 0) {
                        *(uint32_u *)local_e0 = *(uint32_u *)(((uint64_t)*(uint16_u *)(a4->f0x8_64 + 18) << 2) + a4->f0x0_64 + ((uint64_t)a4->f0x19_8 << 2));
                    }
                    *(uint32_u *)&local_e0[4] = *(uint32_u *)(v8 + 48);
                    if ((v10 & 4) != 0) {
                        *(uint32_u *)&local_e0[4] = *(uint32_u *)(((uint64_t)*(uint16_u *)(a4->f0x8_64 + 20) << 2) + a4->f0x0_64 + ((uint64_t)a4->f0x1a_8 << 2));
                    }
                    if ((v10 & 1) != 0) {
                        v11 = a4->f0x1b_8;
                        v12 = ((uint64_t)*(uint16_u *)(a4->f0x8_64 + 22) << 2) + a4->f0x0_64 + (uint64_t)v11 * 12;
                        v13 = *(uint64_u *)(v12 + 4);
                        a4->f0x1b_8 = v11 + 1;
                        v14 = *(uint32_u *)v12;
                        v15 = v_shuffle32x4(v_shuffle32x4(insert128(v14, v13, 64, 64), (uint128_t)v13, 0, 2, 5, 7), v14, 0, 1, 2, 4);
                    } else {
                        v15 = *(uint128_t *)v8;
                    }
                    v16 = v_fadd32x4(v15, *(uint128_u *)(v8 + 16));
                    v17 = *(uint16_u *)(((char *)(v9)) + 4);
                    if (v17 != 0xffff) {
                        v18 = a2->f0x1d8_32;
                        v19 = (void *)a2->f0x0_64;
                        v20 = (int64_t)v18 * 96 + (uint64_t)v19;
                        v21 = *(uint16_u *)(v20 + ((uint64_t)v17 << 1) + 48);
                        if (v21 == -1) {
                            sub_144da5ae0(a2, local_b8, v17);
                            v22 = *(uint128_t *)local_b8;
                            v23 = *(uint16_u *)(local_e8 + v7 + 4);
                            v24 = *(uint16_u *)(v20 + ((uint64_t)v23 << 1) + 48);
                            if (v24 == 0xffff) {
                                sub_144da5ae0(a2, local_b8, v23);
                                a1 = ((struct s_1401ce310_0 *)(*(ptr_u *)&local_e0[16]));
                                v6 = local_e8;
                                goto L_b19;
                            }
                            v25 = v24;
                        } else {
                            *(v256_u *)local_b8 = *(v256_u *)(((char *)(v19)) + (uint64_t)(uint32_t)v18 * 48 + (int64_t)v21 * 48 + 48);
                            v25 = v21;
                            v22 = *(uint128_t *)local_b8;
                        }
                        a1 = ((struct s_1401ce310_0 *)(*(ptr_u *)&local_e0[16]));
                        v6 = local_e8;
                        v26 = (int64_t)v25 * 48 + ((uint64_t)v19 + (uint64_t)(uint32_t)v18 * 48);
                        v27 = *(v256_u *)(v26 + 48);
                        a2 = ((struct class_146699e40 *)(*(ptr_u *)&local_e0[24]));
                        *(v256_u *)&local_b8[16] = *(v256_u *)(v26 + 64);
                        *(v256_u *)local_b8 = v27;
                    L_b19:
                        v28 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
                        v29 = v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7));
                        v30 = v_fmuladd32x4(v29, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v28, v_shuffle32x4(v16, v16, 2, 0, 5, 7)));
                        v31 = v_fadd32x4(v30, v30);
                        v16 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v31, v_shuffle32x4(v22, v22, 3, 3, 7, 7), v16), v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v28))), *(uint128_u *)&local_b8[16]);
                        a3 = ((struct s_140001140_32 *)(*(ptr_u *)&local_e0[32]));
                    }
                    v32 = (struct s_144802420_0 *)a1->f0xb0_64;
                    local_88 = v16;
                    sub_144803940(v32, local_b8, a1->f0xb8_32, *(uint16_u *)(v8 + 40), ((uint64_t)(&local_88)), ((uint64_t)(local_e0)));
                    *(uint32_u *)(v6 + v7) = *(uint32_u *)local_b8;
                continue_b21:
                    v7 = v7 + 8;
                } while (v3 != v7);
            }
        }
    }
    a4->f0x19_16 = 0;
    a4->f0x1b_8 = 0;
    return;
}

void sub_1442a5930(void)
{
    *(uint64_u *)&g_149a9d608 = 2;
    return;
}

void sub_1442a5940(struct s_1442a5940_0 *a1, struct s_1442a5940_1 *a2, uint128_t a3)
{
    int32_t v1, v10, v19, v25;
    uint32_t v2;
    struct s_14429d220_1 *v3;
    uint8_t v4, v8, v18, v24;
    int8_t v5;
    struct s_1404e19c0_0 *v6;
    uint64_t v7, v12, v15, v16, v17, v21, v22, v23, v27, v28, v29;
    struct s_1408698d0_0 *v9;
    struct s_140019b50_0 *v11;
    struct s_144de8710_2 *v13;
    struct s_1442a5940_32 *v14;
    void *v20, *v26, *v30;
    uint8_t local_2c8[64];
    uint8_t local_288[128];
    uint8_t local_208[96];
    uint8_t local_1a8[192];

    a1->f0x206_8 = a1->f0x206_8 | 0x80;
    if (a2->f0x10_64 == 0) {
        return;
    }
    if (a1->f0x8c_32 != 0 || a1->f0xbc_32 != 0) {
        return;
    }
    v1 = a1->f0xcc_32;
    v2 = a1->f0xac_32 | a1->f0x9c_32 | v1;
    if (v2 != 0) {
        v4 = a1->f0x207_8;
        v3 = (struct s_14429d220_1 *)a1->f0x60_64;
        v5 = v4;
        if ((v4 & 0x10) != 0) {
            if (v1 != 0) {
                v6 = (struct s_1404e19c0_0 *)a1->f0xd0_64;
                v7 = (int64_t)v1 * 112;
                do {
                    sub_1404e19c0(v6);
                    v6 = ((struct s_1404e19c0_0 *)(((char *)((void *)v6)) + 112));
                    v7 = v7 - 112;
                } while (v7 != 0);
                v5 = a1->f0x207_8;
            }
            v8 = v5 | 0x60;
            a1->f0x207_8 = v8;
            a1->f0x205_8 = a1->f0x205_8 | 2;
            v9 = (struct s_1408698d0_0 *)a1->f0x128_64;
            if (v9 == NULL) {
                v5 = v8;
            } else {
                *(uint64_u *)local_288 = 0x3f800000;
                *(uint64_u *)&local_288[8] = 0;
                *(uint64_u *)&local_288[24] = 0;
                *(uint64_u *)&local_288[16] = 0x3f80000000000000;
                *(uint64_u *)&local_288[32] = 0;
                *(uint64_u *)&local_288[40] = 0x3f800000;
                *(uint128_t *)&local_288[48] = 0;
                sub_1408698d0(v9, local_288);
                v5 = a1->f0x207_8;
            }
        }
        if ((v5 & 0x40) != 0) {
            v10 = a1->f0xac_32;
            if (v10 != 0) {
                v11 = (struct s_140019b50_0 *)a1->f0xb0_64;
                v12 = (int64_t)v10 * 208;
                do {
                    v13 = (struct s_144de8710_2 *)sub_1450893a0(a2, 0);
                    v14 = ((struct s_140150c90_32 *)(*(ptr_u *)&g_149fe6540));
                    v15 = v14->f0x60_64;
                    v16 = v14->f0x68_64;
                    if (v15 == 0) {
                        v17 = ((fn_t)v16)(v15);
                    } else {
                        v17 = ((fn_t)v16)(v15);
                    }
                    sub_140019b50(v11, (uint8_t)v17, v13);
                    v11 = ((struct s_140019b50_0 *)(((char *)((void *)v11)) + 208));
                    v12 = v12 - 208;
                } while (v12 != 0);
                v5 = a1->f0x207_8;
            }
            v18 = v5 & 0xbf;
            a1->f0x207_8 = v18;
            v5 = v18;
        }
        if ((v5 & 0x20) != 0) {
            v19 = a1->f0x9c_32;
            if (v19 != 0) {
                v20 = (void *)a1->f0xa0_64;
                v21 = (int64_t)v19 * 464;
                v22 = 0;
                do {
                    v23 = (uint64_t)v20 + v22 + 448;
                    *(uint8_t *)v23 = *(uint8_t *)v23 | 0x20;
                    v22 = v22 + 464;
                } while (v21 != v22);
                v5 = a1->f0x207_8;
            }
            v24 = v5 & 0xdf;
            a1->f0x207_8 = v24;
            a1->f0x205_8 = a1->f0x205_8 | 2;
            v5 = v24;
        }
        if (v5 <= -1) {
            v25 = a1->f0x9c_32;
            if (v25 != 0) {
                v26 = (void *)a1->f0xa0_64;
                v27 = (int64_t)v25 * 464;
                v28 = 0;
                do {
                    v29 = (uint64_t)v26 + v28 + 448;
                    *(uint8_t *)v29 = *(uint8_t *)v29 | 0x40;
                    v28 = v28 + 464;
                } while (v27 != v28);
                v5 = a1->f0x207_8;
            }
            a1->f0x207_8 = v5 & 0x7f;
        }
        *(uint64_u *)local_288 = 0;
        *(uint64_u *)&local_288[8] = 0xc11ccccd;
        *(uint64_u *)&local_288[16] = 0x100000000;
        *(uint64_u *)&local_288[24] = 0x13c888889;
        *(uint32_u *)&local_288[32] = 10;
        *(uint16_u *)&local_288[36] = 0;
        *(uint64_u *)&local_288[40] = 0x2b8cbccc2b8cbccc;
        *(uint64_u *)&local_288[48] = 0xb08002014;
        *(uint64_u *)&local_288[64] = 0x3f800000;
        *(uint64_u *)&local_288[72] = 0;
        *(uint64_u *)&local_288[80] = 0x3f80000000000000;
        *(uint64_u *)&local_288[88] = 0;
        *(uint64_u *)&local_288[96] = 0;
        *(uint64_u *)&local_288[104] = 0x3f800000;
        *(uint64_u *)local_2c8 = 0x3f800000;
        *(uint64_u *)&local_2c8[8] = 0;
        *(uint64_u *)&local_2c8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_2c8[24] = 0;
        *(uint64_u *)&local_2c8[32] = 0;
        *(uint64_u *)&local_2c8[40] = 0x3f800000;
        *(uint128_t *)&local_288[112] = 0;
        *(uint128_t *)&local_2c8[48] = 0;
        sub_1453da9b0(((struct s_14013b300_32 *)(local_208)), ((struct s_140118050_0 *)(local_2c8)));
        *(uint64_u *)local_2c8 = 0x3f800000;
        *(uint64_u *)&local_2c8[8] = 0;
        *(uint64_u *)&local_2c8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_2c8[24] = 0;
        *(uint64_u *)&local_2c8[32] = 0;
        *(uint64_u *)&local_2c8[40] = 0x3f800000;
        *(uint128_t *)&local_2c8[48] = 0;
        sub_1453da9b0(((struct s_14013b300_32 *)(local_1a8)), ((struct s_140118050_0 *)(local_2c8)));
        *(uint64_u *)&local_1a8[96] = 0x3a83126f3f800000;
        *(uint128_t *)&local_1a8[112] = 0;
        *(uint64_u *)&local_1a8[128] = 0x3a83126f3f800000;
        *(uint128_t *)&local_1a8[144] = 0;
        *(uint64_u *)&local_1a8[160] = 0x3e000000447a0000;
        *(uint128_t *)&local_1a8[176] = 0;
        v30 = (void *)sub_1450893a0(a2, 0);
        sub_14429d220(((uint64_t)(a1)), v3, a3, ((uint64_t)(local_288)), ((uint64_t)(v30)));
        sub_1442a5cf0(a1, a2, ((struct s_1442a5cf0_2 *)(local_288)));
        sub_14541ea00(a1);
    } else {
        a1->f0x205_8 = a1->f0x205_8 | 2;
    }
    return;
}

void sub_1442a5cf0(struct s_1442a5cf0_0 *a1, void *a2, struct s_1442a5cf0_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1442a5cf0_32 *v1;
    int64_t v2;
    struct s_1442a5cf0_33 *v3;
    uint64_t v4, v5, v6, v10, v12, v13, v22, v23, v26, v51, v57, v61, v62, v69, v74, v81, v86, v106, v107,
        v115, v119, v125, v126, v127, v128, v130, v140, v145, v151, v155, v159, v161, v162, v165, v168,
        v172, v178, v186, v187, v188, v192, v200, v203, v205, v206, v207;
    int32_t v7, v46, v52, v64, v76, v104, v113, v137, v143, v148, v163, v173, v189, v195;
    struct s_1442a5cf0_34 *v8, *v48, *v105, *v116;
    v256_t v9, v24, v25, v29, v30, v31, v34, v37, v38, v39, v59, v72, v84, v91, v201;
    uint8_t v11, v14, v15, v20, v21, v43, v45, v90, v94, v96, v97, v102, v120, v123, v132, v133, v156,
        v158, v160, v179, v182, v184, v185;
    float v16;
    uint16_t v17;
    struct s_1442a5cf0_35 *v18;
    bool v19;
    uint128_t v27, v28, v32, v33, v35, v36, v40, v41, v88, v138, v141, v147, v157;
    uint32_t v42, v47, v60, v73, v85, v92, v93, v95, v98, v100, v101, v103, v121, v131, v146, v153, v154,
        v180, v183, v202;
    struct s_140c309a0_0 *v44;
    struct s_1450893a0_0 *v49;
    void *v50, *v56, *v58, *v65, *v66, *v67, *v71, *v77, *v78, *v79, *v83, *v108, *v109, *v112, *v117,
        *v118, *v122, *v129, *v149, *v166, *v169, *v170, *v176, *v177, *v181, *v190, *v197, *v198, *v199;
    struct s_1442a5cf0_36 *v53;
    struct s_1442a5cf0_37 *v54;
    struct s_14508f010_0 *v55;
    struct s_1442a5cf0_39 *v63;
    struct s_1442a5cf0_40 *v68;
    struct s_1442a5cf0_42 *v70;
    struct s_1442a5cf0_45 *v75;
    struct s_1442a5cf0_46 *v80;
    struct s_1442a5cf0_48 *v82;
    struct s_1442a5cf0_51 *v87;
    struct s_1442a5cf0_52 *v89, *v99, *v110;
    struct s_144fc9c10_0 *v111;
    struct s_1450893a0_0 *v114;
    struct s_1442a5cf0_53 *v124;
    double v134, v136;
    struct s_1442a5cf0_54 *v135;
    struct s_1442a5cf0_55 *v139;
    struct s_1442a5cf0_57 *v142;
    struct s_1442a5cf0_58 *v144;
    struct s_144299990_0 *v150;
    struct s_1442a5cf0_60 *v152;
    struct s_1442a5cf0_61 *v164, *v167, *v175;
    struct s_1401cf310_0 *v171;
    struct s_1450893a0_0 *v174;
    struct s_144299990_0 *v191;
    struct s_1450893a0_0 *v193;
    struct s_1442a5cf0_63 *v194;
    struct s_1442a73f0_0 *v196;
    struct s_1442a73f0_1 *v204;
    uint8_t local_22e8[8192];
    uint8_t local_2e8[64];
    uint8_t local_2a8[64];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[128];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm14;
    local_68 = xmm13;
    local_78 = xmm12;
    local_88 = xmm11;
    local_98 = xmm10;
    local_a8 = xmm9;
    local_b8 = xmm8;
    local_c8 = xmm7;
    local_d8 = xmm6;
    v1 = (struct s_1442a5cf0_32 *)a1->f0xe8_64;
    if (v1 == NULL || (int8_t)v1->f0x206_8 < 0) {
        *(uint32_u *)&local_158[76] = 0;
    } else {
        v2 = sub_1455cb630(v1->f0xcc_32);
        *(uint32_u *)&local_158[76] = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != 0);
    }
    v3 = ((struct s_140150c90_32 *)(*(ptr_u *)&g_149fe6540));
    v4 = v3->f0x60_64;
    v5 = v3->f0x68_64;
    if (v4 == 0) {
        v6 = ((fn_t)v5)(v4);
    } else {
        v6 = ((fn_t)v5)(v4);
    }
    *(ptr_u *)&local_158[64] = a3;
    *(ptr_u *)&local_158[112] = a2;
    *(uint32_u *)&local_158[104] = v6;
    *(ptr_u *)&local_158[96] = a1;
    if (2.0f > a1->f0x1f8_f32) {
        v7 = a1->f0x9c_32;
        if (v7 != 0) {
            v8 = (struct s_1442a5cf0_34 *)a1->f0xa0_64;
            v9 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            *(uint32_u *)&local_158[88] = 0;
            v10 = (int64_t)v7 * 464 + (uint64_t)v8;
            v11 = 0;
            v12 = 0;
            v13 = 0;
            v14 = 0;
            v15 = 0;
            do {
                v16 = v8->f0x10_f32;
                v17 = v8->f0x1c0_16;
                if (2.0f > v16 && (v17 >> 8) & 1) {
                    v11 = v11 | (((uint8_t)v17 & 0x54) != 0);
                }
                v18 = (struct s_1442a5cf0_35 *)v8->f0x0_64;
                v19 = 2.0f > v16;
                v20 = v18->f0x18_8;
                v21 = (int8_t)v18->f0x1b_8 > 95;
                v12 = v8->f0x1b0_64 != 0 ? 1 : (uint32_t)(uint8_t)v12;
                if (v20 == 0) goto continue_b17;
                v22 = v18->f0x10_64;
                v23 = (uint32_t)((uint64_t)v20 + 7) & 0xfffffff8;
                v24 = zext256_64((uint64_t)v20 - 1);
                v25 = xor256(v_shuffle64x4(v24, v24, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v26 = 0;
                v27 = 0;
                v28 = 0;
                for (;;) {
                    v29 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
                    v30 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)));
                    v31 = xor256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v_eq32x8(v9, v9));
                    v32 = ((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31));
                    v33 = v_shuffle32x4(v32, v32, 0, 2, 1, 3);
                    v34 = v_shl32x8(v_zext16to32x8(v33), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   v26,   v22,   trunc128_256(v34),   extract128_256(v34, 128),   &v35,   &v36);
                    v26 = v26 + 8;
                    v37 = concat256_128(v35, v36);
                    v38 = v_eq32x8(v37, v256(0xefc39a4befc39a4b, 0xefc39a4befc39a4b, 0xefc39a4befc39a4b, 0xefc39a4befc39a4b));
                    v39 = v_eq32x8(v37, v256(0xbc008aa4bc008aa4, 0xbc008aa4bc008aa4, 0xbc008aa4bc008aa4, 0xbc008aa4bc008aa4));
                    v40 = v27 | (((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38)));
                    v41 = v28 | (((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39)));
                    if (v23 != v26) {
                        v27 = v40;
                        v28 = v41;
                    } else {
                        break;
                    }
                }
                v42 = *(uint32_u *)&local_158[88];
                *(uint32_u *)&local_158[88] = ((uint64_t)v42 & 0xffffffffffffff00) | ((uint8_t)v42 | ((movemask8x16(v_shl16x8(v_select8x16(v33, v41, v28), 15)) & 0xaaaa) != 0));
                v13 = (uint32_t)v13;
                v14 = v14 | ((movemask8x16(v_shl16x8(v_select8x16(v33, v40, v27), 15)) & 0xaaaa) != 0);
            continue_b17:
                v43 = v15 | v21;
                v8 = ((struct s_14011f550_0 *)(((char *)((void *)v8)) + 464));
                v13 = (v13 & 0xffffffffffffff00) | ((uint8_t)v13 | (v19 & (uint8_t)(((uint32_t)v17 >> 8) & 1)));
                a3 = ((struct s_1442a5cf0_2 *)(*(ptr_u *)&local_158[64]));
                v15 = v43;
            } while ((uint64_t)v8 != v10);
            if (((v14 | v43) & 1) == 0) {
                a1 = ((struct s_1401cdb30_0 *)(*(ptr_u *)&local_158[96]));
                *(uint8_t *)&local_158[127] = ((a1->f0x207_8 & 8) >> 3) | *(uint8_t *)&local_158[104];
                v44 = ((struct s_140c309a0_0 *)(*(ptr_u *)&local_158[112]));
            } else {
                v44 = ((struct s_140c309a0_0 *)(*(ptr_u *)&local_158[112]));
                a1 = ((struct s_1401cdb30_0 *)(*(ptr_u *)&local_158[96]));
                *(uint8_t *)&local_158[127] = 1;
            }
            if ((v11 & 1) == 0) goto L_b21;
            sub_140c309a0(v44);
            goto L_b21;
        }
    }
    v45 = a1->f0x207_8;
    *(uint32_u *)&local_158[88] = 0;
    *(uint8_t *)&local_158[127] = ((v45 & 8) >> 3) | (uint8_t)v6;
    v13 = 0;
    v12 = 0;
L_b21:
    v46 = a1->f0x9c_32;
    *(uint32_u *)&local_158[56] = v13;
    *(uint64_u *)&local_158[24] = v12;
    if (v46 == 0) {
        v47 = 0;
    } else {
        v48 = (struct s_1442a5cf0_34 *)a1->f0xa0_64;
        v49 = ((struct s_14429ccd0_2 *)(*(ptr_u *)&local_158[112]));
        v50 = ((char *)((void *)a3)) + 224;
        *(ptr_u *)&local_158[80] = ((char *)((void *)a1)) + 16;
        v51 = (int64_t)v46 * 464;
        v47 = 0;
        do {
            v47 = v47 | (uint32_t)sub_144293450(v48, v49, v50, a3->f0x1f0_32, *(uint64_u *)&local_158[80], a1->f0x204_8 & 7);
            v48 = ((struct s_14011f550_0 *)(((char *)((void *)v48)) + 464));
            v51 = v51 - 464;
        } while (v51 != 0);
    }
    if (__builtin_expect(!!(a3->f0x1f8_8 != 0), 1)) {
        v52 = a1->f0xcc_32;
        v53 = ((struct s_1409cfa60_34 *)(*(ptr_u *)&local_158[64]));
        v54 = ((struct s_14429ccd0_2 *)(*(ptr_u *)&local_158[112]));
        if (v52 != 0) {
            v55 = (struct s_14508f010_0 *)a1->f0xd0_64;
            v56 = ((char *)((void *)v53)) + 224;
            *(ptr_u *)&local_158[80] = ((char *)((void *)v53)) + 64;
            v57 = (int64_t)v52 * 112;
            do {
                v58 = (void *)sub_1450893a0(v54, 0);
                v59 = *(v256_u *)v56;
                v60 = v53->f0x1f0_32;
                v61 = *(uint64_u *)(v54->f0x10_64 + 64);
                *(v256_u *)&local_2a8[32] = *(v256_u *)(((char *)((void *)v53)) + 256);
                *(v256_u *)local_2a8 = v59;
                sub_14508f010(v55, ((void *)(*(uint64_u *)&local_158[80])), a1->f0x204_8 >> 7, (a1->f0x207_8 & 0x10) >> 4, ((uint64_t)(local_2a8)), v61, v60, ((uint64_t)(v58)));
                v55 = ((struct s_1404e19c0_0 *)(((char *)((void *)v55)) + 112));
                v57 = v57 - 112;
            } while (v57 != 0);
        }
        v62 = a1->f0xe8_64;
        if (*(uint8_t *)&local_158[76] != 0) {
            v63 = (struct s_1442a5cf0_39 *)sub_144ded1e0(((void *)(v62)));
            v64 = v63->f0x4_32;
            if (v64 != 0) {
                v65 = *(ptr_u *)&local_158[64];
                v66 = ((char *)(v65)) + 224;
                v67 = ((char *)(v65)) + 64;
                v68 = (struct s_1442a5cf0_40 *)v63->f0x8_64;
                v69 = (int64_t)v64 * 112;
                do {
                    if (*(uint32_u *)(v68->f0x50_64 + 32) >= 0x8000) {
                        v70 = ((struct s_14429ccd0_2 *)(*(ptr_u *)&local_158[112]));
                        v71 = (void *)sub_1450893a0(v70, 0);
                        v72 = *(v256_u *)v66;
                        v73 = *(uint32_u *)(*(uint64_u *)&local_158[64] + 496);
                        a1 = ((struct s_1401cdb30_0 *)(*(ptr_u *)&local_158[96]));
                        v74 = *(uint64_u *)(v70->f0x10_64 + 64);
                        *(v256_u *)&local_2a8[32] = *(v256_u *)(((char *)(v65)) + 256);
                        *(v256_u *)local_2a8 = v72;
                        sub_14508f010(v68, v67, a1->f0x204_8 >> 7, (a1->f0x207_8 & 0x10) >> 4, ((uint64_t)(local_2a8)), v74, v73, ((uint64_t)(v71)));
                    }
                    v68 = ((struct s_1404e19c0_0 *)(((char *)((void *)v68)) + 112));
                    v69 = v69 - 112;
                } while (v69 != 0);
                v62 = a1->f0xe8_64;
            }
        }
        v75 = (struct s_1442a5cf0_45 *)sub_144ded1e0(((void *)(v62)));
        v76 = v75->f0x4_32;
        if (v76 != 0) {
            v77 = *(ptr_u *)&local_158[64];
            v78 = ((char *)(v77)) + 224;
            v79 = ((char *)(v77)) + 64;
            v80 = (struct s_1442a5cf0_46 *)v75->f0x8_64;
            v81 = (int64_t)v76 * 112;
            do {
                if ((*(uint8_t *)(v80->f0x50_64 + 36) & 0x10) != 0) {
                    v82 = ((struct s_14429ccd0_2 *)(*(ptr_u *)&local_158[112]));
                    v83 = (void *)sub_1450893a0(v82, 0);
                    v84 = *(v256_u *)v78;
                    v85 = *(uint32_u *)(*(uint64_u *)&local_158[64] + 496);
                    a1 = ((struct s_1401cdb30_0 *)(*(ptr_u *)&local_158[96]));
                    v86 = *(uint64_u *)(v82->f0x10_64 + 64);
                    *(v256_u *)&local_2a8[32] = *(v256_u *)(((char *)(v77)) + 256);
                    *(v256_u *)local_2a8 = v84;
                    sub_14508f010(v80, v79, a1->f0x204_8 >> 7, (a1->f0x207_8 & 0x10) >> 4, ((uint64_t)(local_2a8)), v86, v85, ((uint64_t)(v83)));
                }
                v80 = ((struct s_1404e19c0_0 *)(((char *)((void *)v80)) + 112));
                v81 = v81 - 112;
            } while (v81 != 0);
        }
    }
    v87 = ((struct s_1442a5cf0_51 *)(*(ptr_u *)&local_158[64]));
    if (__builtin_expect(!!(v87->f0x1f4_8 != 1), 0)) {
        *(uint32_u *)&local_158[104] = 0;
        *(uint32_u *)&local_158[88] = 0;
        v88 = 0x3ff0000000000000;
    } else {
        v89 = (struct s_1442a5cf0_52 *)a1->f0x128_64;
        v90 = *(uint64_u *)&local_158[24];
        v88 = v89->f0x58_64;
        if (((uint8_t)v47 & 2) != 0) {
            sub_1412a20d0(v89);
            v89 = (struct s_1442a5cf0_52 *)a1->f0x128_64;
        }
        v91 = *(v256_u *)(((char *)((void *)v87)) + 224);
        v92 = *(uint32_u *)&local_158[104];
        *(v256_u *)&local_2a8[32] = *(v256_u *)(((char *)((void *)v87)) + 256);
        *(v256_u *)local_2a8 = v91;
        v93 = v89->f0x22c_32;
        sub_1401cdf20(v93, ((void *)(v89->f0x230_64)), ((uint64_t)(local_2a8)));
        v94 = a1->f0x207_8 & 0x10;
        v95 = *(uint32_u *)&local_158[88];
        v96 = ((uint8_t)v95 ^ 1) & ((uint8_t)((v47 & 4) >> 2) | (v94 >> 4));
        v97 = ((uint8_t)v92 ^ 1) & (v94 == 0);
        v98 = ((uint64_t)v92 & 0xffffffffffffff00) | v97;
        *(uint32_u *)&local_158[88] = ((uint64_t)v95 & 0xffffffffffffff00) | v96;
        if (v97 != 0 || v96 == 0) {
            v99 = (struct s_1442a5cf0_52 *)a1->f0x128_64;
            *(uint32_u *)&local_158[104] = v98;
            *(uint64_u *)local_2a8 = 0x3f800000;
            *(uint64_u *)&local_2a8[8] = 0;
            *(uint64_u *)&local_2a8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_2a8[24] = 0;
            *(uint64_u *)&local_2a8[32] = 0;
            *(uint64_u *)&local_2a8[40] = 0x3f800000;
            *(uint128_t *)&local_2a8[48] = 0;
            sub_1401cf310(v99, v87->f0x1f0_32, local_2a8, ((struct s_140005a50_0 *)(v87)), 0);
        } else {
            v100 = v87->f0x1f0_32;
            v101 = a1->f0x1f8_32;
            v102 = v90 & 1;
            v103 = (uint32_t)sub_1455cb5d0(v101, v102);
            sub_1442a6f40(v101, a1->f0x204_8, ((struct s_1442a6f40_2 *)(local_2a8)), v87, v103, v102, *(uint8_t *)&local_158[127]);
            v104 = a1->f0x9c_32;
            if (v104 != 0) {
                v105 = (struct s_1442a5cf0_34 *)a1->f0xa0_64;
                v106 = (int64_t)v104 * 464;
                v107 = 0;
                do {
                    v108 = ((char *)((void *)v105)) + v107;
                    v109 = ((char *)(v108)) + 449;
                    *(uint8_t *)v109 = *(uint8_t *)v109 | 0x20;
                    *(uint8_t *)(((char *)(v108)) + 21) = 2;
                    v107 = v107 + 464;
                } while (v106 != v107);
            }
            v110 = (struct s_1442a5cf0_52 *)a1->f0x128_64;
            *(uint64_u *)local_2e8 = 0x3f800000;
            *(uint64_u *)&local_2e8[8] = 0;
            *(uint64_u *)&local_2e8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_2e8[24] = 0;
            *(uint64_u *)&local_2e8[32] = 0;
            *(uint64_u *)&local_2e8[40] = 0x3f800000;
            *(uint128_t *)&local_2e8[48] = 0;
            sub_1401cf310(v110, v100, local_2e8, ((struct s_140005a50_0 *)(local_2a8)), 0);
            *(uint32_u *)&local_158[104] = 0;
        }
    }
    a1->f0x207_8 = a1->f0x207_8 & 0xef;
    if ((*(uint8_t *)&local_158[56] & 1) != 0) {
        v111 = ((struct s_140676450_32 *)(*(ptr_u *)*(uint64_u *)&local_158[112]));
        if ((uint8_t)sub_1455a7550(v111) != 0) {
            v112 = *(ptr_u *)&local_158[112];
            *(ptr_u *)local_2e8 = local_2a8;
            *(uint32_u *)local_2a8 = 0;
            *(uint32_u *)&local_2e8[8] = 65;
            sub_144fc9bb0(v111, ((struct s_140034e90_1 *)(((char *)(v112)) + 120)), ((uint64_t)(local_2a8)), 65);
            sub_1454e6620(((struct s_140026830_32 *)(a1)), local_2e8, v87->f0x1f0_32);
        }
    }
    sub_1455130f0(((struct s_1455130f0_0 *)(a1)), v87->f0x1f0_32);
    v113 = a1->f0x9c_32;
    v114 = ((struct s_14429ccd0_2 *)(*(ptr_u *)&local_158[112]));
    if (v113 == 0) {
        v115 = v113;
    } else {
        v116 = (struct s_1442a5cf0_34 *)a1->f0xa0_64;
        v117 = ((char *)((void *)v87)) + 320;
        v118 = ((char *)((void *)v87)) + 224;
        *(ptr_u *)&local_158[56] = ((char *)((void *)v87)) + 480;
        *(ptr_u *)&local_158[48] = ((char *)((void *)v87)) + 416;
        *(ptr_u *)&local_158[80] = ((char *)((void *)a1)) + 16;
        *(ptr_u *)&local_158[32] = ((char *)((void *)v87)) + 384;
        *(ptr_u *)&local_158[40] = ((char *)((void *)v87)) + 64;
        v119 = (int64_t)v113 * 464;
        do {
            v120 = v87->f0x1f5_8;
            v121 = v87->f0x1f0_32;
            v122 = *(ptr_u *)&local_158[48];
            v123 = a1->f0x204_8 & 7;
            local_198 = *(uint128_t *)*(uint64_u *)&local_158[56];
            local_188 = *(uint128_t *)v122;
            ((void (*)(FD_ANYARGS))sub_144299370)(v116, v114, v118, v117, v87->f0x1fa_8, (a1->f0x205_8 & 0x40) >> 6, a1->f0x1f4_32, *(uint64_u *)&local_158[40], *(uint64_u *)&local_158[32], &local_188, &local_198, v121, v120, *(uint64_u *)&local_158[80], v123,   &v115);
            v116 = ((struct s_14011f550_0 *)(((char *)((void *)v116)) + 464));
            v119 = v119 - 464;
        } while (v119 != 0);
    }
    if (v87->f0x1f6_8 == 0) {
        v124 = ((struct s_1401cdb30_0 *)(*(ptr_u *)&local_158[96]));
        v125 = (uint64_t)local_2e8;
        v126 = 0;
        v127 = 0;
    } else {
        v124 = ((struct s_1401cdb30_0 *)(*(ptr_u *)&local_158[96]));
        if ((v124->f0x204_8 & 0x40) != 0) {
            v128 = v124->f0xe8_64;
            v129 = ((char *)((void *)v124)) + 152;
            if (v128 == 0) {
                v130 = 0;
            } else {
                v130 = ((uint64_t)(sub_144ded1e0(((void *)(v128)))));
            }
            sub_145090b80(((struct s_140054850_0 *)(((char *)((void *)v124)) + 104)), ((struct s_1400095e0_32 *)(((char *)((void *)v124)) + 136)), ((struct s_1400095e0_32 *)(v129)), ((struct s_1400095e0_32 *)(((char *)((void *)v124)) + 168)), ((uint64_t)(((char *)((void *)v124)) + 200)), v130);
            v124->f0x204_8 = v124->f0x204_8 & 0xbf;
        }
        v131 = v124->f0x7c_32 | v124->f0x6c_32;
        if (v131 != 0) {
            __chkstk();
            v115 = sub_14508de80(v124->f0x68_32, ((void *)(v124->f0x70_64)), local_22e8);
            v125 = (uint64_t)local_22e8;
            v126 = (uint64_t)local_22e8;
            v127 = (uint32_t)v115;
        } else {
            v115 = v131;
            v125 = (uint64_t)local_2e8;
            v126 = 0;
            v127 = 0;
        }
    }
    v132 = v87->f0x1f4_8;
    if (v132 != 1) {
        v133 = v132;
    } else {
        sub_1401cfa80(v124, v87->f0x1f0_32, ((struct s_14531ecf0_0 *)(v126)), (uint32_t)v127);
        sub_1401d36d0(v124, v87->f0x1f0_32);
        v133 = v87->f0x1f4_8;
    }
    if (__builtin_expect(!!((v133 & 1) == 0), 0)) {
        v134 = as_f64((uint64_t)v88);
    } else {
        sub_1442a7030(v124);
        v135 = (struct s_1442a5cf0_54 *)v124->f0x128_64;
        v134 = v135->f0x50_f64 - as_f64((uint64_t)v88);
        v88 = (uint128_t)as_u64(v135->f0x58_f64 - as_f64((uint64_t)v88));
    }
    if (v87->f0x1f8_8 == 1) {
        v136 = as_f64((uint64_t)v88) / v134;
        v137 = v124->f0xcc_32;
        v138 = insert128(insert128(v88, as_u64(v136), 0, 64), as_u32((float)v136), 0, 32);
        if (v137 != 0) {
            v139 = (struct s_1442a5cf0_55 *)v124->f0xd0_64;
            v140 = (int64_t)v137 * 112;
            do {
                if ((*(uint32_u *)(v139->f0x50_64 + 32) & 0xff8000) == 0) {
                    v141 = v138;
                } else {
                    v141 = 0xbf800000;
                }
                sub_145089830(((struct s_145089830_0 *)(v139)), v141);
                v139 = ((struct s_1404e19c0_0 *)(((char *)((void *)v139)) + 112));
                v140 = v140 - 112;
            } while (v140 != 0);
        }
        if (*(uint8_t *)&local_158[76] != 0) {
            v142 = (struct s_1442a5cf0_57 *)sub_144ded1e0(((void *)(v124->f0xe8_64)));
            v143 = v142->f0x4_32;
            if (v143 != 0) {
                v144 = (struct s_1442a5cf0_58 *)v142->f0x8_64;
                v145 = (int64_t)v143 * 112;
                do {
                    v146 = *(uint32_u *)(v144->f0x50_64 + 32);
                    if (v146 < 0x8000) goto continue_b90;
                    if ((v146 & 0xff8000) == 0) {
                        v147 = v138;
                    } else {
                        v147 = 0xbf800000;
                    }
                    sub_145089830(((struct s_145089830_0 *)(v144)), v147);
                continue_b90:
                    v144 = ((struct s_1442a5cf0_58 *)(((char *)((void *)v144)) + 112));
                    v145 = v145 - 112;
                } while (v145 != 0);
            }
        }
    }
    v148 = v124->f0x9c_32;
    if (v148 != 0) {
        v149 = (void *)(*(uint64_u *)&local_158[112] + 120);
        v150 = (struct s_144299990_0 *)v124->f0xa0_64;
        v151 = (int64_t)v148 * 464;
        do {
            sub_144299990(v150, ((struct s_144299990_1 *)(v149)));
            v150 = ((struct s_14011f550_0 *)(((char *)((void *)v150)) + 464));
            v151 = v151 - 464;
        } while (v151 != 0);
    }
    if ((*(uint8_t *)&local_158[88] & (uint8_t)*(uint32_u *)&local_158[104]) != 0) {
        v152 = ((struct s_1401cdb30_0 *)(*(ptr_u *)&local_158[96]));
        v153 = v87->f0x1f0_32;
        *(uint64_u *)&local_158[104] = v127;
        *(uint64_u *)&local_158[88] = v126;
        v154 = v152->f0x1f8_32;
        v155 = v125 - 32;
        v156 = (uint8_t)*(uint64_u *)&local_158[24] & 1;
        v157 = sub_1455cb5d0(v154, v156);
        v158 = v152->f0x204_8;
        v159 = v125 - 64;
        v160 = *(uint8_t *)&local_158[127];
        *(uint32_u *)v155 = v157;
        v161 = v125 - 24;
        *(uint8_t *)v161 = v156;
        v162 = v125 - 16;
        *(uint8_t *)v162 = v160;
        sub_1442a6f40(v154, v158, ((struct s_1442a6f40_2 *)(local_2a8)), v87, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        v163 = v152->f0x9c_32;
        if (v163 != 0) {
            v164 = (struct s_1442a5cf0_61 *)v152->f0xa0_64;
            v165 = (int64_t)v163 * 464;
            v166 = ((char *)((void *)v164)) + v165;
            v167 = v164;
            do {
                if ((v167->f0x1c2_8 & 4) != 0) {
                    v168 = 0;
                    do {
                        v169 = ((char *)((void *)v164)) + v168;
                        v170 = ((char *)(v169)) + 449;
                        *(uint8_t *)v170 = *(uint8_t *)v170 | 0x20;
                        *(uint8_t *)(((char *)(v169)) + 21) = 2;
                        v168 = v168 + 464;
                    } while (v165 != v168);
                } else {
                    v167->f0x1c1_8 = v167->f0x1c1_8 | 0x40;
                }
                v167 = ((struct s_14011f550_0 *)(((char *)((void *)v167)) + 464));
            } while (v167 != v166);
        }
        v171 = (struct s_1401cf310_0 *)v152->f0x128_64;
        *(uint64_u *)local_2e8 = 0x3f800000;
        *(uint64_u *)&local_2e8[8] = 0;
        *(uint64_u *)&local_2e8[24] = 0;
        *(uint64_u *)&local_2e8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_2e8[32] = 0;
        *(uint64_u *)&local_2e8[40] = 0x3f800000;
        *(uint128_t *)&local_2e8[48] = 0;
        v172 = v125 - 48;
        *(uint64_u *)v162 = 0;
        sub_1401cf310(v171, v153, local_2e8, ((struct s_140005a50_0 *)(local_2a8)), __unset(stack_28));
        v173 = v152->f0x9c_32;
        v174 = ((struct s_14429ccd0_2 *)(*(ptr_u *)&local_158[112]));
        if (__builtin_expect(!!(v173 != 0), 0)) {
            v175 = (struct s_1442a5cf0_61 *)v152->f0xa0_64;
            v176 = ((char *)((void *)v87)) + 320;
            v177 = ((char *)((void *)v87)) + 224;
            *(ptr_u *)&local_158[56] = ((char *)((void *)v87)) + 480;
            *(ptr_u *)&local_158[48] = ((char *)((void *)v87)) + 416;
            *(ptr_u *)&local_158[80] = ((char *)((void *)v152)) + 16;
            *(ptr_u *)&local_158[32] = ((char *)((void *)v87)) + 384;
            *(ptr_u *)&local_158[40] = ((char *)((void *)v87)) + 64;
            v178 = (int64_t)v173 * 464;
            do {
                v179 = v87->f0x1f5_8;
                v180 = v87->f0x1f0_32;
                v181 = *(ptr_u *)&local_158[48];
                v182 = v152->f0x204_8 & 7;
                local_178 = *(uint128_t *)*(uint64_u *)&local_158[56];
                local_168 = *(uint128_t *)v181;
                v183 = v152->f0x1f4_32;
                v184 = v87->f0x1fa_8;
                v185 = (v152->f0x205_8 & 0x40) >> 6;
                *(uint8_t *)v155 = v179;
                v186 = *(uint64_u *)&local_158[80];
                *(uint8_t *)(v125 - 88) = v185;
                *(uint8_t *)(v125 - 96) = v184;
                *(uint8_t *)v162 = v182;
                *(uint32_u *)(v125 - 40) = v180;
                *(uint32_u *)(v125 - 80) = v183;
                *(ptr_u *)v172 = &local_178;
                *(ptr_u *)(v125 - 56) = &local_168;
                v187 = *(uint64_u *)&local_158[32];
                v188 = *(uint64_u *)&local_158[40];
                *(uint64_u *)v161 = v186;
                *(uint64_u *)v159 = v187;
                *(uint64_u *)(v125 - 72) = v188;
                sub_144299370(v175, v174, v177, v176, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68), __unset(stack_70), __unset(stack_78));
                v175 = ((struct s_14011f550_0 *)(((char *)((void *)v175)) + 464));
                v178 = v178 - 464;
            } while (v178 != 0);
        }
        sub_1401cfa80(v152, v87->f0x1f0_32, ((struct s_14531ecf0_0 *)(*(uint64_u *)&local_158[88])), *(uint64_u *)&local_158[104]);
        sub_1401d36d0(v152, v87->f0x1f0_32);
        sub_1442a7030(v152);
        v189 = v152->f0x9c_32;
        if (v189 != 0) {
            v190 = (void *)(*(uint64_u *)&local_158[112] + 120);
            v191 = ((struct s_14011f550_0 *)(*(ptr_u *)(*(uint64_u *)&local_158[96] + 160)));
            v192 = (int64_t)v189 * 464;
            do {
                sub_144299990(v191, ((struct s_144299990_1 *)(v190)));
                v191 = ((struct s_14011f550_0 *)(((char *)((void *)v191)) + 464));
                v192 = v192 - 464;
            } while (v192 != 0);
        }
    }
    v193 = ((struct s_14429ccd0_2 *)(*(ptr_u *)&local_158[112]));
    v194 = ((struct s_1442a5cf0_63 *)(*(ptr_u *)&local_158[96]));
    if (v87->f0x1f7_8 == 1) {
        v195 = v194->f0xac_32;
        if (v195 != 0) {
            v196 = (struct s_1442a73f0_0 *)v194->f0xb0_64;
            v197 = ((char *)((void *)v87)) + 464;
            v198 = ((char *)((void *)v87)) + 224;
            v199 = ((char *)((void *)v87)) + 64;
            *(ptr_u *)&local_158[80] = ((char *)((void *)v87)) + 416;
            *(ptr_u *)&local_158[56] = ((char *)((void *)v87)) + 384;
            *(ptr_u *)&local_158[48] = ((char *)((void *)v87)) + 352;
            v200 = (int64_t)v195 * 208;
            do {
                *(uint128_t *)local_158 = *(uint128_t *)v197;
                v201 = *(v256_u *)v198;
                v202 = v87->f0x1f0_32;
                *(v256_u *)&local_2a8[32] = *(v256_u *)(((char *)((void *)v87)) + 256);
                *(v256_u *)local_2a8 = v201;
                v203 = v125 - 32;
                v204 = (struct s_1442a73f0_1 *)sub_1450893a0(v193, 0);
                v205 = *(uint64_u *)&local_158[56];
                v206 = *(uint64_u *)&local_158[80];
                v207 = *(uint64_u *)&local_158[48];
                *(uint32_u *)(v125 - 48) = v202;
                *(uint64_u *)(v125 - 24) = v205;
                *(uint64_u *)(v125 - 16) = v206;
                *(uint64_u *)v203 = v207;
                *(ptr_u *)(v125 - 40) = local_158;
                sub_1442a73f0(v196, v204, v199, local_2a8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
                v196 = ((struct s_140019b50_0 *)(((char *)((void *)v196)) + 208));
                v200 = v200 - 208;
            } while (v200 != 0);
        }
    }
    return;
}

void sub_1442a6f40(float a1, uint8_t a2, struct s_1442a6f40_2 *a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v5;
    float v3, v6, v7;
    v256_t v4;

    v1 = a6;
    v2 = a7;
    v3 = as_f32(a5);
    v4 = *(v256_u *)a4;
    v5 = (a2 >> 3) & 3;
    *(v256_u *)(((char *)((void *)a3)) + 32) = *(v256_u *)(((char *)(a4)) + 32);
    *(v256_u *)a3 = v4;
    a3->f0x34_32 = 768;
    if (v5 != 0) {
        if (__builtin_expect(!!(v5 != 1), 0)) {
            v6 = 1.0f;
        } else {
            if (__builtin_expect(!!(v1 != 0), 0)) {
                a3->f0x18_f32 = v3 * 4.0f;
                a3->f0x30_32 = v2 != 0 ? (uint32_t)0xb4000f2 : 0x4000042;
                return;
            }
            if (__builtin_expect(!!(v2 != 0), 1)) {
                v7 = 1.0f;
                goto L_b4;
            }
            v6 = 1.0f;
        }
        a3->f0x18_f32 = v3;
        if (v6 > a1) {
            a3->f0x30_32 = 0x78001e0;
            return;
        }
        a3->f0x30_32 = 0x5000140;
        return;
    }
    if (v2 == 0) {
        a3->f0x18_f32 = v3 * 4.0f;
        a3->f0x30_32 = 0x3c00052;
        return;
    }
    v7 = 1.0f;
L_b4:
    a3->f0x18_f32 = v3 * 4.0f;
    if (__builtin_expect(!!(v7 > a1), 0)) {
        a3->f0x30_32 = 0xb4000f2;
        return;
    }
    a3->f0x30_32 = 0x5400072;
    return;
}

void sub_1442a7030(struct s_1442a7030_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1401cf010_0 *v1;
    int32_t v2;
    uint64_t v3, v4, v5, v7, v8, v14, v20, v28, v29, v30, v31, v32, v40, v41, v42, v45, v46;
    struct s_1442a7030_32 *v6;
    int32_t v9, v12, v13, v16, v18, v19, v21, v22, v23, v24, v26, v27, v33, v36;
    uint16_t v10;
    bool v11;
    void *v15, *v34, *v35, *v37, *v38, *v39, *v43, *v44, *v47;
    struct s_1442a7030_33 *v17, *v25;
    uint8_t local_88[72];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (struct s_1401cf010_0 *)a1->f0x128_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x9c_32;
    v3 = (uint64_t)(uint32_t)(v2 << 1) << 3;
    __chkstk();
    v4 = (uint64_t)local_88 - v3;
    __chkstk();
    v5 = v4 - v3;
    *(uint64_u *)&local_88[48] = v5;
    if (v2 == 0) {
        sub_1401cf6b0(v1); return;
    }
    v6 = (struct s_1442a7030_32 *)a1->f0xa0_64;
    *(uint64_u *)&local_88[40] = v4;
    *(uint64_u *)&local_88[56] = 0;
    *(uint32_u *)&local_88[64] = 0;
    *(uint32_u *)&local_88[68] = 0;
    v7 = 0;
    v8 = (int64_t)v2 * 464;
    do {
        v9 = v6->f0x88_32;
        v10 = v6->f0x1c0_16;
        if (((uint8_t)v10 & ((v9 != 0) & (v6->f0x80_64 != 0))) != 1) goto continue_b21;
        v11 = (v10 & 0x4001) != 0x4001;
        if ((((~(uint32_t)v10 & 0x2001) != 0) & v11) != 0) goto continue_b21;
        v12 = (uint32_t)sub_14429cbf0(v6);
        if (v12 != 0) {
            v13 = *(uint32_u *)&local_88[64];
            *(uint32_u *)&local_88[64] = v13 + 1;
            v14 = *(uint64_u *)&local_88[56];
            v15 = *(ptr_u *)&local_88[40];
            *(uint64_u *)&local_88[56] = v12 + (uint32_t)v14;
            *(uint64_u *)(((char *)(v15)) + ((uint64_t)v13 << 3)) = (v14 << 32) | v9;
        }
        v16 = (uint32_t)sub_14429cc40(v6);
        if (v16 != 0) {
            v17 = (struct s_1442a7030_33 *)v6->f0x1b0_64;
            if (v17 == NULL) {
                v18 = 0;
            } else {
                v18 = v17->f0x8_32;
            }
            v19 = *(uint32_u *)&local_88[64];
            *(uint32_u *)&local_88[64] = v19 + 1;
            v20 = *(uint64_u *)&local_88[40] + ((uint64_t)v19 << 3);
            *(uint32_u *)v20 = v18;
            v21 = *(uint64_u *)&local_88[56];
            *(uint32_u *)(v20 + 4) = v21;
            *(uint64_u *)&local_88[56] = v21 + v16;
        }
        if (v11) goto continue_b21;
        v22 = (uint32_t)sub_14429cbf0(v6);
        if (v22 != 0) {
            v23 = *(uint32_u *)&local_88[68];
            *(uint32_u *)&local_88[68] = v23 + 1;
            *(uint64_u *)(*(uint64_u *)&local_88[48] + ((uint64_t)v23 << 3)) = (v7 << 32) | v9;
            v7 = v22 + (uint32_t)v7;
        }
        v24 = (uint32_t)sub_14429cc40(v6);
        if (__builtin_expect(!!(v24 != 0), 0)) {
            v25 = (struct s_1442a7030_33 *)v6->f0x1b0_64;
            if (v25 == NULL) {
                v26 = 0;
            } else {
                v26 = v25->f0x8_32;
            }
            v27 = *(uint32_u *)&local_88[68];
            *(uint32_u *)&local_88[68] = v27 + 1;
            v28 = *(uint64_u *)&local_88[48] + ((uint64_t)v27 << 3);
            *(uint32_u *)v28 = v26;
            *(uint32_u *)(v28 + 4) = v7;
            v7 = (uint32_t)v7 + v24;
        }
        v6->f0x1c0_16 = v10 & 0xbfff;
    continue_b21:
        v6 = ((struct s_14011f550_0 *)(((char *)((void *)v6)) + 464));
        v8 = v8 - 464;
    } while (v8 != 0);
    v29 = (uint64_t)*(uint32_u *)&local_88[56] << 4;
    __chkstk();
    v30 = v5 - v29;
    v31 = (uint64_t)(uint32_t)v7 << 4;
    __chkstk();
    v32 = v30 - v31;
    v33 = *(uint32_u *)&local_88[64];
    if (v33 != 0) {
        v34 = *(ptr_u *)&local_88[40];
        v35 = ((char *)(v34)) + ((uint64_t)v33 << 3);
        do {
            ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_88))->ctor_9(((struct s_1400ebd90_0 *)(a1->f0x128_64)), *(uint32_u *)v34);
            memcpy(((void *)(((uint64_t)*(uint32_u *)(((char *)(v34)) + 4) << 4) + v30)), ((void *)(*(uint64_u *)&local_88[16])), (int64_t)*(int32_u *)&local_88[24] << 4);
            v34 = ((char *)(v34)) + 8;
        } while (v34 != v35);
    }
    *(uint64_u *)&local_88[56] = v33;
    v36 = *(uint32_u *)&local_88[68];
    if (v36 != 0) {
        v37 = *(ptr_u *)&local_88[48];
        v38 = ((char *)(v37)) + ((uint64_t)v36 << 3);
        do {
            ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_88))->ctor_8(((struct s_1400ebd90_0 *)(a1->f0x128_64)), *(uint32_u *)v37, 0x7fffffff);
            memcpy(((void *)(((uint64_t)*(uint32_u *)(((char *)(v37)) + 4) << 4) + v32)), ((void *)(*(uint64_u *)&local_88[16])), (int64_t)*(int32_u *)&local_88[24] << 4);
            v37 = ((char *)(v37)) + 8;
        } while (v37 != v38);
    }
    sub_1401cf6b0(((struct s_1400ebd90_0 *)(a1->f0x128_64)));
    v39 = *(ptr_u *)&local_88[40];
    v40 = *(uint64_u *)&local_88[56];
    if (*(uint32_u *)&local_88[64] != 0) {
        v41 = v40 << 3;
        v42 = 0;
        do {
            v43 = ((char *)(v39)) + v42;
            sub_1401cf010(((struct s_1400ebd90_0 *)(a1->f0x128_64)), *(uint32_u *)v43, ((void *)(((uint64_t)*(uint32_u *)(((char *)(v43)) + 4) << 4) + v30)), 0x7fffffff);
            v42 = v42 + 8;
        } while (v41 != v42);
    }
    v44 = *(ptr_u *)&local_88[48];
    if (*(uint32_u *)&local_88[68] != 0) {
        v45 = (uint64_t)v36 << 3;
        v46 = 0;
        do {
            v47 = ((char *)(v44)) + v46;
            sub_140ef4340(((struct s_1400ebd90_0 *)(a1->f0x128_64)), *(uint32_u *)v47, ((void *)(((uint64_t)*(uint32_u *)(((char *)(v47)) + 4) << 4) + v32)), 0x7fffffff);
            v46 = v46 + 8;
        } while (v45 != v46);
    }
    return;
}

void sub_1442a73f0(struct s_1442a73f0_0 *a1, struct s_1442a73f0_1 *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    float v1, v8, v37, v39, v40, v41, v43, v44, v45, v46, v47, v48, v54, v55, v56, v66, v68, v70, v71,
        v72;
    void *v2, *v3, *v4;
    uint64_t v5;
    uint8_t v6, v42, v59;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v49, v50, v51, v52, v53, v57, v58,
        v60, v61, v62, v63, v64, v65, v67, v69;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint128_t local_b8;

    v1 = as_f32(a5);
    v2 = (void *)a9;
    v3 = (void *)a6;
    if (__builtin_expect(!!((uint8_t)sub_144da4370(a1->f0x9c_32) != 0), 1)) {
        v4 = (void *)a7;
        v5 = a8;
        local_b8 = *(uint128_t *)v3;
        sub_1451ee350(a1, v1, &local_b8, v4, v5, ((uint64_t)(v2)), ((uint64_t)(a4)));
        v6 = a1->f0xbe_8;
        if (v6 == 0) {
            local_cc = 0;
            if ((*(uint8_t *)(a1->f0x0_64 + 37) & 4) == 0) {
                v7 = 0;
                v8 = 1.2f;
            } else if ((uint8_t)sub_140019b90(((struct class_146699e40 *)(a2->f0x8_64)), 0x89ea2ed6, &local_cc) == 0) {
                v7 = 0;
                v8 = 1.2f;
            } else {
                sub_145090a20(a2, local_c8, local_cc);
                v9 = *(uint128_t *)local_c8;
                v10 = *(uint32_u *)&local_c8[12];
                v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
                v12 = v_fadd32x4(v9, v9);
                v13 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
                v14 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
                v15 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
                v16 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
                v17 = v_fmuladd32x4(v14, v12, v_fmul32x4(v15, v11));
                v18 = *(uint128_t *)(((char *)(a3)) + 16);
                v19 = v_fmuladd32x4(v_fneg32x4(v11), v16, v_fmul32x4(v13, v12));
                v20 = *(uint128_t *)(((char *)(a3)) + 32);
                v21 = v_fmuladd32x4(v_fneg32x4(v16), v14, v_fneg32x4(v_fmuladd32x4(v13, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v22 = *(uint128_t *)a3;
                v23 = (uint32_t)v19;
                v24 = (uint32_t)v21;
                v25 = v_fmuladd32x4(v20, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v22)));
                v26 = v_fmuladd32x4(v20, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v22)));
                v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = rsqrtps(v29);
                v31 = v_fcmp_olt32x4(0, v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v25);
                v32 = v_shuffle32x4(v31, v31, 2, 3, 4, 5);
                v33 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = rsqrtps(v35);
                v37 = *(float_u *)&g_149a63210;
                v38 = v_fcmp_olt32x4(0, v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v26);
                v39 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v38, v38, 2, 3, 4, 5)), -0.5f, 0.5f);
                v40 = *(float_u *)&g_149a63208;
                v41 = f32_fma(v39, v40 - *(float_u *)&g_149a63214, -(as_f32((uint32_t)v32) + v40)) * f32_fma(-v39, v37 - *(float_u *)&g_149a6321c, v37);
                v7 = ~insert128(v32, (uint32_t)-(int32_t)(v41 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v41)), 0, 32);
                v8 = f32_fma(v39, 1.1999999f, 0.6f);
            }
            v42 = a1->f0xc0_8;
            if ((v42 & 0x20) != 0) {
                v43 = 1.5259022e-5f * (float)(int32_t)(uint32_t)a1->f0xb4_16;
                v44 = as_f32((uint32_t)v7) - v43;
                v45 = 1.0f - as_f32((uint32_t)as_u128(expf(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))) / (v8 * as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v44 < 0.0f), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), u128(0x3f8000003f800000, 0x3f8000003f800000)))))));
                if (__builtin_expect(!!(0.0f > v44), 1)) {
                    v46 = -1.0f;
                } else {
                    v46 = as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f == v44) & 0x3f800000);
                }
                v7 = insert128(0x3f800000, as_u32(f32_fma(v46, f32_max_x86(v45 * as_f32(as_u32(v44) & 0x7fffffff), 1.5259022e-5f), v43)), 0, 32);
            }
            v47 = f32_min_x86(1.0f, as_f32((uint32_t)v7));
            if (0.0f > as_f32((uint32_t)v7)) {
                v48 = 0.5f;
            } else {
                v48 = f32_fma(v47, 255.0f, 0.5f);
            }
            a1->f0xbb_8 = f32_to_i32_trunc(v48);
            a1->f0xb4_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f000000, as_u32(f32_fma(v47, 65535.0f, 0.5f)), 0, 32))));
            a1->f0xc0_8 = v42 | 0x20;
        } else {
            a1->f0xbb_8 = v6;
            a1->f0xbe_8 = 0;
            a1->f0xc0_8 = a1->f0xc0_8 & 0xdf;
        }
        if (v1 > 0.0001f) {
            v49 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
            v50 = rcpps(v49);
            v51 = v_fmuladd32x4(v_fneg32x4(*(uint128_t *)(((char *)(a4)) + 48)), v_fmuladd32x4(v_fmuladd32x4(v50, v49, u128(0xbf800000bf800000, 0xbf800000bf800000)), v50, v_fneg32x4(v50)), v_fneg32x4(*(uint128_u *)(((char *)(v4)) + 16)));
            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
            v55 = as_f32(rsqrtss(as_u32(v54)));
            v56 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v54) & as_u32(f32_fma(f32_fma(v55 * v55 * v54, -0.5f, 0.5f), v55, v55) * v54)), 0.033333335f, -0.16666667f);
            v57 = ~insert128(0x3d088889, (uint32_t)-(int32_t)(v56 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v56)), 0, 32);
            a1->f0xbd_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v57, (uint32_t)-(int32_t)(as_f32((uint32_t)v57) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f000000, as_u32(f32_fma(as_f32((uint32_t)v57), 255.0f, 0.5f)), 0, 32))));
        }
    }
    if (*(uint32_u *)(a1->f0x0_64 + 156) != 0) {
        sub_144de8660(a1, a2);
    }
    v58 = *(uint128_t *)v3;
    v59 = a1->f0xc0_8;
    v60 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = rsqrtps(v62);
    v64 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 32), *(uint128_u *)(((char *)((void *)a1)) + 16)), *(uint128_u *)v2), v58), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63)), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))), -4.0f, 0.15f);
    v67 = ~insert128(0xc0800000, (uint32_t)-(int32_t)(v66 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v66)), 0, 32);
    if ((v59 & 0x10) != 0) {
        v68 = 1.5259022e-5f * (float)(int32_t)(uint32_t)a1->f0xb6_16;
        v69 = expf(as_f32((uint32_t)v_select32x4(insert128(v67, (uint32_t)-(int32_t)(as_f32((uint32_t)v67) < v68), 0, 32), u128(0xc0800000c0800000, 0xc0800000c0800000), u128(0xc0a00000c0a00000, 0xc0a00000c0a00000))) * v1);
        v70 = as_f32((uint32_t)v67) - v68;
        v67 = insert128(0x3f800000, as_u32(f32_fma(as_f32((uint32_t)v_select32x4(insert128(v67, (uint32_t)-(int32_t)(v70 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v67, (uint32_t)-(int32_t)(v70 == 0.0f), 0, 32) & 0x3f800000)), f32_max_x86((1.0f - as_f32((uint32_t)v69)) * as_f32(as_u32(v70) & 0x7fffffff), 1.5259022e-5f), v68)), 0, 32);
    }
    v71 = f32_min_x86(1.0f, as_f32((uint32_t)v67));
    if (0.0f > as_f32((uint32_t)v67)) {
        v72 = 0.5f;
    } else {
        v72 = f32_fma(v71, 255.0f, 0.5f);
    }
    a1->f0xbf_8 = f32_to_i32_trunc(v72);
    a1->f0xb6_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v67, (uint32_t)-(int32_t)(as_f32((uint32_t)v67) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f000000, as_u32(f32_fma(v71, 65535.0f, 0.5f)), 0, 32))));
    a1->f0xc0_8 = v59 | 0x10;
    return;
}

uint64_t sub_1442a7a60(struct s_1442a7a60_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v10, v12, v14, v15, v18, v19, v20, v21, v22, v23, v24, v30, v31, v32, v35,
        v40, v41, v43, v45;
    void *v2, *v16, *v28, *v38;
    uint64_t v6, v7, v8, v9, v25, v26, v27, v33, v34, v36, v37, v42, v44;
    bool v11;
    uint128_t v13, v17, v29, v39;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 9;
    v7 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v7 == v6) {
        return (uint64_t)v2;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    for (;;) {
        if (*(uint32_u *)(((char *)(v2)) + v9) == a2) break;
        if (v4 == v3) {
            v10 = v3;
            goto continue_b17;
        }
        v10 = v4 + 1;
        for (;;) {
            v11 = v10 == v3;
            if (v10 >= v3) {
                if (v11) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 144 + (v10 & 0xf)))) goto continue_b17;
            v10 = v10 + 1;
        }
        v10 = v3;
    continue_b17:
        v9 = (uint64_t)(v10 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 16;
        if (v9 == v8) {
            return (uint64_t)v2;
        }
        v4 = v10;
    }
    if (v1 == 0) {
        return (uint64_t)v2;
    }
    v12 = v1 - 1;
    v13 = (uint8_t)a2 & 0x7f;
    v14 = a2 >> 7;
    for (;;) {
        v15 = v14 & v12;
        v16 = ((char *)(v2)) + (uint64_t)v15 * 144;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v18 != 0) {
            v19 = (uint16_t)v18;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 3) + 16) != a2) goto continue_1442a7ba3;
                v21 = (v15 << 4) | v20;
                if (v21 == -1) {
                    return (uint64_t)v2;
                }
                v22 = v21 >> 4;
                v23 = v22;
                v24 = v20 & 0xf;
                v25 = v1;
                for (;;) {
                    v26 = v22;
                    v27 = v26 * 144;
                    v28 = ((char *)(v2)) + v27;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                    v31 = v30 == 0 ? 16 : ctz32(v30);
                    if (__builtin_expect(!!(v22 != v23), 1)) {
                        if (v31 == 0) break;
                        v32 = v25 + 0x1ffffff;
                        v33 = 0;
                        for (;;) {
                            v34 = (uint64_t)v28 + (v33 << 3) + 16;
                            v35 = (*(uint32_u *)v34 >> 7) & v32;
                            if ((v23 < v35 ? (uint32_t)v25 : 0) + (v23 - v35) <= (v22 < v35 ? (uint32_t)v25 : 0) + (v22 - v35)) break;
                            v33 = v33 + 1;
                            if (v31 == v33) {
                                v36 = v31;
                                goto L_b40;
                            }
                        }
                        v37 = v24;
                        v38 = ((char *)(v2)) + (uint64_t)v23 * 144;
                        *(uint8_t *)(((char *)(v38)) + v37) = *(uint8_t *)(((char *)(v28)) + v33);
                        *(uint64_u *)(((char *)(v38)) + (v37 << 3) + 16) = *(uint64_u *)v34;
                        v2 = (void *)a1->f0x18_64;
                        v28 = ((char *)(v2)) + v27;
                        v39 = *(uint128_t *)v28;
                        v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                        v36 = v40 == 0 ? 16 : ctz32(v40);
                    } else {
                        v36 = v31;
                        v33 = v24;
                    }
                    v41 = v36 - 1;
                    if (v41 != (uint32_t)v33) {
                        v42 = (uint32_t)v33;
                        *(uint8_t *)(((char *)(v28)) + v42) = *(uint8_t *)(((char *)(v28)) + v41);
                        *(uint64_u *)(((char *)(v28)) + (v42 << 3) + 16) = *(uint64_u *)(((char *)(v28)) + ((uint64_t)v41 << 3) + 16);
                        v2 = (void *)a1->f0x18_64;
                        v23 = v26;
                        v24 = v41;
                    } else {
                        v23 = v26;
                        v24 = v33;
                    }
                L_b40:
                    if ((uint32_t)v36 != 16) break;
                    v43 = a1->f0x10_32;
                    v22 = (v22 + 1) & (v43 - 1);
                    v25 = v43;
                }
                v44 = v24;
                *(uint8_t *)(((char *)(v2)) + (uint64_t)v23 * 144 + v44) = 128;
                a1->f0x14_32 = a1->f0x14_32 - 1;
                return v44;
            continue_1442a7ba3:
                v45 = (v19 - 1) & v19;
                v19 = v45;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
        v14 = v15 + 1;
    }
    return (uint64_t)v2;
}

uint64_t sub_1442a7d20(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v3, v6, v9;
    uint64_t v4, v5, v7;
    void *v8;
    bool v10;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 144 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)v1 * 9;
    v5 = (uint64_t)(v2 >> 4) * 144 + ((uint64_t)(v2 & 0xf) << 3);
    if (__builtin_expect(!!(v5 == v4), 1)) {
        v6 = 0;
        *(uint32_u *)a4 = v6;
        return v4;
    }
    v4 = v4 + 16;
    v7 = v5 + 16;
    for (;;) {
        v8 = ((char *)(a2)) + v7;
        if (*(uint32_u *)v8 == a3) break;
        if (v2 == v1) {
            v9 = v1;
            goto continue_b17;
        }
        v9 = v2 + 1;
        for (;;) {
            v10 = v9 == v1;
            if (v9 >= v1) {
                if (v10) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v9 >> 4) * 144 + (v9 & 0xf)))) goto continue_b17;
            v9 = v9 + 1;
        }
        v9 = v1;
    continue_b17:
        v7 = (uint64_t)(v9 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3) + 16;
        if (v7 == v4) {
            v6 = 0;
            *(uint32_u *)a4 = v6;
            return v4;
        }
        v2 = v9;
    }
    v6 = *(uint32_u *)(((char *)(v8)) + 4);
    *(uint32_u *)a4 = v6;
    return v4;
}

void sub_1442a7e00(struct s_1442a7e00_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v4, v9, v11, v12;
    uint64_t v2, v5, v7, v10, v13;
    struct s_1442a7e00_32 *v3, *v6;
    float v8, v14;
    void *v15;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)(a3 ^ 1) << 2;
    v3 = (struct s_1442a7e00_32 *)a1->f0x8_64;
    if (v1 != 0) {
        v4 = *(uint32_u *)a2;
        v5 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
        v6 = v3;
        v7 = v5;
        for (;;) {
            if (v6->f0x0_32 != v4) goto continue_1442a7e42;
            v6->f0x11_8 = 1;
            v6->f0x10_8 = a3;
            v8 = *(float_u *)(g_1465c2d88 + v2);
            v6->f0xc_f32 = v8 * v6->f0xc_f32 / v6->f0x4_f32;
        L_b17:
            v6->f0x4_f32 = v8;
            v6->f0x8_f32 = 1.0f / v8;
            return;
        continue_1442a7e42:
            if (__builtin_expect(!!(v7 != 20), 0)) {
                v6 = ((struct s_1442a7e00_32 *)(((char *)((void *)v6)) + 20));
                v7 = v7 - 20;
            } else {
                v6 = v3;
                for (;;) {
                    if (v6->f0x11_8 != 0) goto continue_1442a7e5e;
                    v6->f0x11_8 = 1;
                    v6->f0x10_8 = a3;
                    v6->f0x0_32 = *(uint32_u *)a2;
                    if (a3 != 0) {
                        v9 = 0;
                    } else {
                        v9 = 0x3f4ccccd;
                    }
                    v6->f0xc_32 = v9;
                    v8 = *(float_u *)(g_1465c2d88 + v2);
                    goto L_b17;
                continue_1442a7e5e:
                    if (v5 == 20) goto break_1442a7e68;
                    v6 = ((struct s_1442a7e00_32 *)(((char *)((void *)v6)) + 20));
                    v5 = v5 - 20;
                }
            }
        }
    }
break_1442a7e68:
    if (v1 != a1->f0x0_32) {
        v10 = v1;
    } else {
        v11 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_1442a7e00_32 *)sub_144d9c140(4, ((uint64_t)v11 << 2) + ((uint64_t)v11 << 4));
        v12 = a1->f0x4_32;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            memcpy(v3, ((void *)(a1->f0x8_64)), ((uint64_t)v12 << 2) + ((uint64_t)v12 << 4));
        }
        v13 = a1->f0x8_64;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            sub_144d9c130(v13);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v11;
        v10 = a1->f0x4_32;
    }
    a1->f0x4_32 = v10 + 1;
    if (v3 == NULL) {
        return;
    }
    v14 = *(float_u *)(g_1465c2d88 + v2);
    v15 = ((char *)((void *)v3)) + (uint64_t)(uint32_t)v10 * 20;
    *(uint32_u *)v15 = *(uint32_u *)a2;
    *(float_u *)(((char *)(v15)) + 4) = v14;
    *(float_u *)(((char *)(v15)) + 8) = 1.0f / v14;
    *(uint32_u *)(((char *)(v15)) + 12) = 0;
    *(uint16_u *)(((char *)(v15)) + 16) = 257;
    return;
}

void sub_1442a7fe0(struct s_1442a7fe0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1442a7fe0_32 *v2;
    uint64_t v3;
    uint128_t v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1442a7fe0_32 *)a1->f0x8_64;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
    while (v2->f0x0_32 != a2) {
        if (v3 == 20) {
            return;
        }
        v2 = ((struct s_1442a7e00_32 *)(((char *)((void *)v2)) + 20));
        v3 = v3 - 20;
    }
    v2->f0x11_8 = 0;
    if (v2->f0x10_8 != 1) {
        v4 = 0;
    } else {
        v4 = v2->f0x4_32;
    }
    v2->f0xc_32 = v4;
    sub_14139bd80(((struct s_1400277e0_0 *)(a1)), v2, insert128(v4, as_u32(as_f32((uint32_t)v4) * v2->f0x8_f32), 0, 32)); return;
}

struct s_144293070_0 *sub_1442a8030(struct s_1442a8030_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint64_t v1, v2, v4, v11;
    uint32_t v3, v5;
    void *v6, *v10;
    struct s_1442a8030_32 *v7;
    struct s_144293070_0 *v8;
    uint32_t v9, v12;
    uint32_t local_74;
    uint8_t local_70[17];

    sub_1408696a0(a1);
    if (a1->f0xcc_32 != 0) {
        a1->f0x204_8 = a1->f0x204_8 | 0x40;
    }
    v1 = sub_1409f2bb0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x205_8);
    v2 = a1->f0x128_64;
    v3 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint32_t)v3 != a1->f0x98_32), 0)) {
        v4 = (uint32_t)v3;
    } else {
        v5 = v3 / 2;
        ((void (*)(FD_ANYARGS))sub_141d3dac0)(((char *)((void *)a1)) + 152, (uint32_t)(((uint32_t)(v3 + 1) > 2 ? v5 : 1) + v3), __noarg);
        v4 = a1->f0x9c_32;
    }
    v6 = (void *)a1->f0xa0_64;
    v7 = (struct s_1442a8030_32 *)a5;
    a1->f0x9c_32 = v4 + 1;
    v8 = ((struct s_14011f550_0 *)(((char *)(v6)) + (int64_t)(int32_t)v4 * 464));
    if (v6 != NULL) {
        sub_144293070(v8, a2, a3, a4, v2, a6, a7, (uint8_t)v1, a8);
    }
    v9 = v7->f0x4_32;
    if (v9 != 0) {
        v10 = (void *)v7->f0x8_64;
        v11 = (uint64_t)v9 << 2;
        do {
            sub_14139bd80(((struct s_1400277e0_0 *)(a1)), v10, 1.0f);
            v10 = ((char *)(v10)) + 4;
            v11 = v11 - 4;
        } while (v11 != 0);
    }
    local_74 = 0xe4df46d5;
    sub_14101db10(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1400155c0_1 *)(local_70)), &local_74);
    if (*(uint8_t *)&local_70[16] == 1) {
        v12 = *(uint32_u *)&local_70[12];
        *(uint64_u *)((uint64_t)(v12 >> 4) * 144 + *(uint64_u *)local_70 + ((uint64_t)(v12 & 0xf) << 3) + 16) = 0x3f800000e4df46d5;
    }
    if ((uint8_t)sub_1453eff00(((struct s_1406046d0_16 *)(*(uint64_u *)v8))) != 0) {
        a1->f0x205_8 = a1->f0x205_8 | 1;
    }
    return v8;
}

void sub_1442a81e0(struct s_1442a81e0_0 *a1, struct s_14428e9c0_1 *a2, struct s_14428e9c0_2 *a3)
{
    uint128_t xmm11;
    uint128_t xmm8;
    struct s_14428e9c0_3 *v1;
    int32_t v2, v5, v6, v7;
    uint64_t v3, v9, v10, v14, v15, v16, v19, v22, v23, v41, v42, v48, v52, v53, v55, v69, v70, v77;
    struct s_1442a81e0_32 *v4, *v8, *v11, *v12;
    int16_t v13, v39, v47, v67;
    v256_t v17, v18, v20, v21, v32, v33, v34, v35, v36, v44, v45, v50, v51, v54, v57, v58, v59, v60, v61,
        v62, v63, v64, v72, v73, v74, v76;
    void *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v40, *v43, *v46, *v49, *v56, *v68, *v71, *v75,
        *v78;
    uint128_t v37, v38, v65, v66;
    uint32_t local_11c;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[32];

    sub_1408696a0(a1);
    if (a1->f0xcc_32 != 0) {
        a1->f0x204_8 = a1->f0x204_8 | 0x40;
    }
    v1 = (struct s_14428e9c0_3 *)a1->f0x128_64;
    v2 = a1->f0xbc_32;
    if ((uint32_t)v2 != a1->f0xb8_32) {
        v3 = (uint32_t)v2;
        v4 = (struct s_1442a81e0_32 *)a1->f0xc0_64;
    } else {
        local_e8 = (uint64_t)v1;
        v5 = v2 / 2;
        v6 = ((uint32_t)(v2 + 1) > 2 ? v5 : 1) + v2;
        v4 = (struct s_1442a81e0_32 *)sub_144d9c140(16, (int64_t)v6 * 176);
        v7 = a1->f0xbc_32;
        if (v7 != 0) {
            v8 = (struct s_1442a81e0_32 *)a1->f0xc0_64;
            v9 = (int64_t)v7 * 176;
            local_100 = (uint64_t)a2;
            local_11c = v6;
            local_f8 = (uint64_t)a3;
            local_f0 = (uint64_t)a1;
            local_108 = (uint64_t)v4;
            local_118 = v9;
            v10 = v9 + (uint64_t)v8;
            local_110 = (uint64_t)v8;
            local_e0 = v10;
            *(v256_u *)local_d8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            v11 = v4;
            v12 = v8;
            do {
                if (v11 == NULL) goto continue_b51;
                v11->f0x10_32 = v12->f0x10_32;
                *(uint128_t *)v11 = *(uint128_t *)v12;
                v11->f0x18_64 = 0;
                v11->f0x20_32 = 0;
                v13 = v12->f0x20_16;
                if (v13 != 0) {
                    v11->f0x20_16 = v13;
                    v11->f0x22_16 = v13;
                    v14 = (uint64_t)((uint32_t)v13 << 5) * 3;
                    v15 = sub_144d9c140(16, v14);
                    v16 = v14 - 96;
                    v17 = concat256_128(__clobbered_ymm8h, xmm8);
                    v18 = v_eq32x8(v17, v17);
                    v19 = (v16 / 96 + 8) & 0x7fffffffffffff8;
                    v20 = zext256_64(mulhi_u64(v16, 0xaaaaaaaaaaaaaaab));
                    v21 = or256(v_lshr64x4(v_shuffle64x4(v20, v20, 0, 0, 0, 0), 6), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v22 = 0;
                    v23 = 0;
                    do {
                        v24 = (void *)(v15 + v22);
                        v25 = ((char *)(v24)) + 192;
                        v26 = ((char *)(v24)) + 288;
                        v27 = ((char *)(v24)) + 96;
                        v28 = ((char *)(v24)) + 576;
                        v29 = ((char *)(v24)) + 672;
                        v30 = ((char *)(v24)) + 384;
                        v31 = ((char *)(v24)) + 480;
                        v32 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
                        v33 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)(uint64_t)v29, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v30, (uint128_t)(uint64_t)v31, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v25, (uint128_t)(uint64_t)v26, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v24, (uint128_t)(uint64_t)v27, 0, 2)), v256(0, 0, 0, 0))));
                        v34 = xor256(v18, v_shuffle64x4(v33, v33, 0, 2, 1, 3));
                        v35 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v32, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v32, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)));
                        v36 = xor256(v18, v_shuffle64x4(v35, v35, 0, 2, 1, 3));
                        v37 = (((uint128_t)v_truncsats32to16x4(extract128_256(v36, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v36))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v34, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v34)));
                        if (((uint8_t)v37 & 1) != 0) {
                            *(uint32_u *)v24 = 0;
                        }
                        v38 = v_shuffle32x4(v37, v37, 0, 2, 1, 3);
                        if (((uint8_t)(v38 >> 16) & 1) != 0) {
                            *(uint32_u *)v27 = 0;
                        }
                        if (((uint8_t)(v38 >> 32) & 1) != 0) {
                            *(uint32_u *)v25 = 0;
                        }
                        if (((uint8_t)(v38 >> 48) & 1) != 0) {
                            *(uint32_u *)v26 = 0;
                        }
                        if (((uint8_t)(v38 >> 64) & 1) != 0) {
                            *(uint32_u *)v30 = 0;
                        }
                        if (((uint8_t)(v38 >> 80) & 1) != 0) {
                            *(uint32_u *)v31 = 0;
                        }
                        if (((uint8_t)(v38 >> 96) & 1) != 0) {
                            *(uint32_u *)v28 = 0;
                        }
                        if (((uint8_t)(v38 >> 112) & 1) != 0) {
                            *(uint32_u *)v29 = 0;
                        }
                        v23 = v23 + 8;
                        v22 = v22 + 768;
                    } while (v19 != v23);
                    v11->f0x18_64 = v15;
                    v39 = v11->f0x20_16;
                    if (v39 == 0) {
                        xmm8 = trunc128_256(v18);
                    } else {
                        v40 = (void *)v12->f0x18_64;
                        v41 = (uint64_t)((uint32_t)v39 << 5) * 3;
                        v42 = 0;
                        do {
                            v43 = ((char *)(v40)) + v42;
                            v44 = *(v256_u *)v43;
                            v45 = *(v256_u *)(((char *)(v43)) + 32);
                            v46 = (void *)(v15 + v42);
                            *(v256_u *)(((char *)(v46)) + 64) = *(v256_u *)(((char *)(v43)) + 64);
                            *(v256_u *)(((char *)(v46)) + 32) = v45;
                            *(v256_u *)v46 = v44;
                            v42 = v42 + 96;
                        } while (v41 != v42);
                        xmm8 = trunc128_256(v18);
                    }
                }
                v11->f0x28_64 = 0;
                v11->f0x30_32 = 0;
                v47 = v12->f0x30_16;
                if (v47 != 0) {
                    v48 = (uint64_t)v47 * 112;
                    v11->f0x30_16 = v47;
                    v11->f0x32_16 = v47;
                    v49 = (void *)sub_144d9c140(16, v48);
                    v50 = concat256_128(__clobbered_ymm11h, xmm11);
                    v51 = v_eq32x8(v50, v50);
                    v52 = mulhi_u64((v48 - 112) >> 4, 0x2492492492492493);
                    v53 = (v52 + 8) & 0x7fffffffffffff8;
                    v54 = or256(v_shuffle64x4(zext256_64(v52), zext256_64(v52), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v55 = 0;
                    v56 = v49;
                    do {
                        v57 = v_shuffle64x4(zext256_64(v55), zext256_64(v55), 0, 0, 0, 0);
                        v58 = v_shuffle64x4(zext256_64((uint64_t)v56), zext256_64((uint64_t)v56), 0, 0, 0, 0);
                        v59 = v_add64x4(v58, v256(0x150, 0xe0, 0x70, 0x0));
                        v60 = v_add64x4(v58, v256(0x310, 0x2a0, 0x230, 0x1c0));
                        v61 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v57, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v54)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v57, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v54)));
                        v62 = xor256(v51, v_shuffle64x4(v61, v61, 0, 2, 1, 3));
                        v63 = concat256_128(v_truncsats32to16x8(v_eq64x4(v60, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v59, v256(0, 0, 0, 0))));
                        v64 = xor256(v51, v_shuffle64x4(v63, v63, 0, 2, 1, 3));
                        v65 = (((uint128_t)v_truncsats32to16x4(extract128_256(v62, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v62))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v64, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v64)));
                        if (((uint8_t)v65 & 1) != 0) {
                            *(uint32_u *)(trunc64_256(v59) + 16) = 0;
                        }
                        v66 = v_shuffle32x4(v65, v65, 0, 2, 1, 3);
                        if (((uint8_t)(v66 >> 16) & 1) != 0) {
                            *(uint32_u *)(extract64_256(v59, 64) + 16) = 0;
                        }
                        if (((uint8_t)(v66 >> 32) & 1) != 0) {
                            *(uint32_u *)(extract64_256(v59, 128) + 16) = 0;
                        }
                        if (((uint8_t)(v66 >> 48) & 1) != 0) {
                            *(uint32_u *)(extract64_256(v59, 192) + 16) = 0;
                        }
                        if (((uint8_t)(v66 >> 64) & 1) != 0) {
                            *(uint32_u *)(trunc64_256(v60) + 16) = 0;
                        }
                        if (((uint8_t)(v66 >> 80) & 1) != 0) {
                            *(uint32_u *)(extract64_256(v60, 64) + 16) = 0;
                        }
                        if (((uint8_t)(v66 >> 96) & 1) != 0) {
                            *(uint32_u *)(extract64_256(v60, 128) + 16) = 0;
                        }
                        if (((uint8_t)(v66 >> 112) & 1) != 0) {
                            *(uint32_u *)(extract64_256(v60, 192) + 16) = 0;
                        }
                        v55 = v55 + 8;
                        v56 = ((char *)(v56)) + 896;
                    } while (v53 != v55);
                    v11->f0x28_64 = (uint64_t)v49;
                    v67 = v11->f0x30_16;
                    if (v67 == 0) {
                        xmm8 = u128(0x1, 0x0);
                        xmm11 = trunc128_256(v51);
                    } else {
                        v68 = (void *)v12->f0x28_64;
                        v69 = (uint64_t)v67 * 112;
                        v70 = 0;
                        do {
                            v71 = ((char *)(v68)) + v70;
                            v72 = *(v256_u *)v71;
                            v73 = *(v256_u *)(((char *)(v71)) + 32);
                            v74 = *(v256_u *)(((char *)(v71)) + 64);
                            v75 = ((char *)(v49)) + v70;
                            *(v256_u *)(((char *)(v75)) + 80) = *(v256_u *)(((char *)(v71)) + 80);
                            *(v256_u *)(((char *)(v75)) + 64) = v74;
                            *(v256_u *)(((char *)(v75)) + 32) = v73;
                            *(v256_u *)v75 = v72;
                            v70 = v70 + 112;
                        } while (v69 != v70);
                        xmm8 = u128(0x1, 0x0);
                        xmm11 = trunc128_256(v51);
                    }
                }
                v76 = *(v256_u *)(((char *)((void *)v12)) + 64);
                *(v256_u *)(((char *)((void *)v11)) + 96) = *(v256_u *)(((char *)((void *)v12)) + 96);
                *(v256_u *)(((char *)((void *)v11)) + 64) = v76;
                *(uint128_t *)(((char *)((void *)v11)) + 128) = *(uint128_t *)(((char *)((void *)v12)) + 128);
                *(uint128_t *)(((char *)((void *)v11)) + 144) = *(uint128_t *)(((char *)((void *)v12)) + 144);
                *(uint128_t *)(((char *)((void *)v11)) + 160) = *(uint128_t *)(((char *)((void *)v12)) + 160);
            continue_b51:
                v12 = ((struct s_14428f760_0 *)(((char *)((void *)v12)) + 176));
                v11 = ((struct s_14428f760_0 *)(((char *)((void *)v11)) + 176));
            } while ((uint64_t)v12 != v10);
            do {
                sub_14428f760(v8);
                v8 = ((struct s_14428f760_0 *)(((char *)((void *)v8)) + 176));
                v9 = v9 - 176;
            } while (v9 != 0);
        }
        v77 = a1->f0xc0_64;
        if (v77 != 0) {
            sub_144d9c130(v77);
        }
        a1->f0xc0_64 = (uint64_t)v4;
        a1->f0xb8_32 = v6;
        v3 = a1->f0xbc_32;
    }
    a1->f0xbc_32 = v3 + 1;
    v78 = ((char *)((void *)v4)) + (int64_t)(int32_t)v3 * 176;
    if (v4 != NULL) {
        sub_14428e9c0(((struct s_14428e9c0_0 *)(v78)), a2, a3, v1);
    }
    if ((uint8_t)sub_144291880(((struct s_1406046d0_16 *)(*(uint64_u *)v78))) != 0) {
        a1->f0x205_8 = a1->f0x205_8 | 1;
    }
    return;
}

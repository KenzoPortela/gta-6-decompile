#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/vfx/vfx_140275050.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/streaming/streaming_140461c60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1b70.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68a70.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/physics/physics_140bf77d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/frontend/frontend_140db67a0.h"
#include "americas/src/sub_story/game/system/system_140f25170.h"
#include "americas/src/sub_story/game/stats/stats_140f7be80.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/animation/animation_1419c13d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202b450.h"
#include "americas/src/sub_story/game/renderer/renderer_14202bb40.h"
#include "americas/src/sub_story/game/peds/peds_143c8dc40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_144fb1bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451c15c0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452654d0.h"
#include "americas/src/sub_story/game/system/system_1452e7790.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_145315b90.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/peds/peds_145406fa0.h"
#include "americas/src/sub_story/game/physics/physics_145418bc0.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/physics/physics_145419890.h"
#include "americas/src/sub_story/game/task/ai_14541a640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"
#include "americas/src/sub_story/game/physics/physics_1454400d0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3360.h"

void sub_1410ac9f0(struct s_1410aca00_0 *a1, uint8_t a2)
{
    sub_1410aca00(a1, a2); return;
}

void sub_1410aca00(struct s_1410aca00_0 *a1, uint8_t a2)
{
    uint64_t r12;
    struct s_1410aca00_32 *v1;
    struct s_145454950_0 *v2;
    struct s_1410aca00_33 *v3, *v7;
    uint64_t v4, v5, v12, v24, v25, v27, v29, v32, v36;
    void *v6, *v9, *v10, *v16, *v28, *v40;
    uint32_t v8, v11, v14, v15, v30, v31, v34, v35, v38, v39;
    struct s_1410aca00_34 *v13;
    struct s_1410ad1f0_0 *v17;
    uint128_t v18, v20, v21, v22, v23, v42;
    uint8_t v19, v26, v41;
    struct s_1410aca00_35 *v33;
    struct s_1410aca00_36 *v37;
    struct s_1410b0c00_1 *v43;
    uint8_t local_236;
    uint8_t local_235[29];
    uint8_t local_218[110];
    uint8_t local_1a8[159];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[40];
    uint8_t local_58[24];

    v1 = (struct s_1410aca00_32 *)a1->f0x0_64;
    local_236 = a2;
    v2 = (struct s_145454950_0 *)sub_144f20050(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1410aca00_33 *)a1->f0x8_64;
    v4 = v3->f0x11e8_64;
    if (v4 == 0) {
        return;
    }
    v5 = v3->f0x13b0_64;
    if (v5 == 0) {
        return;
    }
    v6 = ((char *)((void *)a1)) + 64;
    *(uint64_u *)&local_235[13] = v4;
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[32] = 0;
    sub_1410af8e0(((struct s_140925190_0 *)(v6)), v1, ((struct s_140275060_33 *)(local_88)), v5, v4, ((uint64_t)(v3)));
    v7 = (struct s_1410aca00_33 *)a1->f0x8_64;
    if ((uint8_t)sub_1408a1730(((struct s_1400016d0_33 *)(a1->f0x0_64))) != 0) {
        v8 = (r12 & 0xffffffffffffff00) | v7->f0x441_8;
    } else {
        v8 = 0;
    }
    *(ptr_u *)&local_235[5] = ((char *)((void *)v7)) + 560;
    sub_145454950(v2, ((struct s_140cac2c0_32 *)(local_58)));
    v9 = *(ptr_u *)&local_58[8];
    v10 = *(ptr_u *)&local_58[16];
    if ((int32_t)(uint32_t)(((uint64_t)v10 - (uint64_t)v9) >> 2) >= 1) {
        *(uint32_u *)&local_1a8[80] = 0x1ffff;
        *(ptr_u *)&local_235[21] = v7;
        *(uint32_u *)&local_235[1] = v8;
        *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_1a8[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1a8[116] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1a8[84] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1a8[127] = v256(0, 0, 0, 0);
        *(v256_u *)&local_218[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_218[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_218 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_218[96] = 0xffffffffffffffff;
        *(uint32_u *)&local_218[104] = 0xffffffff;
        *(uint16_u *)&local_218[108] = 0;
        while (v9 != v10) {
            v11 = *(uint32_u *)v9;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 == 0x1ffff) goto continue_b44;
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v13 == NULL) goto continue_b44;
            v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            if (((v14 >> 17) & 0x3ff) != v11 >> 22) goto continue_b44;
            v15 = v13->f0x30_32;
            if ((v14 & v15) != v15) goto continue_b44;
            v16 = (void *)v13->f0x0_64;
            if (v16 == NULL) goto continue_b44;
            *(ptr_u *)local_58 = v9;
            v17 = ((struct s_1400016d0_33 *)(((char *)(v16)) + (uint32_t)v12 * v13->f0x8_32));
            for (;;) {
                if (__builtin_expect(!!((uint8_t)sub_1410ad380(((struct s_14002eb40_45 *)(a1)), ((struct s_1400016d0_33 *)(a1->f0x2f8_64)), ((struct s_140082520_32 *)(v6)), v17) == 0), 0)) {
                    *(uint32_u *)&local_1a8[80] = 0x1ffff;
                    *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1a8[48] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1a8[116] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1a8[84] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1a8[148] = 0;
                    *(uint8_t *)&local_1a8[158] = *(uint8_t *)&local_1a8[158] & 0xf8;
                    *(uint16_u *)&local_1a8[156] = 0;
                    sub_1410ae3e0(v17, 0, ((struct s_1410ad1b0_1 *)(local_1a8)));
                    if ((uint8_t)sub_1410ad150(a1->f0xdd_8, *(uint8_t *)&local_1a8[156], *(uint8_t *)&local_1a8[157]) == 0) {
                        sub_1410ad1f0(v17, 0, ((struct s_1410ad1b0_1 *)(local_1a8)));
                        v18 = *(uint64_u *)&local_88[32];
                        v19 = *(uint8_t *)&local_1a8[157];
                        *(v256_u *)&local_218[64] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_218[32] = v256(0, 0, 0, 0);
                        *(v256_u *)local_218 = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_218[96] = 0xffffffffffffffff;
                        *(uint32_u *)&local_218[104] = 0xffffffff;
                        *(uint8_t *)&local_218[108] = 0;
                        *(uint8_t *)&local_218[109] = *(uint8_t *)&local_218[109] & 0xfe;
                        local_b8 = v18;
                        sub_1410ad170(((struct s_1410ad170_0 *)(local_218)), v19, &local_b8);
                        sub_1410ade50(((struct s_1410ade50_0 *)(local_1a8)), ((struct s_140135120_38 *)(local_218)));
                        v20 = *(uint128_t *)&local_88[16];
                        v21 = *(uint128_t *)&local_218[32];
                        v22 = a1->f0x1e0_32;
                        v23 = *(uint128_t *)&local_218[48];
                        v24 = a1->f0x78_64;
                        v25 = *(uint64_u *)&local_1a8[56];
                        local_c8 = *(uint128_t *)local_88;
                        local_e8 = v21;
                        local_d8 = v20;
                        local_f8 = v23;
                        if ((uint8_t)sub_1410ad600(v22, v24, v25, v19, ((uint64_t)(&local_c8)), ((uint64_t)(&local_d8)), ((uint64_t)(&local_e8)), ((uint64_t)(&local_f8))) == 0) {
                            if (__builtin_expect(!!(a1->f0x103_8 == 1), 0)) {
                                local_98 = *(uint128_t *)local_218;
                                local_a8 = *(uint128_t *)v6;
                                sub_1410b1440(((struct s_1410b1440_0 *)(a1)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), v17, &local_a8, ((uint64_t)(&local_98)));
                            } else if (a1->f0x100_8 == 1) {
                                sub_1410ad1b0(v17, ((struct s_1410ad1b0_1 *)(local_1a8)));
                                if (__builtin_expect(!!((uint8_t)sub_1410ae210(((struct s_1405aedd0_32 *)(a1->f0x8_64)), *(uint32_u *)&local_1a8[80], *(uint8_t *)&local_1a8[157], local_235) != 0), 0)) {
                                    v26 = *(uint8_t *)local_235;
                                    local_108 = *(uint128_t *)local_218;
                                    ((void (*)(FD_ANYARGS))sub_1410ba960)(v6, local_1a8, *(uint64_u *)&local_235[5], &local_108, v26,   &v27);
                                    *(uint32_u *)&local_235[1] = (v27 & 0xffffffffffffff00) | 1;
                                } else if (local_236 == 0 && a1->f0x70_64 != 0) {
                                    sub_1410ad280(((struct s_140925190_0 *)(v6)), v17, ((struct s_1410ad1b0_1 *)(local_1a8)));
                                    if ((uint8_t)sub_1410aeac0(a1, ((struct s_1410aeac0_1 *)(v6)), ((struct s_140925190_0 *)(local_1a8)), ((struct s_1410aeac0_3 *)(local_218))) != 0) {
                                        v28 = ((char *)((void *)a1)) + 260;
                                        sub_1410affa0(((struct s_140925190_0 *)(v6)), v17, 0, ((struct s_1410ad1b0_1 *)(local_1a8)));
                                        v29 = sub_1410b1f90(a1, ((struct s_140925190_0 *)(v6)), ((struct s_140925190_0 *)(local_1a8)), ((uint64_t)(local_88)), ((uint64_t)(local_218)), ((uint64_t)(v28)));
                                        v30 = *(uint32_u *)&local_235[1];
                                        *(uint32_u *)&local_235[1] = ((uint64_t)v30 & 0xffffffffffffff00) | ((uint8_t)v30 | (uint8_t)v29);
                                    }
                                }
                            }
                        }
                    }
                }
                v9 = ((char *)(v9)) + 4;
                for (;;) {
                    if (v9 == v10) goto break_b45;
                    v31 = *(uint32_u *)v9;
                    v32 = (uint64_t)v31 & 0x1ffff;
                    if (__builtin_expect(!!(v32 != 0x1ffff), 0)) {
                        v33 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                        if (v33 != NULL) {
                            v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                            if (__builtin_expect(!!(((v34 >> 17) & 0x3ff) == v31 >> 22), 1)) {
                                v35 = v33->f0x30_32;
                                if ((v34 & v35) != v35) {
                                    v36 = 0;
                                    goto continue_b26;
                                }
                                v36 = v33->f0x8_32 * (uint32_t)v32 + v33->f0x0_64;
                                goto continue_b26;
                            }
                        }
                    }
                    v36 = 0;
                continue_b26:
                    if (v36 != 0) {
                        if ((uint32_t)v32 == 0x1ffff) goto break_b45;
                        v37 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                        if (v37 == NULL) goto break_b45;
                        v38 = *(uint32_u *)(v37->f0x28_64 + (v32 << 2));
                        if (((v38 >> 17) & 0x3ff) != v31 >> 22) goto break_b45;
                        v39 = v37->f0x30_32;
                        if ((v38 & v39) != v39) goto break_b45;
                        break;
                    }
                    v9 = ((char *)(v9)) + 4;
                }
                v40 = (void *)v37->f0x0_64;
                if (v40 == NULL) goto break_b45;
                v17 = ((struct s_1400016d0_33 *)(((char *)(v40)) + v37->f0x8_32 * (uint32_t)v32));
            }
        continue_b44:
            v9 = ((char *)(v9)) + 4;
        }
    break_b45:
        v8 = *(uint32_u *)&local_235[1];
        v7 = ((struct s_1405aedd0_32 *)(*(ptr_u *)&local_235[21]));
    }
    if (__builtin_expect(!!(a1->f0x100_8 != 1 || ((uint8_t)v8 & 1) == 0), 0)) {
        sub_1410ae8d0(((struct s_1410ae8d0_0 *)(v6)), ((struct s_1410ae8d0_1 *)(a1->f0x8_64)));
    } else {
        sub_1410b0c60(((struct s_140925190_0 *)(v6)));
        sub_1410b15e0(((struct s_140925190_0 *)(v6)));
        sub_1410b0b00(((struct s_140925190_0 *)(v6)));
        v41 = a1->f0x102_8;
        sub_1410ae8d0(((struct s_1410ae8d0_0 *)(v6)), ((struct s_1410ae8d0_1 *)(a1->f0x8_64)));
        if (v41 != 0) goto L_1410ad0f2;
    }
    if (__builtin_expect(!!(a1->f0x2a8_32 != -1), 0)) {
    L_1410ad0f2:
        if (__builtin_expect(!!((a1->f0x1c_8 & 0x10) == 0), 0)) {
            v42 = 0xbf800000;
        } else {
            v42 = a1->f0x218_32;
        }
        sub_1410b19e0(((struct s_140925190_0 *)(v6)), ((struct s_1405aedd0_32 *)(a1->f0x8_64)), v42);
    }
    if (__builtin_expect(!!(a1->f0x102_8 != 1), 1)) {
        return;
    }
    if (v7->f0x338_32 != -1 && v7->f0x358_32 != -1 && v7->f0x441_8 == 1) {
        v43 = ((struct s_1410b0c00_1 *)(*(ptr_u *)&local_235[5]));
        sub_1410b0c00(v6, v43);
        sub_1410ba100(((struct s_140925190_0 *)(v6)), ((struct s_1410ba4e0_3 *)(*(uint64_u *)&local_235[13])), v43);
    }
    return;
}

int8_t sub_1410ad150(uint8_t a1, uint8_t a2, uint8_t a3)
{
    if (__builtin_expect(!!((a1 & 0x40) != 0 && (a3 & 4) != 0), 1)) {
        return 1;
    }
    return (a2 & 0x14) == 16;
}

void sub_1410ad170(struct s_1410ad170_0 *a1, uint8_t a2, void *a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((a2 & 4) != 0), 0)) {
        a1->f0x50_64 = *(uint64_u *)&g_148767148;
        return;
    }
    if ((a2 & 8) != 0) {
        v1 = *(uint32_u *)&g_148767150;
        a1->f0x54_32 = v1;
        a1->f0x50_32 = v1;
        return;
    }
    a1->f0x50_64 = *(uint128_t *)a3;
    return;
}

void sub_1410ad1b0(struct s_145406fa0_0 *a1, struct s_1410ad1b0_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2->f0x38_64 != 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_145406fa0(a1, 1);
        v1 = (uint8_t)v2 << 1;
    }
    a2->f0x9c_8 = (a2->f0x9c_8 & 0xfd) | v1;
    return;
}

void sub_1410ad1f0(struct s_1410ad1f0_0 *a1, uint8_t a2, struct s_1410ad1f0_2 *a3)
{
    uint8_t v1;
    struct s_1410ad1f0_32 *v2;
    int32_t v3;
    uint64_t v4;

    if (a2 != 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1410ad1f0_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else if ((v2->f0x190_8 & 2) != 0) {
            v3 = v2->f0x188_32;
            if (v3 < 1) {
                v1 = 0;
            } else {
                v4 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 290) << 16 == 0x10000) {
                        v1 = 8;
                        goto L_b4;
                    }
                    v4 = v4 + 1;
                } while ((uint64_t)v3 != v4);
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
L_b4:
    a3->f0x9d_8 = (a3->f0x9d_8 & 0xf7) | v1;
    a3->f0x38_64 = ((uint64_t)(sub_1450b03f0(a1->f0x9c_32)));
    return;
}

void sub_1410ad280(struct s_1410ad280_0 *a1, struct s_1410ad280_1 *a2, struct s_1410ad280_2 *a3)
{
    struct s_1410ad280_32 *v1;
    struct s_1410ad280_34 *v2;
    uint64_t v3, v6;
    struct s_144f01450_0 *v4;
    struct s_1410ad280_33 *v5;
    uint8_t local_22[2];

    v1 = (struct s_1410ad280_32 *)a3->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1410ad280_34 *)v1->f0x20_64;
        a3->f0x5c_64 = v_fsub32x4(v_shuffle32x4(*(uint128_t *)(((char *)((void *)v2)) + 64), (uint128_t)as_u32(v2->f0x44_f32 + 0.25f), 0, 4, 2, 3), *(uint128_u *)(((char *)((void *)v2)) + 48));
        v3 = sub_140512e20(v2->f0x5c_32);
        a3->f0x9c_8 = (a3->f0x9c_8 & 0xfe) | ((uint8_t)v3 ^ 1);
    }
    a3->f0x9d_8 = a3->f0x9d_8 & 0x7f;
    v4 = (struct s_144f01450_0 *)sub_144f013e0(a2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    sub_140133280(local_22, 1, 1);
    v5 = (struct s_1410ad280_33 *)sub_144f01450(v4);
    if (v5 != NULL && (v5->f0x12dc_8 & 0x10) != 0) {
        v6 = ((uint64_t)(sub_144f200a0(v5->f0x68_32)));
    } else {
        v6 = 0;
    }
    sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
    a3->f0x9d_8 = (a3->f0x9d_8 & 0x7f) | (uint8_t)(v6 == 0 ? 0 : (uint32_t)(uint8_t)((v6 == a1->f0x2b8_64) << 7));
    return;
}

int32_t sub_1410ad380(struct s_1410ad380_0 *a1, struct s_140ba7ac0_0 *a2, struct s_1410ad380_2 *a3, struct s_1410ad380_3 *a4)
{
    uint64_t rsi;
    uint32_t v1, v8, v17, v19, v20;
    struct s_1410ad380_32 *v2;
    struct s_1410ad380_33 *v3;
    void *v4, *v7;
    struct s_1410ad380_34 *v5;
    struct s_1410ad380_35 *v6;
    struct s_1410ad380_36 *v9;
    struct s_1410ad380_37 *v10;
    struct s_1410ad380_38 *v11;
    struct s_1410ad380_41 *v12;
    struct s_1410ad380_42 *v13;
    struct s_1410ad380_39 *v14;
    struct s_1410ad380_40 *v15;
    uint64_t v16, v21;
    struct s_1410ad380_43 *v18;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a4 == NULL) {
        return v1;
    }
    v2 = (struct s_1410ad380_32 *)sub_144ed8740(a4->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ffea40(v2->f0x54_32) != 0) {
            return v1;
        }
    }
    v3 = (struct s_1410ad380_33 *)a4->f0x20_64;
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(v3->f0x264_32) == 0), 0)) {
        if ((uint8_t)sub_1452654d0(v3) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1454d3360(a4) == 0), 1)) {
                return v1;
            }
        }
    }
    v4 = (void *)a1->f0x80_64;
    if (v4 != NULL) {
        if ((uint8_t)sub_1410ad5e0(((char *)(v4)) + 32, a4) != 0) {
            return v1;
        }
    }
    v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if (((uint64_t)(sub_1410ad830(((struct class_1462e6510 *)((a3->f0x50_32 & 0x1ffff) * v5->f0x8_32 + v5->f0x0_64))))) == (uint64_t)a4) {
        return v1;
    }
    if (a2 != NULL) {
        v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v7 = (void *)(v6->f0x0_64 + (a3->f0x50_32 & 0x1ffff) * v6->f0x8_32);
        v8 = *(uint32_u *)(((char *)(v7)) + 156);
        v9 = (struct s_1410ad380_36 *)sub_144fa1860(v8);
        if (__builtin_expect(!!(v9 != NULL && (v9->f0xe49_8 & 1) != 0), 0)) {
            if ((uint8_t)sub_140ba7ac0(a2, v7) != 0) {
                if ((void *)a2 == a4) {
                    return v1;
                }
                if ((uint8_t)sub_140ba7ac0(a2, a4) != 0) {
                    return v1;
                }
            }
        }
        v10 = (struct s_1410ad380_37 *)sub_144da10f0(v8);
        if (v10 != NULL) {
            v11 = (struct s_1410ad380_38 *)sub_144f3ea40(((struct class_146628a10 *)(v10->f0x650_64)), 222);
            if (__builtin_expect(!!(v11 != NULL), 0)) {
                if (((uint64_t)(sub_144f3a220(v11->f0x128_32))) == (uint64_t)a2) {
                    if ((void *)a4 == a2) {
                        return v1;
                    }
                    v12 = (struct s_1410ad380_41 *)sub_144da10f0(a4->f0x9c_32);
                    if (v12 != NULL) {
                        v13 = (struct s_1410ad380_42 *)sub_144f3ea40(((struct class_146628a10 *)(v12->f0x650_64)), 222);
                        if (v13 != NULL) {
                            if (((uint64_t)(sub_144f3a220(v13->f0x128_32))) == (uint64_t)a2) {
                                return v1;
                            }
                        }
                    }
                }
            }
        }
    }
    v14 = (struct s_1410ad380_39 *)sub_144da10f0(a4->f0x9c_32);
    if (v14 == NULL) {
        return 0;
    }
    v15 = (struct s_1410ad380_40 *)sub_144f3ea40(((struct class_146628a10 *)(v14->f0x650_64)), 221);
    if (__builtin_expect(!!(v15 == NULL), 1)) {
        return 0;
    }
    v16 = ((uint64_t)(sub_144f3a220(v15->f0x510_32)));
    v17 = a3->f0x50_32;
    if (__builtin_expect(!!(v17 != 0x1ffff), 0)) {
        v18 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v19 = v17 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v18->f0x30_32) == 0 && (v20 & 0x7fe0000) == (v17 & 0xfffe0000)) {
            v21 = v19 * v18->f0x8_32 + v18->f0x0_64;
            if (v16 != v21) {
                return 0;
            }
            return v1;
        }
    }
    v21 = 0;
    if (v16 == v21) {
        return v1;
    }
    return 0;
}

int8_t sub_1410ad5e0(void *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = sub_145264da0(a1, a2);
        v1 = (uint32_t)v2 != -1;
    }
    return v1;
}

uint64_t sub_1410ad600(uint128_t a1, uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v19, v21, v22, v24;
    float v10, v12, v13;
    uint32_t v18;
    uint64_t v20, v23;
    uint32_t local_88;
    uint8_t local_80;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = *(uint128_t *)a8;
    v4 = *(uint128_t *)a6;
    if (__builtin_expect(!!((a2 | a3) != 0), 0)) {
        v5 = *(uint128_t *)v2;
        v6 = *(uint128_t *)v1;
        v7 = v_fmul32x4(v5, v5);
        v8 = v_fmul32x4(v6, v6);
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = as_f32(rsqrtss((uint32_t)v9));
        v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v9, as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * as_f32((uint32_t)v9), 0.5f), v10, v10) * as_f32((uint32_t)v9)), 0, 32);
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        v14 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * v12, 0.5f), v13, v13) * v12)))), 0, 32);
        v15 = sub_14541e760(a1, 0.0f, 1.0f, *(uint32_u *)&g_148767170, *(uint32_u *)&g_148767168, 0);
        local_88 = (uint32_t)sub_14541e760(a1, 0.0f, 1.0f, *(uint32_u *)&g_148767174, *(uint32_u *)&g_14876716c, 0);
        local_80 = 0;
        a1 = v14;
        v16 = 0x3f000000;
        v17 = 0x40600000;
    } else {
        if ((a4 & 4) != 0) {
            v18 = *(uint32_u *)&g_148767178;
            v15 = *(uint32_u *)&g_14876717c;
        } else {
            v18 = *(uint32_u *)&g_148767160;
            v15 = *(uint32_u *)&g_148767164;
        }
        local_88 = v18;
        local_80 = 0;
        v16 = 0;
        v17 = 0x3f800000;
    }
    v19 = ((float (*)(FD_ANYARGS))sub_14541e760)(a1, v16, v17, v15, local_88, local_80,   &v20);
    v21 = v_fsub32x4(v3, v4);
    v22 = v_fmul32x4(v21, v21);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > as_f32((uint32_t)v19) * as_f32((uint32_t)v19)) {
        v23 = (v20 & 0xffffffffffffff00) | 1;
    } else {
        v24 = v_shuffle64x2(v21, v21, 1, 2);
        v23 = (v20 & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v24)) > 3.0f);
    }
    return v23;
}

void *sub_1410ad830(struct s_1410ad830_0 *a1)
{
    struct s_1410ad830_32 *v1;
    struct s_1410ad830_33 *v2, *v56;
    int32_t v3, v7, v11, v18, v28, v35, v43, v50;
    void *v4, *v8, *v9, *v13, *v14, *v15, *v30, *v31, *v32, *v45, *v46, *v47;
    struct s_1410ad830_40 *v5;
    struct s_1410ad830_34 *v6;
    uint32_t v10, v12, v17, v19, v22, v23, v26, v27, v29, v34, v36, v39, v40, v41, v44, v49, v51, v52,
        v53, v54, v55;
    uint64_t v16, v20, v24, v25, v33, v37, v42, v48;
    struct s_1410ad830_38 *v21;
    struct s_1410ad830_37 *v38;
    struct s_1410ad830_39 *v57;
    struct s_1410ad830_41 *v58;
    struct s_1410ad830_36 *v59;
    struct s_14534beb0_0 *v60;

    v1 = (struct s_1410ad830_32 *)sub_144da10f0(a1->f0x9c_32);
    v2 = (struct s_1410ad830_33 *)v1->f0x650_64;
    v3 = v2->f0x10_32;
    if (v3 >= 0) {
        v4 = *(ptr_u *)(((char *)((void *)v2)) + ((int64_t)v3 << 3) + 32);
        if (v4 != NULL) {
            v5 = (struct s_1410ad830_40 *)VCALL(v4, 61)(v4);
            if (v5 != NULL) {
                return (void *)v5;
            }
        }
    }
    v6 = (struct s_1410ad830_34 *)v1->f0x660_64;
    v7 = v6->f0x10_32;
    if (v7 >= 0) {
        v8 = *(ptr_u *)(((char *)((void *)v6)) + ((int64_t)v7 << 3) + 32);
        if (v8 != NULL) {
            v5 = (struct s_1410ad830_40 *)VCALL(v8, 61)(v8);
            if (v5 != NULL) {
                return (void *)v5;
            }
        }
    }
    v9 = ((char *)((void *)v1)) + 288;
    v10 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v9)), 137);
    if (__builtin_expect(!!(v10 != -1), 0)) {
        v11 = v1->f0x1a4_32;
        if (v11 >= 1) {
            v12 = v10 & 0xffff0000;
            v13 = ((char *)((void *)v1)) + 424;
            v14 = ((char *)((void *)v1)) + 428;
            v15 = v14;
            v16 = 0;
            for (;;) {
                if ((*(uint32_u *)(((char *)(v15)) - 4) ^ v12) > 255) goto continue_1410adbbe;
                v17 = *(uint32_u *)v15;
                if ((v17 & 0x7fffffff) != 0x4210d548) goto continue_1410adbbe;
                v18 = v17;
            L_b59:
                if (v18 < 0) break;
                v19 = *(uint32_u *)(((char *)(v13)) + (v16 << 4) + 8);
                v20 = (uint64_t)v19 & 0x1ffff;
                if (v20 == 0x1ffff) break;
                v21 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                if (v21 == NULL) break;
                v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                if (((v22 >> 17) & 0x3ff) != v19 >> 22) break;
                v23 = v21->f0x30_32;
                if ((v22 & v23) != v23) break;
                v24 = v21->f0x0_64;
                if (v24 == 0) break;
                v25 = (uint32_t)v20 * v21->f0x8_32;
                return (void *)(v24 + v25);
            continue_1410adbbe:
                v16 = v16 + 1;
                if ((uint64_t)v11 != v16) {
                    v15 = ((char *)(v15)) + 16;
                } else {
                    v16 = 0;
                    for (;;) {
                        if ((*(uint32_u *)(((char *)(v14)) - 4) ^ v12) <= 255) {
                            v26 = *(uint32_u *)v14;
                            if ((v26 & 0x7fffffff) == 0x6f175677) {
                                v18 = v26;
                                goto L_b59;
                            }
                        }
                        v16 = v16 + 1;
                        if ((uint64_t)v11 == v16) goto break_b7;
                        v14 = ((char *)(v14)) + 16;
                    }
                }
            }
        }
    }
break_b7:
    v27 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v9)), 398);
    if (v27 != -1) {
        v28 = v1->f0x1a4_32;
        if (v28 >= 1) {
            v29 = v27 & 0xffff0000;
            v30 = ((char *)((void *)v1)) + 424;
            v31 = ((char *)((void *)v1)) + 428;
            v32 = v31;
            v33 = 0;
            for (;;) {
                if ((*(uint32_u *)(((char *)(v32)) - 4) ^ v29) >= 256) goto continue_1410ada88;
                v34 = *(uint32_u *)v32;
                if ((v34 & 0x7fffffff) != 0x4210d548) goto continue_1410ada88;
                v35 = v34;
            L_b42:
                if (v35 < 0) break;
                v36 = *(uint32_u *)(((char *)(v30)) + (v33 << 4) + 8);
                v37 = (uint64_t)v36 & 0x1ffff;
                if (v37 == 0x1ffff) break;
                v38 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                if (v38 == NULL) break;
                v39 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
                if (((v39 >> 17) & 0x3ff) != v36 >> 22) break;
                v40 = v38->f0x30_32;
                if ((v39 & v40) != v40) break;
                v24 = v38->f0x0_64;
                if (v24 != 0) {
                    v25 = (uint32_t)v37 * v38->f0x8_32;
                    return (void *)(v24 + v25);
                }
                break;
            continue_1410ada88:
                v33 = v33 + 1;
                if ((uint64_t)v28 != v33) {
                    v32 = ((char *)(v32)) + 16;
                } else {
                    v33 = 0;
                    for (;;) {
                        if (__builtin_expect(!!((*(uint32_u *)(((char *)(v31)) - 4) ^ v29) < 256), 0)) {
                            v41 = *(uint32_u *)v31;
                            if ((v41 & 0x7fffffff) == 0x6f175677) {
                                v35 = v41;
                                goto L_b42;
                            }
                        }
                        v33 = v33 + 1;
                        if ((uint64_t)v28 == v33) goto break_b8;
                        v31 = ((char *)(v31)) + 16;
                    }
                }
            }
        }
    }
break_b8:
    v42 = sub_144e92640(((struct s_1404e0980_0 *)(v9)), 157);
    if ((uint32_t)v42 == -1) {
        v42 = sub_144e92640(((struct s_1404e0980_0 *)(v9)), 2);
        if ((uint32_t)v42 == -1) goto L_b10;
    }
    v43 = v1->f0x1a4_32;
    if (v43 >= 1) {
        v44 = (uint32_t)v42 & 0xffff0000;
        v45 = ((char *)((void *)v1)) + 424;
        v46 = ((char *)((void *)v1)) + 428;
        v47 = v46;
        v48 = 0;
        for (;;) {
            if ((*(uint32_u *)(((char *)(v47)) - 4) ^ v44) >= 256) goto continue_1410ad9a0;
            v49 = *(uint32_u *)v47;
            if ((v49 & 0x7fffffff) != 0x4210d548) goto continue_1410ad9a0;
            v50 = v49;
        L_b23:
            if (v50 < 0) break;
            v51 = *(uint32_u *)(((char *)(v45)) + (v48 << 4) + 8);
            v37 = (uint64_t)v51 & 0x1ffff;
            if (v37 == 0x1ffff) break;
            v38 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3))));
            if (v38 == NULL) break;
            v52 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
            if (((v52 >> 17) & 0x3ff) != v51 >> 22) break;
            v53 = v38->f0x30_32;
            if ((v52 & v53) != v53) break;
            v24 = v38->f0x0_64;
            if (v24 == 0) break;
            v25 = (uint32_t)v37 * v38->f0x8_32;
            return (void *)(v24 + v25);
        continue_1410ad9a0:
            v48 = v48 + 1;
            if ((uint64_t)v43 != v48) {
                v47 = ((char *)(v47)) + 16;
            } else {
                v48 = 0;
                for (;;) {
                    if ((*(uint32_u *)(((char *)(v46)) - 4) ^ v44) <= 255) {
                        v54 = *(uint32_u *)v46;
                        if ((v54 & 0x7fffffff) == 0x6f175677) {
                            v50 = v54;
                            goto L_b23;
                        }
                    }
                    v48 = v48 + 1;
                    if ((uint64_t)v43 == v48) goto L_b10;
                    v46 = ((char *)(v46)) + 16;
                }
            }
        }
    }
L_b10:
    v55 = a1->f0x9c_32;
    if ((*(uint8_t *)(sub_144fa1860(v55) + 3657) & 1) != 0) {
        v56 = (struct s_1410ad830_33 *)v1->f0x650_64;
        v57 = (struct s_1410ad830_39 *)sub_144f3ea40(v56, 222);
        if (v57 == NULL) {
            v58 = (struct s_1410ad830_41 *)sub_144f3ea40(v56, 221);
            if (v58 != NULL) {
                return sub_144f3a220(v58->f0x510_32);
            }
        } else {
            v5 = (struct s_1410ad830_40 *)sub_144f3a220(v57->f0x128_32);
            if (v5 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_144e52860(v5->f0x9c_32) == 0), 1)) {
                    return (void *)v5;
                }
            }
        }
    }
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v9)), 442) != -1) {
        v59 = (struct s_1410ad830_36 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 442);
        if (v59 != NULL) {
            v60 = (struct s_14534beb0_0 *)v59->f0x3c0_64;
            if (v60 != NULL) {
                v5 = (struct s_1410ad830_40 *)sub_1401eddf0(v60);
                if (__builtin_expect(!!(v5 != NULL), 0)) {
                    return (void *)v5;
                }
            }
        }
    }
    return sub_1450b03f0(v55);
}

uint64_t class_14665f830::vf61()
{
    uint32_t v1, v2, v5, v6, v8, v9;
    void *v3;
    struct s_1410add60_32 *v4;
    struct s_1410add60_33 *v7;

    v1 = this->f0x188_32;
    v2 = v1 & 0x1ffff;
    if (__builtin_expect(!!(this->f0x68_32 != 0), 1)) {
        v3 = (void *)this->f0x20_64;
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            if (v2 == 0x1ffff) {
                return VCALL(v3, 61)(v3, v1);
            }
            v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v4 == NULL) {
                return VCALL(v3, 61)(v3, v1);
            }
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                return VCALL(v3, 61)(v3, v1);
            }
            v6 = v4->f0x30_32;
            if ((v5 & v6) == v6 && v4->f0x0_64 != 0) goto L_1410adde4;
            return VCALL(v3, 61)(v3, v1);
        }
    }
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return 0;
    }
L_1410adde4:
    v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x30_32;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v2 << 2));
    return (((v1 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * v2 + v7->f0x0_64 : 0;
}

void sub_1410ade50(struct s_1410ade50_0 *a1, struct s_1410ade50_1 *a2)
{
    uint32_t v1, v4, v5, v8;
    struct s_1410ade50_33 *v2;
    struct s_1410ade50_32 *v3;
    struct s_1410ade50_34 *v6;
    struct s_144e40a00_0 *v7;
    uint128_t v9, v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v30, v33,
        v34, v35, v36, v37, v38, v39;
    void *v12, *v13, *v14;
    float v23, v29;
    struct s_1410ade50_35 *v31;
    struct s_1410ade50_36 *v32;
    uint128_t local_f8;
    uint8_t local_e8[92];

    *(uint128_t *)a2 = *(uint128_t *)a1;
    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1410ade50_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_1410ade50_34 *)a1->f0x38_64;
    if (__builtin_expect(!!(v6 != NULL), 1)) {
        v7 = (struct s_144e40a00_0 *)sub_1450bb780(v6->f0x9c_32);
        if (v7 == NULL) goto L_1410adf10;
    } else {
        v8 = v2->f0x9c_32;
        v7 = (struct s_144e40a00_0 *)sub_144e63d10(v8);
        if (v7 == NULL) {
            sub_1406d8a30(local_e8, v8);
            ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v2,   &v9);
            v10 = (uint32_t)v9;
            *(uint128_t *)(((char *)((void *)a2)) + 32) = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)local_e8);
            goto L_1410adf10;
        }
    }
    sub_144e40a00(v7, local_e8);
    *(uint128_t *)(((char *)((void *)a2)) + 32) = *(uint128_t *)local_e8;
L_1410adf10:
    v11 = *(uint128_t *)a2;
    v12 = ((char *)((void *)a2)) + 48;
    *(uint128_t *)v12 = v11;
    v13 = ((char *)((void *)a2)) + 64;
    *(uint128_t *)v13 = v11;
    v14 = ((char *)((void *)a2)) + 32;
    v15 = *(uint128_t *)v14;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) != 0) {
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19);
        v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v20, as_u32(as_f32((uint32_t)v20) * as_f32((uint32_t)v18)), 0, 32);
        if (!(as_f32((uint32_t)v21) > 0.02f)) {
            v15 = 0;
            *(uint128_t *)v14 = v15;
        } else {
            if ((a1->f0x9d_8 & 4) == 0) {
                v22 = *(uint32_u *)&g_148767154;
            } else {
                v22 = 0;
            }
            v23 = *(float_u *)&g_148767158;
            if (as_f32((uint32_t)v22) > as_f32((uint32_t)v21) || as_f32((uint32_t)v21) > v23) {
                v24 = (uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < as_f32((uint32_t)v22)), 0, 32), v22, (uint128_t)as_u32(f32_min_x86(v23, as_f32((uint32_t)v21))));
                v15 = v_fmul32x4(v_fmul32x4(v20, v15), v_shuffle32x4(v24, v24, 0, 0, 0, 0));
                *(uint128_t *)v14 = v15;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x38_64 != 0), 0)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) == 0) {
            sub_1406d8a30(local_e8, v2->f0x9c_32);
            v25 = *(uint32_u *)&g_14876715c;
            v15 = v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)local_e8);
            *(uint128_t *)v14 = v15;
        } else {
            v26 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = *(float_u *)&g_14876715c;
            if (v29 * v29 > as_f32((uint32_t)v28)) {
                v30 = rsqrtps(v28);
                v15 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0), v15), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
                *(uint128_t *)v14 = v15;
            }
        }
    }
    v31 = (struct s_1410ade50_35 *)sub_144dd79f0(v2->f0x9c_32);
    if (v31 != NULL) {
        v32 = (struct s_1410ade50_36 *)v31->f0x11e8_64;
        if (v32 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
            if ((uint8_t)sub_145156580(v32->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v32->f0x2760_8, *(uint32_u *)&local_e8[64], *(uint32_u *)&local_e8[88]) != 0) {
                v33 = *(uint128_t *)(((char *)((void *)v32)) + 5760);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v33, 0)) & 7) != 0) {
                    v34 = *(uint128_t *)(((char *)((void *)v32)) + 5776);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v34, 0)) & 7) != 0) {
                        local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                        sub_144dc3790(&local_f8, local_e8);
                        v35 = *(uint128_t *)local_e8;
                        v36 = *(uint128_t *)a2;
                        *(uint128_t *)v12 = v_fadd32x4(v_fsub32x4(v33, v35), v36);
                        v37 = v_fadd32x4(v_fsub32x4(v34, v35), v36);
                        *(uint128_t *)v13 = v37;
                        return;
                    }
                }
            }
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) != 0) {
        v38 = a2->f0x50_32;
        *(uint128_t *)v12 = v_fmuladd32x4(v15, v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)v12);
        v39 = a2->f0x54_32;
        v37 = v_fmuladd32x4(v15, v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)v13);
        *(uint128_t *)v13 = v37;
    }
    return;
}

int8_t sub_1410ae210(struct s_1410ae210_0 *a1, uint32_t a2, uint8_t a3, void *a4)
{
    struct s_1410ae210_33 *v1;
    struct s_1410ae210_32 *v2;
    uint32_t v3, v4, v6;
    struct s_1410ae210_34 *v5;
    struct s_1410ae210_35 *v7;
    struct s_1410ae210_36 *v8;
    void *v9;
    uint128_t v10, v11, v12;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a1->f0x441_8 != 1), 1)) {
        return 0;
    }
    if (a1->f0x338_32 == -1) {
        return 0;
    }
    if (a1->f0x358_32 == -1) {
        return 0;
    }
    if (a2 == 0x1ffff) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a2 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = NULL;
        } else if ((v4 & 0x7fe0000) != (a2 & 0xfffe0000)) {
            v1 = NULL;
        } else {
            v1 = (struct s_1410ae210_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    if (__builtin_expect(!!((a3 & 4) == 0), 1)) {
        v5 = (struct s_1410ae210_34 *)sub_144dd79f0(v1->f0x9c_32);
        if (v5 == NULL) {
            return 0;
        }
        if (v5->f0x338_32 == -1 || v5->f0x358_32 == -1) {
            return 0;
        }
        v6 = a1->f0x334_32;
        if (v6 != v5->f0x334_32) {
            return 0;
        }
        if (__builtin_expect(!!(v5->f0x446_8 == 1), 0)) {
            *(uint8_t *)a4 = 0;
            return 1;
        }
        v7 = (struct s_1410ae210_35 *)a1->f0x11e8_64;
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            return 0;
        }
        v8 = (struct s_1410ae210_36 *)v5->f0x11e8_64;
        if (v8 == NULL) {
            return 0;
        }
        if (v8->f0x2810_f32 > v7->f0x2810_f32 + 1.0f || v5->f0x441_8 != 1) {
            return 0;
        }
        *(uint8_t *)a4 = 1;
        return 1;
    }
    v9 = ((char *)((void *)a1)) + 864;
    if (__builtin_expect(!!((uint8_t)sub_1451c15c0(((struct s_1402b1050_0 *)(v9))) == 0), 0)) {
        return 0;
    }
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_38);
    sub_1451bc7b0(v9, local_58, &local_38, &local_48);
    v10 = v_fsub32x4(local_48, local_38);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (!(7.8399997f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) {
        return 0;
    }
    *(uint8_t *)a4 = 0;
    return 1;
}

void sub_1410ae3e0(struct s_1410ae3e0_0 *a1, uint8_t a2, struct s_1410ae3e0_2 *a3)
{
    uint32_t v1, v3, v6, v10, v23;
    struct s_1410ae3e0_32 *v2;
    uint8_t v4, v5, v8, v9, v17, v19, v20, v25;
    uint64_t v7, v24, v29, v30;
    struct s_1410ae3e0_33 *v11, *v22;
    struct s_144f02e30_0 *v12;
    struct s_1410ae3e0_34 *v13;
    void *v14, *v32;
    struct s_1410ae3e0_35 *v15;
    struct s_1410ae3e0_36 *v16;
    bool v18;
    uint16_t v21;
    uint128_t v26, v28, v31, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53;
    float v27, v37;
    uint128_t local_d8;
    uint128_t local_c8;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a3->f0x50_32 = v1;
    local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_d8, &local_c8);
    *(uint128_t *)a3 = local_c8;
    v4 = a3->f0x9d_8 | 2;
    v5 = v4;
    a3->f0x9d_8 = v4;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v6 = a1->f0x9c_32;
        if ((uint8_t)sub_144e52860(v6) != 0) {
            v7 = ((uint64_t)(sub_144d9f7c0(v6)));
            if (v7 != 0) {
                if (*(uint8_t *)(v7 + 7444) != 0) {
                    v8 = 4;
                } else {
                    v8 = *(uint8_t *)(v7 + 7445) << 2;
                }
                v9 = (v4 & 0xfb) | v8;
                a3->f0x9d_8 = v9;
                v5 = v9;
            }
        }
    }
    v10 = a1->f0x9c_32;
    v11 = (struct s_1410ae3e0_33 *)sub_144dd79f0(v10);
    if (__builtin_expect(!!(v11 == NULL), 1)) {
        return;
    }
    v12 = (struct s_144f02e30_0 *)sub_144f02de0(v10);
    if (v12 != NULL) {
        v13 = (struct s_1410ae3e0_34 *)sub_144f02e30(v12, 0);
        if (v13 != NULL) {
            v14 = ((char *)((void *)v13)) + 32;
            if ((int32_t)sub_145264d00(((struct class_1465ad8c0 *)(v14))) >= 1) {
                v15 = (struct s_1410ae3e0_35 *)v13->f0x1250_64;
                if (v15 != NULL && v15->f0x480_32 == 13) {
                    v16 = (struct s_1410ae3e0_36 *)sub_144f3a220(v13->f0xe80_32);
                    if (v16 != NULL) {
                        v17 = a3->f0x9c_8;
                        a3->f0x9d_8 = v5 & 0xfd;
                        v18 = (void *)v16 == a1;
                        a3->f0x40_64 = (uint64_t)v13;
                        v19 = (v17 & 0xfb) | (v18 << 2);
                        v20 = v19;
                        a3->f0x9c_8 = v19;
                        v21 = v13->f0x12e8_16;
                        if (v18) {
                            v22 = v11;
                        } else {
                            v22 = (struct s_1410ae3e0_33 *)sub_144dd79f0(v16->f0x9c_32);
                            if (v22 == NULL) goto L_b6;
                        }
                        v23 = v22->f0x10_32;
                        if ((v21 >> 8) & 1 && (v23 & 8) != 0) {
                            v24 = sub_145264d00(((struct class_1465ad8c0 *)(v14)));
                            v25 = v19 | 0x10;
                            a3->f0x98_32 = v24;
                            a3->f0x9c_8 = v25;
                            v20 = v25;
                        }
                        if (((uint8_t)v23 & 8) != 0) {
                            if ((v20 & 4) != 0) {
                                a3->f0x9c_8 = v20 | 8;
                                a3->f0x78_f32 = f32_max_x86(0.4f, v15->f0x92c_f32);
                                ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(a1, 0,   &v26);
                                if ((uint8_t)sub_144fb1bb0(a1->f0x9c_32) == 0) {
                                    v27 = as_f32((uint32_t)v26);
                                } else {
                                    v27 = as_f32((uint32_t)v26) + 0.1f;
                                }
                                a3->f0x74_f32 = f32_max_x86(v27, v15->f0x908_f32);
                                a3->f0x6c_32 = v15->f0x904_32;
                                v28 = *(uint128_t *)(((char *)((void *)v15)) + 2320);
                                *(uint128_t *)&a3->f0x20_32 = v28;
                                a3->f0x70_32 = v15->f0x920_32;
                                v29 = v15->f0x924_64;
                                a3->f0x7c_64 = v29;
                                a3->f0x20_f32 = as_f32((uint32_t)v28) - as_f32((uint32_t)v29);
                                a3->f0x9d_8 = (a3->f0x9d_8 & 0xdf) | (v15->f0x9a9_8 << 5);
                                v30 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v15->f0x9aa_8);
                                a3->f0x9e_8 = (a3->f0x9e_8 & 0xfb) | ((uint8_t)v30 << 2);
                            }
                        }
                    }
                }
            }
        }
    }
L_b6:
    v31 = *(uint128_t *)&a3->f0x20_32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v31, 0)) & 7) != 0) {
        v32 = (void *)v11->f0x11e8_64;
        if (v32 != NULL) {
            v33 = *(uint128_t *)a3;
            v34 = v_fsub32x4(*(uint128_t *)(((char *)(v32)) + 0x27a0), v33);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > 0.0001f) {
                v37 = as_f32((uint32_t)sub_144f7b090(v34, v_shuffle32x4(v34, v34, 1, 1, 3, 3)));
                v38 = (uint128_t)as_u32(v37 * 0.63661975f);
                v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                v40 = (v39 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v41 = v_ftosi_rtz32x4(v_fadd32x4(v39, v40));
                v42 = v_sitof32x4(v41);
                v43 = v_fmuladd32x4(v42, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v42, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0)));
                v44 = v_fmul32x4(v43, v43);
                v45 = v_fmuladd32x4(v_fmul32x4(v44, v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v43);
                v46 = v41 & u128(0x100000001, 0x100000001);
                v47 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v48 = v_select32x4(v_eq32x4(v46, 0), v45, v47);
                v49 = v_select32x4(v_sub32x4(0, v46), v45, v47);
                v50 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v41, v_eq32x4(v40, v40)) & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000)), v31);
                v51 = v_fmul32x4(v_select32x4(v_eq32x4(v41 & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000)), v31);
                v52 = v_shuffle32x4(v50, v50, 1, 0, 7, 7);
                v53 = v_fadd32x4(v51, v52);
                *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v52, v51), v53, 0, 4, 1, 5), v_shuffle32x4(v31, v53, 2, 1, 5, 7), 2, 1, 4, 6), v33);
            }
        }
    }
    return;
}

void sub_1410ae8d0(struct s_1410ae8d0_0 *a1, struct s_1410ae8d0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v7, v10;
    float v5, v6, v8, v9;

    if (__builtin_expect(!!((uint8_t)sub_1410aea00(((struct s_140281810_2 *)(a1->f0x30_64)), a1->f0x50_32) == 0), 0)) {
        a1->f0x120_64 = 0;
    } else {
        v1 = a1->f0x108_32;
        v2 = a1->f0x100_32;
        v3 = a1->f0x104_32;
        v4 = a1->f0x10c_32;
        v5 = as_f32((uint32_t)sub_1410af380(((struct s_1410af380_0 *)(a1)), v3, v2, v1, v4));
        if (v5 != 0.0f) {
            v6 = v5 * 0.00083333335f;
            v7 = (uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6));
        } else {
            v7 = 0;
        }
        a1->f0x120_32 = v7;
        v8 = as_f32((uint32_t)sub_1410af5d0(a1, v3, v2, v1, v4));
        if (v8 != 0.0f) {
            v9 = v8 * 0.00083333335f;
            v10 = (uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9));
        } else {
            v10 = 0;
        }
        a1->f0x124_32 = v10;
        if (__builtin_expect(!!((uint32_t)sub_144dc06c0(a2->f0x1628_32) < 5000), 0)) {
            a1->f0x120_64 = v_fmul32x4((uint128_t)a1->f0x120_64, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a));
        }
    }
    return;
}

int32_t sub_1410aea00(struct s_1410aea00_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v3, v4, v7;
    struct s_1410aea00_32 *v2;
    void *v5, *v6;
    struct s_1410aea00_33 *v8;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return v1;
    }
    if (a2 == 0x1ffff) {
        return v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = a2 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return v1;
    }
    if ((v4 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return v1;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return v1;
    }
    if ((a1->f0x2030_8 & 2) == 0) {
        return v1;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    if ((~*(uint32_u *)(((char *)(v6)) + 164) & 0x7ffe) != 0) {
        v7 = *(uint32_u *)(((char *)(v6)) + 160);
        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v7, v7 >> 16) != 0), 0)) {
            return 0;
        }
    }
    v8 = (struct s_1410aea00_33 *)sub_145238d70(*(uint32_u *)(((char *)(v6)) + 156));
    if (__builtin_expect(!!(v8 != NULL && v8->f0x58_32 != -1 && v8->f0x5c_32 != 0xffff && (v8->f0x74_8 & 2) == 0), 0)) {
        v1 = 0;
    }
    return v1;
}

int8_t sub_1410aeac0(void *a1, struct s_1410aeac0_1 *a2, struct s_1410aeac0_2 *a3, struct s_1410aeac0_3 *a4)
{
    struct s_1410aeac0_32 *v1;
    struct s_1410aeac0_33 *v2;
    uint64_t v3, v4, v8, v13, v41, v56, v77;
    uint8_t v5, v6, v10, v11, v12, v14, v15, v16, v17, v21, v32, v51, v52, v63, v85, v86;
    struct s_1410aeac0_34 *v7;
    uint128_t v9, v22, v30, v35, v36, v38, v39, v48, v49, v54, v57, v59, v61, v62, v66, v67, v71, v72,
        v73, v74, v75, v78, v79, v80, v81, v82, v83;
    uint32_t v18, v19, v20, v24, v28, v29, v33, v43, v44, v45, v46, v50, v65, v76, v87;
    int32_t v23;
    bool v25;
    struct s_14541a640_0 *v26;
    struct s_1410aeac0_35 *v27;
    struct s_1410aeac0_36 *v31;
    struct s_1410af840_0 *v34;
    float v37, v47, v60, v68, v69, v84;
    struct s_1453110b0_0 *v40;
    struct s_1410aeac0_37 *v42;
    void *v53;
    struct s_1410aeac0_38 *v55;
    struct s_1410aeac0_40 *v58;
    struct s_1453110b0_0 *v64;
    struct s_1410aeac0_39 *v70;
    uint64_t local_128;
    uint32_t local_11c;
    uint32_t local_118;
    uint8_t local_114[20];
    uint32_t local_fc;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    *(ptr_u *)&local_114[12] = a1;
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_1410aeac0_33 *)a2->f0x30_64;
    v3 = v1->f0x0_64;
    v4 = sub_1401ef030(*(uint32_u *)(v3 + (a3->f0x50_32 & 0x1ffff) * v1->f0x8_32 + 156), (v3 & 0xffffffffffffff00) | 1, 0);
    v5 = (a4->f0x6c_8 & 0xfd) | (((uint8_t)v4 ^ 1) << 1);
    v6 = v5;
    a4->f0x6c_8 = v5;
    if ((uint8_t)v4 != 0 && (a3->f0x9d_8 & 4) == 0) {
        v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v8 = ((uint64_t (*)(FD_ANYARGS))sub_1410af1d0)((a3->f0x50_32 & 0x1ffff) * v7->f0x8_32 + v7->f0x0_64, (__clobbered_rdx & 0xffffffffffffff00) | 1,   &v9);
        v10 = (as_f32((uint32_t)v9) > 0.111f) << 1;
        v11 = (a4->f0x6c_8 & 0xfd) | v10;
        a4->f0x6c_8 = v11;
        v4 = (v8 & 0xffffffffffffff00) | v10;
        v6 = v11;
    }
    v12 = a4->f0x6d_8;
    v13 = (v4 & 0xffffffffffffff00) | v12;
    v14 = (v6 >> 1) & 1;
    v15 = (v12 & 0xfe) | v14;
    v16 = v15;
    a4->f0x6d_8 = v15;
    if (__builtin_expect(!!(v14 == 0 && a3->f0x38_64 != 0), 0)) {
        v17 = v12 | 1;
        v13 = (v4 & 0xffffffffffffff00) | v17;
        a4->f0x6d_8 = v17;
        v16 = v13;
    }
    v18 = v2->f0x14_32;
    *(ptr_u *)&local_114[4] = a2;
    v19 = v18 - 1;
    if ((a3->f0x9d_8 & 8) != 0) {
        v20 = 0;
    } else {
        v21 = a2->f0x9e_8;
        if ((v21 & 1) == 0) {
            v20 = 0;
        } else {
            v20 = (v13 & 0xffffffffffffff00) | (uint8_t)((v21 & 2) == 0);
        }
    }
    v22 = *(uint128_t *)a4;
    local_b8 = v22;
    local_11c = v20;
    local_128 = (uint64_t)v2;
    local_118 = v19;
    v23 = (uint32_t)sub_1454400d0(v2, &local_b8, 0, v19, (uint8_t)v20);
    a4->f0x60_32 = v23;
    *(uint32_u *)local_114 = 0xffffffff;
    v24 = a3->f0x50_32;
    v25 = v24 == 0x1ffff;
    if (v25) {
        v26 = NULL;
    } else {
        v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v28 = v24 & 0x1ffff;
        v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
        if ((~v29 & v27->f0x30_32) != 0 || (v29 & 0x7fe0000) != (v24 & 0xfffe0000)) {
            v26 = NULL;
        } else {
            v26 = (struct s_14541a640_0 *)(v28 * v27->f0x8_32 + v27->f0x0_64);
        }
    }
    ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v26, 0, 0,   &v30);
    if (v23 != -1) {
        v31 = ((struct s_1410aeac0_36 *)(*(ptr_u *)&local_114[4]));
        v32 = 1;
        if (v23 >= (int32_t)v31->f0x8c_32) {
            v33 = v23;
        } else {
            v34 = ((struct s_140925190_0 *)(*(ptr_u *)&local_114[4]));
            v35 = ((float (*)(FD_ANYARGS))sub_1410af840)(v34, a3, 0);
            v31 = ((struct s_1410aeac0_36 *)(*(ptr_u *)&local_114[12]));
            v36 = v_fsub32x4(v22, *(uint128_u *)v34);
            v37 = f32_max_x86(v31->f0x1f4_f32 + v31->f0x1f0_f32, as_f32((uint32_t)v35)) + 2.0f;
            v38 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > v37 * v37) {
                return 0;
            }
            v33 = v23;
        }
    } else {
        v40 = (struct s_1453110b0_0 *)local_128;
        local_78 = 0;
        local_88 = *(uint128_t *)a4;
        v31 = (struct s_1410aeac0_36 *)sub_1453110b0(v40, &local_88, &local_78, &local_f8, ((uint64_t)(local_e8)), ((uint64_t)(local_114)), 0, 0xffffffff, 0, 0, 0, 0, 0, 0);
        if (v25) {
            v41 = 0;
        } else {
            v42 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v43 = v24 & 0x1ffff;
            v44 = *(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2));
            if (__builtin_expect(!!((~v44 & v42->f0x30_32) != 0 || (v44 & 0x7fe0000) != (v24 & 0xfffe0000)), 1)) {
                v41 = 0;
            } else {
                v41 = v43 * v42->f0x8_32 + v42->f0x0_64;
            }
        }
        if (__builtin_expect(!!((uint8_t)(uint64_t)v31 == 0), 0)) {
            v33 = 0xffffffff;
            v32 = 0;
        } else {
            v31 = ((struct s_1410aeac0_36 *)(*(ptr_u *)&local_114[12]));
            if (__builtin_expect(!!(v41 == v31->f0x2f0_64), 1)) {
                v45 = *(uint32_u *)local_114;
                a4->f0x60_32 = v45;
                v33 = v45;
                v32 = 1;
            } else if ((int8_t)a3->f0x9d_8 < 0) {
                v46 = *(uint32_u *)local_114;
                a4->f0x60_32 = v46;
                v33 = v46;
                v32 = 1;
            } else {
                v47 = as_f32((uint32_t)v30) * 1.1f;
                v48 = v_fsub32x4(local_f8, v22);
                v49 = v_fmul32x4(v48, v48);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) > v47 * v47)) {
                    v50 = *(uint32_u *)local_114;
                    a4->f0x60_32 = v50;
                    v33 = v50;
                    v32 = 1;
                } else {
                    v33 = 0xffffffff;
                    v32 = 0;
                }
            }
        }
    }
    v51 = v6 & 0xe2;
    v52 = v51;
    a4->f0x64_32 = v33;
    a4->f0x68_32 = v33;
    a4->f0x6c_8 = v51;
    if ((v16 & 1) == 0) {
        return v33 != -1;
    }
    v53 = ((char *)((void *)a4)) + 48;
    v54 = *(uint128_t *)v53;
    local_c8 = v54;
    v31 = (struct s_1410aeac0_36 *)sub_1454400d0(((struct s_14047f840_33 *)(local_128)), &local_c8, 0, local_118, (uint8_t)local_11c);
    a4->f0x64_32 = (uint32_t)(uint64_t)v31;
    if ((uint32_t)(uint64_t)v31 != -1) {
        v55 = ((struct s_140047cd0_0 *)(*(ptr_u *)&local_114[4]));
        v56 = (uint32_t)(uint64_t)v31;
        if (__builtin_expect(!!((((int32_t)(uint64_t)v31 >= (int32_t)v55->f0x8c_32) | v32) == 0), 1)) {
            v57 = ((float (*)(FD_ANYARGS))sub_1410af840)(v55, a3, 0);
            v58 = ((struct s_1410aeac0_40 *)(*(ptr_u *)&local_114[12]));
            v59 = v_fsub32x4(v22, *(uint128_u *)v55);
            v60 = f32_max_x86(v58->f0x1f4_f32 + v58->f0x1f0_f32, as_f32((uint32_t)v57)) + 2.0f;
            v61 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) > v60 * v60) {
                return 0;
            }
        }
    } else {
        if (v32 == 0) {
            return v33 != -1;
        }
        v63 = v51 | 8;
        v52 = v63;
        v64 = (struct s_1453110b0_0 *)local_128;
        a4->f0x6c_8 = v63;
        local_98 = 0;
        local_a8 = *(uint128_t *)v53;
        v31 = (struct s_1410aeac0_36 *)sub_1453110b0(v64, &local_a8, &local_98, &local_f8, ((uint64_t)(local_e8)), ((uint64_t)(&local_fc)), 0, 0xffffffff, 0, 0, 0, 0, 0, 0);
        if ((uint8_t)(uint64_t)v31 == 0) {
            return v33 != -1;
        }
        v65 = local_fc;
        a4->f0x64_32 = v65;
        v56 = v65;
    }
    v66 = v_fsub32x4(v54, v22);
    v67 = v_fmul32x4(v66, v66);
    v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
    v69 = as_f32(rsqrtss(as_u32(v68)));
    if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v68) & as_u32(f32_fma(f32_fma(-0.5f, v69 * v69 * v68, 0.5f), v69, v69) * v68)) > 0.05f)) {
        v70 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        sub_1406d8a30(&local_f8, *(uint32_u *)(v70->f0x0_64 + (a3->f0x50_32 & 0x1ffff) * v70->f0x8_32 + 156));
        v71 = local_f8;
    } else {
        v72 = v_shuffle32x4(v67, 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = rsqrtps(v74);
        v71 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v66);
    }
    v76 = v56 + 1;
    v77 = (uint32_t)*(uint8_t *)(local_128 + ((uint64_t)v76 << 6) + 82) << 4;
    v78 = v_shuffle32x4((uint128_t)*(uint32_u *)(g_1466dea94 + v77) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)*(uint32_u *)(g_1466dea90 + v77), 0, 4, -1, -1);
    v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = rsqrtps(v81);
    v83 = v_fmul32x4(v_fmul32x4(v78, v71), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82));
    v84 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
    if (-0.35f > v84) {
        v31 = (struct s_1410aeac0_36 *)((v77 & 0xffffffffffffff00) | 1);
        v85 = v52 | (uint8_t)(uint64_t)v31;
        a4->f0x6c_8 = v85;
        v52 = v85;
    } else {
        v31 = (struct s_1410aeac0_36 *)((v77 & 0xffffffffffffff00) | 4);
        if (v84 > 0.35f) {
            v86 = v52 | (uint8_t)(uint64_t)v31;
            a4->f0x6c_8 = v86;
            v52 = v86;
        }
    }
    if (!(a4->f0x54_f32 > a4->f0x50_f32)) {
        a4->f0x68_32 = v56;
    } else {
        local_d8 = *(uint128_t *)(((char *)((void *)a4)) + 64);
        v31 = (struct s_1410aeac0_36 *)sub_1454400d0(((struct s_14047f840_33 *)(local_128)), &local_d8, 0, local_118, (uint8_t)local_11c);
        a4->f0x68_32 = (uint32_t)(uint64_t)v31;
        if ((int32_t)(uint64_t)v31 < 0) {
            a4->f0x6c_8 = v52 | 0x10;
            a4->f0x68_32 = v56;
        }
    }
    if (v32 != 0) {
        return v33 != -1;
    }
    a4->f0x60_32 = v56;
    if (-0.5f > v84) {
        a4->f0x60_32 = v76;
        v33 = v76;
    } else {
        if (v84 > 0.5f) {
            v87 = (uint32_t)v56 - 1;
            a4->f0x60_32 = v87;
            v56 = v87;
        }
        v33 = v56;
    }
    return v33 != -1;
}

uint64_t sub_1410af1d0(struct s_1410af1d0_0 *a1, uint32_t a2)
{
    struct s_1410af1d0_32 *v1;
    uint8_t local_14[4];

    v1 = (struct s_1410af1d0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)a2 == 0) {
            ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(sub_144edcaf0(v1), a1, local_14, 0, 0,   &v1);
        }
    }
    return (uint64_t)v1;
}

void *class_1463fc300::vf61()
{
    struct s_1410af230_2 *r8;
    uint32_t v1, v4, v5, v6, v7, v8, v10, v11, v12, v14, v15;
    uint64_t v2, v3;
    void *v9;
    struct s_1410af230_32 *v13;

    v1 = this->f0x228_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 592;
    } else {
        r8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (r8 == NULL) {
            v3 = 592;
        } else {
            v4 = r8->f0x30_32;
            v5 = *(uint32_u *)(r8->f0x28_64 + (v2 << 2));
            v6 = (v5 & v4) ^ v4;
            v3 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | v6) != 0 ? 592 : (r8->f0x0_64 == 0 ? (uint64_t)592 : 512);
            r8 = (struct s_1410af230_2 *)592;
            v2 = v6;
        }
    }
    v7 = *(uint32_u *)(((char *)((void *)this)) + v3 + 40);
    v8 = v7 & 0x1ffff;
    if (this->f0x68_32 != 0) {
        v9 = (void *)this->f0x20_64;
        if (v9 != NULL) {
            if (v8 == 0x1ffff) {
                return ((void *)(VCALL(v9, 61)(v9, v7, r8, v2)));
            }
            r8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (r8 == NULL) {
                v2 = (uint64_t)g_14abbe7c0;
            } else {
                v10 = *(uint32_u *)(r8->f0x28_64 + ((uint64_t)v8 << 2));
                if (__builtin_expect(!!(((v10 >> 17) & 0x3ff) != v7 >> 22), 1)) {
                    v2 = v10;
                } else {
                    v11 = r8->f0x30_32;
                    v12 = v10 & v11;
                    if (v12 == v11 && r8->f0x0_64 != 0) {
                        v13 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                        if (v13 == NULL) {
                            return NULL;
                        }
                        v14 = v13->f0x30_32;
                        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v8 << 2));
                        return (void *)((((v7 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * v8 + v13->f0x0_64 : 0);
                    }
                    v2 = v12;
                }
            }
            return ((void *)(VCALL(v9, 61)(v9, v7, r8, v2)));
        }
    }
    if (v8 == 0x1ffff) {
        return NULL;
    }
    v13 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v13 == NULL) {
        return NULL;
    }
    v14 = v13->f0x30_32;
    v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v8 << 2));
    return (void *)((((v7 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * v8 + v13->f0x0_64 : 0);
}

float sub_1410af380(struct s_1410af380_0 *a1, int32_t a2, int32_t a3, int32_t a4, uint32_t a5)
{
    uint128_t xmm0;
    uint128_t xmm4;
    uint32_t v1, v2;
    float v3, v6, v7, v8, v12;
    uint64_t v4;
    uint32_t v5;
    uint128_t v9, v10, v11;

    v1 = a5;
    v2 = a1->f0x128_32;
    if (v2 < 0) {
        v3 = 0.0f;
    } else {
        v4 = (uint32_t)(a1->f0x38_64 != 0) << 2;
        if (a3 > 2) {
            v5 = 0x44610000;
        } else {
            v5 = *(uint32_u *)(g_146171a48 + v4);
        }
        v3 = as_f32((uint32_t)sub_14541e760(insert128(xmm0, as_u32((float)v2), 0, 32), *(uint32_u *)(g_14616c448 + v4), *(uint32_u *)(g_146171a50 + v4), 0.0f, v5, 0));
        xmm4 = __clobbered_xmm4;
    }
    v6 = a1->f0x12c_f32;
    if (__builtin_expect(!!(v6 > 0.1f), 0)) {
        v7 = as_f32((uint32_t)sub_14541e760(v6, 0.0f, 1.0f, 0.0f, 0x43fa0000, 0));
        xmm4 = __clobbered_xmm4;
    } else {
        v7 = 0.0f;
    }
    if (__builtin_expect(!!(v1 > 1 || a1->f0x1ad_8 == 1), 0)) {
        v8 = as_f32((uint32_t)sub_14541e760(insert128(xmm4, as_u32((float)v1), 0, 32), 1.0f, 4.0f, 100.0f, 0x43fa0000, 0));
        xmm4 = __clobbered_xmm4;
    } else {
        v8 = 0.0f;
    }
    v9 = sub_14541e760(insert128(xmm4, as_u32((float)a2), 0, 32), 2.0f, 10.0f, 0.0f, 0x43af0000, 0);
    v10 = sub_14541e760(insert128(__clobbered_xmm4, as_u32((float)a4), 0, 32), 3.0f, 20.0f, 0.0f, 0x437a0000, 0);
    v11 = sub_14541e760(insert128(__clobbered_xmm4, as_u32((float)a3), 0, 32), 1.0f, 10.0f, 0.0f, 0x442f0000, 0);
    if (a1->f0x38_64 == 0) {
        v12 = 0.0f;
    } else {
        v12 = 250.0f;
    }
    return as_f32((uint32_t)v10) + as_f32((uint32_t)v11) + (as_f32((uint32_t)v9) + v3) + (v12 + (v8 + v7));
}

float sub_1410af5d0(struct s_1410af5d0_0 *a1, int32_t a2, int32_t a3, int32_t a4, uint32_t a5)
{
    uint128_t xmm0;
    uint128_t xmm4;
    int32_t v1, v2;
    float v3, v8, v10, v12, v17;
    uint64_t v4;
    int32_t v5, v7;
    uint128_t v6, v13, v14, v15, v16;
    void *v9, *v11;

    v1 = a5;
    v2 = a1->f0x128_32;
    if (v2 < 0) {
        v3 = 0.0f;
    } else {
        v4 = (uint32_t)(a1->f0x38_64 != 0) << 2;
        v5 = *(uint32_u *)(g_146170b00 + v4);
        v6 = *(uint32_u *)(g_146171a58 + v4);
        if (a3 > 1) {
            v7 = 0x44960000;
        } else {
            v7 = *(uint32_u *)(g_146171a60 + v4);
        }
        v3 = as_f32((uint32_t)sub_14541e760(insert128(xmm0, as_u32((float)v2), 0, 32), v5, v6, 0.0f, v7, 0));
        xmm4 = __clobbered_xmm4;
    }
    if (__builtin_expect(!!(v1 > 1 || a1->f0x1ad_8 == 1), 0)) {
        v8 = as_f32((uint32_t)sub_14541e760(insert128(xmm4, as_u32((float)v1), 0, 32), 1.0f, 4.0f, 200.0f, 0x43fa0000, 0));
        xmm4 = __clobbered_xmm4;
    } else {
        v8 = 0.0f;
    }
    v9 = (void *)a1->f0x30_64;
    if (v9 == NULL) {
        v10 = 0.0f;
    } else {
        v11 = ((char *)(v9)) + ((uint64_t)a1->f0x8c_32 << 6);
        v12 = ((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v11)) + 79) + (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v11)) + 78)) * 0.0625f;
        v13 = insert128(xmm4, as_u32(v12), 0, 32);
        if (!(2.5f > v12)) {
            v10 = 0.0f;
        } else {
            v10 = as_f32((uint32_t)sub_14541e760(v13, 0.0f, 2.5f, 50.0f, 0x44480000, 0));
            xmm4 = __clobbered_xmm4;
        }
    }
    v14 = sub_14541e760(insert128(xmm4, as_u32((float)a2), 0, 32), 2.0f, 7.0f, 0.0f, 0x43fa0000, 0);
    v15 = sub_14541e760(insert128(__clobbered_xmm4, as_u32((float)a4), 0, 32), 3.0f, 7.0f, 0.0f, 0x442f0000, 0);
    v16 = sub_14541e760(insert128(__clobbered_xmm4, as_u32((float)a3), 0, 32), 1.0f, 5.0f, 0.0f, 0x43fa0000, 0);
    if (a1->f0x38_64 == 0) {
        v17 = 0.0f;
    } else {
        v17 = 400.0f;
    }
    return as_f32((uint32_t)v15) + as_f32((uint32_t)v16) + (as_f32((uint32_t)v14) + v3) + (v17 + (v10 + v8));
}

float sub_1410af840(struct s_1410af840_0 *a1, struct s_1410af840_1 *a2)
{
    float v1;
    uint8_t v2, v3;

    if ((a2->f0x9d_8 & 4) != 0) {
        v1 = *(float_u *)&g_1487671e4;
    } else {
        v2 = a2->f0x38_64 == 0;
        if ((v2 | ((a1->f0x9c_8 & 2) == 0)) == 0) {
            v1 = *(float_u *)&g_1487671d8;
        } else {
            v3 = a2->f0x9c_8;
            if (__builtin_expect(!!(((a1->f0x38_64 != 0) | v2) == 0), 0)) {
                if ((v3 & 1) != 0) {
                    v1 = *(float_u *)&g_1487671d0;
                } else {
                    v1 = *(float_u *)&g_1487671d4;
                }
            } else {
                v1 = *(float_u *)(g_1487671dc + ((uint64_t)((v3 & 2) >> 1) << 2));
            }
        }
    }
    return v1 + a1->f0x78_f32 + a1->f0x60_f32 + a2->f0x60_f32;
}

void sub_1410af8e0(struct s_1410af8e0_0 *a1, struct s_1410ad1f0_0 *a2, struct s_1410af8e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1410b06e0_1 *v1;
    struct s_1410af8e0_32 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v11, v12, v13;
    int32_t v8, v9;
    struct s_1410afec0_0 *v10;
    float v14, v15, v17, v21, v22;
    uint64_t v16, v18, v19, v20;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1410b06e0_1 *)a6;
    v2 = (struct s_1410af8e0_32 *)a5;
    sub_1410afc40(a1, a2, ((struct s_1410ad1b0_1 *)(a1)));
    a1->f0x30_64 = a4;
    sub_1410afca0(a3, a2, ((struct s_1410afca0_2 *)(a1)));
    v3 = ((char *)((void *)a3)) + 16;
    *(uint128_t *)v3 = *(uint128_t *)a1;
    v4 = a3->f0x20_32;
    *(uint128_t *)v3 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v3);
    a1->f0x8c_32 = (int16_t)v2->f0x28f8_16;
    a1->f0x1a0_32 = (uint32_t)sub_1405d1b70(v2->f0x2b80_32, v2->f0x2b84_32);
    v5 = *(uint128_t *)(((char *)((void *)v2)) + 5712);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) {
        v6 = *(uint128_t *)(((char *)((void *)v1)) + 5280);
    } else {
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_88, &local_68);
        v6 = v_fsub32x4(v5, local_68);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0) {
        v7 = *(uint128_t *)(((char *)((void *)v2)) + 0x27a0);
        local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_98, &local_78);
        v6 = v_fsub32x4(v7, local_78);
    }
    a1->f0x54_32 = (uint32_t)sub_144f7b090(v6, v_shuffle32x4(v6, v6, 1, 1, 3, 3));
    a1->f0x58_f32 = *(float_u *)&g_14876724c * 0.017453292f;
    v8 = v2->f0x16e0_32;
    v9 = v2->f0x16e4_32;
    a1->f0x88_32 = v8 > v9 ? v8 : v9;
    a1->f0xfc_8 = 0;
    a1->f0xc4_8 = 0;
    a1->f0xf8_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 256) = 0;
    a1->f0x10f_32 = 0;
    sub_1410b06e0(a1, v1);
    a1->f0x2c0_8 = 0;
    v10 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    a1->f0x2b8_64 = (uint64_t)v10;
    a1->f0x2b0_64 = sub_1410afd60(v10);
    a1->f0x114_8 = 0;
    a1->f0x118_64 = 0xbf8000000001ffff;
    v11 = *(uint128_t *)a3;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    v15 = as_f32(rsqrtss(as_u32(v14)));
    sub_1410b02e0(a1, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32), ((char *)((void *)a1)) + 144, ((char *)((void *)a1)) + 148, ((uint64_t)(((char *)((void *)a1)) + 132)));
    if (__builtin_expect(!!(0.0f > a1->f0x1b0_f32), 0)) {
        v16 = *(uint64_u *)&g_146df5b88;
        v17 = *(float_u *)&g_1487671fc;
        v18 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
        v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
        v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
        a1->f0x1b0_f32 = f32_fma((float)(int32_t)((uint32_t)v18 & 0x7fff), (*(float_u *)&g_148767200 - v17) * 3.051851e-5f, v17);
        v21 = *(float_u *)&g_14876720c;
        a1->f0x1b4_f32 = f32_fma((float)(int32_t)((uint32_t)v19 & 0x7fff), (*(float_u *)&g_148767210 - v21) * 3.051851e-5f, v21);
        *(uint64_u *)&g_146df5b88 = v20;
        v22 = *(float_u *)&g_148767204;
        a1->f0x1b8_f32 = f32_fma((float)(int32_t)((uint32_t)v20 & 0x7fff), (*(float_u *)&g_148767208 - v22) * 3.051851e-5f, v22);
    }
    return;
}

void sub_1410afc40(struct s_1410ad280_0 *a1, struct s_1410ad1f0_0 *a2, struct s_1410ad1b0_1 *a3)
{
    sub_1410ae3e0(a2, 1, a3);
    sub_1410ad1f0(a2, 1, a3);
    sub_1410ad1b0(a2, a3);
    sub_1410ad280(a1, a2, a3);
    sub_1410affa0(a1, a2, 1, a3); return;
}

void sub_1410afca0(struct s_1410afca0_0 *a1, struct s_1410afca0_1 *a2, struct s_1410afca0_2 *a3)
{
    float v1;
    struct s_1410afca0_32 *v2;
    struct s_144e40a00_0 *v3;
    uint32_t v4;
    uint128_t v5, v6;
    uint128_t local_38;

    v1 = *(float_u *)&g_14876713c;
    a1->f0x20_f32 = v1;
    a1->f0x24_f32 = v1 + *(float_u *)(g_148767140 + ((uint64_t)((a3->f0x9c_8 & 0x20) >> 5) << 2));
    v2 = (struct s_1410afca0_32 *)a3->f0x38_64;
    if (v2 != NULL) {
        v3 = (struct s_144e40a00_0 *)sub_1450bb780(v2->f0x9c_32);
        if (v3 == NULL) {
            return;
        }
    } else {
        v4 = a2->f0x9c_32;
        v3 = (struct s_144e40a00_0 *)sub_144e63d10(v4);
        if (v3 == NULL) {
            sub_1406d8a30(&local_38, v4);
            ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v5);
            v6 = (uint32_t)v5;
            *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), local_38);
            return;
        }
    }
    sub_144e40a00(v3, &local_38);
    *(uint128_t *)a1 = local_38;
    return;
}

uint64_t sub_1410afd60(struct s_1410afec0_0 *a1)
{
    struct s_1410afd60_32 *v1;
    uint128_t v2, v3, v4, v5;
    struct s_1410afd60_33 *v6;
    struct s_1410afd60_34 *v7;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[92];

    v1 = (struct s_1410afd60_32 *)sub_1410afec0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v1,   &v2);
    if (as_f32((uint32_t)v2) > 0.8f) {
        return 0;
    }
    local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_c8, local_a8);
    local_d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_d8, &local_b8);
    v3 = v_fsub32x4(*(uint128_t *)local_a8, local_b8);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(24.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
        return 0;
    }
    v6 = (struct s_1410afd60_33 *)sub_144dd79f0(v1->f0x9c_32);
    if (v6 == NULL) {
        return (uint64_t)v1;
    }
    v7 = (struct s_1410afd60_34 *)v6->f0x11e8_64;
    if (v7 == NULL) {
        return (uint64_t)v1;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_a8))->ctor_5();
    if ((uint8_t)sub_145156580(v7->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v7->f0x2760_8, *(uint32_u *)&local_a8[64], *(uint32_u *)&local_a8[88]) == 0 || v7->f0x276b_8 != 0) {
        return (uint64_t)v1;
    }
    if (v7->f0x2a70_8 != 1) {
        return 0;
    }
    if ((int32_t)v7->f0x2a20_32 >= 0 && v7->f0x2a28_8 != 1) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v7)) + 0x2a30))) & 7) != 0 && (int32_t)v7->f0x2a4c_32 >= 0 && (int32_t)v7->f0x2a44_32 >= 0) {
        if (v7->f0x2a50_8 != 1) {
            return 0;
        }
    }
    return (uint64_t)v1;
}

void *sub_1410afec0(struct s_1410afec0_0 *a1)
{
    uint32_t v1, v5;
    struct s_1410afec0_32 *v2;
    struct s_1410afec0_33 *v3;
    void *v4;
    struct s_144f01450_0 *v6;
    struct s_1410afec0_34 *v7;
    uint8_t local_12[2];

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v1) == 0) {
        return NULL;
    }
    v2 = (struct s_1410afec0_32 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = (struct s_1410afec0_33 *)v2->f0x10e8_64;
        if (v3 != NULL) {
            v4 = (void *)sub_1405e46f0(v3->f0x10_32);
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                return v4;
            }
            v4 = (void *)sub_1405e46f0(v3->f0x14_32);
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                v5 = v3->f0x1c_32;
                if (v5 != 0) {
                    if ((uint32_t)sub_144dc06c0(v5) <= 3999) {
                        return v4;
                    }
                }
            }
        }
    }
    v6 = (struct s_144f01450_0 *)sub_144f013e0(v1);
    if (v6 == NULL) {
        return NULL;
    }
    sub_140133280(local_12, 1, 1);
    v7 = (struct s_1410afec0_34 *)sub_144f01450(v6);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v4 = (void *)sub_144f200a0(v7->f0x68_32);
        if (v4 != NULL && (v7->f0x12dc_8 & 0x10) != 0) {
            sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
            return v4;
        }
    }
    v4 = NULL;
    sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    return v4;
}

void sub_1410affa0(struct s_1410affa0_0 *a1, struct s_1410affa0_1 *a2, uint8_t a3, struct s_1410affa0_3 *a4)
{
    uint64_t v1, v2, v14, v24;
    uint8_t v3, v4, v5, v6, v7, v9, v11, v12, v13, v15, v16;
    struct s_1410affa0_32 *v8;
    struct s_1410affa0_33 *v10;
    uint32_t v17, v18;
    struct s_1410affa0_36 *v19;
    struct s_1410affa0_37 *v20;
    struct s_144f3ea40_0 *v21;
    struct s_1410affa0_38 *v22;
    struct s_1410affa0_39 *v23;
    struct s_1410affa0_34 *v25;
    struct s_1410affa0_35 *v26;
    uint128_t local_58;

    v1 = a4->f0x38_64;
    if (v1 != 0) {
        VCALL(v1, 138)(v1, &local_58, 0);
        *(uint128_t *)(((char *)((void *)a4)) + 16) = local_58;
        v2 = a4->f0x38_64;
        v1 = __clobbered_rcx;
        v3 = v2 == 0;
        v4 = v2 != 0;
    } else {
        v3 = 1;
        v4 = 0;
    }
    v5 = a4->f0x9d_8;
    v6 = (v5 & 0xfe) | v3;
    v7 = v6;
    a4->f0x9d_8 = v6;
    if (__builtin_expect(!!((v5 & 4) == 0), 1)) {
        v8 = (struct s_1410affa0_32 *)sub_144dd79f0(a2->f0x9c_32);
        if (v8 != NULL) {
            v9 = (a4->f0x9e_8 & 0xfe) | ((v8->f0x10_8 >> 1) & 1);
            a4->f0x9e_8 = v9;
            v10 = (struct s_1410affa0_33 *)v8->f0x11e8_64;
            if (v10 != NULL) {
                a4->f0x9e_8 = ((v9 & 0xfd) | ((v10->f0x28e0_8 << 1) & 2)) ^ 2;
                v11 = (v6 & 0xeb) | (v8->f0x440_8 << 4);
                v7 = v11;
                a4->f0x9d_8 = v11;
                v12 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1410b01f0)(v10, __noarg);
                v13 = (a4->f0x9c_8 & 0xdf) | (v12 << 5);
                a4->f0x9c_8 = v13;
                if (__builtin_expect(!!((v4 & v12) == 1), 0)) {
                    v14 = sub_1410b0230(a1->f0x128_32, ((struct s_1410b0230_1 *)(v10)));
                    v15 = (uint8_t)v14 << 6;
                } else {
                    v15 = 0;
                }
                v16 = (v13 & 0xbf) | v15;
                a4->f0x9c_8 = v16;
                v17 = v10->f0x2870_32;
                a4->f0x64_32 = v10->f0x2860_32;
                a4->f0x68_32 = v17;
                a4->f0x9c_8 = (v16 & 0x7f) | ((uint8_t)sub_1401781c0(v10->f0x2dc_32) << 7);
            }
        }
    }
    v18 = a2->f0x9c_32;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v19 = (struct s_1410affa0_36 *)sub_144da10f0(v18);
        if ((a4->f0x9c_8 & 8) != 0) {
            return;
        }
        v20 = (struct s_1410affa0_37 *)sub_144fa1860(v18);
        if (__builtin_expect(!!(v20 == NULL || v19 == NULL), 0)) {
            return;
        }
        if (((uint32_t)v20->f0xe48_64 & 0x100) == 0) {
            return;
        }
        v21 = (struct s_144f3ea40_0 *)v19->f0x650_64;
        v22 = (struct s_1410affa0_38 *)sub_144f3ea40(v21, 222);
        if (__builtin_expect(!!(v22 == NULL), 0)) {
            v23 = (struct s_1410affa0_39 *)sub_144f3ea40(v21, 221);
            if (v23 == NULL) {
                return;
            }
            v24 = v23->f0x510_32;
        } else {
            v24 = v22->f0x128_32;
        }
        a4->f0x48_64 = ((uint64_t)(sub_144f3a220(v24)));
    } else {
        v25 = (struct s_1410affa0_34 *)sub_144e59150(v18);
        if (v25 != NULL) {
            v26 = (struct s_1410affa0_35 *)v25->f0x88_64;
            if (v26 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_1402f4220(v26->f0x4c_32, ((void *)(v26->f0x50_64)), 0x65e15862) != 0), 0)) {
                    a4->f0x9d_8 = v7 | 0x40;
                }
            }
        }
    }
    return;
}

int8_t sub_1410b01f0(struct s_1410b01f0_0 *a1)
{
    uint8_t v1;
    uint32_t local_18;

    if (__builtin_expect(!!(*(uint8_t *)&g_1487671f8 != 1 || (int8_t)a1->f0x28e4_8 > -1), 0)) {
        v1 = 0;
    } else {
        sub_1409188a0(a1, &local_18);
        v1 = !(12.0f > as_f32(local_18));
    }
    return v1;
}

int8_t sub_1410b0230(int32_t a1, struct s_1410b0230_1 *a2)
{
    if (__builtin_expect(!!(a1 < 7), 0)) {
        return 0;
    }
    return !(4.2f > a2->f0x2b7c_f32);
}

uint64_t class_146404bd0::vf61()
{
    uint32_t v1, v6, v7;
    uint64_t v2, v8;
    void *v3;
    uint8_t v4;
    struct s_1410b0250_32 *v5;

    v1 = this->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = (void *)this->f0x20_64;
        v4 = (v3 == NULL) | (this->f0x68_32 == 0);
        if (v4 == 0) {
            return VCALL(v3, 61)(v3, v4);
        }
        return 0;
    }
    v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        v3 = (void *)this->f0x20_64;
        v4 = (v3 == NULL) | (this->f0x68_32 == 0);
        if (v4 == 0) {
            return VCALL(v3, 61)(v3, v4);
        }
        return 0;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v2 << 2));
    if (((v6 >> 17) & 0x3ff) == v1 >> 22) {
        v7 = v5->f0x30_32;
        if ((v6 & v7) == v7) {
            v8 = v5->f0x0_64;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                return v8 + (uint32_t)v2 * v5->f0x8_32;
            }
        }
    }
    v3 = (void *)this->f0x20_64;
    v4 = (v3 == NULL) | (this->f0x68_32 == 0);
    if (v4 == 0) {
        return VCALL(v3, 61)(v3, v4);
    }
    return 0;
}

void sub_1410b02e0(struct s_1410b02e0_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v18;
    int32_t v2, v5, v33;
    uint128_t v3, v9, v10, v14, v15, v20, v21, v22, v23, v24, v25, v26, v27;
    struct s_1410b02e0_32 *v4;
    uint32_t v6, v16, v28, v30, v31, v32;
    struct s_1410b02e0_33 *v7;
    uint64_t v8, v13, v17, v19;
    float v11, v12, v29;

    v1 = (void *)a5;
    v2 = a1->f0x8c_32 + 1;
    *(uint32_u *)a3 = v2;
    *(uint32_u *)a4 = v2;
    *(uint32_u *)v1 = 0x3f800000;
    if (a1->f0x38_64 != 0) {
        v3 = insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), 1.4f)), 0, 32);
    } else if ((a1->f0x9c_8 & 2) != 0) {
        v3 = insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), 1.7f)), 0, 32);
    } else if (!(2.4f > as_f32((uint32_t)a2))) {
        v3 = insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), 1.4f)), 0, 32);
    } else {
        v3 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.5f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f400000, as_u32(f32_min_x86(0.75f, as_f32((uint32_t)a2))), 0, 32));
    }
    v4 = (struct s_1410b02e0_32 *)a1->f0x30_64;
    if (v4 == NULL) {
        v5 = v2;
    } else {
        v6 = v4->f0x14_32;
        if (v2 >= (int32_t)(v6 - 1)) {
            return;
        }
        v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v8 = sub_145419890(*(uint32_u *)(v7->f0x0_64 + (a1->f0x50_32 & 0x1ffff) * v7->f0x8_32 + 156), 0);
        if (__builtin_expect(!!((a1->f0x9c_8 & 2) != 0), 0)) {
            if ((uint8_t)v8 != 0) {
                v9 = 0x3f800000;
            } else {
                v9 = 0x3e800000;
            }
            v10 = insert128(0x3f8ccccd, as_u32(f32_min_x86(1.1f, as_f32((uint32_t)v3))), 0, 32);
            if (a1->f0x38_64 != 0) {
                v3 = insert128(0x400ccccd, as_u32(f32_min_x86(2.2f, as_f32((uint32_t)v3))), 0, 32);
                v9 = 0x3f000000;
            }
        } else if (a1->f0x38_64 != 0) {
            v10 = insert128(0x3fa66666, as_u32(f32_min_x86(1.3f, as_f32((uint32_t)v3))), 0, 32);
            v3 = insert128(0x400ccccd, as_u32(f32_min_x86(2.2f, as_f32((uint32_t)v3))), 0, 32);
            v9 = 0x3f000000;
        } else {
            if ((uint8_t)v8 != 0) {
                v9 = 0x3f800000;
            } else {
                v9 = 0x3e800000;
            }
            v10 = v3;
        }
        v11 = as_f32((uint32_t)v3) + 0.35f;
        v12 = as_f32((uint32_t)v10) + 0.05f;
        *(uint32_u *)a3 = 0xffffffff;
        *(uint32_u *)a4 = 0xffffffff;
        v13 = a1->f0x30_64 + 32;
        v14 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v11 < as_f32((uint32_t)v9)), 0, 32), v9, insert128(0x40700000, as_u32(f32_min_x86(3.75f, v11)), 0, 32));
        v15 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v12 < 0.25f), 0, 32), u128(0x3e8000003e800000, 0x3e8000003e800000), insert128(0x3ff33333, as_u32(f32_min_x86(1.9f, v12)), 0, 32));
        v16 = v2;
        v5 = 0xffffffff;
        do {
            v17 = v16;
            v18 = (void *)(v13 + (v17 << 6));
            v19 = (uint32_t)*(uint8_t *)(((char *)(v18)) + 50) << 4;
            v20 = *(uint128_t *)(g_1466dea90 + v19);
            v21 = v_fmul32x4(v20, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
            v22 = v_fmul32x4(v20, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v23 = v_shuffle32x4(v21, v21, 1, 0, 7, 7);
            v24 = *(uint32_u *)(g_1466dea98 + v19);
            v25 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v23, v22), v_fadd32x4(v22, v23), 0, 4, 1, 5), v_shuffle32x4(v24, v24, 0, 0, 0, 0), 2, 1, 4, 7), v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)v18)), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if (!(0.0f > as_f32((uint32_t)v27))) goto continue_b22;
            v28 = *(uint32_u *)a3;
            v29 = as_f32((uint32_t)(v27 ^ u128(0x8000000080000000, 0x8000000080000000)));
            if (v28 != -1 || !(v29 > as_f32((uint32_t)v15))) {
                v30 = v28;
            } else {
                *(uint32_u *)a3 = v16;
                v5 = *(uint32_u *)a4;
                v30 = v17;
            }
            if (v5 == -1 && v29 > as_f32((uint32_t)v14)) {
                *(uint32_u *)a4 = v16;
                *(float_u *)v1 = 1.0f - as_f32((uint32_t)v27);
                v5 = v17;
                v30 = *(uint32_u *)a3;
            }
            if (v5 != -1 && v30 != -1) {
                return;
            }
        continue_b22:
            v31 = v16 + 1;
            v16 = v31;
        } while (v6 != v16);
    }
    v32 = *(uint32_u *)a3;
    if (v32 != -1) {
        v33 = v32;
    } else {
        *(uint32_u *)a3 = v2;
        v5 = *(uint32_u *)a4;
        v33 = v2;
    }
    if (v5 == -1) {
        *(uint32_u *)a4 = v2;
        v33 = *(uint32_u *)a3;
        v5 = v2;
    }
    *(uint32_u *)a4 = v33 > v5 ? v33 : v5;
    return;
}

void sub_1410b06e0(struct s_1410b06e0_0 *a1, struct s_1410b06e0_1 *a2)
{
    struct s_1410b06e0_32 *v1;
    void *v2, *v3, *v5, *v17, *v24;
    struct s_1410b06e0_33 *v4;
    uint128_t v6, v7, v8, v11, v13, v14, v15, v18, v23;
    float v9, v10, v12;
    struct s_1410b06e0_34 *v16;
    uint8_t v19, v20;
    uint32_t v21, v22, v25, v28, v29;
    uint64_t v26, v30;
    struct s_1410b06e0_35 *v27;
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f0[4];
    uint8_t local_ec[4];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_1410b06e0_32 *)a2->f0x11e8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)v1)) + 8880;
    v3 = ((char *)((void *)a1)) + 160;
    *(uint128_t *)v3 = 0;
    a1->f0xb4_64 = 0;
    a1->f0xb0_32 = 0xffffffff;
    a1->f0xbc_32 = 0;
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) == 0), 1)) {
        return;
    }
    v4 = (struct s_1410b06e0_33 *)a2->f0x13b0_64;
    if (v4 == NULL) {
        return;
    }
    a1->f0xb8_32 = v1->f0x22f0_32;
    a1->f0xbc_32 = v1->f0x2314_32;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), &local_118);
    v5 = ((char *)((void *)v1)) + 9024;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) != 0 && v1->f0x236c_32 == v4->f0x2034_32 && (v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 8992), local_118), v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7), v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), v10 = as_f32(rsqrtss(as_u32(v9))), v1->f0x22fc_f32 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9)))) {
        a1->f0xb0_32 = v1->f0x2370_32;
        *(uint128_t *)v3 = *(uint128_t *)v5;
        a1->f0xb4_32 = v1->f0x2360_32;
    } else {
        v11 = local_118;
        local_11c = 0xffffffff;
        local_108 = 0;
        local_58 = 0;
        local_68 = v11;
        if ((uint8_t)sub_1453110b0(v4, &local_68, &local_58, &local_108, ((uint64_t)(local_48)), ((uint64_t)(&local_11c)), 0, 0xffffffff, 0, 0, 0, 0, 0, 0) == 0) {
            return;
        }
        v12 = v1->f0x22f0_f32;
        v13 = v_fsub32x4(local_108, local_118);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > v12 * v12) {
            return;
        }
        v16 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v17 = (void *)(v16->f0x0_64 + (a1->f0x50_32 & 0x1ffff) * v16->f0x8_32);
        local_a8 = *(uint128_t *)(((char *)(v17)) + 112);
        sub_144dc3790(&local_a8, &local_b8);
        v18 = local_118;
        v19 = v1->f0x2311_8;
        v20 = v1->f0x2312_8;
        v21 = local_11c;
        v22 = a1->f0x8c_32 + 1;
        local_78 = local_108;
        local_88 = v18;
        if ((uint8_t)sub_140928980(((struct s_1400016d0_33 *)(v17)), v4, &local_88, &local_78, ((uint64_t)(&local_b8)), v22, v21, 1, v19, v20) == 0) {
            return;
        }
        v23 = local_b8;
        v24 = ((char *)((void *)v1)) + 2400;
        local_d8 = local_108;
        local_e8 = v23;
        v25 = a1->f0x50_32;
        if (v25 == 0x1ffff) {
            v26 = 0;
        } else {
            v27 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v28 = v25 & 0x1ffff;
            v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
            if ((~v29 & v27->f0x30_32) != 0) {
                v26 = 0;
            } else if ((v29 & 0x7fe0000) != (v25 & 0xfffe0000)) {
                v26 = 0;
            } else {
                v26 = v28 * v27->f0x8_32 + v27->f0x0_64;
            }
        }
        ((void (*)(FD_ANYARGS))sub_14092aae0)(v24, v26, v1, v4, &local_e8, &local_d8, v21, &local_c8, local_98, &local_120, local_ec, local_f0,   &v30);
        if ((uint8_t)v30 != 0) {
            a1->f0xb0_32 = v21;
            *(uint128_t *)v3 = local_c8;
            a1->f0xb4_32 = local_120;
        }
    }
    return;
}

void sub_1410b0b00(struct s_1410b0b00_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v9;
    uint64_t v6, v7, v8, v10;

    v1 = a1->f0xc8_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0xd0_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = ((char *)(v2)) + 4;
    v10 = v7 + 16;
    do {
        sub_1410b0ec0(((struct s_1410b0ec0_0 *)(a1)), ((struct s_140395ba0_33 *)(((char *)(v9)) + v10)));
        if (v4 == v3) {
            v11 = v3;
            goto continue_b14;
        }
        v11 = v4 + 1;
        for (;;) {
            if (v11 >= v3) {
                if (__builtin_expect(!!(v11 == v3), 1)) {
                    v11 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
            v11 = v11 + 1;
        }
    continue_b14:
        v10 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
        v4 = v11;
    } while (v10 != v8);
    return;
}

void sub_1410b0c00(void *a1, struct s_1410b0c00_1 *a2)
{
    if (a2->f0x108_32 == -1 || a2->f0x128_32 == -1 || a2->f0x211_8 != 1) {
        return;
    }
    sub_1410b74b0(((struct s_1410b74b0_0 *)(((char *)(a1)) + 312)), a2);
    sub_1410b74b0(((struct s_1410b74b0_0 *)(((char *)(a1)) + 360)), a2); return;
}

void sub_1410b0c60(struct s_1410b0c60_0 *a1)
{
    uint32_t v1, v3, v4, v5, v17;
    void *v2, *v10, *v11, *v16, *v22, *v27;
    uint64_t v6, v7, v8, v9, v13, v14, v15, v19, v20, v21, v24, v25, v26;
    uint16_t v12, v18, v23;
    uint64_t local_48;

    v1 = a1->f0xd8_32;
    v2 = (void *)a1->f0xe0_64;
    local_48 = (uint64_t)a1;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 528;
    v7 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (__builtin_expect(!!(v7 != v6), 0)) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = ((char *)(v2)) + v9;
            v11 = ((char *)(v10)) + 16;
            v12 = *(uint16_u *)v11;
            if (v12 != 0) {
                v13 = 0;
                v14 = 0;
                v15 = v12;
                do {
                    v16 = *(ptr_u *)(((char *)(v10)) + 8);
                    sub_1410b0e10(v16, v15, ((struct s_1410b0e10_2 *)(((char *)(v16)) + v14)), (uint32_t)v13);
                    v15 = *(uint16_u *)v11;
                    v13 = v13 + 1;
                    v14 = v14 + 64;
                } while (v13 < v15);
            }
            if (v4 == v3) {
                v17 = v3;
                goto continue_b17;
            }
            v17 = v4 + 1;
            for (;;) {
                if (v17 >= v3) {
                    if (__builtin_expect(!!(v17 == v3), 1)) {
                        v17 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 528 + (v17 & 0xf)))) break;
                v17 = v17 + 1;
            }
        continue_b17:
            v9 = (uint64_t)(v17 >> 4) * 528 + ((v17 & 0xf) << 5) + 16;
            v4 = v17;
        } while (v9 != v8);
    }
    v18 = a1->f0x140_16;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v19 = 0;
        v20 = 0;
        v21 = v18;
        for (;;) {
            v22 = (void *)a1->f0x138_64;
            sub_1410b0e10(v22, v21, ((struct s_1410b0e10_2 *)(((char *)(v22)) + v20)), (uint32_t)v19);
            v21 = a1->f0x140_16;
            v19 = v19 + 1;
            v20 = v20 + 64;
            if (v19 >= v21) break;
        }
    }
    v23 = a1->f0x170_16;
    if (__builtin_expect(!!(v23 != 0), 0)) {
        v24 = 0;
        v25 = 0;
        v26 = v23;
        for (;;) {
            v27 = (void *)a1->f0x168_64;
            sub_1410b0e10(v27, v26, ((struct s_1410b0e10_2 *)(((char *)(v27)) + v25)), (uint32_t)v24);
            v26 = a1->f0x170_16;
            v24 = v24 + 1;
            v25 = v25 + 64;
            if (v24 >= v26) break;
        }
    }
    return;
}

void sub_1410b0e10(void *a1, uint16_t a2, struct s_1410b0e10_2 *a3, uint32_t a4)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    void *v5, *v6;
    float v7, v8, v9, v10;

    if (a2 == 0) {
        return;
    }
    v1 = a3->f0x36_8;
    v2 = (uint32_t)a2 << 6;
    v3 = (uint64_t)a4 << 6;
    v4 = 0;
    for (;;) {
        if (__builtin_expect(!!(v3 != v4), 0)) {
            v5 = ((char *)(a1)) + v4;
            if (v1 == *(uint8_t *)(((char *)(v5)) + 54)) {
                v6 = ((char *)(v5)) + 56;
                if (a3->f0x38_32 == *(uint32_u *)v6) {
                    v7 = *(float_u *)(((char *)(v5)) + 44);
                    v8 = a3->f0x2c_f32;
                    v9 = a3->f0x30_f32;
                    if (!(v7 > v8) || !(v9 > v7)) {
                        v10 = *(float_u *)(((char *)(v5)) + 48);
                        if (!(v9 > v10) || !(v10 > v8)) goto L_b3;
                    }
                    if (!(v8 > v7)) {
                        if (!(*(float_u *)(((char *)(v5)) + 48) > v9)) {
                            *(uint32_u *)v6 = 0xffffffff;
                            goto L_b3;
                        }
                        v7 = v8;
                    }
                    a3->f0x2c_f32 = v7;
                    a3->f0x30_f32 = f32_max_x86(*(float_u *)(((char *)(v5)) + 48), v9);
                    *(uint32_u *)v6 = 0xffffffff;
                }
            }
        }
    L_b3:
        v4 = v4 + 64;
        if (v2 == v4) break;
    }
    return;
}

void sub_1410b0ec0(struct s_1410b0ec0_0 *a1, struct s_1410b0ec0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v18, v35, v36, v42, v44, v46, v49, v51,
        v52;
    void *v7, *v11, *v14, *v22, *v24, *v34;
    uint128_t v8, v12;
    uint64_t v19, v20, v21, v25, v26, v28, v32;
    uint16_t v23;
    uint8_t v27, v30, v31, v33, v43;
    float v29, v37, v38, v39, v40, v41, v45, v47, v48, v50;
    uint8_t local_c9;
    uint8_t local_c8[60];

    v1 = a1->f0xd8_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a2->f0x0_32;
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0xe0_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = ((char *)(v7)) + (uint64_t)v10 * 528;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (v16 << 5)) != v2) goto continue_1410b13e0;
                if (__builtin_expect(!!((v16 | (v10 << 4)) == -1), 0)) {
                    return;
                }
                sub_1410b70d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 216)), ((struct s_1400155c0_1 *)(local_c8)), a2);
                v17 = *(uint32_u *)&local_c8[12];
                v18 = v17 & 0xf;
                v19 = v17 >> 4;
                if (*(uint8_t *)&local_c8[16] == 1) {
                    v20 = (v18 << 5) + (v19 * 528 + *(uint64_u *)local_c8);
                    *(uint32_u *)(v20 + 16) = a2->f0x0_32;
                    *(uint64_u *)(v20 + 24) = 0;
                    *(uint32_u *)(v20 + 32) = 0;
                    *(uint16_u *)(v20 + 44) = 0;
                    return;
                }
                v21 = (v18 << 5) + (v19 * 528 + *(uint64_u *)local_c8);
                v22 = (void *)(v21 + 32);
                v23 = *(uint16_u *)v22;
                if (v23 == 0) {
                    return;
                }
                v24 = (void *)(v21 + 24);
                local_c9 = a1->f0x9c_8;
                v25 = v23;
                v26 = 56;
                v27 = (uint8_t)(uint64_t)local_c8;
                v28 = 0;
                v29 = 0.0f;
                v30 = 0;
                for (;;) {
                    v31 = (uint16_t)v25 == 1;
                    v32 = *(uint64_u *)v24 + v26;
                    if (*(uint8_t *)(v32 - 2) == 1) {
                        v33 = v31 & *(uint8_t *)(v21 + 44);
                        v34 = (void *)(v32 - 8);
                        if (0.0f > *(float_u *)v34) {
                            if (__builtin_expect(!!(v28 < (uint32_t)(uint16_t)v25 - 1), 0)) {
                                if ((local_c9 & 0x20) == 0 || *(uint8_t *)&g_146b43660 == 0) {
                                    v35 = a2->f0x0_32;
                                    *(v256_u *)&local_c8[9] = v256(0, 0, 0, 0);
                                    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                                    *(uint32_u *)&local_c8[56] = v35;
                                    *(uint64_u *)&local_c8[44] = 0x3d4ccccd00000000;
                                    *(uint32_u *)&local_c8[52] = 0x1000101;
                                    sub_1410b65e0(((struct s_1400b1e90_32 *)(a1)), ((struct s_140060340_1 *)(local_c8)), v33);
                                    v30 = 1;
                                }
                            }
                        } else {
                            if (*(uint8_t *)(v21 + 45) != 0 || *(uint8_t *)(v32 - 1) != 1 || *(uint8_t *)(v32 - 17) != 0) {
                                v27 = 0;
                            } else {
                                v27 = *(uint8_t *)(v32 - 19) ^ 1;
                            }
                            v36 = *(uint32_u *)v32;
                            if (__builtin_expect(!!(v36 != -1 || v28 != (uint32_t)(uint16_t)v25 - 1), 1)) {
                                if (v36 == a2->f0x0_32) {
                                    v37 = *(float_u *)(v32 - 12);
                                    if (__builtin_expect(!!(v37 > v29), 1)) {
                                        v38 = v37 - v29;
                                        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v38) ^ u128(0x8000000080000000, 0x8000000080000000))), v38) > 0.05f) {
                                            *(uint64_u *)&local_c8[32] = 0;
                                            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                                            *(uint8_t *)&local_c8[55] = 1;
                                            *(uint8_t *)&local_c8[40] = 0;
                                            *(uint32_u *)&local_c8[56] = v36;
                                            *(float_u *)&local_c8[44] = v29;
                                            *(float_u *)&local_c8[48] = v37;
                                            *(uint8_t *)&local_c8[52] = 0.0f >= v29;
                                            *(uint16_u *)&local_c8[53] = 0;
                                            sub_1410b65e0(((struct s_1400b1e90_32 *)(a1)), ((struct s_140060340_1 *)(local_c8)), v33);
                                            v30 = 1;
                                            goto L_b22;
                                        }
                                    }
                                    if (((v28 == 0) & v27) == 1 && (a1->f0x9d_8 & 1) != 0 && ((local_c9 & 0x20) == 0 || *(uint8_t *)&g_146b43660 == 0)) {
                                        *(v256_u *)&local_c8[9] = v256(0, 0, 0, 0);
                                        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                                        *(uint32_u *)&local_c8[56] = v36;
                                        *(float_u *)&local_c8[44] = v29;
                                        *(float_u *)&local_c8[48] = v29 + 0.05f;
                                        *(uint32_u *)&local_c8[52] = 0x1000101;
                                        sub_1410b65e0(((struct s_1400b1e90_32 *)(a1)), ((struct s_140060340_1 *)(local_c8)), v33);
                                        v30 = 1;
                                    }
                                L_b22:
                                    v39 = f32_max_x86(0.0f, *(float_u *)v34);
                                    if (v28 != (uint32_t)*(uint16_u *)v22 - 1) {
                                        v29 = v39;
                                    } else {
                                        v40 = a2->f0x4_f32;
                                        if (v40 > v39) {
                                            v41 = v40 - v39;
                                            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v41) ^ u128(0x8000000080000000, 0x8000000080000000))), v41) > 0.05f) {
                                                v42 = a2->f0x0_32;
                                                *(v256_u *)&local_c8[9] = v256(0, 0, 0, 0);
                                                *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                                                *(uint32_u *)&local_c8[56] = v42;
                                                *(float_u *)&local_c8[44] = v39;
                                                *(float_u *)&local_c8[48] = v40;
                                                *(uint32_u *)&local_c8[52] = 0x1000001;
                                                sub_1410b65e0(((struct s_1400b1e90_32 *)(a1)), ((struct s_140060340_1 *)(local_c8)), v33);
                                                v27 = v30;
                                                v29 = v39;
                                                goto L_b28;
                                            }
                                        }
                                        v43 = v27 & a1->f0x9d_8;
                                        if (((~v30 | v43) & 1) == 0) {
                                            v27 = v43;
                                            v29 = v39;
                                        } else if (*(uint8_t *)&g_146b43660 != 1) {
                                            v44 = a2->f0x0_32;
                                            *(v256_u *)&local_c8[9] = v256(0, 0, 0, 0);
                                            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                                            *(uint32_u *)&local_c8[56] = v44;
                                            *(float_u *)&local_c8[44] = v39;
                                            *(uint32_u *)&local_c8[52] = 0x1000101;
                                            *(float_u *)&local_c8[48] = v39 + 0.05f;
                                            sub_1410b65e0(((struct s_1400b1e90_32 *)(a1)), ((struct s_140060340_1 *)(local_c8)), v33);
                                            v27 = v30;
                                            v29 = v39;
                                        } else {
                                            v45 = f32_max_x86(v40, v39);
                                            v46 = a2->f0x0_32;
                                            *(v256_u *)&local_c8[9] = v256(0, 0, 0, 0);
                                            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                                            *(float_u *)&local_c8[48] = 0.05f + v45;
                                            *(uint32_u *)&local_c8[56] = v46;
                                            *(float_u *)&local_c8[44] = v45;
                                            *(uint32_u *)&local_c8[52] = 0x1000101;
                                            sub_1410b65e0(((struct s_1400b1e90_32 *)(a1)), ((struct s_140060340_1 *)(local_c8)), v33);
                                            v27 = v30;
                                            v29 = v39;
                                        }
                                    }
                                }
                            } else {
                                v47 = a2->f0x4_f32;
                                if (v47 > v29) {
                                    v48 = v47 - v29;
                                    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v48) ^ u128(0x8000000080000000, 0x8000000080000000))), v48) > 0.05f) {
                                        v49 = a2->f0x0_32;
                                        *(v256_u *)&local_c8[9] = v256(0, 0, 0, 0);
                                        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                                        *(uint32_u *)&local_c8[56] = v49;
                                        *(float_u *)&local_c8[44] = v29;
                                        *(float_u *)&local_c8[48] = v47;
                                        *(uint32_u *)&local_c8[52] = 0x1000001;
                                        sub_1410b65e0(((struct s_1400b1e90_32 *)(a1)), ((struct s_140060340_1 *)(local_c8)), v33);
                                        v30 = 1;
                                        goto L_b28;
                                    }
                                }
                                if (v27 != 0 && (a1->f0x9d_8 & 1) != 0 && ((local_c9 & 0x20) == 0 || *(uint8_t *)&g_146b43660 == 1)) {
                                    v50 = f32_max_x86(v47, v29);
                                    v51 = a2->f0x0_32;
                                    *(v256_u *)&local_c8[9] = v256(0, 0, 0, 0);
                                    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                                    *(float_u *)&local_c8[44] = v50;
                                    *(uint32_u *)&local_c8[56] = v51;
                                    *(float_u *)&local_c8[48] = v50 + 0.05f;
                                    *(uint32_u *)&local_c8[52] = 0x1000101;
                                    sub_1410b65e0(((struct s_1400b1e90_32 *)(a1)), ((struct s_140060340_1 *)(local_c8)), v33);
                                    v30 = 1;
                                }
                            }
                        }
                    }
                L_b28:
                    v25 = *(uint16_u *)v22;
                    v28 = v28 + 1;
                    v26 = v26 + 64;
                    if (v28 >= v25) {
                        return;
                    }
                }
            continue_1410b13e0:
                v52 = (v15 - 1) & v15;
                v15 = v52;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_1410b1440(struct s_1410b1440_0 *a1, struct s_1410b1440_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v8;
    uint128_t v2, v3, v4, v5, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_144f02e30_0 *v6;
    struct s_1410b1440_32 *v7;
    uint64_t v9;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a5;
    v2 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(25.0f > as_f32((uint32_t)v5))), 1)) {
        return;
    }
    a1->f0x138_32 = a1->f0x138_32 + 1;
    v6 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_1410b1440_32 *)sub_144f02e30(v6, 0);
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)((void *)v7)) + 32;
    if ((int32_t)sub_145264d00(((struct class_1465ad8c0 *)(v8))) < 1) {
        return;
    }
    v9 = ((uint64_t)(sub_144f3a220(v7->f0xe80_32)));
    if (__builtin_expect(!!(v9 != 0 && v9 != (uint64_t)a3), 1)) {
        if ((uint8_t)sub_1410ad5e0(v8, a3) == 0) {
            v10 = *(uint128_t *)(v9 + 112);
            local_a8 = v10;
            sub_144dc3790(&local_a8, &local_88);
            v11 = v_fsub32x4(*(uint128_t *)a4, local_88);
            local_b8 = v10;
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            sub_144dc3790(&local_b8, &local_98);
            v15 = v_fsub32x4(*(uint128_t *)v1, local_98);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if (((uint8_t)(v_fcmp_olt32x4(v5, v14) & v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v14)) & 1) != 0) {
                a1->f0x13c_8 = 1;
            }
        }
    }
    return;
}

void sub_1410b15e0(struct s_1410b15e0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v31;
    void *v2, *v10, *v11, *v22, *v23, *v24, *v25, *v27, *v42, *v43, *v44, *v46, *v60, *v61, *v62, *v64;
    uint64_t v6, v7, v8, v9, v13, v15, v16, v17, v18, v19, v20, v21, v30, v33, v35, v36, v37, v38, v39,
        v40, v41, v49, v51, v53, v54, v55, v56, v57, v58, v59, v67;
    uint16_t v12, v14, v32, v34, v50, v52;
    v256_t v26, v28, v29, v45, v47, v48, v63, v65, v66;

    v1 = a1->f0xd8_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0xe0_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 528;
    v7 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = ((char *)(v2)) + v9;
            v11 = ((char *)(v10)) + 16;
            v12 = *(uint16_u *)v11;
            if (v12 != 0) {
                v13 = 0;
                v14 = v12;
                v15 = 0;
                v16 = 1;
                for (;;) {
                    v17 = v13 + 1;
                    v18 = v14;
                    if (__builtin_expect(!!(v17 < v18), 0)) {
                        v19 = v13 << 6;
                        v20 = v16;
                        v21 = v15;
                        do {
                            v22 = ((char *)(v10)) + 8;
                            v23 = *(ptr_u *)v22;
                            v24 = ((char *)(v23)) + v21;
                            v25 = ((char *)(v23)) + v19;
                            if (*(uint8_t *)(((char *)(v24)) + 118) == *(uint8_t *)(((char *)(v25)) + 54) && *(uint32_u *)(((char *)(v24)) + 120) == *(uint32_u *)(((char *)(v25)) + 56)) {
                                if (*(float_u *)(((char *)(v25)) + 44) > *(float_u *)(((char *)(v24)) + 108)) {
                                    v26 = *(v256_u *)v25;
                                    v27 = ((char *)(v25)) + 32;
                                    v28 = *(v256_u *)v27;
                                    v29 = *(v256_u *)(((char *)(v24)) + 96);
                                    *(v256_u *)v25 = *(v256_u *)(((char *)(v24)) + 64);
                                    *(v256_u *)v27 = v29;
                                    v30 = *(uint64_u *)v22 + v21;
                                    *(v256_u *)(v30 + 96) = v28;
                                    *(v256_u *)(v30 + 64) = v26;
                                    v14 = *(uint16_u *)v11;
                                }
                            }
                            v20 = v20 + 1;
                            v18 = v14;
                            v21 = v21 + 64;
                        } while (v20 < v18);
                    }
                    v16 = v16 + 1;
                    v15 = v15 + 64;
                    if (v17 >= v18) break;
                    v13 = v17;
                }
            }
            if (v4 == v3) {
                v31 = v3;
                goto continue_b27;
            }
            v31 = v4 + 1;
            for (;;) {
                if (v31 >= v3) {
                    if (__builtin_expect(!!(v31 == v3), 1)) {
                        v31 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v31 >> 4) * 528 + (v31 & 0xf)))) break;
                v31 = v31 + 1;
            }
        continue_b27:
            v9 = (uint64_t)(v31 >> 4) * 528 + ((v31 & 0xf) << 5) + 16;
            v4 = v31;
        } while (v9 != v8);
    }
    v32 = a1->f0x140_16;
    if (__builtin_expect(!!(v32 != 0), 0)) {
        v33 = 0;
        v34 = v32;
        v35 = 0;
        v36 = 1;
        for (;;) {
            v37 = v33 + 1;
            v38 = v34;
            if (__builtin_expect(!!(v37 < v38), 0)) {
                v39 = v33 << 6;
                v40 = v35;
                v41 = v36;
                do {
                    v42 = (void *)a1->f0x138_64;
                    v43 = ((char *)(v42)) + v40;
                    v44 = ((char *)(v42)) + v39;
                    if (*(uint8_t *)(((char *)(v43)) + 118) != *(uint8_t *)(((char *)(v44)) + 54) || *(uint32_u *)(((char *)(v43)) + 120) != *(uint32_u *)(((char *)(v44)) + 56)) goto continue_b44;
                    if (__builtin_expect(!!(*(float_u *)(((char *)(v44)) + 44) > *(float_u *)(((char *)(v43)) + 108)), 0)) {
                        v45 = *(v256_u *)v44;
                        v46 = ((char *)(v44)) + 32;
                        v47 = *(v256_u *)v46;
                        v48 = *(v256_u *)(((char *)(v43)) + 96);
                        *(v256_u *)v44 = *(v256_u *)(((char *)(v43)) + 64);
                        *(v256_u *)v46 = v48;
                        v49 = a1->f0x138_64 + v40;
                        *(v256_u *)(v49 + 96) = v47;
                        *(v256_u *)(v49 + 64) = v45;
                        v34 = a1->f0x140_16;
                    }
                continue_b44:
                    v41 = v41 + 1;
                    v38 = v34;
                    v40 = v40 + 64;
                } while (v41 < v38);
            }
            v36 = v36 + 1;
            v35 = v35 + 64;
            if (v37 >= v38) break;
            v33 = v37;
        }
    }
    v50 = a1->f0x170_16;
    if (__builtin_expect(!!(v50 == 0), 1)) {
        return;
    }
    v51 = 0;
    v52 = v50;
    v53 = 0;
    v54 = 1;
    for (;;) {
        v55 = v51 + 1;
        v56 = v52;
        if (v55 < v56) {
            v57 = v51 << 6;
            v58 = v53;
            v59 = v54;
            do {
                v60 = (void *)a1->f0x168_64;
                v61 = ((char *)(v60)) + v58;
                v62 = ((char *)(v60)) + v57;
                if (*(uint8_t *)(((char *)(v61)) + 118) != *(uint8_t *)(((char *)(v62)) + 54) || *(uint32_u *)(((char *)(v61)) + 120) != *(uint32_u *)(((char *)(v62)) + 56)) goto continue_b51;
                if (__builtin_expect(!!(*(float_u *)(((char *)(v62)) + 44) > *(float_u *)(((char *)(v61)) + 108)), 0)) {
                    v63 = *(v256_u *)v62;
                    v64 = ((char *)(v62)) + 32;
                    v65 = *(v256_u *)v64;
                    v66 = *(v256_u *)(((char *)(v61)) + 96);
                    *(v256_u *)v62 = *(v256_u *)(((char *)(v61)) + 64);
                    *(v256_u *)v64 = v66;
                    v67 = a1->f0x168_64 + v58;
                    *(v256_u *)(v67 + 96) = v65;
                    *(v256_u *)(v67 + 64) = v63;
                    v52 = a1->f0x170_16;
                }
            continue_b51:
                v59 = v59 + 1;
                v56 = v52;
                v58 = v58 + 64;
            } while (v59 < v56);
        }
        v54 = v54 + 1;
        v53 = v53 + 64;
        if (v55 >= v56) break;
        v51 = v55;
    }
    return;
}

void sub_1410b19e0(struct s_1410b19e0_0 *a1, struct s_1410b19e0_1 *a2, uint128_t a3)
{
    void *v1, *v3, *v14, *v19, *v29, *v33, *v36, *v42, *v53, *v57, *v60;
    uint32_t v2, v4, v5, v6, v9, v10, v11, v16, v22, v23, v25, v26, v27, v28, v31, v32, v35, v37, v38,
        v39, v40, v45, v46, v48, v49, v50, v51, v52, v55, v56, v59, v61, v62, v63, v65;
    uint64_t v7, v8, v12, v13, v17, v41, v43, v44, v64;
    int32_t v15;
    v256_t v18, v66;
    bool v20;
    uint128_t v21, v30, v34, v54, v58;
    uint8_t v24, v47;
    uint32_t local_94;
    uint8_t local_90[56];

    *(v256_u *)(((char *)((void *)a1)) + 464) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a1)) + 444;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a1->f0x1f0_32 = 0xffffffff;
    v2 = a1->f0xc8_32;
    v4 = v2 << 4;
    v3 = (void *)a1->f0xd0_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (__builtin_expect(!!(v8 == v7), 0)) {
        v9 = 0x186a0;
        v10 = 0;
        v11 = 0;
    } else {
        v12 = v7 + 16;
        v13 = v8 + 16;
        v9 = 0x186a0;
        v10 = 0;
        v11 = 0;
        do {
            v14 = ((char *)(v3)) + v13;
            v15 = *(uint32_u *)(((char *)(v14)) + 4);
            if (v15 < (int32_t)v9) {
                v9 = v15;
                v10 = *(uint32_u *)(((char *)(v14)) + 12);
                v11 = *(uint32_u *)(((char *)(v14)) + 8);
            }
            if (v5 == v4) {
                v16 = v4;
                goto continue_b16;
            }
            v16 = v5 + 1;
            for (;;) {
                if (v16 >= v4) {
                    if (__builtin_expect(!!(v16 == v4), 1)) {
                        v16 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) break;
                v16 = v16 + 1;
            }
        continue_b16:
            v13 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4) + 16;
            v5 = v16;
        } while (v13 != v12);
    }
    v17 = a2->f0x11e8_64;
    if (v17 != 0) {
        sub_1410b4980(a1, ((struct s_1410b4980_1 *)(local_90)), ((void *)(v17)), v9, v10, ((uint64_t)(((char *)((void *)a1)) + 500)));
        v18 = *(v256_u *)local_90;
        *(v256_u *)(((char *)((void *)a1)) + 468) = *(v256_u *)&local_90[24];
        *(v256_u *)v1 = v18;
    }
    a1->f0x26c_8 = 0;
    if (__builtin_expect(!!((uint8_t)sub_1410b3d20(a1, a2, a3, v9, v10, v11) == 0), 1)) {
        return;
    }
    a1->f0x26c_8 = 1;
    v19 = ((char *)((void *)a1)) + 616;
    v20 = (a1->f0x9d_8 & 2) == 0;
    v21 = sub_14541e760(a1->f0x120_32, 0.0f, 1.0f, *(uint32_u *)(v20 ? (uint64_t)&g_148767214 : (uint64_t)&g_14876721c), *(uint32_u *)(v20 ? (uint64_t)&g_148767218 : (uint64_t)&g_148767220), 0);
    v22 = (uint32_t)sub_1410b1f50(((struct s_1410b1f50_0 *)(v19)), a1->f0x1f0_32);
    local_94 = v22;
    v23 = a1->f0xd8_32;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v25 = v23 - 1;
        v26 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
        v28 = (v27 >> 16) ^ v27;
        v29 = (void *)a1->f0xe0_64;
        v30 = (uint8_t)v28 & 0x7f;
        v31 = v28 >> 7;
        for (;;) {
            v32 = v31 & v25;
            v33 = ((char *)(v29)) + (uint64_t)v32 * 528;
            v34 = *(uint128_t *)v33;
            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v35 != 0), 0)) {
                v36 = ((char *)(v33)) + 16;
                v37 = (uint16_t)v35;
                do {
                    v38 = ctz32(v37);
                    if (*(uint32_u *)(((char *)(v36)) + (v38 << 5)) != v22) goto continue_1410b1f02;
                    if ((v38 | (v32 << 4)) == -1) {
                        v24 = 0;
                        goto L_b30;
                    }
                    sub_1410b70d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 216)), ((struct s_1400155c0_1 *)(local_90)), &local_94);
                    v39 = *(uint32_u *)&local_90[12];
                    v40 = v39 & 0xf;
                    v41 = v39 >> 4;
                    if (*(uint8_t *)&local_90[16] != 0) {
                        v42 = *(ptr_u *)local_90;
                        v43 = (v40 << 5) + (v41 * 528 + (uint64_t)v42);
                        *(uint32_u *)(v43 + 16) = v22;
                        *(uint64_u *)(v43 + 24) = 0;
                        *(uint32_u *)(v43 + 32) = 0;
                        *(uint16_u *)(v43 + 44) = 0;
                    } else {
                        v42 = *(ptr_u *)local_90;
                    }
                    v44 = v40 << 5;
                    v24 = *(uint8_t *)(((char *)(v42)) + v41 * 528 + v44 + 45);
                    goto L_b30;
                continue_1410b1f02:
                    v45 = (v37 - 1) & v37;
                    v37 = v45;
                } while (v37 != 0);
            }
            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
            v31 = v32 + 1;
        }
        v24 = 0;
    }
L_b30:
    v46 = a1->f0xe8_32;
    if (v46 == 0) {
        v47 = 0;
    } else {
        v48 = a1->f0x1f0_32;
        v49 = v46 - 1;
        v50 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
        v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
        v52 = (v51 >> 16) ^ v51;
        v53 = (void *)a1->f0xf0_64;
        v54 = (uint8_t)v52 & 0x7f;
        v55 = v52 >> 7;
        for (;;) {
            v56 = v55 & v49;
            v57 = ((char *)(v53)) + (uint64_t)v56 * 528;
            v58 = *(uint128_t *)v57;
            v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v59 != 0) {
                v60 = ((char *)(v57)) + 16;
                v61 = (uint16_t)v59;
                do {
                    v62 = ctz32(v61);
                    if (*(uint32_u *)(((char *)(v60)) + (v62 << 5)) != v48) goto continue_1410b1f22;
                    v63 = (v56 << 4) | v62;
                    if (v63 == -1) {
                        v47 = 0;
                        goto L_b37;
                    }
                    v64 = (uint64_t)(v63 >> 4) * 528;
                    v47 = *(uint8_t *)(((char *)(v53)) + v64 + ((v62 & 0xf) << 5) + 44);
                    goto L_b37;
                continue_1410b1f22:
                    v65 = (v61 - 1) & v61;
                    v61 = v65;
                } while (v61 != 0);
            }
            if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) break;
            v55 = v56 + 1;
        }
        v47 = 0;
    }
L_b37:
    sub_1410baf80(((struct s_1410b1f50_0 *)(v19)), ((struct s_1410baf80_1 *)(local_90)), a1, v21, ((uint64_t)(v1)), ((uint64_t)(((char *)((void *)a1)) + 500)), v24, a1->f0x108_32, a1->f0x100_32, a1->f0x1ad_8, a1->f0x19c_32, v47);
    if (*(uint32_u *)&local_90[52] != -1) {
        v66 = *(v256_u *)local_90;
        *(v256_u *)(((char *)((void *)a1)) + 468) = *(v256_u *)&local_90[24];
        *(v256_u *)v1 = v66;
    }
    return;
}

int32_t sub_1410b1f50(struct s_1410b1f50_0 *a1, int32_t a2)
{
    int32_t v1, v2, v3, v4;

    v1 = a1->f0x0_32;
    v2 = a1->f0x20_32;
    v3 = a2 == -1 ? v1 : a2;
    if (((v2 != -1) & (a1->f0x10_64 != 0)) != 1) {
        return v3;
    }
    v4 = v3 < v2 ? v3 : v2;
    return v4 <= v1 ? v1 : v4;
}

int8_t sub_1410b1f90(struct s_1410b1f90_0 *a1, struct s_1410b1f90_1 *a2, struct s_1410b1f90_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v75, *v111, *v140, *v155, *v158;
    struct s_1410b1f90_32 *v2;
    uint32_t v3, v4, v6, v7, v20, v22, v34, v74, v91, v93, v95, v96, v98, v103, v104, v106, v123, v149,
        v184, v185, v186;
    struct s_1410b1f90_33 *v5;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v35, v36, v45, v47, v48, v65, v66, v67, v71, v77, v78, v79, v80, v81, v82, v89, v90, v92,
        v114, v116, v117, v121, v122, v129, v131, v132, v134, v135, v137, v138, v145, v160, v161, v162,
        v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v179, v180;
    uint8_t v18, v37, v38, v41, v51, v55, v56, v58, v59, v61, v62, v63, v72, v73, v86, v99, v107, v109,
        v112, v119, v120, v148, v151, v152, v153, v157;
    uint64_t v19, v23, v24, v53, v54, v60, v68, v76, v85, v100, v101, v108, v110, v127, v142, v150, v176,
        v178, v181;
    int32_t v21, v39, v40, v69, v126, v130, v141, v182, v183;
    float v42, v43, v46, v49, v50, v64, v83, v87, v88, v97, v105, v125, v128, v136, v143, v144, v146,
        v147, v154, v156, v159, v175;
    struct s_1410b1f90_34 *v44;
    struct s_1410b1f90_35 *v52;
    uint8_t v57, v177;
    struct s_1410b1f90_36 *v70;
    bool v84, v118, v124, v133;
    struct s_14546b690_1 *v94;
    struct s_14546b690_1 *v102;
    struct s_1410b1f90_38 *v113;
    struct s_1410b1f90_39 *v115;
    struct s_1410b1f90_37 *v139;
    uint8_t local_131;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[32];
    uint128_t local_f8;

    v1 = (void *)a6;
    v2 = (struct s_1410b1f90_32 *)a5;
    local_120 = a4;
    *(uint8_t *)v1 = 0;
    if (__builtin_expect(!!(a2->f0x38_64 != 0), 0)) {
        v3 = v2->f0x60_32;
    } else {
        v4 = v2->f0x64_32;
        if (v4 == -1) {
            v3 = v2->f0x60_32;
        } else {
            v3 = v4;
        }
    }
    v5 = (struct s_1410b1f90_33 *)a2->f0x30_64;
    v6 = v2->f0x68_32;
    v7 = *(uint8_t *)(((char *)((void *)v5)) + ((uint64_t)a2->f0x8c_32 << 6) + 82);
    *(uint64_u *)&local_118[16] = 0x100000001;
    *(uint64_u *)&local_118[24] = 0x100000001;
    v8 = *(uint128_t *)(g_1466dea90 + (v7 << 4));
    v9 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v8);
    v10 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
    v11 = v_shuffle32x4(v9, v9, 1, 0, 7, 7);
    v12 = v_fadd32x4(v10, v11);
    v13 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v11, v10), v12, 0, 4, 1, 5), v_shuffle32x4(v8, v12, 2, 1, 5, 7), 2, 1, 4, 6);
    v14 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)a2);
    v15 = v_shuffle32x4(v_fmul32x4(v13, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v2->f0x58_32 = v17;
    if (*(float_u *)&g_148767160 > f32_max_x86(as_f32((uint32_t)(v17 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v17))) {
        v18 = v2->f0x6c_8;
        if (((((v18 & 2) == 0) | v18) & 1) == 0) {
            v19 = a3->f0x98_32;
        } else {
            v19 = a3->f0x98_32;
            a1->f0x140_32 = a1->f0x140_32 + v19 + 1;
        }
        a1->f0x148_32 = a1->f0x148_32 + v19 + 1;
        if (a3->f0x38_64 != 0) {
            a1->f0x14c_32 = a1->f0x14c_32 + 1;
        }
    }
    v20 = v5->f0x14_32;
    local_130 = (uint64_t)v5 + 32;
    v21 = v2->f0x60_32;
    v22 = v20 - 2;
    if (__builtin_expect(!!((uint32_t)v21 == v22), 0)) {
        v23 = local_130 + ((uint64_t)(v20 - 1) << 6);
        v24 = (uint32_t)*(uint8_t *)(v23 + 50) << 4;
        v25 = *(uint128_t *)(g_1466dea90 + v24);
        v26 = v_fmul32x4(v25, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
        v27 = v_fmul32x4(v25, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = v_shuffle32x4(v26, v26, 1, 0, 7, 7);
        v29 = v_fadd32x4(v28, v27);
        v30 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v28, v27), v29, 0, 4, 1, 5), v_shuffle32x4(v25, v29, 2, 1, 5, 7), 2, 1, 4, 6);
        v31 = *(uint128_t *)v23;
        v32 = v_shuffle32x4(v_fmul32x4(v30, v_fsub32x4(*(uint128_t *)(((char *)((void *)v2)) + 48), v31)), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v3 = v3 + (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 0.0f);
        if (v6 == -1) {
            v34 = 0xffffffff;
        } else {
            v35 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v2)) + 64), v31), v30), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > 0.0f)) {
                v34 = v6;
            } else {
                v34 = v6 + 1;
            }
        }
    } else {
        v24 = v22;
        v34 = v6;
    }
    v37 = v2->f0x6c_8;
    v38 = v37 & 0xdf;
    v2->f0x6c_8 = v38;
    v39 = a2->f0x8c_32;
    if (v21 > v39) {
        v40 = v2->f0x64_32;
        if (((v40 != -1) & (v40 <= v39)) == 0) {
            v41 = v37 | 0x20;
            goto L_b10;
        }
    }
    if (__builtin_expect(!!((~v37 & 6) == 0), 0)) {
        v42 = -0.1f;
        v41 = ((as_f32((uint32_t)v17) >= v42) << 5) | v38;
    } else {
        v43 = -0.25f - a2->f0x78_f32;
        v41 = ((as_f32((uint32_t)v17) >= v43) << 5) | v38;
    }
L_b10:
    v2->f0x6c_8 = v41;
    if ((v41 & 0x24) == 4) {
        a1->f0x144_32 = a1->f0x144_32 + (uint64_t)a3->f0x98_32 + 1;
    }
    v44 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)((a2->f0x50_32 & 0x1ffff) * v44->f0x8_32 + v44->f0x0_64,   &v45);
    v46 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < 0.8f), 0, 32), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, as_f32((uint32_t)v45))), 0, 32))), a3->f0x78_f32), a2->f0x60_f32) + a3->f0x60_f32;
    v47 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
    v50 = as_f32(rsqrtss(as_u32(v49)));
    v2->f0x5c_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v49), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v50 * v50 * v49, -0.5f, 0.5f), v50, v50) * v49), 0, 32);
    v51 = v2->f0x6c_8;
    v52 = (struct s_1410b1f90_35 *)((__clobbered_rcx & 0xffffffffffffff00) | v51);
    if (__builtin_expect(!!((v51 & 0xe) == 6 && (a2->f0x9d_8 & 0x10) == 0), 1)) {
        v53 = sub_1410b3950(a1->f0x16c_32, a2, a3, v2, v46);
        v2->f0x6c_8 = (v2->f0x6c_8 & 0x7f) | ((uint8_t)v53 << 7);
        v54 = sub_1410b44a0(a1, a2, a3, v2, v46);
        v55 = (v2->f0x6c_8 & 0xbf) | ((uint8_t)v54 << 6);
        v2->f0x6c_8 = v55;
        v52 = (struct s_1410b1f90_35 *)((__clobbered_rcx & 0xffffffffffffff00) | v55);
    }
    *(uint8_t *)a6 = (uint8_t)(uint64_t)v52 > 63;
    v56 = a2->f0x9c_8;
    if (__builtin_expect(!!((v56 & 0x20) != 0), 0)) {
        v57 = a3->f0x9c_8;
        if ((v57 & 0x20) != 0) {
            v58 = (v56 ^ v57) & 0x40;
            v59 = (v58 >> 6) ^ 1;
            if (__builtin_expect(!!(v58 != 0), 0)) {
                v60 = local_130 + ((uint64_t)v2->f0x60_32 << 6);
                v61 = !(1.7f > ((float)(int32_t)(uint32_t)*(uint8_t *)(v60 + 47) + (float)(int32_t)(uint32_t)*(uint8_t *)(v60 + 46)) * 0.0625f) ? (uint32_t)v59 : 1;
            } else {
                v61 = v59;
            }
            if (v61 != 0) {
                v62 = v2->f0x6c_8;
                if ((~v62 & 6) == 0 && (a3->f0x9d_8 & 4) == 0) {
                    v63 = (uint8_t)(uint64_t)v52 < 64;
                    v52 = (struct s_1410b1f90_35 *)(((uint64_t)v52 & 0xffffffffffffff00) | v63);
                    if (__builtin_expect(!!(((v57 < 0) | v63) == 0 && a1->f0x1ed_8 == 0), 1)) {
                        if (a2->f0x38_64 == 0 || a3->f0x38_64 == 0) goto L_b14;
                        if (((v57 ^ a1->f0xdc_8) & 2) != 0) goto L_b14;
                    }
                    v64 = v2->f0x58_f32;
                    v65 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)a2);
                    v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    if (196.0f > f32_min_x86(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v64) ^ u128(0x8000000080000000, 0x8000000080000000))), v64), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))))) {
                        v68 = sub_1410b3010(a2, a3->f0x38_64, v64, v62);
                        v69 = a2->f0x8c_32;
                        a1->f0x2a8_32 = (int32_t)v68 > v69 ? (uint32_t)v68 : (uint32_t)v69;
                        v70 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        ((void (*)(FD_ANYARGS))sub_1410b91e0)(*(uint32_u *)(v70->f0x0_64 + (a3->f0x50_32 & 0x1ffff) * v70->f0x8_32 + 156),   &v71);
                        v72 = *(uint8_t *)&g_146b43660;
                        v73 = (v72 & 1) != 0 ? (uint32_t)(as_f32((uint32_t)v71) >= 0.5f) : (uint32_t)(0.5f >= as_f32((uint32_t)v71));
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v71) >= 0.0f) || v73 == 0), 0)) {
                            local_131 = v72;
                            v74 = v2->f0x60_32;
                            v75 = (void *)local_130;
                            local_128 = (uint64_t)a1;
                            v76 = (uint64_t)v74 << 6;
                            v77 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(((char *)(v75)) + v76 + 50) << 4));
                            sub_1452e7790(v5, v74, local_118, &local_f8, 0);
                            v78 = local_f8;
                            v79 = *(uint128_t *)local_118;
                            v80 = *(uint128_t *)v2;
                            v81 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fadd32x4(v79, v78), u128(0xbf000000bf000000, 0xbf000000bf000000), v80), v77), 0, 0, 1, 2, 7);
                            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                            v83 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)));
                            v84 = (local_131 & 1) != 0;
                            if ((uint8_t)(v84 ? (uint32_t)(v83 > 0.0f) : (uint32_t)(0.0f > v83)) == 1) {
                                a1 = (struct s_1410b1f90_0 *)local_128;
                            } else {
                                v85 = local_130 + v76;
                                v86 = *(uint8_t *)(v85 + 47);
                                v87 = (float)(int32_t)(uint32_t)v86 + (float)(int32_t)(uint32_t)*(uint8_t *)(v85 + 46);
                                if (__builtin_expect(!!(v84), 0)) {
                                    v79 = v78;
                                    v77 = v77 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                v88 = v87 * 0.03125f;
                                a1 = (struct s_1410b1f90_0 *)local_128;
                                v89 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v80, v79), v77), 0, 0, 1, 2, 7);
                                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                                if (__builtin_expect(!!(!(f32_max_x86(as_f32((uint32_t)sub_14541e760(a1->f0x160_32, 0.0f, 1.0f, *(uint32_u *)&g_14876722c, f32_max_x86(v88 + 1.0f, *(float_u *)&g_148767230), 0)), v88) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))))), 0)) {
                                    v52 = (struct s_1410b1f90_35 *)(uint64_t)v86;
                                    goto L_b14;
                                }
                            }
                        }
                        if ((a3->f0x9c_8 & 8) == 0) {
                            v91 = 0x3e800000;
                        } else {
                            v91 = a3->f0x78_32;
                        }
                        v92 = sub_1410b6320(a3);
                        v93 = a3->f0x50_32;
                        if ((v2->f0x6c_8 & 0x20) == 0) {
                            if (v93 == 0x1ffff) {
                                v52 = (struct s_1410b1f90_35 *)__clobbered_rcx;
                                v94 = NULL;
                            } else {
                                v52 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                v95 = v93 & 0x1ffff;
                                v96 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)v95 << 2));
                                if ((~v96 & v52->f0x30_32) != 0) {
                                    v94 = NULL;
                                } else if ((v96 & 0x7fe0000) != (v93 & 0xfffe0000)) {
                                    v94 = NULL;
                                } else {
                                    v94 = (struct s_14546b690_1 *)(v95 * v52->f0x8_32 + v52->f0x0_64);
                                }
                            }
                            if (!(0.0f > a1->f0x2d0_f32) && a1->f0x2d8_64 != 0) goto L_b14;
                            v97 = v2->f0x58_f32;
                            v98 = v2->f0x60_32;
                            v99 = *(uint8_t *)a6;
                            a1->f0x2d0_f32 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v97) ^ u128(0x8000000080000000, 0x8000000080000000))), v97);
                            a1->f0x2e8_32 = v98;
                            sub_14546b690(((char *)((void *)a1)) + 728, v94);
                            v100 = 740;
                            v52 = (struct s_1410b1f90_35 *)736;
                            v101 = 748;
                        } else {
                            if (v93 == 0x1ffff) {
                                v52 = (struct s_1410b1f90_35 *)__clobbered_rcx;
                                v102 = NULL;
                            } else {
                                v52 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                v103 = v93 & 0x1ffff;
                                v104 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)v103 << 2));
                                if ((~v104 & v52->f0x30_32) != 0) {
                                    v102 = NULL;
                                } else if ((v104 & 0x7fe0000) != (v93 & 0xfffe0000)) {
                                    v102 = NULL;
                                } else {
                                    v102 = (struct s_14546b690_1 *)(v103 * v52->f0x8_32 + v52->f0x0_64);
                                }
                            }
                            if (!(0.0f > a1->f0x2b0_f32) && a1->f0x2b8_64 != 0) goto L_b14;
                            v105 = v2->f0x58_f32;
                            v106 = v2->f0x60_32;
                            v99 = *(uint8_t *)a6;
                            a1->f0x2b0_f32 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v105) ^ u128(0x8000000080000000, 0x8000000080000000))), v105);
                            a1->f0x2c8_32 = v106;
                            sub_14546b690(((char *)((void *)a1)) + 696, v102);
                            v100 = 708;
                            v52 = (struct s_1410b1f90_35 *)704;
                            v101 = 716;
                        }
                        *(uint32_u *)(((char *)((void *)a1)) + v100) = v91;
                        *(uint32_u *)(((char *)((void *)a1)) + (uint64_t)v52) = v92;
                        *(uint8_t *)(((char *)((void *)a1)) + v101) = v99;
                    }
                }
            }
        }
    }
L_b14:
    v107 = v2->f0x6c_8;
    v108 = (uint32_t)(((uint64_t)v52 & 0xffffffffffffff00) | v107);
    v109 = ~v107;
    v110 = (v108 & 0xffffffffffffff00) | v109;
    if ((v109 & 6) == 0) {
        v111 = (void *)local_130;
        if ((v107 & 0x20) != 0) {
            v112 = a3->f0x9d_8 & 4;
            if (v112 != 0) {
                v113 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)((a3->f0x50_32 & 0x1ffff) * v113->f0x8_32 + v113->f0x0_64,   &v114);
                v115 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v110 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(v115->f0x0_64 + (a3->f0x50_32 & 0x1ffff) * v115->f0x8_32 + 156))));
                if (v110 != 0) {
                    v110 = ((uint64_t)(sub_143c8dc40(((void *)(v110)), local_118)));
                    if ((uint8_t)v110 != 0 && (v116 = v_fsub32x4(*(uint128_t *)local_118, *(uint128_u *)a3), v117 = v_fmul32x4(v116, v116), 2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7))))) {
                        v111 = (void *)local_130;
                        goto L_b18;
                    }
                }
                v111 = (void *)local_130;
                if (1.3f > as_f32((uint32_t)v114)) goto L_b18;
            } else {
                v110 = (v108 & 0xffffffffffffff00) | v112;
            }
        }
        if (__builtin_expect(!!(v2->f0x6c_8 <= 63 && *(uint8_t *)&g_14876710c == 0), 0)) {
            return 0;
        }
    } else {
        v111 = (void *)local_130;
        if (*(uint8_t *)&g_14876710c == 0) {
            v118 = (v107 & 2) == 0;
            if ((v107 & 0x20) == 0 || ((v118 | v107) & 1) == 0) {
                return 0;
            }
            v110 = 0;
        }
    }
L_b18:
    v119 = v2->f0x6c_8;
    if (v2->f0x64_32 == -1) {
        if ((v119 & 0x20) == 0) {
            v3 = a2->f0x8c_32;
        }
        v111 = (void *)local_130;
        v120 = 0;
    } else if ((v119 & 0x20) == 0) {
        v3 = a2->f0x8c_32;
        v120 = 0;
    } else if ((a3->f0x9d_8 & 4) != 0) {
        v120 = 0;
    } else if ((int32_t)v2->f0x68_32 <= (int32_t)a2->f0x8c_32) {
        v121 = v_shuffle32x4(v_fmul32x4(v13, v_fsub32x4(*(uint128_t *)(((char *)((void *)v2)) + 64), *(uint128_u *)a2)), 0, 0, 1, 2, 7);
        v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
        v120 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7))) >= 0.0f;
    } else {
        v120 = 1;
    }
    if ((v2->f0x6d_8 & 1) != 0) {
        v123 = a2->f0x90_32;
    } else {
        v124 = a3->f0x38_64 == 0;
        if ((a3->f0x9d_8 & 4) == 0) {
            v125 = *(float_u *)(g_146171a10 + ((uint64_t)v124 << 2));
        } else {
            v125 = 1.0f;
        }
        v126 = a2->f0x90_32;
        if ((int32_t)v3 <= v126) {
            v123 = v126;
        } else {
            v127 = v3;
            v128 = v125 * v125;
            v129 = *(uint128_t *)(((char *)(v111)) + (v127 << 6));
            do {
                v130 = v3 - 1;
                v131 = v_fsub32x4(*(uint128_t *)(((char *)(v111)) + ((uint64_t)(uint32_t)v130 << 6)), v129);
                v132 = v_fmul32x4(v131, v131);
                v133 = v128 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7)));
                v34 = v133 ? (uint32_t)v130 : v34;
                v127 = v133 ? (uint32_t)v130 : (uint32_t)v127;
                v3 = v130;
            } while ((int32_t)v3 > v126);
            v3 = v127;
            v123 = v126;
        }
    }
    if ((int32_t)v3 > (int32_t)v123) {
        v134 = *(uint128_t *)(((char *)(v111)) + ((uint64_t)v3 << 6));
        v135 = *(uint128_t *)(((char *)(v111)) + ((uint64_t)v123 << 6));
        if (__builtin_expect(!!((v119 & 2) != 0), 0)) {
            if ((a3->f0x9d_8 & 4) != 0) {
                v136 = 1.5f;
            } else {
                v136 = *(float_u *)(g_146171a18 + ((uint64_t)(a3->f0x38_64 == 0) << 2));
            }
        } else {
            v136 = 1.2f;
        }
        v137 = v_fsub32x4(v134, v135);
        v138 = v_fmul32x4(v137, v137);
        v3 = v136 * v136 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7))) ? v123 : v3;
    }
    v139 = (struct s_1410b1f90_37 *)local_120;
    v140 = ((char *)((void *)a1)) + 64;
    v141 = v120 == 0 ? v3 : (v34 == -1 ? v3 : v34);
    ((void (*)(FD_ANYARGS))sub_1410b7be0)(v140, v139->f0x0_32, v139->f0x4_32, a3, v2, v3, v141,   &v142);
    v143 = a1->f0x1d8_f32;
    v144 = v2->f0x58_f32;
    v145 = (uint128_t)as_u32(v144) ^ u128(0x8000000080000000, 0x8000000080000000);
    if (0.0f > v143 || v143 > f32_max_x86(as_f32((uint32_t)v145), v144)) {
        a1->f0x1d8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v144 < 0.0f), v145, (uint128_t)as_u32(v144));
    }
    v146 = a1->f0x1dc_f32;
    v147 = v2->f0x5c_f32;
    if (0.0f > v146 || v146 > v147) {
        a1->f0x1dc_f32 = v147;
    }
    v148 = v2->f0x6c_8;
    v149 = (v142 & 0xffffffffffffff00) | v148;
    v150 = v149;
    v151 = v148 & 2;
    v152 = v151 >> 1;
    if (__builtin_expect(!!((v152 & v148) == 0), 0)) {
        if (v151 != 0) goto L_b68;
        v153 = a3->f0x9d_8 & 4;
        if (v153 == 0) goto L_b68;
    }
    v154 = v2->f0x58_f32;
    if (6.5f > f32_max_x86(as_f32(as_u32(v154) ^ 0x80000000), v154)) {
        a1->f0x150_8 = 1;
        v149 = (v142 & 0xffffffffffffff00) | v2->f0x6c_8;
    }
L_b68:
    if ((uint8_t)v149 > 63) {
        v155 = ((char *)((void *)a3)) + 56;
    } else {
        v156 = v2->f0x58_f32;
        if (!(15.0f > f32_max_x86(as_f32(as_u32(v156) ^ 0x80000000), v156))) {
            v157 = 1;
        } else {
            a1->f0x151_8 = 1;
            v157 = v2->f0x6c_8 < 64;
        }
        v158 = (void *)a3->f0x38_64;
        if (__builtin_expect(!!(v158 == NULL || a2->f0x38_64 != 0 || v157 == 0), 1)) {
            v155 = ((char *)((void *)a3)) + 56;
        } else {
            v159 = v2->f0x58_f32;
            if (!(v159 > -0.75f) || !(9.5f > f32_max_x86(as_f32(as_u32(v159) ^ 0x80000000), v159)) || (v160 = *(uint128_u *)&local_118[16], v161 = v_select32x4(v_eq32x4(v160, 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x3f8000003f800000, 0x3f8000003f800000)), v162 = v_select32x4(v_sub32x4(0, v160), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x3f8000003f800000, 0x3f8000003f800000)), v163 = v161 ^ u128(0x8000000080000000, 0x8000000080000000), v164 = *(uint128_t *)(((char *)(v158)) + 80), v165 = v_shuffle32x4(v_fmul32x4(v164, v164), 0, 0, 1, 2, 7), v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7)), v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7)), v168 = rsqrtps(v167), v169 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v168, v168), v167), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168), v164), v170 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v163, v163)) & u128(0x200000002, 0x200000002), 0), v162, v162 ^ u128(0x8000000080000000, 0x8000000080000000)), v169), v171 = v_fmul32x4(v_select32x4(0, v161, v163), v169), v172 = v_shuffle32x4(v170, v170, 1, 0, 7, 7), v173 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v172, v171), v_fadd32x4(v171, v172), 0, 4, 1, 5), v169, 2, 1, 6, 7), (uint128_t)(uint64_t)v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2)), 0, 0, 1, 2, 7), v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7)), v175 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7))), !(1.65f > f32_max_x86(as_f32(as_u32(v175) ^ 0x80000000), v175)))) {
                v155 = ((char *)((void *)a3)) + 56;
            } else {
                a1->f0x152_8 = 1;
                v155 = ((char *)((void *)a3)) + 56;
            }
        }
    }
    sub_1410b3340(((struct s_140925190_0 *)(v140)), a3, v2);
    if ((a3->f0x9d_8 & 4) != 0) {
        a1->f0x1e4_8 = 1;
    }
    v176 = *(uint64_u *)v155;
    v177 = v2->f0x6c_8;
    v178 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)v177;
    if (v176 != 0) {
        if (v177 < 0 || (v177 & 1) != 0) {
            a1->f0x1ed_8 = 1;
            v176 = a3->f0x38_64;
            v178 = (__clobbered_r9 & 0xffffffffffffff00) | v2->f0x6c_8;
        }
    }
    v179 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v2);
    v180 = v_fmul32x4(v179, v179);
    v181 = sub_1410b3010(a2, v176, v2->f0x58_32, v178);
    v182 = v141 > (int32_t)v3 ? (uint32_t)v141 : v3;
    v183 = v141 < (int32_t)v3 ? (uint32_t)v141 : v3;
    v184 = ((int32_t)v181 > v182 ? (uint32_t)v181 : (uint32_t)v182) + 1;
    v185 = (int32_t)v181 > v183 ? (uint32_t)v181 : (uint32_t)v183;
    for (;;) {
        sub_1410b3110(((struct s_140925190_0 *)(v140)), v185, v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7)));
        v186 = v185 + 1;
        if (__builtin_expect(!!(v184 == v186), 1)) {
            return 1;
        }
        v185 = v186;
    }
}

int32_t sub_1410b3010(struct s_1410b3030_0 *a1, uint64_t a2, uint128_t a3, uint8_t a4)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)((uint8_t)sub_1410b3030(a1, a2, a3, a4) ^ 1) << 2) + 144);
    return v1;
}

uint64_t sub_1410b3030(struct s_1410b3030_0 *a1, uint64_t a2, uint128_t a3, uint8_t a4)
{
    uint64_t rax;
    uint8_t v1, v2, v4;
    uint64_t v3, v5;

    v1 = a1->f0x38_64 != 0;
    v2 = a4 & 4;
    if (((v2 == 0) & v1) == 1) {
        v3 = (rax & 0xffffffffffffff00) | 1;
        if (12.0f > f32_max_x86(as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a3))) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    } else {
        v3 = (rax & 0xffffffffffffff00) | v1;
    }
    v4 = (a4 & 0x40) == 0;
    if (__builtin_expect(!!(((a2 == 0) | v4) == 0), 0)) {
        if (*(float_u *)(g_146171aa8 + ((uint64_t)((a1->f0x9c_8 & 2) == 0) << 2)) > f32_max_x86(as_f32((uint32_t)a3 ^ 0x80000000), as_f32((uint32_t)a3))) {
            v3 = 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v5 = 1;
    } else {
        v5 = (v3 & 0xffffffffffffff00) | v4;
    }
    if (v2 != 0) {
        v3 = (v5 & 0xffffffffffffff00) | (uint8_t)(a1->f0x84_f32 > f32_max_x86(as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a3)));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v3 = (uint32_t)(v_fcmp_olt32x4(0xbe4ccccd, a3) & v_fcmp_olt32x4(a3, (uint128_t)a1->f0x84_32));
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_1410b3110(struct s_1410b3110_0 *a1, uint32_t a2, float a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v17, v19, v21, v25, v27, v29;
    void *v6, *v10, *v16, *v20, *v24, *v28;
    uint128_t v7, v11;
    uint64_t v18, v26, v30;
    struct s_1410b3110_32 *v22;
    float v23;
    uint32_t local_54;
    uint8_t local_50[17];

    local_54 = a2;
    v1 = a1->f0xc8_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = v1 - 1;
        v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (void *)a1->f0xd0_64;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = ((char *)(v6)) + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                for (;;) {
                    v14 = ctz32(v13);
                    if (__builtin_expect(!!(*(uint32_u *)(((char *)(v10)) + (v14 << 4) + 16) == a2), 0)) {
                        if ((v14 | (v9 << 4)) == -1) goto break_b7;
                        sub_1410b35b0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 200)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
                        v15 = *(uint32_u *)&local_50[12];
                        if (*(uint8_t *)&local_50[16] != 0) {
                            v16 = *(ptr_u *)local_50;
                            v17 = v15 & 0xf;
                            v18 = v15 >> 4;
                            *(uint32_u *)(((char *)(v16)) + v18 * 272 + (v17 << 4) + 16) = a2;
                            v19 = v17;
                        } else {
                            v18 = v15 >> 4;
                            v19 = v15 & 0xf;
                            v16 = *(ptr_u *)local_50;
                        }
                        v20 = ((char *)(v16)) + v18 * 272 + (v19 << 4) + 28;
                        if (!(*(float_u *)v20 > a3)) {
                            return;
                        }
                        *(float_u *)v20 = a3;
                        return;
                    }
                    v21 = (v13 - 1) & v13;
                    if (v21 == 0) break;
                    v13 = v21;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b7:
    v22 = (struct s_1410b3110_32 *)a1->f0x30_64;
    if (__builtin_expect(!!((int32_t)v22->f0x14_32 <= (int32_t)a2), 0)) {
        v23 = 0.0f;
    } else {
        v24 = ((char *)((void *)v22)) + ((uint64_t)a2 << 6);
        v23 = ((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v24)) + 79) + (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v24)) + 78)) * 0.0625f;
    }
    sub_1410b35b0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 200)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
    v25 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v26 = v25 >> 4;
        v27 = v25 & 0xf;
        v28 = *(ptr_u *)local_50;
    } else {
        v28 = *(ptr_u *)local_50;
        v29 = v25 & 0xf;
        v26 = v25 >> 4;
        *(uint32_u *)(((char *)(v28)) + v26 * 272 + (v29 << 4) + 16) = a2;
        v27 = v29;
    }
    v30 = (v27 << 4) + (v26 * 272 + (uint64_t)v28);
    *(uint32_u *)(v30 + 20) = a2;
    *(float_u *)(v30 + 24) = v23;
    v20 = (void *)(v30 + 28);
    *(float_u *)v20 = a3;
    return;
}

uint64_t sub_1410b3340(struct s_1410b3340_0 *a1, struct s_1410b3340_1 *a2, struct s_1410b3340_2 *a3)
{
    float v1, v9, v13, v14;
    int8_t v2;
    uint8_t v3, v15, v16, v18, v21;
    uint32_t v4, v6, v7, v19;
    struct s_1410b3340_32 *v5;
    void *v8;
    uint128_t v10, v11, v12;
    uint64_t v17, v20;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a3->f0x58_f32;
    v2 = a3->f0x6c_8;
    if (__builtin_expect(!!((v2 & 0x40) == 0 || !(0.5f > v1)), 0)) {
        v3 = (v1 > -0.5f) & (v2 < 0);
    } else {
        v3 = 1;
    }
    v4 = a1->f0x1a8_32;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
            v8 = (void *)v5->f0x0_64;
            if (v8 != NULL) {
                local_38 = *(uint128_t *)(((char *)(v8)) + v6 * v5->f0x8_32 + 112);
                sub_144dc3790(&local_38, &local_48);
                if (__builtin_expect(!!((((a2->f0x38_64 | a1->f0x38_64) != 0) & v3) == 1), 0)) {
                    v9 = a3->f0x5c_f32;
                    if (4.0f > v9 || (v10 = v_fsub32x4(local_48, *(uint128_u *)a1), v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7), v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))), v14 = as_f32(rsqrtss(as_u32(v13))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13)) > v9)) {
                        a1->f0x1a8_32 = a2->f0x50_32;
                        a1->f0x1ac_8 = 20.0f > a3->f0x5c_f32;
                    }
                }
                if ((a2->f0x9d_8 & 4) == 0) {
                    return (uint64_t)a3;
                }
                if (!(1.0f > a3->f0x5c_f32)) {
                    return (uint64_t)a3;
                }
                v15 = a3->f0x6c_8;
                a1->f0x1a8_32 = a2->f0x50_32;
                a3 = (struct s_1410b3340_2 *)(uint64_t)((v15 & 0x40) == 0 ? (uint32_t)(v15 >> 7) : 1);
                a1->f0x1ac_8 = (uint8_t)(uint64_t)a3;
                return (uint64_t)a3;
            }
        }
    }
    if (__builtin_expect(!!((a2->f0x9d_8 & 4) != 0), 0)) {
        a1->f0x1a8_32 = a2->f0x50_32;
        v16 = a3->f0x6c_8;
        a1->f0x1ac_8 = (v16 & 0x40) == 0 ? (uint32_t)(v16 >> 7) : 1;
    }
    v17 = a2->f0x38_64 | a1->f0x38_64;
    v18 = (v17 != 0) & v3;
    if (v18 == 1) {
        v19 = a2->f0x50_32;
        a1->f0x1a8_32 = v19;
        a1->f0x1ac_8 = 20.0f > a3->f0x5c_f32;
        v20 = v19;
    } else {
        v20 = (v17 & 0xffffffffffffff00) | v18;
    }
    v21 = 1.3f > a3->f0x5c_f32;
    if (__builtin_expect(!!((v3 & v21) == 1), 1)) {
        a1->f0x1a8_32 = a2->f0x50_32;
        a3 = NULL;
        a1->f0x1ac_8 = (uint8_t)(uint64_t)a3;
    } else {
        a3 = (struct s_1410b3340_2 *)((v20 & 0xffffffffffffff00) | v21);
    }
    return (uint64_t)a3;
}

void sub_1410b35b0(struct s_1410b35b0_0 *a1, struct s_1410b35b0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v31, v48, v49, v50, v51, v52, v56, v57;
    void *v2, *v12, *v27, *v42, *v43, *v45, *v46, *v47, *v54;
    uint8_t v10;
    uint128_t v13, v55;
    uint64_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v53;
    uint64_t local_68;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v6;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v12)) + (v16 << 4) + 16) == v5) {
                            v18 = v16 | (v11 << 4);
                            v17 = v1 << 4;
                            if (v18 == v17) {
                                v19 = v17;
                            } else {
                                v20 = v18;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) {
                                        v19 = v20;
                                        goto L_b19;
                                    }
                                    v21 = v20 + 1;
                                    v20 = v21;
                                } while (v17 != v20);
                                v19 = v17;
                            }
                        L_b19:
                            a2->f0x8_32 = v17;
                            a2->f0xc_32 = v19;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v2;
                            return;
                        }
                        v22 = (v15 - 1) & v15;
                        if (v22 == 0) break;
                        v15 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v24 = a1->f0x4_32;
            if (__builtin_expect(!!(v24 != v1 * 1392 / 100), 1)) {
                v25 = ctz32(v23);
                *(uint8_t *)(((char *)(v12)) + v25) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v27 = (void *)a1->f0x8_64;
                v28 = a1->f0x0_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v29;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v1;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 272;
        v39 = sub_144d9c140(16, v38);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 272;
        } while (v38 != v40);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v41 = (uint64_t)v4 * 272 + (uint64_t)v2;
            v42 = v2;
            for (;;) {
                v43 = ((char *)(v42)) + 16;
                local_68 = (uint64_t)v43;
                v44 = 0;
                do {
                    v45 = ((char *)(v42)) + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b37;
                    v46 = (void *)a1->f0x8_64;
                    v47 = ((char *)(v43)) + (v44 << 4);
                    v48 = *(uint32_u *)v47;
                    v49 = a1->f0x0_32 - 1;
                    v50 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
                    v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                    v52 = (v51 >> 16) ^ v51;
                    v53 = (v52 >> 7) & v49;
                    for (;;) {
                        v54 = ((char *)(v46)) + v53 * 272;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                        if (v56 != 0) break;
                        v53 = ((uint32_t)v53 + 1) & v49;
                    }
                    v57 = ctz32(v56);
                    *(uint8_t *)(((char *)(v54)) + v57) = (uint8_t)v52 & 0x7f;
                    *(uint128_u *)(((char *)(v54)) + (v57 << 4) + 16) = *(uint128_u *)v47;
                    *(uint8_t *)v45 = 128;
                continue_b37:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v42 = ((char *)(v42)) + 272;
                if ((uint64_t)v42 == v41) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

int8_t sub_1410b3950(uint128_t a1, struct s_1410b3950_1 *a2, struct s_1410b3950_2 *a3, struct s_1410b3950_3 *a4, uint32_t a5)
{
    uint8_t v1, v11;
    bool v2, v30;
    float v3, v4, v6, v31, v32, v33;
    uint128_t v5, v10, v28;
    struct s_1410b3950_32 *v7;
    void *v8, *v15, *v26, *v29;
    struct s_1410b3950_33 *v9;
    struct s_1410b3950_34 *v12;
    uint32_t v13, v17, v20, v21;
    uint64_t v14;
    struct s_145315b90_1 *v16;
    struct s_145315b90_0 *v18, *v22, *v23, *v24;
    struct s_1410b3950_35 *v19;
    struct s_1410b3950_36 *v25;
    struct s_1410b3950_37 *v27;
    uint8_t local_108[144];

    if ((a4->f0x6c_8 & 0x20) == 0) {
        if (as_f32(a5 ^ 0x80000000) > a4->f0x58_f32) {
            return 0;
        }
    }
    v1 = a2->f0x9c_8;
    v2 = a2->f0x38_64 != 0;
    if (v2) {
        if ((v1 & 1) != 0) {
            v3 = *(float_u *)&g_1487671c4;
        } else {
            v3 = *(float_u *)&g_1487671c8;
        }
    } else {
        v3 = *(float_u *)(g_1487671bc + ((uint64_t)((v1 & 2) >> 1) << 2));
    }
    v4 = v3 + a3->f0x78_f32 + a3->f0x60_f32 + a2->f0x60_f32;
    if ((a2->f0x9d_8 & 0x20) != 0) {
        if ((a3->f0x9d_8 & 4) != 0) {
            v4 = v4 * 0.35f;
        } else {
            v4 = v4 * 0.5f;
        }
    }
    if (!v2 && as_f32((uint32_t)a1) >= 0.1f) {
        v5 = sub_14541e760(a1, 0.0f, 1.0f, *(uint32_u *)&g_1487671ec, v4, 1);
        if (a4->f0x5c_f32 > as_f32((uint32_t)v5)) {
            return 0;
        }
    }
    v6 = a4->f0x58_f32;
    if (__builtin_expect(!!(!(v4 > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6))), 1)) {
        return 0;
    }
    v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v8 = (void *)(v7->f0x0_64 + (a2->f0x50_32 & 0x1ffff) * v7->f0x8_32);
    v9 = (struct s_1410b3950_33 *)sub_144dd79f0(*(uint32_u *)(((char *)(v8)) + 156));
    if (v9 == NULL) {
        v10 = 0;
        v11 = 0;
    } else {
        v12 = (struct s_1410b3950_34 *)v9->f0x11e8_64;
        if (v12 != NULL) {
            v13 = v12->f0x2b88_32;
            if (__builtin_expect(!!(v13 != 0), 0)) {
                v14 = sub_144dc06c0(v13);
                if ((uint32_t)v14 >= v12->f0x2b8c_32) {
                    v15 = ((char *)((void *)v12)) + 0x28a0;
                    ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(v8, v15,   &v10);
                    v11 = 1;
                    goto L_b19;
                }
            }
        }
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_108))->ctor_5();
        v16 = (struct s_145315b90_1 *)sub_140922090(v9, ((struct class_1461bf888 *)(local_108)));
        v17 = a2->f0x50_32;
        if (v17 == 0x1ffff) {
            v18 = NULL;
            ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(v18, v16,   &v10);
            v11 = 0;
        } else {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v20 = v17 & 0x1ffff;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
            if ((~v21 & v19->f0x30_32) != 0) {
                v22 = NULL;
                ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(v22, v16,   &v10);
                v11 = 0;
            } else if ((v21 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                v23 = NULL;
                ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(v23, v16,   &v10);
                v11 = 0;
            } else {
                v24 = (struct s_145315b90_0 *)(v20 * v19->f0x8_32 + v19->f0x0_64);
                ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(v24, v16,   &v10);
                v11 = 0;
            }
        }
    }
L_b19:
    v25 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v26 = (void *)(v25->f0x0_64 + (a3->f0x50_32 & 0x1ffff) * v25->f0x8_32);
    v27 = (struct s_1410b3950_37 *)sub_144dd79f0(*(uint32_u *)(((char *)(v26)) + 156));
    if (v27 == NULL) {
        v28 = 0;
    } else if (v27->f0x14b4_8 != 1) {
        ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v26,   &v28);
    } else {
        v29 = (void *)v27->f0x11e8_64;
        if (v29 == NULL) {
            v28 = 0;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(v26, ((char *)(v29)) + 0x28a0,   &v28);
        }
    }
    if (v11 != 0) {
        v30 = a3->f0x38_64 == 0;
        if (a2->f0x38_64 == 0) {
            v31 = 0.5f;
        } else {
            v31 = *(float_u *)(g_146171a80 + ((uint64_t)v30 << 2));
        }
        v32 = as_f32((uint32_t)v10) - as_f32((uint32_t)v28);
        if (v31 > f32_max_x86(as_f32(as_u32(v32) ^ 0x80000000), v32)) {
            return 0;
        }
    }
    v33 = a4->f0x58_f32;
    if (!(a3->f0x78_f32 + *(float_u *)&g_1487671cc + a3->f0x60_f32 + a2->f0x60_f32 >= f32_max_x86(as_f32(as_u32(v33) ^ 0x80000000), v33))) {
        if (!(as_f32((uint32_t)v10) > as_f32((uint32_t)v28) + 0.15f)) {
            return 0;
        }
        return 1;
    }
    if (as_f32((uint32_t)v10) > as_f32((uint32_t)v28) + -0.15f) {
        return 1;
    }
    return 0;
}

int32_t sub_1410b3d20(struct s_1410b3d20_0 *a1, struct s_1410b3d20_1 *a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t r13;
    uint64_t rbx;
    uint8_t v1, v11, v40, v41, v63;
    uint32_t v2, v8, v10, v12, v14, v15, v25, v28, v31, v43;
    int32_t v3, v4, v21, v23;
    float v5, v18, v24, v29, v30, v32, v34, v36, v37, v39, v50, v53, v60, v61, v62, v64;
    uint64_t v6, v16, v17, v19, v20, v27, v38, v44, v54, v58;
    struct s_1450b0320_0 *v7;
    bool v9, v26, v48;
    void *v13, *v22, *v33, *v42;
    uint128_t v35, v46, v47, v49, v51, v52, v56, v57;
    struct s_1410b3d20_34 *v45;
    struct s_1410b3d20_32 *v55;
    struct s_1410b3d20_33 *v59;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint128_t local_158;
    uint8_t local_148[56];
    uint8_t local_108[16];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x9c_8;
    if (__builtin_expect(!!((v1 & 0x20) == 0), 0)) {
        return 0;
    }
    v2 = a1->f0x268_32;
    if (__builtin_expect(!!(v2 == -1), 1)) {
        v3 = a1->f0x1f0_32;
        if (((v3 != -1) & (v1 >> 6)) != 1 || a1->f0x111_8 != 1) {
            return 0;
        }
        v4 = a1->f0x94_32;
        a1->f0x268_32 = v3 > v4 ? v3 : v4;
    }
    v5 = as_f32(a6);
    local_164 = v2;
    v6 = sub_14202bb40(a1, ((struct s_14202bb40_1 *)(((char *)((void *)a1)) + 444)), v5);
    v7 = (struct s_1450b0320_0 *)a2->f0x11e8_64;
    v8 = v6;
    v9 = v7 == NULL;
    if (!v9) {
        if ((uint8_t)v6 != 0) {
            v10 = (rbx & 0xffffffffffffff00) | 1;
            v11 = 0;
            goto L_b44;
        }
        v12 = a1->f0xc8_32;
        v13 = (void *)a1->f0xd0_64;
        v14 = v12 << 4;
        if (v14 == 0) {
            r13 = 0;
        } else {
            r13 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)((uint32_t)r13 >> 4) * 272 + ((uint32_t)r13 & 0xf)))) break;
                v15 = (uint32_t)r13 + 1;
                if (v14 == v15) {
                    r13 = v14;
                    break;
                }
                r13 = v15;
            }
        }
        v16 = (uint64_t)(v12 & 0xfffffff) * 272;
        v17 = (uint64_t)((uint32_t)r13 >> 4) * 272 + (uint8_t)((uint32_t)r13 << 4);
        if (__builtin_expect(!!(v17 == v16), 0)) {
            rbx = v14;
        } else {
            v18 = as_f32(a5);
            v19 = v16 + 16;
            local_168 = a4;
            local_160 = v19;
            v20 = v17 + 16;
            v21 = a4;
            do {
                v22 = ((char *)(v13)) + v20;
                v23 = *(uint32_u *)(((char *)(v22)) + 4);
                if (v23 > v21) {
                    v24 = *(float_u *)(((char *)(v22)) + 12);
                    if (225.0f > v24 - v18) {
                        *(v256_u *)&local_148[20] = v256(0, 0, 0, 0);
                        *(v256_u *)local_148 = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_148[52] = 0xffffffff;
                        sub_1410b4980(a1, ((struct s_1410b4980_1 *)(local_108)), v7, (uint32_t)v23, v24, ((uint64_t)(local_148)));
                        if ((uint8_t)sub_14202bb40(a1, ((struct s_14202bb40_1 *)(local_108)), *(uint32_u *)(((char *)(v22)) + 8)) != 0) {
                            v10 = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
                            v11 = 0;
                            goto L_b44;
                        }
                        v19 = local_160;
                        v21 = local_168;
                        v8 = v8;
                    }
                }
                if ((uint32_t)r13 == v14) {
                    v25 = v14;
                    goto continue_b23;
                }
                v25 = (uint32_t)r13 + 1;
                for (;;) {
                    v26 = v25 == v14;
                    if (v25 >= v14) {
                        if (v26) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) goto continue_b23;
                    v25 = v25 + 1;
                }
                v25 = v14;
            continue_b23:
                r13 = v25;
                v20 = (uint64_t)(v25 >> 4) * 272 + (uint8_t)(v25 << 4) + 16;
            } while (v20 != v19);
            rbx = v14;
        }
    }
    if (__builtin_expect(!!((uint8_t)v8 == 0), 1)) {
        v27 = a1->f0x278_64;
        v28 = a1->f0x288_32;
        if (__builtin_expect(!!(((v27 != 0) & (v28 != -1)) == 0), 1)) {
            if (a1->f0x298_64 == 0) {
                v10 = 0;
                goto L_b43;
            }
            if (__builtin_expect(!!(a1->f0x2a8_32 == -1), 1)) {
                v10 = 0;
                v11 = 0;
                goto L_b44;
            }
            r13 = 0;
        }
        v29 = a1->f0x270_f32;
        v30 = a1->f0x290_f32;
        if (__builtin_expect(!!(!(v30 > v29) || a1->f0x28c_8 != 0), 0)) {
            if (a1->f0x2ac_8 != 0) goto L_b42;
            v27 = a1->f0x298_64;
            v31 = a1->f0x2a8_32;
            v32 = v30;
            v33 = ((char *)((void *)a1)) + 672;
        } else {
            v31 = v28;
            v32 = v29;
            v33 = ((char *)((void *)a1)) + 640;
        }
        if ((((int32_t)v31 > -1) & (v27 != 0)) == 1) {
            v34 = v32 - *(float_u *)v33;
            v35 = a1->f0x120_32;
            v36 = as_f32((uint32_t)sub_14541e760(v35, 0.0f, 1.0f, *(uint32_u *)&g_148767234, *(uint32_u *)&g_148767238, 0));
            if (!(v36 * v36 > v34)) {
                v37 = as_f32((uint32_t)sub_14541e760(v35, 0.0f, 1.0f, *(uint32_u *)&g_14876723c, *(uint32_u *)&g_148767240, 0));
                if (v37 * v37 > v34) {
                    v38 = a1->f0x30_64 + ((uint64_t)v31 << 6);
                    v39 = ((float)(int32_t)(uint32_t)*(uint8_t *)(v38 + 79) + (float)(int32_t)(uint32_t)*(uint8_t *)(v38 + 78)) * 0.0625f;
                    if (as_f32((uint32_t)sub_14541e760(v35, 0.0f, 1.0f, *(uint32_u *)&g_148767244, *(uint32_u *)&g_148767248, 0)) > v39) goto L_b39;
                }
                v11 = 0;
                goto L_b66;
            }
        L_b39:
            v40 = *(uint8_t *)&g_146b43660 & 1;
            v41 = v40 != 0 ? (uint32_t)(as_f32((uint32_t)a3) >= 0.5f) : (uint32_t)(0.5f >= as_f32((uint32_t)a3));
            if (__builtin_expect(!!(!(as_f32((uint32_t)a3) >= 0.0f) || v41 == 0), 1)) {
                v42 = (void *)a1->f0x30_64;
                v43 = a1->f0x268_32;
                sub_1452e7790(v42, v43, local_148, local_108, 0);
                v44 = (uint64_t)v43 << 6;
                v45 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v46 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(((char *)(v42)) + v44 + 82) << 4));
                v47 = *(uint128_t *)(v45->f0x0_64 + (a1->f0x50_32 & 0x1ffff) * v45->f0x8_32 + 112);
                v48 = v40 == 0;
                if (v48) {
                    local_b8 = v47;
                    sub_144dc3790(&local_b8, &local_158);
                    v49 = v_fsub32x4(local_158, *(uint128_u *)local_148);
                } else {
                    local_c8 = v47;
                    sub_144dc3790(&local_c8, &local_158);
                    v49 = v_fsub32x4(local_158, *(uint128_u *)local_108);
                }
                if (!v48) {
                    v46 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v50 = v5 * 0.5f;
                v51 = v_shuffle32x4(v_fmul32x4(v46, v49), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                if (!(0.0f >= v50)) {
                    v53 = v50;
                } else {
                    v54 = (uint64_t)v42 + 32 + v44;
                    v53 = f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(v54 + 47), 0.5f, (float)(int32_t)(uint32_t)*(uint8_t *)(v54 + 46)) * 0.0625f;
                }
                v11 = f32_max_x86(as_f32((uint32_t)sub_14541e760(v35, 0.0f, 1.0f, *(uint32_u *)&g_14876722c, f32_max_x86(1.0f + v53, *(float_u *)&g_148767230), 0)), v53) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
            } else {
                v11 = 1;
            }
        L_b66:
            v10 = 0;
            goto L_b44;
        }
    L_b42:
        v10 = 0;
    } else {
        v10 = (rbx & 0xffffffffffffff00) | 1;
    }
L_b43:
    v11 = 0;
L_b44:
    if (((local_164 == -1) | v9) != 0) {
        a1->f0x26c_8 = v11;
        return v10;
    }
    if (((uint8_t)v10 | v11) != 1) {
        v11 = 0;
    } else {
        v55 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v56 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v7)) + 0x28a0)), ((struct s_1400016d0_33 *)((a1->f0x50_32 & 0x1ffff) * v55->f0x8_32 + v55->f0x0_64)), local_148, 2, 0);
        v57 = a1->f0x130_32;
        v58 = sub_1450b0320(v7, 0);
        v59 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        sub_1419c13d0(((struct s_1400016d0_33 *)((a1->f0x50_32 & 0x1ffff) * v59->f0x8_32 + v59->f0x0_64)), (uint32_t)v58, v57, v56, ((uint64_t)(local_148)), ((uint64_t)(local_108)));
        v60 = *(float_u *)local_108;
        v61 = *(float_u *)local_148;
        v62 = as_f32((uint32_t)sub_14202b450(((struct s_1410b1f50_0 *)(((char *)((void *)a1)) + 616)), a1, v56, a1->f0x1b0_32, a1->f0x1b4_32, a1->f0x1b8_32, v61, v60));
        if (!(v62 > 0.0f)) {
            a1->f0x26c_8 = v11;
            return v10;
        }
        v63 = a1->f0x9c_8;
        v64 = *(float_u *)(g_146171a38 + ((uint64_t)((v63 & 2) == 0) << 2));
        if (!(v62 > v61 - v64) || !(v64 + v60 > v62)) {
            if ((v63 & 0x40) == 0) {
                return 0;
            }
            v11 = 0;
        }
    }
    a1->f0x26c_8 = v11;
    return v10;
}

int32_t sub_1410b44a0(struct s_1410b44a0_0 *a1, struct s_1410b44a0_1 *a2, struct s_1410b44a0_2 *a3, struct s_1410b44a0_3 *a4, uint32_t a5)
{
    int8_t v1;
    uint64_t v2, v17, v36, v37;
    struct s_1410b44a0_40 *v3;
    uint128_t v4, v5, v8, v13, v33, v35, v43;
    uint8_t v6, v14;
    float v7, v9, v32, v39, v40, v42, v44;
    struct s_1410b44a0_32 *v10;
    void *v11, *v18, *v34, *v48, *v49, *v54;
    struct s_1410b44a0_33 *v12;
    struct s_1410b44a0_34 *v15;
    int32_t v16, v20, v23, v24, v45, v47, v50, v53, v55, v56;
    struct s_145315b90_1 *v19;
    struct s_145315b90_0 *v21, *v25, *v26, *v27;
    struct s_1410b44a0_35 *v22;
    struct s_1410b44a0_36 *v28;
    struct s_145315b90_0 *v29, *v30;
    struct s_1410b44a0_37 *v31;
    bool v38, v41;
    struct s_1410b44a0_38 *v46;
    struct s_1410b44a0_39 *v51;
    struct s_140b68a70_0 *v52;
    uint8_t local_108[144];

    v1 = a4->f0x6c_8;
    if (__builtin_expect(!!(v1 < 0), 1)) {
        return 0;
    }
    if ((v1 & 0x20) != 0) {
        if (a4->f0x58_f32 > as_f32(a5)) {
            return 0;
        }
    }
    v2 = a3->f0x38_64;
    if ((((int8_t)a3->f0x9c_8 < 0) & (v2 == 0)) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((a3->f0x9d_8 & 4) != 0), 0)) {
        v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        ((uint64_t (*)(FD_ANYARGS))sub_1410af1d0)((a3->f0x50_32 & 0x1ffff) * v3->f0x8_32 + v3->f0x0_64, 0,   &v4);
        if (as_f32((uint32_t)v4) > 1.501f) {
            return 0;
        }
        v2 = a3->f0x38_64;
    }
    v5 = sub_1410af840(a2, a3);
    v6 = v2 == 0;
    if (__builtin_expect(!!((v6 & (a1->f0xdd_8 >> 5)) == 1), 0)) {
        if ((a3->f0x9d_8 & 4) != 0) {
            v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) * 0.35f), 0, 32);
        } else {
            v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) * 0.5f), 0, 32);
        }
    }
    v7 = a1->f0x16c_f32;
    if (((v7 >= 0.1f) & v6) == 1) {
        v8 = sub_14541e760(v7, 0.0f, 1.0f, *(uint32_u *)&g_1487671f0, (uint32_t)v5, 1);
        if (a4->f0x5c_f32 > as_f32((uint32_t)v8)) {
            return 0;
        }
    }
    v9 = a4->f0x58_f32;
    if (!(as_f32((uint32_t)v5) > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9))) {
        return 0;
    }
    v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v11 = (void *)(v10->f0x0_64 + (a2->f0x50_32 & 0x1ffff) * v10->f0x8_32);
    v12 = (struct s_1410b44a0_33 *)sub_144dd79f0(*(uint32_u *)(((char *)(v11)) + 156));
    if (v12 == NULL) {
        v13 = 0;
        v14 = 0;
    } else {
        v15 = (struct s_1410b44a0_34 *)v12->f0x11e8_64;
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            v16 = v15->f0x2b88_32;
            if (v16 != 0) {
                v17 = sub_144dc06c0(v16);
                if ((uint32_t)v17 >= v15->f0x2b8c_32) {
                    v18 = ((char *)((void *)v15)) + 0x28a0;
                    ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(v11, v18,   &v13);
                    v14 = 1;
                    goto L_b18;
                }
            }
        }
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_108))->ctor_5();
        v19 = (struct s_145315b90_1 *)sub_140922090(v12, ((struct class_1461bf888 *)(local_108)));
        v20 = a2->f0x50_32;
        if (v20 == 0x1ffff) {
            v21 = NULL;
            ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(v21, v19,   &v13);
            v14 = 0;
        } else {
            v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v23 = v20 & 0x1ffff;
            v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
            if ((~v24 & v22->f0x30_32) != 0) {
                v25 = NULL;
                ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(v25, v19,   &v13);
                v14 = 0;
            } else if ((v24 & 0x7fe0000) != (v20 & 0xfffe0000)) {
                v26 = NULL;
                ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(v26, v19,   &v13);
                v14 = 0;
            } else {
                v27 = (struct s_145315b90_0 *)(v23 * v22->f0x8_32 + v22->f0x0_64);
                ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(v27, v19,   &v13);
                v14 = 0;
            }
        }
    }
L_b18:
    v28 = ((struct s_14012fcd0_2 *)(*(ptr_u *)&g_14abb6918));
    v29 = (struct s_145315b90_0 *)v28->f0x0_64;
    v30 = ((struct s_1400016d0_33 *)(((char *)((void *)v29)) + (a3->f0x50_32 & 0x1ffff) * v28->f0x8_32));
    v31 = (struct s_1410b44a0_37 *)sub_144dd79f0(*(uint32_u *)(((char *)((void *)v30)) + 156));
    if (v31 == NULL) {
        v32 = 0.0f;
    } else if (v31->f0x14b4_8 != 1) {
        ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v30,   &v33);
        v32 = as_f32((uint32_t)v33);
        v29 = v30;
    } else {
        v34 = (void *)v31->f0x11e8_64;
        if (v34 == NULL) {
            v32 = 0.0f;
            v29 = v30;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(v30, ((char *)(v34)) + 0x28a0,   &v35);
            v32 = as_f32((uint32_t)v35);
            v29 = v30;
        }
    }
    v36 = a2->f0x38_64;
    if (v14 != 0) {
        v37 = a3->f0x38_64;
        v38 = v37 == 0;
        if (v36 == 0) {
            v39 = 0.5f;
        } else {
            v39 = *(float_u *)(g_146171a80 + ((uint64_t)v38 << 2));
        }
        v40 = as_f32((uint32_t)v13) - v32;
        if (v39 > f32_max_x86(as_f32((uint32_t)(insert128(v13, as_u32(v40), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v40)) {
            return 0;
        }
    } else {
        v37 = a3->f0x38_64;
    }
    v41 = v36 == 0;
    if (v37 == 0) {
        v42 = a4->f0x58_f32;
        v43 = (uint128_t)as_u32(v42) ^ u128(0x8000000080000000, 0x8000000080000000);
        v44 = as_f32((uint32_t)v_select32x4(insert128(v43, (uint32_t)-(int32_t)!(f32_max_x86(as_f32((uint32_t)v43), v42) < a2->f0x78_f32 + *(float_u *)&g_1487671e8 + a2->f0x60_f32 + a3->f0x60_f32), 0, 32), (uint128_t)*(uint32_u *)(g_146171a88 + ((uint64_t)v41 << 2)), u128(0xbe19999abe19999a, 0xbe19999abe19999a)));
    } else {
        v44 = -1.2f;
    }
    if (__builtin_expect(!!(!(v32 > v44 + as_f32((uint32_t)v13))), 1)) {
        return 0;
    }
    v45 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
    if ((a3->f0x9d_8 & 4) == 0) {
        return v45;
    }
    v46 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v47 = v46->f0x8_32;
    v48 = (void *)v46->f0x0_64;
    v49 = (void *)v46->f0x28_64;
    v50 = v46->f0x30_32;
    v51 = (struct s_1410b44a0_39 *)sub_144f3aef0(*(uint32_u *)(((char *)(v48)) + (a2->f0x50_32 & 0x1ffff) * v47 + 156));
    if (v51 == NULL) {
        return v45;
    }
    v52 = (struct s_140b68a70_0 *)v51->f0xa50_64;
    v53 = a3->f0x50_32;
    if (v53 == 0x1ffff) {
        v54 = NULL;
    } else {
        v55 = v53 & 0x1ffff;
        v56 = *(uint32_u *)(((char *)(v49)) + ((uint64_t)v55 << 2));
        if ((~v56 & v50) != 0) {
            v54 = NULL;
        } else if ((v56 & 0x7fe0000) != (v53 & 0xfffe0000)) {
            v54 = NULL;
        } else {
            v54 = ((char *)(v48)) + v47 * v55;
        }
    }
    if (v52 == NULL) {
        return v45;
    }
    if (sub_140b68a70(v52, v54, 0xffffffff, -1.0f) == 0) {
        return v45;
    }
    return 0;
}

void sub_1410b4980(struct s_1410b4980_0 *a1, struct s_1410b4980_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1410b4980_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v19, v40, v43, v44, v45, v50, v62, v74,
        v75, v85, v90, v98;
    uint128_t v3, v9, v13, v30, v34, v37, v38, v52, v54, v55, v56, v58, v59, v60, v61, v66, v67, v68,
        v71, v76, v77;
    void *v8, *v12, *v15, *v21, *v27, *v36, *v48, *v72, *v89;
    uint64_t v20, v22, v24, v25, v26, v47, v53, v86, v87;
    struct s_1410b4980_33 *v23, *v39;
    uint8_t v28, v35, v49, v91;
    float v29, v32, v33, v46, v51, v63, v65, v69, v70, v78, v79, v80, v81, v82, v83, v92, v93, v95, v96;
    struct s_1410b4980_34 *v31;
    struct s_1410b4980_38 *v41;
    struct s_1410b4980_37 *v42;
    bool v57, v84;
    struct s_1410b4980_35 *v64;
    uint16_t v73, v88;
    v256_t v94, v97;
    uint8_t local_218[8];
    uint8_t local_210[8];
    uint8_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[80];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = (struct s_1410b4980_32 *)a6;
    local_17c = a4;
    *(v256_u *)(((char *)((void *)v1)) + 20) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v1->f0x34_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)a2)) + 20) = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    a2->f0x34_32 = 0xffffffff;
    v2 = a1->f0xe8_32;
    if (v2 == 0) {
        return;
    }
    v3 = a5;
    v4 = v2 - 1;
    v5 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)a1->f0xf0_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v4;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 528;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v15)) + (v17 << 5)) != a4) goto continue_1410b51b4;
                if ((v17 | (v11 << 4)) == -1) {
                    return;
                }
                sub_1410b70d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 232)), ((struct s_1400155c0_1 *)(local_178)), &local_17c);
                v18 = *(uint32_u *)&local_178[12];
                *(ptr_u *)&local_178[56] = a3;
                v20 = v18 >> 4;
                v19 = v18 & 0xf;
                if (*(uint8_t *)&local_178[16] != 0) {
                    v21 = *(ptr_u *)local_178;
                    v22 = (v19 << 5) + (v20 * 528 + (uint64_t)v21);
                    *(uint32_u *)(v22 + 16) = a4;
                    *(uint64_u *)(v22 + 24) = 0;
                    *(uint32_u *)(v22 + 32) = 0;
                    *(uint16_u *)(v22 + 44) = 0;
                } else {
                    v21 = *(ptr_u *)local_178;
                }
                v23 = (struct s_1410b4980_33 *)a1->f0x30_64;
                v25 = v19 << 5;
                v24 = v20 * 528;
                v26 = (uint64_t)a4 << 6;
                v27 = ((char *)((void *)v23)) + v26;
                v28 = *(uint8_t *)(((char *)(v27)) + 79);
                v29 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v27)) + 78);
                v30 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(((char *)(v27)) + 82) << 4));
                sub_1452e7790(v23, a4, &local_118, local_f8, 0);
                if (__builtin_expect(!!(a1->f0x38_64 != 0), 0)) {
                    local_128 = *(uint128_t *)(((char *)((void *)a1)) + 16);
                } else {
                    v31 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    local_108 = *(uint128_t *)(v31->f0x0_64 + (a1->f0x50_32 & 0x1ffff) * v31->f0x8_32 + 112);
                    sub_144dc3790(&local_108, &local_128);
                }
                v32 = 0.0625f * v29;
                v33 = (float)(int32_t)(uint32_t)v28;
                v34 = local_128;
                v35 = a1->f0xc4_8;
                v36 = ((char *)(v21)) + v24;
                local_190 = 0;
                v37 = v_fsub32x4(v34, local_118);
                v38 = sub_1410b52d0(a1, 0, 0, v35, 0, 0);
                sub_1410b5270(a1, v38, 0, a1->f0xc4_8, ((uint64_t)(&local_180)), ((uint64_t)(&local_184)));
                local_188 = v38;
                sub_1410b5400(a1, v38, &local_180, &local_184);
                v39 = (struct s_1410b4980_33 *)a1->f0x30_64;
                if (__builtin_expect(!!(v39 != NULL), 0)) {
                    if ((v39->f0x2030_8 & 2) != 0) {
                        v40 = a1->f0x50_32;
                        if (v40 == 0x1ffff) {
                            v41 = NULL;
                        } else {
                            v42 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                            v43 = v40 & 0x1ffff;
                            v44 = *(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2));
                            if ((~v44 & v42->f0x30_32) != 0) {
                                v41 = NULL;
                            } else if ((v44 & 0x7fe0000) != (v40 & 0xfffe0000)) {
                                v41 = NULL;
                            } else {
                                v41 = (struct s_1410b4980_38 *)(v43 * v42->f0x8_32 + v42->f0x0_64);
                            }
                        }
                        if ((~v41->f0xa4_32 & 0x7ffe) != 0) {
                            v45 = v41->f0xa0_32;
                            local_190 = (uint32_t)sub_144d9d7a0((uint16_t)v45, v45 >> 16);
                        } else {
                            local_190 = 0;
                        }
                        v3 = a5;
                    } else {
                        local_190 = 0;
                    }
                }
                v46 = f32_fma(v33, 0.0625f, v32);
                v47 = v25 + (uint64_t)v36;
                v48 = (void *)(v47 + 24);
                v49 = a1->f0x9c_8;
                if (__builtin_expect(!!((v49 & 0x20) == 0), 0)) {
                    v50 = 0;
                } else {
                    v51 = a1->f0x124_f32;
                    v52 = sub_14541e760(v51, 0.0f, 1.0f, *(uint32_u *)&g_148767224, *(uint32_u *)&g_148767228, 0);
                    v53 = a1->f0x38_64;
                    if (__builtin_expect(!!((!(as_f32((uint32_t)v52) > v46) & (v53 == 0)) != 0), 0)) {
                        v50 = 0;
                    } else if (v53 != 0 || (v49 & 2) != 0) {
                        if (2.25f > as_f32((uint32_t)v3)) {
                            v50 = 0x3dcccccd;
                        } else {
                            *(float_u *)local_218 = v51;
                            *(uint8_t *)local_210 = 0;
                            v54 = 0x41400000;
                            v55 = 0x42200000;
                            v56 = insert128(0x3dcccccd, as_u32(f32_min_x86(0.1f, v51)), 0, 32);
                            v50 = (uint32_t)sub_14541e760(v3, v54, v55, v56, *(uint64_u *)local_218, *(uint64_u *)local_210);
                        }
                    } else {
                        v57 = *(uint8_t *)(v47 + 44) != 0;
                        if (v57) {
                            v58 = 0;
                        } else {
                            v58 = 0x3e99999a;
                        }
                        if (v57) {
                            v59 = 0x41800000;
                        } else {
                            v59 = 0x40800000;
                        }
                        if (v57) {
                            v60 = 0x42480000;
                        } else {
                            v60 = 0x42300000;
                        }
                        *(float_u *)local_218 = v51;
                        *(uint8_t *)local_210 = 0;
                        v61 = insert128(v58, as_u32(f32_min_x86(as_f32((uint32_t)v58), v51)), 0, 32);
                        v50 = (uint32_t)sub_14541e760(v3, v59, v60, v61, *(uint64_u *)local_218, *(uint64_u *)local_210);
                    }
                }
                v62 = a1->f0xb0_32;
                *(uint64_u *)&local_178[64] = 0xbf800000;
                *(uint64_u *)&local_178[72] = 0;
                local_18c = 0;
                if (__builtin_expect(!!(v62 != -1), 0)) {
                    v63 = a1->f0xbc_f32;
                    local_18c = 0;
                    v64 = (struct s_1410b4980_35 *)a6;
                    if ((((int32_t)(v62 + 1) < (int32_t)a4) | !(v63 > 0.0f)) != 0) {
                        v65 = 0.0f;
                    } else {
                        v66 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                        local_18c = as_u32(v63);
                        v67 = v_fsub32x4(v66, *(uint128_u *)(((char *)((void *)v39)) + v26 + 32));
                        v68 = v_fmul32x4(v67, v67);
                        v69 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)));
                        v70 = as_f32(rsqrtss(as_u32(v69)));
                        v71 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v69), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v70 * v70 * v69, -0.5f, 0.5f), v70, v70) * v69), 0, 32);
                        *(uint128_t *)&local_178[64] = v_select32x4(insert128(v71, (uint32_t)-(int32_t)(as_f32((uint32_t)v71) < a1->f0xb8_f32), 0, 32), (uint128_t)a1->f0xb4_32, u128(0xbf800000bf800000, 0xbf800000bf800000));
                        v65 = as_f32((uint32_t)v71);
                    }
                } else {
                    v65 = 0.0f;
                    v64 = (struct s_1410b4980_35 *)a6;
                }
                v72 = (void *)(v47 + 32);
                v73 = *(uint16_u *)v72;
                if (__builtin_expect(!!(v73 == 0), 0)) {
                    return;
                }
                v74 = local_184;
                v75 = local_180;
                v76 = v_shuffle32x4(v_fmul32x4(v37, v30), 0, 0, 1, 2, 7);
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
                v79 = 1.0f / v46;
                v80 = as_f32((uint32_t)~(int32_t)-(int32_t)(v78 < 0.0f) & as_u32(f32_min_x86(v46, v78)));
                v81 = v80 * v79;
                v82 = v32 * v79;
                v83 = f32_min_x86(1.0f, v81);
                v84 = v81 < 0.0f;
                v85 = *(uint32_u *)(*(uint64_u *)&local_178[56] + 0x2a94);
                v86 = 0;
                v87 = 0;
                v88 = v73;
                for (;;) {
                    v89 = (void *)(*(uint64_u *)v48 + v86);
                    if (*(uint32_u *)(((char *)(v89)) + 56) == -1) goto continue_b39;
                    v90 = local_188;
                    v91 = local_190;
                    *(v256_u *)&local_178[20] = v256(0, 0, 0, 0);
                    *(v256_u *)local_178 = v256(0, 0, 0, 0);
                    v92 = as_f32(a5);
                    *(uint32_u *)&local_178[52] = 0xffffffff;
                    local_198 = v92 > 25.0f;
                    sub_1410b5600(a1, ((struct s_1410b5600_1 *)(v89)), ((struct s_1410b5600_2 *)(local_178)), v90, v80, v85, v50, v46, (uint32_t)~(int32_t)-(int32_t)v84 & as_u32(v83), v82, v75, v74, (uint32_t)*(uint128_t *)&local_178[64], local_18c, v65, 1, v91, 0, 0, 2.25f > v92, __unset(stack_a8));
                    v93 = *(float_u *)&local_178[40];
                    if (v93 > a2->f0x28_f32) {
                        v94 = *(v256_u *)local_178;
                        *(v256_u *)(((char *)((void *)a2)) + 24) = *(v256_u *)&local_178[24];
                        *(v256_u *)a2 = v94;
                    }
                    if (!(v93 > v64->f0x28_f32)) {
                        v88 = *(uint16_u *)v72;
                    } else {
                        if ((a1->f0x9c_8 & 0x40) != 0) {
                            v95 = *(float_u *)&local_178[28];
                            if (!(v95 > 0.35f)) {
                                v88 = *(uint16_u *)v72;
                                goto continue_b39;
                            }
                            if (!(0.65f > v95)) {
                                v88 = *(uint16_u *)v72;
                                goto continue_b39;
                            }
                        } else {
                            v96 = *(float_u *)&local_178[28];
                            if ((uint8_t)(*(uint8_t *)&g_146b43660 != 0 ? (uint32_t)(v96 >= 0.5f) : (uint32_t)(0.5f >= v96)) != 1) {
                                v88 = *(uint16_u *)v72;
                                goto continue_b39;
                            }
                        }
                        v97 = *(v256_u *)local_178;
                        *(v256_u *)(((char *)((void *)v64)) + 24) = *(v256_u *)&local_178[24];
                        *(v256_u *)v64 = v97;
                        v88 = *(uint16_u *)v72;
                    }
                continue_b39:
                    v87 = v87 + 1;
                    if (__builtin_expect(!!(v87 >= v88), 1)) {
                        return;
                    }
                    v86 = v86 + 64;
                }
            continue_1410b51b4:
                v98 = (v16 - 1) & v16;
                v16 = v98;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_1410b5270(struct s_1410b5270_0 *a1, float a2, uint8_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    bool v2;
    uint32_t v3;

    v1 = (void *)a5;
    *(float_u *)a6 = a2;
    v2 = (a1->f0x9c_8 & 8) == 0;
    if (__builtin_expect(!!(v2 || a1->f0x38_64 == 0), 1)) {
        if (v2) {
            v3 = as_u32(a2);
        } else {
            v3 = 0x3f000000;
        }
    } else {
        v3 = (uint32_t)sub_1410b52d0(a1, 1, a3, a4, 0, 0);
    }
    *(uint32_u *)v1 = v3;
    return;
}

float sub_1410b52d0(struct s_1410b52d0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    float v1, v6, v16;
    uint8_t v2, v15;
    struct s_1410b52d0_32 *v3;
    bool v4;
    struct s_1410b52d0_34 *v5;
    uint32_t v7, v9, v12, v13;
    uint64_t v8;
    struct s_14541a640_0 *v10;
    struct s_1410b52d0_33 *v11;
    uint128_t v14;

    v1 = as_f32(a6);
    v2 = a5;
    v3 = (struct s_1410b52d0_32 *)a1->f0x38_64;
    v4 = v3 != NULL;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = (struct s_1410b52d0_34 *)v3->f0x20_64;
        v6 = v5->f0x40_f32 - v5->f0x30_f32;
        if (v2 != 0) {
            v7 = as_u32(v6);
        } else {
            v7 = as_u32(v6 * 1.1f);
        }
        if ((((a1->f0x9c_8 & 8) == 0) | a2) != 0) {
            return as_f32(v7);
        }
        v8 = 116;
    } else {
        v9 = a1->f0x50_32;
        if (v9 == 0x1ffff) {
            v10 = NULL;
        } else {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v12 = v9 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) != 0) {
                v10 = NULL;
            } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                v10 = NULL;
            } else {
                v10 = (struct s_14541a640_0 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
            }
        }
        ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v10, 0,   &v14);
        v15 = a1->f0x9c_8;
        v7 = as_u32(as_f32((uint32_t)v14) + as_f32((uint32_t)v14));
        if ((((v15 & 8) == 0) | a2) != 0) {
            return as_f32(v7);
        }
        if (v4) {
            v8 = 116;
        } else if (v2 != 0 && ((0.5f > v1) | ((v15 & 2) >> 1)) != 0) {
            v8 = 116;
        } else {
            v8 = 108;
        }
    }
    v16 = as_f32(v7) + *(float_u *)(((char *)((void *)a1)) + v8);
    if (a3 == 0) {
        v7 = as_u32(v16);
    } else {
        v7 = as_u32(v16 + 0.5f);
    }
    if (a4 == 0) {
        return as_f32(v7);
    }
    return as_f32(v7) * 0.66f;
}

void sub_1410b5400(struct s_1410b5400_0 *a1, float a2, void *a3, void *a4)
{
    uint32_t v1, v4, v5;
    struct s_14541a640_0 *v2;
    struct s_1410b5400_32 *v3;
    uint128_t v6;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14541a640_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v2, 0,   &v6);
    if (__builtin_expect(!!((a1->f0x9c_8 & 8) == 0), 1)) {
        return;
    }
    v7 = a1->f0x70_f32;
    if (0.0f > v7) {
        v8 = v7 - a1->f0x7c_f32;
        *(float_u *)a3 = a2;
        v9 = f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8);
        if (!(a1->f0x6c_f32 + 0.1f >= v9)) {
            if (!(0.0f >= a1->f0x7c_f32)) {
                return;
            }
            *(uint32_u *)a4 = 0x3f000000;
            return;
        }
        v10 = v9 / a1->f0x74_f32;
        v11 = as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10)));
        *(float_u *)a3 = f32_max_x86(0.5f, v11 * a2);
        v12 = f32_max_x86(0.5f, f32_max_x86(0.0f, 1.0f - v11) * a2);
    } else {
        if (__builtin_expect(!!(v7 > 0.0f), 0)) {
            v13 = a1->f0x7c_f32;
            v14 = v13 + v7;
            v15 = f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14);
            if (a1->f0x6c_f32 + 0.1f >= v15) {
                v16 = v15 / a1->f0x74_f32;
                v17 = as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16)));
                *(float_u *)a4 = f32_max_x86(0.5f, v17 * a2);
                *(float_u *)a3 = f32_max_x86(0.5f, f32_max_x86(0.0f, 1.0f - v17) * a2);
                return;
            }
            if (!(0.0f >= v13)) {
                return;
            }
            *(uint32_u *)a3 = 0x3f000000;
            return;
        }
        v18 = a1->f0x80_f32;
        if (!(v18 > 0.0f)) {
            return;
        }
        *(float_u *)a3 = v18 + as_f32((uint32_t)v6);
        v12 = f32_max_x86(as_f32((uint32_t)v6), *(float_u *)a4 - (as_f32((uint32_t)v6) + a1->f0x80_f32));
    }
    *(float_u *)a4 = v12;
    return;
}

void sub_1410b5600(struct s_1410b5600_0 *a1, struct s_1410b5600_1 *a2, struct s_1410b5600_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint8_t a16, uint8_t a17, uint8_t a18, uint8_t a19, uint8_t a20, uint8_t a21)
{
    uint64_t v1;
    float v2, v4, v5, v9, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v24, v26, v27, v28, v29, v30,
        v31, v32, v34, v42, v44, v45, v46, v55;
    uint128_t v3, v6, v17, v23, v35, v36, v37, v38, v39, v40, v41, v43, v56, v60;
    int32_t v7;
    uint8_t v8, v25, v33, v51, v52, v53, v54;
    uint32_t v10, v47, v48, v49, v50, v57;
    bool v11;
    void *v58;
    struct s_1410b5600_32 *v59;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2->f0x2c_64;
    v2 = as_f32(a8);
    v3 = a9;
    v4 = as_f32(a12);
    v5 = as_f32(a11);
    v6 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 1, 1, 3, 3);
    a3->f0x0_64 = v1;
    v7 = a2->f0x38_32;
    a3->f0x34_32 = v7;
    v8 = a2->f0x34_8;
    v9 = f32_min_x86(v2, (as_f32((uint32_t)v6) + as_f32((uint32_t)v1)) * 0.5f) / v2;
    a3->f0x30_8 = v8;
    a3->f0x31_8 = a2->f0x35_8;
    a3->f0x20_f32 = v9;
    v10 = ((uint32_t)v_fcmp_olt32x4(0x3f000000, v3) & (uint32_t)v_fcmp_olt32x4(0x3f000000, (uint128_t)as_u32(v9))) | ((uint32_t)v_fcmp_olt32x4(v3, 0x3f000000) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v9), 0x3f000000));
    a3->f0x32_8 = (uint8_t)v10 & 1;
    a3->f0x18_f32 = v2;
    v11 = ((0.0f >= as_f32((uint32_t)v1)) & v8) != 0;
    if (v11) {
        v12 = 0.0f;
    } else {
        v12 = v5;
    }
    v13 = as_f32(a5);
    if (!(v4 > 0.35f)) {
        v14 = as_f32((uint32_t)v1);
        v15 = v4;
    } else if (!(v13 > as_f32((uint32_t)v6))) {
        v14 = as_f32((uint32_t)v1);
        v15 = v4;
    } else {
        v15 = f32_max_x86(0.35f, v4 * as_f32((uint32_t)sub_14541e760(v13 - as_f32((uint32_t)v6), 0.25f, 0.75f, 0.0f, 0x3f800000, 1)));
        v14 = a2->f0x2c_f32;
    }
    if (v14 > v13 && v12 > 0.35f) {
        v16 = v13 - v14;
        v17 = (uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = f32_max_x86(0.35f, v12 * as_f32((uint32_t)sub_14541e760(insert128(v17, as_u32(f32_max_x86(as_f32((uint32_t)v17), v16)), 0, 32), 0.25f, 0.75f, 0.0f, 0x3f800000, 1)));
    }
    v18 = a2->f0x30_f32;
    if (__builtin_expect(!!(v15 > 0.35f), 0)) {
        v19 = v18 - v15;
        if (v13 > v19) {
            v15 = f32_max_x86(0.35f, v15 * as_f32((uint32_t)sub_14541e760(v13 - v19, 0.5f, 1.5f, 0.45f, 0x3f800000, 1)));
        }
    }
    v20 = a2->f0x2c_f32;
    if (__builtin_expect(!!(v12 > 0.35f), 0)) {
        v21 = v12 + v20;
        if (v21 > v13) {
            v22 = v13 - v21;
            v23 = (uint128_t)as_u32(v22) ^ u128(0x8000000080000000, 0x8000000080000000);
            v12 = f32_max_x86(0.35f, v12 * as_f32((uint32_t)sub_14541e760(insert128(v23, as_u32(f32_max_x86(as_f32((uint32_t)v23), v22)), 0, 32), 0.5f, 1.5f, 0.45f, 0x3f000000, 1)));
            v4 = as_f32(a12);
        }
    }
    v24 = a1->f0x5c_f32;
    v25 = a18;
    if (__builtin_expect(!!(v24 > 1.0f), 0)) {
        v26 = v24 * 0.5f;
        if (v26 > v18 - (v15 + v12 + v20)) {
            v12 = f32_min_x86(v26, v12);
            v15 = f32_min_x86(v26, v15);
        }
    }
    v27 = v4 + v5;
    if (v25 != 0) {
        v28 = 0.25f;
    } else {
        v28 = 0.0f;
    }
    v29 = as_f32((uint32_t)v6) - as_f32((uint32_t)v1);
    v30 = as_f32(a13);
    v31 = f32_max_x86(0.0f, f32_max_x86(as_f32(as_u32(v29) ^ 0x80000000), v29) - v27) * v28;
    if (__builtin_expect(!!(v11), 1)) {
        v32 = 0.0f;
    } else {
        v32 = v12 + v31;
    }
    v33 = a16;
    v34 = as_f32((uint32_t)v6) - (v15 + v31);
    v35 = insert128(v6, as_u32(v34), 0, 32);
    v36 = v_shuffle32x4((uint128_t)v1, insert128((uint128_t)v1, as_u32(as_f32((uint32_t)v1) + v32), 0, 32), 0, 4, 2, 3);
    v37 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4((uint128_t)v1, v35, 4, 1, 2, 3), v36), (uint128_t)v1, v_shuffle32x4(v36, v35, 4, 1, 2, 3));
    v38 = v_shuffle32x4(v37, v37, 1, 1, 3, 3);
    v39 = (uint128_t)as_u32(1.0f / v2);
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = v_fmul32x4(v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), v37), v40);
    v42 = as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3));
    a3->f0x10_f32 = v42;
    a3->f0x14_f32 = f32_max_x86(v42, as_f32((uint32_t)v41));
    v43 = v_fmul32x4((uint128_t)v1, v40);
    v44 = f32_max_x86(0.0f, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < as_f32((uint32_t)v38)), v38, insert128(v38, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v38), v34), v13)), 0, 32))));
    a3->f0x8_64 = v43;
    if (__builtin_expect(!!(v30 >= 0.0f && v30 >= as_f32((uint32_t)v43) && as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3)) >= v30), 1)) {
        v45 = a1->f0xb8_f32;
        v44 = as_f32((uint32_t)sub_14541e760(a15, f32_min_x86(v45, 4.0f), v45, v30 * v2, v44, 0));
    }
    v46 = f32_min_x86(v2, v44);
    v47 = a14;
    v48 = a10;
    v49 = a7;
    v50 = a6;
    v51 = a21;
    v52 = a20;
    v53 = a19;
    v54 = a17;
    v55 = v46 / v2;
    v56 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v55 < 0.05f), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), insert128(0x3f733333, as_u32(f32_min_x86(0.95f, v55)), 0, 32));
    a3->f0x1c_32 = v56;
    a3->f0x24_f32 = v46;
    if (v33 == 0 || v7 > (int32_t)a1->f0x88_32) {
        v57 = 0x7f7fffff;
    } else {
        v58 = (void *)a1->f0x30_64;
        if (__builtin_expect(!!(v58 == NULL), 0)) {
            v57 = 0x7f7fffff;
        } else {
            sub_140f7c550(v58, &local_f8, (uint32_t)v7, v56, 0);
            v59 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            local_118 = *(uint128_t *)(v59->f0x0_64 + (a1->f0x50_32 & 0x1ffff) * v59->f0x8_32 + 112);
            sub_144dc3790(&local_118, &local_108);
            v60 = v_fsub32x4(local_f8, local_108);
            v57 = (uint32_t)sub_144f7b090(v60, v_shuffle32x4(v60, v60, 1, 1, 3, 3));
            v51 = a21;
        }
    }
    sub_1410b5c40(a3, a1, a4, v2, v13, v50, v49, v25, v30, v47, v57, v48, v54, v53, v52, v51);
    return;
}

void sub_1410b5c40(struct s_1410b5c40_0 *a1, struct s_1410b5c40_1 *a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint8_t a13, uint8_t a14, uint8_t a15, uint8_t a16)
{
    uint64_t r14;
    float v1, v3, v4, v5, v6, v7, v8, v10, v13, v14, v15, v16, v19, v20, v21, v23, v34, v35, v37, v38,
        v41, v43, v44, v46, v47, v50, v51, v53, v54, v55, v56, v58;
    uint8_t v2, v17, v22, v25, v26, v29, v33, v52;
    uint128_t v9, v11, v12, v32, v36, v39, v40, v42, v45, v48, v49, v57, v59;
    bool v18;
    uint64_t v24, v27, v28, v30;
    int32_t v31;
    uint128_t local_b8;

    v1 = as_f32(a7);
    v2 = a8;
    a1->f0x28_32 = 0;
    if ((uint8_t)sub_1410b62a0(a1, a2, v2) != 0) {
        a1->f0x28_f32 = a1->f0x28_f32 + 120.0f;
    }
    v3 = as_f32(a11);
    v4 = as_f32(a6);
    v5 = as_f32(a5);
    if (__builtin_expect(!!(!(v1 > 0.1f)), 0)) {
        if (a15 == 0) goto L_b15;
        if (a2->f0x38_64 != 0) {
            if (!(v5 >= a1->f0x0_f32 + -0.05f) || !(a1->f0x4_f32 + 0.05f >= v5)) goto L_b15;
            v6 = a1->f0x28_f32 + 180.0f;
        } else {
            if (!(v4 >= a1->f0x8_f32 + -0.05f) || !(a1->f0xc_f32 + 0.05f >= v4)) goto L_b15;
            v6 = a1->f0x28_f32 + 80.0f;
        }
    } else {
        if (a16 == 0) {
            v7 = 15.0f;
        } else {
            v8 = a1->f0x0_f32 - a1->f0x4_f32;
            v9 = (uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000);
            v10 = f32_max_x86(as_f32((uint32_t)v9), v8);
            if (a1->f0x31_8 == 0) {
                v11 = insert128(v9, as_u32(v10), 0, 32);
            } else {
                v11 = insert128(v9, as_u32(f32_max_x86(v10, a3)), 0, 32);
            }
            v12 = sub_14541e760(v11, 0.25f, 4.0f, 0.0f, 0x41700000, 0);
            v13 = f32_fma(a3, 2.0f, -0.15f);
            if (v13 != 0.0f) {
                v14 = as_f32((uint32_t)v11) + -0.15f;
                if (__builtin_expect(!!(v14 != 0.0f), 1)) {
                    v15 = v14 / v13;
                    v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15)));
                } else {
                    v16 = 0.0f;
                }
            } else {
                v16 = 0.0f;
            }
            v1 = v1 * f32_max_x86(0.3f, v16);
            v7 = as_f32((uint32_t)v12);
        }
        v17 = (uint8_t)(v_fcmp_ole32x4((uint128_t)as_u32(a1->f0x8_f32 + -0.05f), (uint128_t)as_u32(v4)) & v_fcmp_ole32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(a1->f0xc_f32 + 0.05f))) & 1;
        v18 = v17 == 0;
        if (__builtin_expect(!!(v17 != 0), 0)) {
            v19 = f32_fma(v1, 75.0f, 50.0f);
        } else {
            v19 = 0.0f;
        }
        v20 = v1 * 40.0f;
        if (__builtin_expect(!!(v18), 1)) {
            v21 = 0.0f;
        } else {
            v21 = v20 + 10.0f;
        }
        v22 = a2->f0x9c_8;
        v23 = v19 + v7;
        v24 = (uint32_t)((r14 & 0xffffffffffffff00) | v22);
        v25 = v22 & 0x40;
        v26 = v25 >> 6;
        v27 = (v24 & 0xffffffffffffff00) | v26;
        ((void (*)(FD_ANYARGS))sub_1410b6430)(a1, v26, a4,   &v28);
        if ((uint8_t)v28 != 0) {
            v6 = v23 + v20 + a1->f0x28_f32;
            v29 = 1;
            goto L_b36;
        }
        ((void (*)(FD_ANYARGS))sub_1410b64f0)(a1, v26, a4,   &v30);
        if (__builtin_expect(!!((uint8_t)v30 != 0), 0)) {
            v6 = f32_fma(v1, 20.0f, v23) + a1->f0x28_f32;
            v29 = 1;
            goto L_b36;
        }
        v31 = a1->f0x0_32;
        v32 = a1->f0x4_32;
        if (__builtin_expect(!!((uint8_t)sub_1410b6570(v31, v32, v27, a4) == 0), 1)) {
            if (v25 == 0) goto L_b15;
            if ((uint8_t)sub_1410b6570(v31, v32, 0, a4) == 0) {
                v29 = 0;
                goto L_b16;
            }
        }
        v6 = f32_fma(v1, 15.0f, v21) + a1->f0x28_f32;
    }
    v29 = 0;
L_b36:
    a1->f0x28_f32 = v6;
    goto L_b16;
L_b15:
    v29 = 0;
L_b16:
    v33 = a14;
    if (3.4028235e38f > v3) {
        v34 = v3 - a2->f0x54_f32;
        v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v36 = fmodf(v35 + v34, 6.2831855f);
        v37 = as_f32((uint32_t)v36) - v35;
        v38 = a2->f0x58_f32;
        v39 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v36, as_u32(v37), 0, 32));
        v40 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
        v41 = f32_max_x86(as_f32((uint32_t)v40), as_f32((uint32_t)v39));
        v42 = insert128(v40, as_u32(v41), 0, 32);
        if (v38 > v41) {
            v43 = *(float_u *)(g_146171a28 + ((uint64_t)(a2->f0x38_64 == 0) << 2));
            if (v29 == 0) {
                v43 = as_f32((uint32_t)sub_14541e760(v42, 0.08f, v38, v43, 0x40a00000, 0));
            }
            a1->f0x28_f32 = v43 + a1->f0x28_f32;
        }
    }
    if (v33 != 0) {
        v44 = 0.25f;
    } else {
        v44 = 0.8f;
    }
    v45 = a1->f0x4_32;
    v46 = as_f32(a9);
    if ((uint8_t)sub_1410b6210(a1->f0x0_32, v45, v5) != 0) {
        v47 = v44 * 95.0f;
    } else {
        v48 = a1->f0x0_64;
        local_b8 = v48;
        ((void (*)(FD_ANYARGS))sub_1410b63c0)(&local_b8, v5,   &v49);
        v47 = v44 * as_f32((uint32_t)v49);
        v45 = v_shuffle32x4(v48, v48, 1, 1, 3, 3);
    }
    v50 = v47 + a1->f0x28_f32;
    v51 = v50;
    v52 = a13;
    if (__builtin_expect(!!(v46 >= 0.0f), 0)) {
        v53 = as_f32(a10);
        if (__builtin_expect(!!(v53 > 0.0f), 0)) {
            v54 = a1->f0x8_f32;
            v55 = a1->f0xc_f32;
            if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_ugt32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v46)) | (uint32_t)v_fcmp_ugt32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v55))) & 1) == 0), 0)) {
                v51 = f32_fma(v53, 125.0f, v50);
            }
            if ((0.5f > v46 && 0.5f > v54) || (v46 > 0.5f && v55 > 0.5f)) {
                v51 = f32_fma(v53, 50.0f, v51);
            }
        }
    }
    if (__builtin_expect(!!(v52 != 0), 0)) {
        v56 = a1->f0x1c_f32 - as_f32(a12);
        v57 = (uint128_t)as_u32(v56) ^ u128(0x8000000080000000, 0x8000000080000000);
        v58 = f32_max_x86(as_f32((uint32_t)v57), v56);
        v59 = insert128(v57, as_u32(v58), 0, 32);
        if (0.45f > v58) {
            v51 = v51 + as_f32((uint32_t)sub_14541e760(v59, 0.0f, 0.45f, 0.0f, 0x43960000, 1));
        }
    }
    a1->f0x28_f32 = v51 + as_f32((uint32_t)sub_1410b6230(a1->f0x0_32, v45, v2));
    return;
}

uint64_t sub_1410b6210(uint128_t a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1;

    v1 = v_fcmp_ole32x4(a1, a3) & v_fcmp_ole32x4(a3, a2);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

float sub_1410b6230(float a1, uint128_t a2, uint8_t a3)
{
    float v1, v4, v5;
    uint128_t v2, v3;

    v1 = as_f32((uint32_t)a2) - a1;
    v2 = insert128(a2, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2), v1)), 0, 32);
    if (a3 != 0) {
        v4 = 2.0f;
    } else {
        v4 = 1.0f;
    }
    v5 = as_f32((uint32_t)sub_14541e760(v3, 0.0f, 4.0f, 0.0f, 0x42480000, 0)) * v4;
    return v5;
}

int8_t sub_1410b62a0(struct s_1410b62a0_0 *a1, struct s_1410b62a0_1 *a2, uint8_t a3)
{
    uint128_t v1;
    float v2, v3;

    v1 = sub_1410b6320(a2);
    if (__builtin_expect(!!(a2->f0x38_64 != 0), 0)) {
        v2 = a1->f0x4_f32 - a1->f0x0_f32;
        return f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2) + 0.1f > as_f32((uint32_t)v1);
    }
    if ((a2->f0x9c_8 & 8) == 0) {
        v2 = a1->f0x4_f32 - a1->f0x0_f32;
        return f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2) + 0.1f > as_f32((uint32_t)v1);
    }
    if (a3 != 0) {
        v3 = 0.9f;
    } else {
        v3 = 0.6f;
    }
    v1 = insert128(v1, as_u32(as_f32((uint32_t)v1) * v3), 0, 32);
    v2 = a1->f0x4_f32 - a1->f0x0_f32;
    return f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2) + 0.1f > as_f32((uint32_t)v1);
}

float sub_1410b6320(struct s_1410b6320_0 *a1)
{
    struct s_1410b6320_32 *v1;
    struct s_1410b6320_34 *v2;
    float v3;
    uint32_t v4, v7, v8, v11;
    struct s_14541a640_0 *v5, *v9;
    struct s_1410b6320_33 *v6;
    uint128_t v10, v12;

    v1 = (struct s_1410b6320_32 *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1410b6320_34 *)v1->f0x20_64;
        v3 = v2->f0x40_f32 - v2->f0x30_f32;
    } else {
        v4 = a1->f0x50_32;
        if (v4 == 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = NULL;
            } else {
                if ((v8 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    v9 = (struct s_14541a640_0 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
                    ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v9, 0,   &v10);
                    v3 = as_f32((uint32_t)v10) + as_f32((uint32_t)v10);
                    if (__builtin_expect(!!((a1->f0x9c_8 & 8) == 0), 0)) {
                        v11 = as_u32(v3 + 0.15f);
                    } else {
                        v11 = as_u32(f32_max_x86(v3, a1->f0x74_f32 + 0.15f));
                    }
                    return as_f32(v11);
                }
                v5 = NULL;
            }
        }
        ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v5, 0,   &v12);
        v3 = as_f32((uint32_t)v12) + as_f32((uint32_t)v12);
    }
    if ((a1->f0x9c_8 & 8) == 0) {
        v11 = as_u32(v3 + 0.15f);
    } else {
        v11 = as_u32(f32_max_x86(v3, a1->f0x74_f32 + 0.15f));
    }
    return as_f32(v11);
}

void sub_1410b63c0(struct s_1410b63c0_0 *a1, uint128_t a2)
{
    uint128_t v1, v2, v3, v4, v6;
    float v5;

    v1 = *(uint128_t *)a1;
    v2 = (uint32_t)a2;
    v3 = v_fsub32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1);
    v4 = v_fmax_x86_32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3);
    v5 = as_f32((uint32_t)a2) - as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3))), 0, 32), v1, (uint128_t)a1->f0x4_32));
    v6 = insert128(a2, as_u32(v5), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_14541e760(insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6), v5)), 0, 32), 0.0f, 2.0f, 0.0f, 0x42820000, 1);
    return;
}

void sub_1410b6430(struct s_1410b6430_0 *a1, uint8_t a2, uint128_t a3)
{
    float v1, v5;
    uint128_t v2, v3, v4;

    if (a2 != 0) {
        v1 = a1->f0x1c_f32;
        if (v1 >= 0.35f && 0.65f >= v1) {
            return;
        }
        if (a1->f0x0_f32 > as_f32((uint32_t)a3) * 0.35f) {
            if (as_f32((uint32_t)a3) * 0.65f > a1->f0x4_f32) {
                return;
            }
        }
    } else {
        v2 = insert128(a3, as_u32(as_f32((uint32_t)a3) * 0.5f), 0, 32);
        v3 = a1->f0x0_32;
        v4 = a1->f0x4_32;
        v5 = a1->f0x1c_f32;
        if (*(uint8_t *)&g_146b43660 != 1) {
            if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v3, v2) & (uint32_t)v_fcmp_olt32x4(v4, v2)) & 1) != 0) {
                return;
            }
            if (0.5f > v5) {
                return;
            }
        } else if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v2, v3) & (uint32_t)v_fcmp_olt32x4(v2, v4)) & 1) != 0 || v5 > 0.5f) {
            return;
        }
    }
    return;
}

void sub_1410b64f0(struct s_1410b64f0_0 *a1, uint8_t a2, float a3)
{
    float v1, v2, v3;

    if (a2 != 0) {
        if (!(a1->f0x0_f32 > f32_fma(a3, 0.35f, -0.25f))) {
            return;
        }
        v1 = f32_fma(a3, 0.65f, 0.25f);
        v2 = a1->f0x4_f32;
    } else {
        v3 = a3 * 0.5f;
        v1 = a1->f0x24_f32;
        if (*(uint8_t *)&g_146b43660 != 1) {
            if (!(v3 + 0.25f > v1)) {
                return;
            }
            return;
        }
        v2 = v3 + -0.25f;
    }
    if (v1 > v2) {
        return;
    }
    return;
}

uint64_t sub_1410b6570(float a1, uint128_t a2, uint8_t a3, uint128_t a4)
{
    uint64_t rax;
    float v1, v3, v6;
    uint128_t v2, v4;
    uint64_t v5;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = as_f32((uint32_t)a4) * 0.35f;
        v2 = insert128(a4, as_u32(v1), 0, 32);
        v3 = as_f32((uint32_t)a4) * 0.65f;
        v4 = insert128(a4, as_u32(v3), 0, 32);
        if (__builtin_expect(!!(!(a1 > v1) || !(v3 > a1)), 1)) {
            v5 = (uint32_t)(v_fcmp_olt32x4(v2, a2) & v_fcmp_olt32x4(a2, v4));
        } else {
            v5 = (rax & 0xffffffffffffff00) | 1;
        }
    } else {
        v6 = as_f32((uint32_t)a4) * 0.5f;
        if (__builtin_expect(!!(*(uint8_t *)&g_146b43660 != 1), 0)) {
            v5 = (rax & 0xffffffffffffff00) | 1;
            if (v6 > a1) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            if (v6 > as_f32((uint32_t)a2)) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
        } else {
            v5 = (rax & 0xffffffffffffff00) | 1;
            if (a1 > v6 || as_f32((uint32_t)a2) > v6) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
        }
        v5 = 0;
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

void sub_1410b65e0(struct s_1410b65e0_0 *a1, struct s_1410b65e0_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18, v25, v27, v36, v40, v41;
    void *v3, *v11, *v14, *v21, *v22, *v23, *v24, *v26, *v35, *v45, *v51;
    uint128_t v8, v12;
    uint64_t v19, v20, v28, v31, v42, v43, v46, v49;
    uint16_t v29, v30, v47, v48, v52;
    v256_t v32, v34, v39, v54;
    struct s_1410b65e0_35 *v33;
    struct s_1410b65e0_32 *v37, *v53, *v55;
    bool v38;
    struct s_1410b65e0_33 *v44;
    struct s_1410b65e0_34 *v50;
    uint8_t local_58[17];

    v1 = a1->f0xe8_32;
    if (v1 != 0) {
        v2 = a2->f0x38_32;
        v3 = (void *)a1->f0xf0_64;
        v4 = v1 - 1;
        v5 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = ((char *)(v3)) + (uint64_t)v10 * 528;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v14)) + (v16 << 5)) != v2) goto continue_1410b7060;
                    if ((v16 | (v10 << 4)) == -1) goto break_b6;
                    sub_1410b70d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 232)), ((struct s_1400155c0_1 *)(local_58)), ((char *)((void *)a2)) + 56);
                    v17 = *(uint32_u *)&local_58[12];
                    v18 = v17 & 0xf;
                    v19 = v17 >> 4;
                    if (__builtin_expect(!!(*(uint8_t *)&local_58[16] == 1), 0)) {
                        v20 = (v18 << 5) + (v19 * 528 + *(uint64_u *)local_58);
                        v21 = (void *)(v20 + 24);
                        v22 = (void *)(v20 + 32);
                        v23 = (void *)(v20 + 34);
                        *(uint32_u *)(v20 + 16) = a2->f0x38_32;
                        *(uint64_u *)v21 = 0;
                        *(uint32_u *)v22 = 0;
                        *(uint16_u *)(v20 + 44) = 0;
                        v24 = (void *)sub_144d9c140(16, 1024);
                        v25 = 0;
                        v26 = NULL;
                        v27 = 16;
                    } else {
                        v28 = (v18 << 5) + (v19 * 528 + *(uint64_u *)local_58);
                        v22 = (void *)(v28 + 32);
                        v29 = *(uint16_u *)v22;
                        v23 = (void *)(v28 + 34);
                        v30 = *(uint16_u *)v23;
                        v21 = (void *)(v28 + 24);
                        v26 = *(ptr_u *)v21;
                        if (__builtin_expect(!!(v29 != v30), 1)) {
                            v31 = v29;
                            v24 = v26;
                            goto L_b31;
                        }
                        v27 = (uint64_t)v30 + 16;
                        v24 = (void *)sub_144d9c140(16, v27 << 6);
                        if (v30 == 0) {
                            v25 = v30;
                        } else {
                            if (__builtin_expect(!!(v30 == 1), 1)) {
                                v32 = *(v256_u *)v26;
                                *(v256_u *)(((char *)(v24)) + 32) = *(v256_u *)(((char *)(v26)) + 32);
                                *(v256_u *)v24 = v32;
                                v33 = ((struct s_1410b65e0_35 *)(((char *)(v24)) + ((uint32_t)v30 << 6)));
                                goto L_b28;
                            }
                            memcpy(v24, v26, (uint32_t)v30 << 6);
                            v25 = v30;
                        }
                    }
                    v33 = ((struct s_1410b65e0_35 *)(((char *)(v24)) + (v25 << 6)));
                    if (__builtin_expect(!!(v24 != NULL), 0)) {
                    L_b28:
                        v33->f0x38_32 = 0xffffffff;
                        *(v256_u *)v33 = v256(0, 0, 0, 0);
                        v33->f0x20_64 = 0;
                        v33->f0x2c_64 = 0;
                        v33->f0x33_32 = 0;
                        v33->f0x37_8 = 1;
                        v33->f0x28_8 = 0;
                    }
                    v33->f0x78_32 = 0xffffffff;
                    *(v256_u *)(((char *)((void *)v33)) + 64) = v256(0, 0, 0, 0);
                    v33->f0x60_64 = 0;
                    v33->f0x73_32 = 0;
                    v33->f0x6c_64 = 0;
                    v33->f0x68_8 = 0;
                    v33->f0x77_8 = 1;
                    v33->f0xb8_32 = 0xffffffff;
                    *(v256_u *)(((char *)((void *)v33)) + 128) = v256(0, 0, 0, 0);
                    v33->f0xa0_64 = 0;
                    v33->f0xb3_32 = 0;
                    v33->f0xac_64 = 0;
                    v33->f0xa8_8 = 0;
                    v33->f0xb7_8 = 1;
                    v33->f0xf8_32 = 0xffffffff;
                    *(v256_u *)(((char *)((void *)v33)) + 192) = v256(0, 0, 0, 0);
                    v33->f0xe0_32 = 0;
                    v33->f0xf3_32 = 0;
                    v33->f0xec_64 = 0;
                    v33->f0xe4_32 = 0;
                    v33->f0xe8_8 = 0;
                    v33->f0xf7_8 = 1;
                    v33->f0x138_32 = 0xffffffff;
                    *(v256_u *)(((char *)((void *)v33)) + 256) = v256(0, 0, 0, 0);
                    v33->f0x120_64 = 0;
                    v33->f0x12c_64 = 0;
                    v33->f0x133_32 = 0;
                    v33->f0x128_8 = 0;
                    v33->f0x137_8 = 1;
                    v33->f0x178_32 = 0xffffffff;
                    *(v256_u *)(((char *)((void *)v33)) + 320) = v256(0, 0, 0, 0);
                    v33->f0x160_64 = 0;
                    v33->f0x16c_64 = 0;
                    v33->f0x173_32 = 0;
                    v33->f0x168_8 = 0;
                    v33->f0x177_8 = 1;
                    v33->f0x1b8_32 = 0xffffffff;
                    v33->f0x1a0_64 = 0;
                    *(v256_u *)(((char *)((void *)v33)) + 384) = v256(0, 0, 0, 0);
                    v33->f0x1b3_32 = 0;
                    v33->f0x1ac_64 = 0;
                    v33->f0x1a8_8 = 0;
                    v33->f0x1b7_8 = 1;
                    v33->f0x1f8_32 = 0xffffffff;
                    *(v256_u *)(((char *)((void *)v33)) + 448) = v256(0, 0, 0, 0);
                    v33->f0x1e0_64 = 0;
                    v33->f0x1f3_32 = 0;
                    v33->f0x1ec_64 = 0;
                    v33->f0x1e8_8 = 0;
                    v33->f0x1f7_8 = 1;
                    v33->f0x238_32 = 0xffffffff;
                    v33->f0x220_32 = 0;
                    *(v256_u *)(((char *)((void *)v33)) + 512) = v256(0, 0, 0, 0);
                    v33->f0x233_32 = 0;
                    v33->f0x22c_64 = 0;
                    v33->f0x237_8 = 1;
                    v33->f0x228_8 = 0;
                    v33->f0x224_32 = 0;
                    v33->f0x278_32 = 0xffffffff;
                    v33->f0x260_32 = 0;
                    *(v256_u *)(((char *)((void *)v33)) + 576) = v256(0, 0, 0, 0);
                    v33->f0x273_32 = 0;
                    v33->f0x26c_64 = 0;
                    v33->f0x277_8 = 1;
                    v33->f0x268_8 = 0;
                    v33->f0x264_32 = 0;
                    v33->f0x2b8_32 = 0xffffffff;
                    v33->f0x2a0_32 = 0;
                    *(v256_u *)(((char *)((void *)v33)) + 640) = v256(0, 0, 0, 0);
                    v33->f0x2b3_32 = 0;
                    v33->f0x2b7_8 = 1;
                    v33->f0x2ac_64 = 0;
                    v33->f0x2a8_8 = 0;
                    v33->f0x2a4_32 = 0;
                    v33->f0x2f8_32 = 0xffffffff;
                    v33->f0x2e0_32 = 0;
                    *(v256_u *)(((char *)((void *)v33)) + 704) = v256(0, 0, 0, 0);
                    v33->f0x2f3_32 = 0;
                    v33->f0x2ec_64 = 0;
                    v33->f0x2f7_8 = 1;
                    v33->f0x2e8_8 = 0;
                    v33->f0x2e4_32 = 0;
                    v33->f0x338_32 = 0xffffffff;
                    v33->f0x320_32 = 0;
                    *(v256_u *)(((char *)((void *)v33)) + 768) = v256(0, 0, 0, 0);
                    v33->f0x333_32 = 0;
                    v33->f0x32c_64 = 0;
                    v33->f0x337_8 = 1;
                    v33->f0x328_8 = 0;
                    v33->f0x324_32 = 0;
                    v33->f0x378_32 = 0xffffffff;
                    v33->f0x360_32 = 0;
                    *(v256_u *)(((char *)((void *)v33)) + 832) = v256(0, 0, 0, 0);
                    v33->f0x373_32 = 0;
                    v33->f0x36c_64 = 0;
                    v33->f0x377_8 = 1;
                    v33->f0x368_8 = 0;
                    v33->f0x364_32 = 0;
                    v33->f0x3b8_32 = 0xffffffff;
                    v33->f0x3a0_32 = 0;
                    *(v256_u *)(((char *)((void *)v33)) + 896) = v256(0, 0, 0, 0);
                    v33->f0x3b3_32 = 0;
                    v33->f0x3ac_64 = 0;
                    v33->f0x3b7_8 = 1;
                    v33->f0x3a8_8 = 0;
                    v33->f0x3a4_32 = 0;
                    v33->f0x3f8_32 = 0xffffffff;
                    v33->f0x3e0_32 = 0;
                    *(v256_u *)(((char *)((void *)v33)) + 960) = v256(0, 0, 0, 0);
                    v33->f0x3f3_32 = 0;
                    v33->f0x3ec_64 = 0;
                    v33->f0x3f7_8 = 1;
                    v33->f0x3e8_8 = 0;
                    v33->f0x3e4_32 = 0;
                    if (v26 != NULL) {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 255);
                    }
                    *(uint16_u *)v23 = v27;
                    *(ptr_u *)v21 = v24;
                    v31 = *(uint16_u *)v22;
                L_b31:
                    *(uint16_u *)v22 = v31 + 1;
                    v34 = *(v256_u *)a2;
                    v35 = ((char *)(v24)) + ((uint32_t)(uint16_t)v31 << 6);
                    *(v256_u *)(((char *)(v35)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 32);
                    *(v256_u *)v35 = v34;
                    return;
                continue_1410b7060:
                    v36 = (v15 - 1) & v15;
                    v15 = v36;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b6:
    v37 = (struct s_1410b65e0_32 *)sub_144d9c140(16, 1024);
    v38 = v37 == NULL;
    if (!v38) {
        v37->f0x38_32 = 0xffffffff;
        *(v256_u *)v37 = v256(0, 0, 0, 0);
        v37->f0x20_64 = 0;
        v37->f0x33_32 = 0;
        v37->f0x2c_64 = 0;
        v37->f0x37_8 = 1;
        v37->f0x28_8 = 0;
        v37->f0x78_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v37)) + 64) = v256(0, 0, 0, 0);
        v37->f0x60_64 = 0;
        v37->f0x73_32 = 0;
        v37->f0x6c_64 = 0;
        v37->f0x77_8 = 1;
        v37->f0x68_8 = 0;
        v37->f0xb8_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v37)) + 128) = v256(0, 0, 0, 0);
        v37->f0xa0_32 = 0;
        v37->f0xb3_32 = 0;
        v37->f0xac_64 = 0;
        v37->f0xb7_8 = 1;
        v37->f0xa8_8 = 0;
        v37->f0xa4_32 = 0;
        v37->f0xf8_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v37)) + 192) = v256(0, 0, 0, 0);
        v37->f0xe0_64 = 0;
        v37->f0xf3_32 = 0;
        v37->f0xec_64 = 0;
        v37->f0xf7_8 = 1;
        v37->f0xe8_8 = 0;
        v37->f0x120_64 = 0;
        v37->f0x138_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v37)) + 256) = v256(0, 0, 0, 0);
        v37->f0x133_32 = 0;
        v37->f0x12c_64 = 0;
        v37->f0x137_8 = 1;
        v37->f0x128_8 = 0;
        v37->f0x160_32 = 0;
        v37->f0x178_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v37)) + 320) = v256(0, 0, 0, 0);
        v37->f0x173_32 = 0;
        v37->f0x16c_64 = 0;
        v37->f0x177_8 = 1;
        v37->f0x168_8 = 0;
        v37->f0x164_32 = 0;
        v37->f0x1a0_32 = 0;
        v37->f0x1b8_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v37)) + 384) = v256(0, 0, 0, 0);
        v37->f0x1b3_32 = 0;
        v37->f0x1ac_64 = 0;
        v37->f0x1b7_8 = 1;
        v37->f0x1a8_8 = 0;
        v37->f0x1a4_32 = 0;
        v37->f0x1e0_32 = 0;
        v37->f0x1f8_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v37)) + 448) = v256(0, 0, 0, 0);
        v37->f0x1f3_32 = 0;
        v37->f0x1ec_64 = 0;
        v37->f0x1f7_8 = 1;
        v37->f0x1e8_8 = 0;
        v37->f0x1e4_32 = 0;
        v37->f0x220_32 = 0;
        v37->f0x238_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v37)) + 512) = v256(0, 0, 0, 0);
        v37->f0x233_32 = 0;
        v37->f0x22c_64 = 0;
        v37->f0x237_8 = 1;
        v37->f0x228_8 = 0;
        v37->f0x224_32 = 0;
        v37->f0x260_32 = 0;
        v37->f0x278_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v37)) + 576) = v256(0, 0, 0, 0);
        v37->f0x273_32 = 0;
        v37->f0x26c_64 = 0;
        v37->f0x277_8 = 1;
        v37->f0x268_8 = 0;
        v37->f0x264_32 = 0;
        v37->f0x2a0_32 = 0;
        v37->f0x2b8_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v37)) + 640) = v256(0, 0, 0, 0);
        v37->f0x2b3_32 = 0;
        v37->f0x2ac_64 = 0;
        v37->f0x2b7_8 = 1;
        v37->f0x2a8_8 = 0;
        v37->f0x2a4_32 = 0;
        v37->f0x2e0_32 = 0;
        v37->f0x2f8_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v37)) + 704) = v256(0, 0, 0, 0);
        v37->f0x2f3_32 = 0;
        v37->f0x2ec_64 = 0;
        v37->f0x2f7_8 = 1;
        v37->f0x2e8_8 = 0;
        v37->f0x2e4_32 = 0;
        v37->f0x320_32 = 0;
        v37->f0x338_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v37)) + 768) = v256(0, 0, 0, 0);
        v37->f0x333_32 = 0;
        v37->f0x32c_64 = 0;
        v37->f0x337_8 = 1;
        v37->f0x328_8 = 0;
        v37->f0x324_32 = 0;
        v37->f0x360_32 = 0;
        v37->f0x378_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v37)) + 832) = v256(0, 0, 0, 0);
        v37->f0x373_32 = 0;
        v37->f0x36c_64 = 0;
        v37->f0x377_8 = 1;
        v37->f0x368_8 = 0;
        v37->f0x364_32 = 0;
        v37->f0x3a0_32 = 0;
        v37->f0x3b8_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v37)) + 896) = v256(0, 0, 0, 0);
        v37->f0x3b3_32 = 0;
        v37->f0x3ac_64 = 0;
        v37->f0x3b7_8 = 1;
        v37->f0x3a8_8 = 0;
        v37->f0x3a4_32 = 0;
        v37->f0x3e0_32 = 0;
        v37->f0x3f8_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v37)) + 960) = v256(0, 0, 0, 0);
        v37->f0x3f3_32 = 0;
        v37->f0x3ec_64 = 0;
        v37->f0x3f7_8 = 1;
        v37->f0x3e8_8 = 0;
        v37->f0x3e4_32 = 0;
    }
    v39 = *(v256_u *)a2;
    *(v256_u *)&v37->f0x20_64 = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)v37 = v39;
    sub_1410b70d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 232)), ((struct s_1400155c0_1 *)(local_58)), ((char *)((void *)a2)) + 56);
    v40 = *(uint32_u *)&local_58[12];
    v41 = v40 & 0xf;
    v42 = v40 >> 4;
    if (*(uint8_t *)&local_58[16] == 1) {
        v43 = (v41 << 5) + (v42 * 528 + *(uint64_u *)local_58);
        v44 = (struct s_1410b65e0_33 *)(v43 + 24);
        v45 = (void *)(v43 + 32);
        *(uint32_u *)(v43 + 16) = a2->f0x38_32;
        v44->f0x0_64 = 0;
        *(uint32_u *)v45 = 0;
        *(uint16_u *)(v43 + 44) = 0;
    } else {
        v46 = (v41 << 5) + (v42 * 528 + *(uint64_u *)local_58);
        v45 = (void *)(v46 + 32);
        v47 = *(uint16_u *)v45;
        v44 = (struct s_1410b65e0_33 *)(v46 + 24);
        if (__builtin_expect(!!(v47 == 1 || *(uint16_u *)(v46 + 34) == 0), 1)) {
            v48 = v47;
        } else {
            v49 = v44->f0x0_64;
            if (v49 == 0) goto L_b12;
            sub_144d9c130(v49);
            v48 = *(uint16_u *)v45;
        }
        if (v48 == 1) {
            v50 = (struct s_1410b65e0_34 *)v44->f0x0_64;
            v51 = ((char *)((void *)v37)) + 64;
            goto L_b16;
        }
    }
L_b12:
    v44->f0x8_32 = 0x10001;
    v50 = (struct s_1410b65e0_34 *)sub_144d9c140(16, 64);
    if (v50 != NULL) {
        v50->f0x38_32 = 0xffffffff;
        *(v256_u *)v50 = v256(0, 0, 0, 0);
        v50->f0x20_64 = 0;
        v50->f0x2c_64 = 0;
        v50->f0x33_32 = 0;
        v50->f0x37_8 = 1;
        v50->f0x28_8 = 0;
    }
    v44->f0x0_64 = (uint64_t)v50;
    v52 = *(uint16_u *)v45;
    if (v52 == 0) {
        v44->f0x14_8 = a3;
        v44->f0x15_8 = 0;
        sub_144d9c130(((uint64_t)(v37))); return;
    }
    v51 = ((char *)((void *)v37)) + ((uint32_t)v52 << 6);
L_b16:
    v53 = v37;
    do {
        v54 = *(v256_u *)v53;
        v55 = ((struct s_1410b65e0_32 *)(((char *)((void *)v53)) + 64));
        *(v256_u *)&v50->f0x20_64 = *(v256_u *)&v53->f0x20_64;
        *(v256_u *)v50 = v54;
        v53 = v55;
        v50 = ((struct s_1410b65e0_34 *)(((char *)((void *)v50)) + 64));
    } while (v53 != v51);
    v44->f0x14_8 = a3;
    v44->f0x15_8 = 0;
    if (v38) {
        return;
    }
    sub_144d9c130(((uint64_t)(v37))); return;
}

void sub_1410b70d0(struct s_1410b70d0_0 *a1, struct s_1410b70d0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v29, v30, v31, v32, v48, v49, v50, v51, v52, v57, v58;
    void *v2, *v12, *v15, *v28, *v43, *v44, *v46, *v47, *v53, *v55, *v59, *v60, *v61;
    uint8_t v10;
    uint128_t v13, v56;
    uint64_t v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v54, v62;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v6;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 528;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v14 != 0), 1)) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v15)) + (v17 << 5)) != v5) goto continue_1410b71f8;
                        v19 = v17 | (v11 << 4);
                        v18 = v1 << 4;
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v21 >> 4) * 528 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b10;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b10:
                        a2->f0x8_32 = v18;
                        a2->f0xc_32 = v20;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1410b71f8:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v25 = a1->f0x4_32;
            if (v25 != v1 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(((char *)(v12)) + v26) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v27 = (v11 << 4) | v26;
                v28 = (void *)a1->f0x8_64;
                v29 = a1->f0x0_32 << 4;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 528 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                a2->f0x0_64 = (uint64_t)v28;
                a2->f0x8_32 = v29;
                a2->f0xc_32 = v30;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v25;
            v4 = v1;
        }
        v32 = v3 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 528;
        v40 = sub_144d9c140(16, v39);
        a1->f0x8_64 = v40;
        a1->f0x0_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v41))) + 8) = 0x8080808080808080;
            v41 = v41 + 528;
        } while (v39 != v41);
        if (v4 != 0) {
            v42 = (uint64_t)v4 * 528 + (uint64_t)v2;
            v43 = v2;
            for (;;) {
                v44 = ((char *)(v43)) + 16;
                v45 = 0;
                do {
                    v46 = ((char *)(v43)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b29;
                    v47 = ((char *)(v44)) + (v45 << 5);
                    v48 = *(uint32_u *)v47;
                    v49 = a1->f0x0_32 - 1;
                    v50 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
                    v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                    v52 = (v51 >> 16) ^ v51;
                    v53 = (void *)a1->f0x8_64;
                    v54 = (v52 >> 7) & v49;
                    for (;;) {
                        v55 = ((char *)(v53)) + v54 * 528;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v49;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(((char *)(v55)) + v58) = (uint8_t)v52 & 0x7f;
                    v59 = ((char *)(v55)) + (v58 << 5);
                    *(uint32_u *)(((char *)(v59)) + 16) = *(uint32_u *)v47;
                    v60 = ((char *)(v47)) + 8;
                    *(uint64_u *)(((char *)(v59)) + 24) = *(uint64_u *)v60;
                    v61 = ((char *)(v47)) + 16;
                    *(uint32_u *)(((char *)(v59)) + 32) = *(uint32_u *)v61;
                    *(uint64_u *)v60 = 0;
                    *(uint32_u *)v61 = 0;
                    *(uint16_u *)(((char *)(v59)) + 44) = *(uint16_u *)(((char *)(v47)) + 28);
                    *(uint32_u *)(((char *)(v59)) + 40) = *(uint32_u *)(((char *)(v47)) + 24);
                    *(uint8_t *)v46 = 128;
                    if (*(uint16_u *)(((char *)(v47)) + 18) == 0) goto continue_b29;
                    v62 = *(uint64_u *)v60;
                    if (v62 != 0) {
                        sub_144d9c130(v62);
                    }
                continue_b29:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = ((char *)(v43)) + 528;
                if ((uint64_t)v43 == v42) break;
            }
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_1410b74b0(struct s_1410b74b0_0 *a1, void *a2)
{
    void *v1, *v10, *v23, *v24, *v26, *v27, *v29, *v31, *v35;
    float v2, v7, v11, v14, v17, v18, v19, v25;
    uint16_t v3, v4, v20, v28;
    uint64_t v5, v6, v8, v9, v13, v15, v22, v34;
    uint32_t v12, v16, v30;
    uint8_t v21;
    v256_t v32;
    struct s_1410b74b0_32 *v33;
    uint128_t local_d8;
    uint128_t local_c8;
    uint32_t local_b8;

    v1 = ((char *)(a2)) + 304;
    if ((uint8_t)sub_1451c15c0(((struct s_1402b1050_0 *)(v1))) == 0) {
        return;
    }
    local_c8 = 0;
    local_d8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_144e2ce30(((struct s_1402b1050_0 *)(v1)), &local_b8, &local_c8, &local_d8);
    v2 = as_f32(local_b8);
    v3 = a1->f0x8_16;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = v3;
        v5 = 56;
        v6 = 0;
        v7 = 0.0f;
        do {
            v8 = v4;
            v9 = a1->f0x0_64 + v5;
            if (*(uint8_t *)(v9 - 2) != 1) goto continue_b27;
            v10 = (void *)(v9 - 8);
            v11 = *(float_u *)v10;
            if (0.0f > v11) goto continue_b27;
            v12 = *(uint32_u *)v9;
            v13 = (uint32_t)(v8 + 0xffffffff);
            if (__builtin_expect(!!(v12 == -1 && v6 == v13), 0)) {
                if (__builtin_expect(!!(v2 > v7), 0)) {
                    v14 = v2 - v7;
                    if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))), v14) > 0.05f), 0)) {
                        v15 = a1->f0x20_16;
                        v16 = 0xffffffff;
                        goto L_b25;
                    }
                }
                goto continue_b27;
            }
            if (v12 == -1) goto continue_b27;
            v17 = *(float_u *)(v9 - 12);
            if (!(v17 > v7)) {
                v18 = v11;
            } else {
                v19 = v17 - v7;
                if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000))), v19) > 0.05f)) {
                    v18 = v11;
                } else {
                    v20 = a1->f0x20_16;
                    v21 = 0.0f >= v7;
                    if (__builtin_expect(!!(v20 == a1->f0x22_16), 0)) {
                        sub_1410bb690(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 24)), (uint64_t)v20 + 16, v20);
                        v22 = a1->f0x20_16;
                    } else {
                        v22 = v20;
                    }
                    v23 = (void *)a1->f0x18_64;
                    a1->f0x20_16 = v22 + 1;
                    v24 = ((char *)(v23)) + ((uint32_t)(uint16_t)v22 << 6);
                    *(v256_u *)(((char *)(v24)) + 9) = v256(0, 0, 0, 0);
                    *(v256_u *)v24 = v256(0, 0, 0, 0);
                    *(float_u *)(((char *)(v24)) + 44) = v7;
                    *(float_u *)(((char *)(v24)) + 48) = v17;
                    *(uint8_t *)(((char *)(v24)) + 52) = v21;
                    *(uint16_u *)(((char *)(v24)) + 53) = 0;
                    *(uint8_t *)(((char *)(v24)) + 55) = 1;
                    *(uint32_u *)(((char *)(v24)) + 56) = v12;
                    v8 = a1->f0x8_16;
                    v18 = *(float_u *)v10;
                    v13 = (uint32_t)(v8 + 0xffffffff);
                    v4 = v8;
                }
            }
            v7 = f32_max_x86(0.0f, v18);
            if (v6 != v13 || !(v2 > v7)) goto continue_b27;
            v25 = v2 - v7;
            if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v25) ^ u128(0x8000000080000000, 0x8000000080000000))), v25) > 0.05f)) goto continue_b27;
            v15 = a1->f0x20_16;
            v16 = *(uint32_u *)v9;
        L_b25:
            if (__builtin_expect(!!((uint16_t)v15 == a1->f0x22_16), 0)) {
                sub_1410bb690(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 24)), (uint64_t)(uint16_t)v15 + 16, (uint16_t)v15);
                v15 = a1->f0x20_16;
            }
            v26 = (void *)a1->f0x18_64;
            a1->f0x20_16 = v15 + 1;
            v27 = ((char *)(v26)) + ((uint32_t)(uint16_t)v15 << 6);
            *(v256_u *)(((char *)(v27)) + 9) = v256(0, 0, 0, 0);
            *(v256_u *)v27 = v256(0, 0, 0, 0);
            *(float_u *)(((char *)(v27)) + 44) = v7;
            *(float_u *)(((char *)(v27)) + 48) = v2;
            *(uint32_u *)(((char *)(v27)) + 52) = 0x1000001;
            *(uint32_u *)(((char *)(v27)) + 56) = v16;
            v8 = a1->f0x8_16;
            v4 = v8;
        continue_b27:
            v6 = v6 + 1;
            v5 = v5 + 64;
        } while (v6 < v8);
        if (v4 != 0) {
            return;
        }
    } else {
        v7 = 0.0f;
    }
    v28 = a1->f0x20_16;
    v29 = (void *)a1->f0x18_64;
    if (v28 == a1->f0x22_16) {
        v30 = (uint64_t)v28 + 16;
        v31 = (void *)sub_144d9c140(16, v30 << 6);
        if (__builtin_expect(!!(v28 != 0), 0)) {
            if (v28 == 1) {
                v32 = *(v256_u *)v29;
                *(v256_u *)(((char *)(v31)) + 32) = *(v256_u *)(((char *)(v29)) + 32);
                *(v256_u *)v31 = v32;
                v33 = ((struct s_1410b65e0_35 *)(((char *)(v31)) + ((uint32_t)v28 << 6)));
                goto L_b8;
            }
            memcpy(v31, v29, (uint32_t)v28 << 6);
        }
        v33 = ((struct s_1410b65e0_35 *)(((char *)(v31)) + ((uint32_t)v28 << 6)));
        if (v31 != NULL) {
        L_b8:
            v33->f0x38_32 = 0xffffffff;
            *(v256_u *)v33 = v256(0, 0, 0, 0);
            v33->f0x20_64 = 0;
            v33->f0x2c_64 = 0;
            v33->f0x33_32 = 0;
            v33->f0x37_8 = 1;
            v33->f0x28_8 = 0;
        }
        v33->f0x78_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v33)) + 64) = v256(0, 0, 0, 0);
        v33->f0x60_64 = 0;
        v33->f0x73_32 = 0;
        v33->f0x6c_64 = 0;
        v33->f0x77_8 = 1;
        v33->f0x68_8 = 0;
        v33->f0xb8_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v33)) + 128) = v256(0, 0, 0, 0);
        v33->f0xa0_64 = 0;
        v33->f0xb3_32 = 0;
        v33->f0xac_64 = 0;
        v33->f0xa8_8 = 0;
        v33->f0xb7_8 = 1;
        v33->f0xf8_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v33)) + 192) = v256(0, 0, 0, 0);
        v33->f0xe0_32 = 0;
        v33->f0xf3_32 = 0;
        v33->f0xec_64 = 0;
        v33->f0xe4_32 = 0;
        v33->f0xf7_8 = 1;
        v33->f0xe8_8 = 0;
        v33->f0x138_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v33)) + 256) = v256(0, 0, 0, 0);
        v33->f0x120_64 = 0;
        v33->f0x12c_64 = 0;
        v33->f0x133_32 = 0;
        v33->f0x128_8 = 0;
        v33->f0x137_8 = 1;
        v33->f0x178_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v33)) + 320) = v256(0, 0, 0, 0);
        v33->f0x160_64 = 0;
        v33->f0x16c_64 = 0;
        v33->f0x173_32 = 0;
        v33->f0x177_8 = 1;
        v33->f0x168_8 = 0;
        v33->f0x1b8_32 = 0xffffffff;
        v33->f0x1a0_64 = 0;
        *(v256_u *)(((char *)((void *)v33)) + 384) = v256(0, 0, 0, 0);
        v33->f0x1b3_32 = 0;
        v33->f0x1ac_64 = 0;
        v33->f0x1b7_8 = 1;
        v33->f0x1a8_8 = 0;
        v33->f0x1f8_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v33)) + 448) = v256(0, 0, 0, 0);
        v33->f0x1e0_64 = 0;
        v33->f0x1f3_32 = 0;
        v33->f0x1ec_64 = 0;
        v33->f0x1f7_8 = 1;
        v33->f0x1e8_8 = 0;
        v33->f0x238_32 = 0xffffffff;
        v33->f0x220_32 = 0;
        *(v256_u *)(((char *)((void *)v33)) + 512) = v256(0, 0, 0, 0);
        v33->f0x233_32 = 0;
        v33->f0x22c_64 = 0;
        v33->f0x237_8 = 1;
        v33->f0x228_8 = 0;
        v33->f0x224_32 = 0;
        v33->f0x278_32 = 0xffffffff;
        v33->f0x260_32 = 0;
        *(v256_u *)(((char *)((void *)v33)) + 576) = v256(0, 0, 0, 0);
        v33->f0x273_32 = 0;
        v33->f0x26c_64 = 0;
        v33->f0x277_8 = 1;
        v33->f0x268_8 = 0;
        v33->f0x264_32 = 0;
        v33->f0x2b8_32 = 0xffffffff;
        v33->f0x2a0_32 = 0;
        *(v256_u *)(((char *)((void *)v33)) + 640) = v256(0, 0, 0, 0);
        v33->f0x2b3_32 = 0;
        v33->f0x2ac_64 = 0;
        v33->f0x2b7_8 = 1;
        v33->f0x2a8_8 = 0;
        v33->f0x2a4_32 = 0;
        v33->f0x2f8_32 = 0xffffffff;
        v33->f0x2e0_32 = 0;
        *(v256_u *)(((char *)((void *)v33)) + 704) = v256(0, 0, 0, 0);
        v33->f0x2f3_32 = 0;
        v33->f0x2ec_64 = 0;
        v33->f0x2f7_8 = 1;
        v33->f0x2e8_8 = 0;
        v33->f0x2e4_32 = 0;
        v33->f0x338_32 = 0xffffffff;
        v33->f0x320_32 = 0;
        *(v256_u *)(((char *)((void *)v33)) + 768) = v256(0, 0, 0, 0);
        v33->f0x333_32 = 0;
        v33->f0x32c_64 = 0;
        v33->f0x337_8 = 1;
        v33->f0x328_8 = 0;
        v33->f0x324_32 = 0;
        v33->f0x378_32 = 0xffffffff;
        v33->f0x360_32 = 0;
        *(v256_u *)(((char *)((void *)v33)) + 832) = v256(0, 0, 0, 0);
        v33->f0x373_32 = 0;
        v33->f0x36c_64 = 0;
        v33->f0x377_8 = 1;
        v33->f0x368_8 = 0;
        v33->f0x364_32 = 0;
        v33->f0x3b8_32 = 0xffffffff;
        v33->f0x3a0_32 = 0;
        *(v256_u *)(((char *)((void *)v33)) + 896) = v256(0, 0, 0, 0);
        v33->f0x3b3_32 = 0;
        v33->f0x3ac_64 = 0;
        v33->f0x3b7_8 = 1;
        v33->f0x3a8_8 = 0;
        v33->f0x3a4_32 = 0;
        v33->f0x3f8_32 = 0xffffffff;
        v33->f0x3e0_32 = 0;
        *(v256_u *)(((char *)((void *)v33)) + 960) = v256(0, 0, 0, 0);
        v33->f0x3f3_32 = 0;
        v33->f0x3ec_64 = 0;
        v33->f0x3f7_8 = 1;
        v33->f0x3e8_8 = 0;
        v33->f0x3e4_32 = 0;
        if (v29 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 255);
        }
        a1->f0x22_16 = v30;
        a1->f0x18_64 = (uint64_t)v31;
        v34 = a1->f0x20_16;
        v29 = v31;
    } else {
        v34 = v28;
    }
    a1->f0x20_16 = v34 + 1;
    v35 = ((char *)(v29)) + ((uint32_t)(uint16_t)v34 << 6);
    *(v256_u *)(((char *)(v35)) + 9) = v256(0, 0, 0, 0);
    *(v256_u *)v35 = v256(0, 0, 0, 0);
    *(float_u *)(((char *)(v35)) + 44) = v7;
    *(float_u *)(((char *)(v35)) + 48) = v2;
    *(uint64_u *)(((char *)(v35)) + 52) = 0x1000001;
    return;
}

void sub_1410b7be0(struct s_1410b7be0_0 *a1, uint128_t a2, uint128_t a3, struct s_1410b7be0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_1410b7be0_32 *v1;
    float v2, v6, v9, v12, v13, v15, v46, v48, v51, v54, v55, v60, v61, v72, v75, v78, v79, v82, v87,
        v88, v96, v97, v101, v102, v108, v123, v125, v134, v147, v148, v160, v172, v173, v180, v182, v189,
        v190, v191, v192, v196, v197, v202, v203, v206, v207, v210, v212, v214, v215, v216, v221, v225;
    uint8_t v3, v20, v33, v114, v115, v117, v120, v121, v122, v158, v168, v184, v186, v187, v194, v205,
        v209, v222, v224;
    uint64_t v4, v32, v41, v43, v44, v69, v109, v119, v137, v154, v176, v185, v195, v208, v211;
    uint128_t v5, v7, v10, v14, v16, v17, v18, v21, v24, v31, v45, v47, v49, v50, v52, v53, v58, v59,
        v73, v76, v77, v80, v81, v85, v86, v91, v92, v93, v94, v95, v98, v99, v100, v104, v106, v107,
        v110, v111, v112, v116, v124, v126, v127, v128, v129, v130, v131, v133, v142, v145, v156, v157,
        v161, v162, v163, v164, v165, v166, v167, v174, v177, v178, v179, v181, v183, v193, v198, v199,
        v213, v217, v218, v219, v220, v223;
    uint32_t v8, v23, v38, v39, v42, v57, v66, v70, v84, v103, v118, v132, v140, v141, v150, v152, v153,
        v159, v169, v170, v226;
    struct s_1410b7be0_33 *v11;
    int32_t v19, v26, v28, v29, v30, v34, v35, v138, v155, v200, v201, v204;
    int8_t v22;
    struct s_1410b7be0_34 *v25;
    struct s_1410b7be0_35 *v27;
    struct s_1410b7be0_37 *v36;
    struct s_1410b7be0_36 *v37;
    void *v40, *v64, *v67, *v68, *v74, *v83, *v89, *v136, *v146, *v149, *v151, *v171;
    struct s_1410b7be0_47 *v56;
    struct s_144f01450_0 *v62;
    struct s_1410b7be0_43 *v63;
    struct s_1410b7be0_44 *v65;
    struct s_1410b7be0_45 *v71;
    struct s_1410b7be0_46 *v90;
    struct s_1410b9540_0 *v105;
    struct s_1410b7be0_38 *v113;
    struct s_1410b7be0_40 *v135;
    struct s_1410b7be0_39 *v139;
    bool v143;
    struct s_14541a640_0 *v144;
    struct s_1410b7be0_41 *v175;
    struct s_1410b7be0_42 *v188;
    uint32_t local_25c;
    uint64_t local_258;
    uint8_t local_24c[4];
    uint8_t local_248[8];
    uint32_t local_23c;
    uint8_t local_238[8];
    uint32_t local_22c;
    uint64_t local_228;
    uint32_t local_21c;
    uint8_t local_218[32];
    uint128_t local_1f8;
    uint8_t local_1e8[80];
    uint32_t local_198;
    uint8_t local_188[32];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1410b7be0_32 *)a5;
    v2 = v1->f0x58_f32;
    v3 = v1->f0x6c_8;
    v4 = ((uint64_t)a4 & 0xffffffffffffff00) | v3;
    local_228 = a1->f0x30_64;
    v5 = (uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = f32_max_x86(as_f32((uint32_t)v5), v2);
    v7 = insert128(v5, as_u32(v6), 0, 32);
    if (__builtin_expect(!!((~v3 & 0x22) != 0 || a4->f0x38_64 != 0), 0)) {
        v8 = 0;
        v9 = 0.0f;
    } else {
        v10 = sub_144f7b090(a2, a3);
        v11 = (struct s_1410b7be0_33 *)a5;
        v12 = as_f32((uint32_t)v10) - as_f32((uint32_t)sub_144f7b090(v11->f0x20_32, v11->f0x24_32));
        v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v14 = fmodf(v13 + v12, 6.2831855f);
        v15 = as_f32((uint32_t)v14) - v13;
        v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
        v17 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        v18 = insert128(v17, as_u32(f32_max_x86(as_f32((uint32_t)v17), as_f32((uint32_t)v16)) * 57.295776f), 0, 32);
        v8 = (uint32_t)v_fcmp_olt32x4(0x425c0000, v18) & (uint32_t)v_fcmp_olt32x4(v18, 0x43070000);
        v9 = as_f32((uint32_t)sub_14541e760(v7, 1.0f, 5.0f, 0.0f, 0x3f800000, 0));
        v4 = (uint32_t)v4;
    }
    v19 = a6;
    v20 = (uint8_t)v8 & 1;
    v21 = sub_1410b9230(a1->f0x38_64, a1->f0x9d_8, a4, v4, 0, 0, v20);
    v22 = a4->f0x9d_8;
    v23 = a4->f0x50_32;
    local_23c = v21;
    *(uint8_t *)local_24c = v20;
    if ((v22 & 4) != 0) {
        v24 = 0xbf800000;
    } else {
        v25 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        ((void (*)(FD_ANYARGS))sub_1410b91e0)(*(uint32_u *)(v25->f0x0_64 + (v23 & 0x1ffff) * v25->f0x8_32 + 156),   &v24);
    }
    v26 = a7;
    *(uint8_t *)&local_218[16] = a4->f0x9c_8;
    v27 = (struct s_1410b7be0_35 *)a5;
    v28 = v19 < v26 ? v19 : v26;
    v29 = v19 > v26 ? v19 : v26;
    v30 = v19 - v26;
    v31 = v27->f0x58_32;
    v32 = a4->f0x38_64;
    v33 = v27->f0x6c_8;
    local_25c = v30 < 0 ? v26 - v19 : v30;
    v34 = (uint32_t)sub_1410b3010(a1, v32, v31, v33);
    *(uint32_u *)&local_218[24] = v34;
    v35 = v34 > v29 ? v34 : v29;
    *(uint64_u *)local_248 = (uint32_t)(v34 > v28 ? v34 : v28);
    local_22c = v35;
    if (__builtin_expect(!!(v23 == 0x1ffff), 0)) {
        v36 = NULL;
    } else {
        v37 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v38 = v23 & 0x1ffff;
        v39 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2));
        if ((~v39 & v37->f0x30_32) != 0) {
            v36 = NULL;
        } else if ((v39 & 0x7fe0000) != (v23 & 0xfffe0000)) {
            v36 = NULL;
        } else {
            v36 = (struct s_1410b7be0_37 *)(v38 * v37->f0x8_32 + v37->f0x0_64);
        }
    }
    v40 = (void *)a1->f0x2b8_64;
    local_258 = (uint64_t)a1;
    if (__builtin_expect(!!(v40 == NULL), 1)) {
        v41 = (uint32_t)v35;
    } else if (a1->f0x2c0_8 != 0) {
        v41 = (uint32_t)v35;
    } else {
        v41 = a1->f0x2b0_64;
        if (v41 != 0) {
            if (((v40 != v36) & (v41 != (uint64_t)v36)) == 0) {
                v42 = *(uint64_u *)local_248;
                v43 = local_228;
                v44 = v43 + ((uint64_t)v42 << 6);
                v45 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v44 + 82) << 4));
                local_f8 = v45;
                sub_1410ba030(v40, ((void *)(v41)), &local_f8, &local_1f8, ((uint64_t)(&local_198)));
                v46 = ((float)(int32_t)(uint32_t)*(uint8_t *)(v44 + 79) + (float)(int32_t)(uint32_t)*(uint8_t *)(v44 + 78)) * 0.0625f;
                sub_1452e7790(((void *)(v43)), v42, local_218, local_188, 0);
                v47 = *(uint128_t *)(v41 + 112);
                local_108 = v47;
                sub_144dc3790(&local_108, local_1e8);
                v48 = as_f32(local_198);
                v49 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_1e8, *(uint128_u *)local_188), v45), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
                if (!(v51 > 0.0f)) {
                    local_118 = v47;
                    sub_144dc3790(&local_118, local_1e8);
                    v52 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_218, *(uint128_u *)local_1e8), v45), 0, 0, 1, 2, 7);
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
                    v55 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v54), (uint128_t)as_u32(v48 - v54), (uint128_t)as_u32(v48)));
                } else {
                    v55 = v48 - v51;
                }
                if (v46 - v55 > 0.5f) {
                    v56 = (struct s_1410b7be0_47 *)local_258;
                    v57 = *(uint64_u *)local_248;
                    v58 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_1f8, *(uint128_u *)local_218), v45), 0, 0, 1, 2, 7);
                    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                    v60 = (v48 + as_f32(local_23c)) * 0.5f;
                    v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
                    *(v256_u *)&local_1e8[9] = v256(0, 0, 0, 0);
                    *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
                    *(float_u *)&local_1e8[44] = v61 - v60;
                    *(uint32_u *)&local_1e8[56] = v57;
                    *(float_u *)&local_1e8[48] = v60 + v61;
                    *(uint32_u *)&local_1e8[52] = 0x10000;
                    sub_1410b9540(((struct s_140db67a0_32 *)(v56)), ((struct s_1410b9540_1 *)(local_1e8)));
                    v56->f0x2c0_8 = 1;
                }
                a1 = (struct s_1410b7be0_0 *)local_258;
                v41 = (uint64_t)local_1e8;
                goto L_b13;
            }
        }
    }
    if (__builtin_expect(!!(v22 < 0), 0)) {
        v62 = (struct s_144f01450_0 *)sub_144f013e0(v36->f0x9c_32);
        if (v62 == NULL) {
            v43 = (uint32_t)v19;
        } else {
            sub_140133280(local_1e8, 1, 1);
            v63 = (struct s_1410b7be0_43 *)sub_144f01450(v62);
            if (__builtin_expect(!!(v63 == NULL || (v63->f0x12dc_8 & 0x10) == 0), 0)) {
                v41 = 0;
            } else {
                v41 = ((uint64_t)(sub_144f200a0(v63->f0x68_32)));
            }
            sub_140133500(*(uint8_t *)local_1e8, *(uint8_t *)&local_1e8[1]);
            if (v41 == 0) {
                v43 = (uint32_t)v19;
            } else {
                v64 = (void *)a1->f0x2b8_64;
                if (__builtin_expect(!!(v41 != (uint64_t)v64), 0)) {
                    v43 = (uint32_t)v19;
                } else {
                    v65 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v66 = *(uint64_u *)local_248;
                    v67 = (void *)local_228;
                    v68 = ((char *)(v67)) + 32;
                    v69 = (uint64_t)v66 << 6;
                    v70 = (uint32_t)(((uint64_t)v36 - v65->f0x0_64) / v65->f0x8_32) & 0x1ffff;
                    v71 = (struct s_1410b7be0_45 *)a5;
                    a1->f0x118_32 = (*(uint32_u *)(v65->f0x28_64 + ((uint64_t)v70 << 2)) & 0xfffe0000) | v70;
                    v72 = v71->f0x58_f32;
                    a1->f0x11c_f32 = f32_max_x86(as_f32(as_u32(v72) ^ 0x80000000), v72);
                    v73 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(((char *)(v67)) + v69 + 82) << 4));
                    local_128 = v73;
                    sub_1410ba030(v64, v36, &local_128, &local_1f8, ((uint64_t)(&local_198)));
                    sub_1452e7790(v67, v66, local_218, local_188, 0);
                    v74 = ((char *)((void *)v36)) + 112;
                    local_138 = *(uint128_t *)v74;
                    sub_144dc3790(&local_138, local_1e8);
                    v75 = as_f32(local_198);
                    v76 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_1e8, *(uint128_u *)local_188), v73), 0, 0, 1, 2, 7);
                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                    v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
                    if (__builtin_expect(!!(v78 > 0.0f), 0)) {
                        v79 = v75 - v78;
                    } else {
                        local_148 = *(uint128_t *)v74;
                        sub_144dc3790(&local_148, local_1e8);
                        v80 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_218, *(uint128_u *)local_1e8), v73), 0, 0, 1, 2, 7);
                        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                        v82 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)));
                        v79 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v82), (uint128_t)as_u32(v75 - v82), (uint128_t)as_u32(v75)));
                    }
                    v83 = ((char *)(v68)) + v69;
                    if (__builtin_expect(!!(!(0.5f > f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v83)) + 47) + (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v83)) + 46), 0.0625f, -v79))), 1)) {
                        v84 = *(uint64_u *)local_248;
                        v85 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_1f8, *(uint128_u *)local_218), v73), 0, 0, 1, 2, 7);
                        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                        v87 = (v75 + as_f32(local_23c)) * 0.5f;
                        v88 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)));
                        *(v256_u *)&local_1e8[9] = v256(0, 0, 0, 0);
                        *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_1e8[56] = v84;
                        *(float_u *)&local_1e8[48] = v87 + v88;
                        *(float_u *)&local_1e8[44] = v88 - v87;
                        *(uint32_u *)&local_1e8[52] = 0x1010000;
                        a1->f0x113_16 = 1;
                        sub_1410b9540(((struct s_140db67a0_32 *)(a1)), ((struct s_1410b9540_1 *)(local_1e8)));
                        v41 = (uint64_t)local_1e8;
                        v43 = (uint64_t)local_188;
                    } else {
                        a1->f0x114_8 = 1;
                        v41 = (uint64_t)local_1e8;
                        v43 = (uint64_t)local_188;
                    }
                }
            }
        }
    } else {
        v43 = (uint32_t)v19;
    }
L_b13:
    v89 = (void *)a4->f0x48_64;
    if (v89 != NULL) {
        v90 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_158 = *(uint128_t *)(v90->f0x0_64 + (a4->f0x50_32 & 0x1ffff) * v90->f0x8_32 + 112);
        sub_144dc3790(&local_158, &local_1f8);
        local_168 = *(uint128_t *)(((char *)(v89)) + 112);
        sub_144dc3790(&local_168, local_218);
        v91 = local_1f8;
        v92 = *(uint128_t *)local_218;
        v93 = v_fsub32x4(v92, v91);
        v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)));
        v97 = as_f32(rsqrtss(as_u32(v96)));
        if (__builtin_expect(!!(3.0f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v96) & as_u32(f32_fma(f32_fma(v97 * v97 * v96, -0.5f, 0.5f), v97, v97) * v96))), 0)) {
            v98 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(local_228 + ((uint64_t)*(uint32_u *)local_248 << 6) + 82) << 4));
            v99 = v_shuffle32x4(v_fmul32x4(v98, v93), 0, 0, 1, 2, 7);
            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            v101 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)));
            v102 = f32_max_x86(as_f32(as_u32(v101) ^ 0x80000000), v101);
            if (1.75f >= v102) {
                v103 = *(uint64_u *)local_248;
                sub_1452e7790(((void *)(local_228)), v103, local_188, &local_198, 0);
                v104 = v_fmuladd32x4(v_fadd32x4(v92, v91), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(*(uint128_u *)local_188));
                v105 = (struct s_1410b9540_0 *)local_258;
                *(v256_u *)&local_1e8[9] = v256(0, 0, 0, 0);
                *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
                *(uint32_u *)&local_1e8[56] = v103;
                v106 = v_shuffle32x4(v_fmul32x4(v104, v98), 0, 0, 1, 2, 7);
                v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                v108 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)));
                *(float_u *)&local_1e8[48] = v108 + v102;
                *(float_u *)&local_1e8[44] = v108 - v102;
                *(uint32_u *)&local_1e8[52] = 0x1010000;
                sub_1410b9540(v105, ((struct s_1410b9540_1 *)(local_1e8)));
            }
        }
        a1 = (struct s_1410b7be0_0 *)local_258;
        v41 = (uint64_t)local_218;
    }
    v109 = a1->f0x38_64;
    *(uint64_u *)local_238 = v109;
    if (v109 != 0) {
        v110 = 0x40400000;
        v111 = 0x41000000;
    } else {
        v110 = 0x3e800000;
        v111 = 0x3f4ccccd;
    }
    v112 = sub_14541e760(v7, v110, v111, 0.0f, 0x3f800000, 0);
    v113 = (struct s_1410b7be0_38 *)a5;
    *(uint128_t *)&local_1e8[64] = v112;
    v114 = v113->f0x6c_8;
    v115 = v114;
    if (__builtin_expect(!!((v114 & 2) != 0), 1)) {
        if (v20 != 0) {
            if (__builtin_expect(!!(a4->f0x40_64 == 0 || (a4->f0x9c_8 & 4) != 0), 0)) {
                if (__builtin_expect(!!(!(v9 >= 1.0f)), 1)) {
                    v116 = *(uint128_t *)(((char *)((void *)v113)) + 48);
                    if (!(0.0f >= v9)) {
                        v116 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v113)) + 64), v116), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v116);
                    }
                } else {
                    v116 = *(uint128_t *)(((char *)((void *)v113)) + 64);
                }
            } else {
                v116 = *(uint128_t *)(((char *)((void *)v113)) + 48);
            }
        } else if ((!(v6 > 6.0f) | ((v114 & 0x10) == 0)) == 0) {
            v116 = *(uint128_t *)(((char *)((void *)v113)) + 64);
        } else {
            v116 = *(uint128_t *)(((char *)((void *)v113)) + 48);
        }
    } else {
        v116 = *(uint128_t *)v113;
    }
    v117 = a4->f0x9c_8;
    v118 = (v43 & 0xffffffffffffff00) | v117;
    v119 = a4->f0x38_64;
    if (__builtin_expect(!!((v114 & 0xf2) == 34), 0)) {
        if ((v117 & 0x40) == 0 && v119 == 0) {
            v120 = *(uint8_t *)&local_218[16] & 0x20;
            *(uint8_t *)&local_218[16] = v120;
            if (v120 != 0) {
                if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v24)), 0)) {
                    v121 = *(uint8_t *)&g_146b43660;
                } else {
                    if ((~(uint8_t)v8 & !((double)a1->f0x124_f32 >= 0.7)) != 0) goto L_b22;
                    v122 = *(uint8_t *)&g_146b43660;
                    v121 = v122;
                    if ((uint8_t)(v122 != 0 ? (uint32_t)!(0.5f > as_f32((uint32_t)v24)) : (uint32_t)!(as_f32((uint32_t)v24) > 0.5f)) != 0) goto L_b22;
                }
                v123 = a1->f0x70_f32;
                v124 = (uint128_t)as_u32(v123) ^ u128(0x8000000080000000, 0x8000000080000000);
                v125 = f32_max_x86(as_f32((uint32_t)v124), v123);
                if ((v121 & 1) == 0) {
                    if (!(v125 > 0.0f)) {
                        v24 = 0x3dcccccd;
                    } else {
                        v126 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v123 < 0.0f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd));
                        v127 = u128(0x3e8000003e800000, 0x3e8000003e800000);
                        v128 = insert128(v124, (uint32_t)-(int32_t)(v125 < *(float_u *)(local_258 + 108)), 0, 32);
                        v24 = v_select32x4(v128, v127, v126);
                    }
                } else if (v125 > 0.0f) {
                    v129 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v123 < 0.0f), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), u128(0x3f6666663f666666, 0x3f6666663f666666));
                    v130 = u128(0x3f4000003f400000, 0x3f4000003f400000);
                    v131 = insert128(v124, (uint32_t)-(int32_t)(v125 < a1->f0x6c_f32), 0, 32);
                    v24 = v_select32x4(v131, v130, v129);
                } else {
                    v24 = 0x3f19999a;
                }
            }
        }
    }
L_b22:
    v132 = a4->f0x50_32;
    *(uint32_u *)&local_218[28] = v8;
    if (v132 == 0x1ffff) {
        ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(0, 0,   &v133);
        v134 = as_f32((uint32_t)v133);
        v135 = (struct s_1410b7be0_40 *)local_258;
        v136 = (void *)a5;
        v137 = *(uint64_u *)local_238;
        v138 = local_25c;
    } else {
        v139 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v140 = v132 & 0x1ffff;
        v141 = *(uint32_u *)(v139->f0x28_64 + ((uint64_t)v140 << 2));
        if ((~v141 & v139->f0x30_32) != 0) {
            ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(0, 0,   &v142);
            v134 = as_f32((uint32_t)v142);
            v135 = (struct s_1410b7be0_40 *)local_258;
            v136 = (void *)a5;
            v137 = *(uint64_u *)local_238;
            v138 = local_25c;
        } else {
            v143 = (v141 & 0x7fe0000) != (v132 & 0xfffe0000);
            if (__builtin_expect(!!(v143), 0)) {
                v144 = NULL;
            } else {
                v144 = (struct s_14541a640_0 *)(v139->f0x8_32 * v140 + v139->f0x0_64);
            }
            ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v144, 0,   &v145);
            if (v143) {
                v135 = (struct s_1410b7be0_40 *)local_258;
            } else {
                v146 = (void *)v139->f0x0_64;
                v135 = (struct s_1410b7be0_40 *)local_258;
                if (v146 != NULL) {
                    if ((uint8_t)sub_144fb1bb0(*(uint32_u *)(((char *)(v146)) + v140 * v139->f0x8_32 + 156)) == 0) {
                        v134 = as_f32((uint32_t)v145);
                    } else {
                        v134 = as_f32((uint32_t)v145) + 0.1f;
                    }
                    v136 = (void *)a5;
                    v118 = (v43 & 0xffffffffffffff00) | a4->f0x9c_8;
                    v115 = *(uint8_t *)(((char *)(v136)) + 108);
                    v119 = a4->f0x38_64;
                    v137 = v135->f0x38_64;
                    v138 = local_25c;
                    goto L_b31;
                }
            }
            v134 = as_f32((uint32_t)v145);
            v136 = (void *)a5;
            v137 = *(uint64_u *)local_238;
            v138 = local_25c;
        }
    }
L_b31:
    if (((v137 != 0) & ((v119 == 0) & ((~(uint8_t)v118 & 0x18) == 0)) & ((int8_t)v115 > -1)) == 1) {
        v147 = as_f32((uint32_t)sub_1410b9230(v137, v135->f0x9d_8, a4, v115, 1, 0, *(uint8_t *)local_24c)) * 0.5f;
        v136 = (void *)a5;
        *(float_u *)local_238 = v147;
    } else {
        *(float_u *)local_238 = f32_max_x86(v134, 0.35f);
        v147 = 0.0f;
    }
    v148 = as_f32(local_23c);
    v149 = (void *)local_228;
    v150 = local_22c;
    *(uint128_t *)&local_188[16] = v116;
    v151 = ((char *)(v149)) + 32;
    v152 = *(uint64_u *)local_248;
    local_22c = v150 - v152 + 1;
    v153 = a6;
    *(float_u *)local_24c = v148 * 0.5f;
    local_21c = as_u32(v147 + v148);
    *(uint64_u *)&local_218[16] = v152 - v153;
    local_25c = as_u32(1.0f / (float)v138);
    v154 = 0;
    v155 = v153;
    for (;;) {
        v156 = (uint128_t)as_u32((float)(int32_t)v154 * as_f32(local_25c));
        if (a7 == (uint32_t)v155) {
            v157 = 0x3f800000;
        } else {
            v157 = v156;
        }
        v158 = *(uint8_t *)(((char *)(v136)) + 109);
        v159 = *(uint64_u *)&local_218[16] + v154;
        if (__builtin_expect(!!(((~v158 | *(uint8_t *)&local_218[28]) & 1) == 0), 1)) {
            if (__builtin_expect(!!(v159 == 0 && (*(uint8_t *)(((char *)(v136)) + 108) & 0x10) == 0), 0)) {
                v160 = as_f32((uint32_t)*(uint128_t *)&local_1e8[64]);
                if (0.0f >= v160) {
                    v116 = *(uint128_t *)v136;
                } else if (!(v160 >= 1.0f)) {
                    v161 = *(uint128_t *)v136;
                    v162 = v_fsub32x4(*(uint128_t *)(((char *)(v136)) + 48), v161);
                    v163 = v_shuffle32x4((uint128_t)as_u32(v160), (uint128_t)as_u32(v160), 0, 0, 0, 0);
                    v116 = v_fmuladd32x4(v163, v162, v161);
                } else {
                    v116 = *(uint128_t *)(((char *)(v136)) + 48);
                }
            } else if (a7 != (uint32_t)v155) {
                v164 = *(uint128_t *)(((char *)(v136)) + 64);
                v165 = v_shuffle32x4(v156, v156, 0, 0, 0, 0);
                v166 = *(uint128_t *)(((char *)(v136)) + (*(int32_u *)&local_218[24] > v155 ? 48 : (!(1.0f > *(float_u *)&local_1e8[64]) ? (uint64_t)48 : 0)));
                if ((int32_t)a7 < v155) {
                    v116 = v_fmuladd32x4(v_fsub32x4(v166, v164), v165, v164);
                } else {
                    v167 = v_fsub32x4(v164, v166);
                    v116 = v_fmuladd32x4(v167, v165, v166);
                }
            }
        }
        v168 = *(uint8_t *)(((char *)(v136)) + 108);
        v169 = (v119 & 0xffffffffffffff00) | v168;
        v170 = *(uint64_u *)local_248 + v154;
        v171 = ((char *)(v151)) + ((uint64_t)v170 << 6);
        v172 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v171)) + 47) + (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v171)) + 46);
        v173 = v172 * 0.0625f;
        if (__builtin_expect(!!(!(as_f32((uint32_t)v24) >= 0.0f) || (v168 & 0x10) != 0 || (v158 & 1) == 0), 0)) {
            v174 = 0xbf800000;
        } else if ((v168 & 4) != 0) {
            v174 = insert128(v24, as_u32(as_f32((uint32_t)v24) * v173), 0, 32);
        } else {
            v174 = (uint128_t)as_u32(v173 * (1.0f - as_f32((uint32_t)v24)));
        }
        sub_1452e7790(((void *)(local_228)), v170, &local_1f8, local_218, 0);
        v175 = (struct s_1410b7be0_41 *)a5;
        v176 = (uint32_t)*(uint8_t *)(((char *)(v171)) + 50) << 4;
        v177 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fsub32x4(v116, local_1f8), *(uint128_u *)(g_1466dea90 + v176)), 0, 0, 1, 2, 7);
        v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
        v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
        v180 = v175->f0x58_f32;
        v181 = (uint128_t)as_u32(v180) ^ u128(0x8000000080000000, 0x8000000080000000);
        v182 = f32_max_x86(as_f32((uint32_t)v181), v180);
        v183 = insert128(v181, as_u32(v182), 0, 32);
        v184 = !(v182 > f32_max_x86(a4->f0x78_f32, 0.5f));
        v185 = (v176 & 0xffffffffffffff00) | v184;
        v186 = v168 & 0x40;
        if (((v186 == 0) | v184) == 0) {
            v187 = a4->f0x9c_8;
            v188 = (struct s_1410b7be0_42 *)local_258;
            if (((a4->f0x38_64 == 0) & ((v187 & 2) == 0)) != 0) {
                v185 = (v176 & 0xffffffffffffff00) | v187;
            } else {
                if (*(uint8_t *)&g_146b43660 != 0) {
                    v189 = 0.3f;
                } else {
                    v189 = 0.7f;
                }
                if ((v187 & 8) == 0) {
                    v190 = 0.0f;
                } else {
                    v190 = *(float_u *)local_24c;
                }
                v191 = as_f32((uint32_t)v_select32x4(insert128(v174, (uint32_t)-(int32_t)(as_f32((uint32_t)v174) < 0.0f), 0, 32), v179, v174));
                v192 = f32_fma(-v173, v189, v191 + v190);
                v193 = ((float (*)(FD_ANYARGS))sub_14541e760)(v183, 1.5f, 6.0f, 0.2f, 0x3f800000, 0,   &v185);
                v174 = insert128(v193, as_u32(f32_fma(-v192, as_f32((uint32_t)v193), v191)), 0, 32);
                v175 = (struct s_1410b7be0_41 *)a5;
            }
        } else {
            v188 = (struct s_1410b7be0_42 *)local_258;
        }
        v194 = ((v168 & 0x10) == 0) & v158 & (as_f32((uint32_t)v174) >= 0.0f);
        v195 = (v185 & 0xffffffffffffff00) | v194;
        if (v194 == 1) {
            v196 = as_f32((uint32_t)v174) - as_f32((uint32_t)v179);
            v197 = f32_max_x86(as_f32(as_u32(v196) ^ 0x80000000), v196);
            v198 = v_select32x4(insert128(0x3dcccccd, (uint32_t)-(int32_t)(0.1f < v197), 0, 32), v174, v179);
            if (!(v197 > 0.1f)) {
                v179 = v198;
            } else {
                v195 = ((uint64_t)v169 & 0xffffffffffffff00) | v186;
                if (v186 != 0) {
                    v179 = v198;
                } else if (v159 == 0) {
                    if ((int8_t)v168 < 0) {
                        v199 = ((float (*)(FD_ANYARGS))sub_14541e760)(v183, 1.5f, 9.0f, 0.0f, 0x3f800000, 0,   &v195);
                        v179 = insert128(v174, as_u32(f32_fma(as_f32((uint32_t)v199), v196, as_f32((uint32_t)v179))), 0, 32);
                        v175 = (struct s_1410b7be0_41 *)a5;
                    } else if (v182 > 9.0f) {
                        v179 = insert128(v174, as_u32(f32_fma(v196, 0.25f, as_f32((uint32_t)v179))), 0, 32);
                    }
                } else {
                    v195 = a4->f0x38_64;
                    if ((v188->f0x38_64 | v195) != 0) {
                        if (v195 != 0) {
                            v200 = a6;
                            v201 = a7;
                            if (v201 > v200) {
                                if ((int32_t)v170 < *(int32_u *)local_248) goto L_1410b86d9;
                                v202 = as_f32((uint32_t)v157);
                                v203 = 0.5f;
                            } else {
                                if (v201 >= v200) goto L_1410b86d9;
                                v202 = 0.5f;
                                v203 = as_f32((uint32_t)v157);
                            }
                            if (v202 > v203) {
                                v179 = insert128(v179, as_u32(f32_fma(v196, 0.6f, as_f32((uint32_t)v179))), 0, 32);
                                v195 = (uint32_t)v200;
                                goto L_b47;
                            }
                        }
                    L_1410b86d9:
                        v204 = a6;
                        if ((int32_t)a7 < v204) {
                            v195 = (uint32_t)v204;
                            v179 = insert128(0x3f800000, as_u32(f32_fma(v196, 1.0f - as_f32((uint32_t)v157), as_f32((uint32_t)v179))), 0, 32);
                        } else if ((int32_t)v170 <= (int32_t)a6) {
                            v195 = (uint32_t)v204;
                            v179 = insert128(v157, as_u32(f32_fma(v196, as_f32((uint32_t)v157), as_f32((uint32_t)v179))), 0, 32);
                        } else {
                            v195 = (uint32_t)v204;
                            v179 = insert128(0x3f800000, as_u32(f32_fma(v196, 1.0f - as_f32((uint32_t)v157), as_f32((uint32_t)v179))), 0, 32);
                        }
                    } else {
                        v179 = insert128(v174, as_u32((as_f32((uint32_t)v174) + as_f32((uint32_t)v179)) * 0.5f), 0, 32);
                    }
                }
            }
        }
    L_b47:
        v205 = a4->f0x9c_8;
        if ((v205 & 8) != 0) {
            if ((v168 & 4) != 0) {
                v206 = as_f32(local_21c);
                v207 = *(float_u *)local_238;
                v208 = a4->f0x38_64;
            } else {
                v206 = *(float_u *)local_238;
                v207 = as_f32(local_21c);
                v208 = a4->f0x38_64;
            }
        } else {
            v208 = a4->f0x38_64;
            if (v208 != 0) {
                v209 = v205 & (v188->f0x38_64 == 0);
                if ((((int8_t)v168 > -1) & v209) != 1) {
                    v206 = *(float_u *)local_24c;
                    v207 = v206;
                } else {
                    v210 = as_f32(local_23c);
                    v211 = (uint32_t)(v168 < 64) << 2;
                    v212 = f32_max_x86(0.0f, v173 - v210);
                    v213 = sub_14541e760(v183, 1.5f, 8.0f, *(uint32_u *)(g_146171a90 + v211), *(uint32_u *)(g_146171a98 + v211), 0);
                    v214 = v210 + f32_min_x86(1.5f, v212 * as_f32((uint32_t)v213));
                    v206 = v214 * 0.55f;
                    if (__builtin_expect(!!(*(uint8_t *)&g_146b43660 != 1), 0)) {
                        v207 = f32_min_x86(f32_max_x86(0.0f, as_f32((uint32_t)v179) + -0.5f), v214 * 0.45f);
                    } else {
                        v207 = v206;
                        v206 = f32_min_x86(f32_max_x86(0.0f, v173 - f32_min_x86(v173, as_f32((uint32_t)v179)) + -0.5f), v214 * 0.45f);
                    }
                    v175 = (struct s_1410b7be0_41 *)a5;
                }
            } else {
                v206 = *(float_u *)local_24c;
                v207 = v206;
            }
        }
        v215 = as_f32((uint32_t)v179) + v206;
        v216 = as_f32((uint32_t)v179) - v207;
        *(uint8_t *)&local_1e8[40] = 0;
        *(uint32_u *)&local_1e8[56] = v170;
        *(float_u *)&local_1e8[44] = v216;
        *(float_u *)&local_1e8[48] = v215;
        *(uint32_u *)&local_1e8[52] = 0x1010000;
        *(uint128_t *)local_1e8 = *(uint128_t *)v175;
        *(uint128_t *)&local_1e8[16] = v_fsub32x4(*(uint128_t *)(((char *)((void *)v175)) + 64), *(uint128_u *)v175);
        v217 = *(uint128_t *)(((char *)((void *)v175)) + 32);
        v218 = v_shuffle32x4(v_fmul32x4(v217, v217), 0, 0, 1, 2, 7);
        v219 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
        v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
        v221 = as_f32(rsqrtss((uint32_t)v220));
        *(uint32_u *)&local_1e8[32] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v220)), 0, 32) & insert128(v220, as_u32(f32_fma(f32_fma(-0.5f, v221 * v221 * as_f32((uint32_t)v220), 0.5f), v221, v221) * as_f32((uint32_t)v220)), 0, 32);
        *(uint8_t *)&local_1e8[36] = (v168 & 4) == 0;
        *(uint8_t *)&local_1e8[38] = a4->f0x40_64 != 0;
        *(uint8_t *)&local_1e8[37] = v208 != 0;
        *(uint8_t *)&local_1e8[39] = (a4->f0x9d_8 >> 2) & 1;
        if (!(v173 > 3.0f)) {
            v119 = v169;
        } else {
            v222 = (v168 & 2) >> 1;
            v119 = (v119 & 0xffffffffffffff00) | v222;
            if (((v208 == 0) | v222) == 0) {
                if ((v188->f0x9c_8 & 0x40) != 0) {
                    v223 = insert128(v179, as_u32((v216 + v215) * 0.5f), 0, 32);
                    v224 = (uint32_t)(v_fcmp_ole32x4((uint128_t)as_u32(v172 * 0.021875f), v223) & v_fcmp_ole32x4(v223, (uint128_t)as_u32(v172 * 0.040625f)));
                } else {
                    v225 = v172 * 0.03125f;
                    if (*(uint8_t *)&g_146b43660 != 1) {
                        v224 = v225 + 0.5f > v216;
                    } else if (v215 > v225 + -0.5f) {
                        v224 = 1;
                    } else {
                        v224 = 0;
                    }
                }
                v188 = (struct s_1410b7be0_42 *)local_258;
                *(uint8_t *)&local_1e8[40] = v224 & 1;
            }
        }
        v226 = (uint32_t)v154 + 1;
        sub_1410b9540(((struct s_140db67a0_32 *)(v188)), ((struct s_1410b9540_1 *)(local_1e8)));
        v116 = *(uint128_t *)&local_188[16];
        v136 = (void *)a5;
        v155 = a6;
        if (local_22c == v226) {
            return;
        }
        v154 = v226;
    }
}

void sub_1410b91e0(uint32_t a1)
{
    struct s_1410b91e0_32 *v1;
    struct s_1410b91e0_33 *v2;

    v1 = (struct s_1410b91e0_32 *)sub_144dd79f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1410b91e0_33 *)v1->f0x11e8_64;
        if (v2 != NULL) {
            (void)(as_f32((uint32_t)sub_145418bc0((uint8_t)v2->f0x2dc_32, v2->f0x4d8_32)) >= 0.0f);
        }
    }
    return;
}

float sub_1410b9230(uint64_t a1, uint8_t a2, struct s_1410b9230_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    int8_t v1, v2, v3, v20, v34, v35;
    struct s_1410b9230_32 *v4;
    bool v5;
    struct s_1410b9230_34 *v6;
    uint32_t v7, v8, v12, v13;
    struct s_14541a640_0 *v9, *v14, *v16, *v18;
    uint128_t v10, v15, v17, v19, v23, v24, v25, v28, v29, v30;
    struct s_1410b9230_33 *v11;
    float v21, v22, v26, v27, v31, v32, v33;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = (struct s_1410b9230_32 *)a3->f0x38_64;
    v5 = v4 != NULL;
    if (v5) {
        v6 = (struct s_1410b9230_34 *)v4->f0x20_64;
        v7 = as_u32((v6->f0x40_f32 - v6->f0x30_f32) * 1.25f);
    } else {
        v8 = a3->f0x50_32;
        if (v8 == 0x1ffff) {
            v9 = NULL;
            ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v9, 0,   &v6,   &v10);
            v7 = as_u32(as_f32((uint32_t)v10) * 2.15f);
        } else {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v12 = v8 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) != 0) {
                v14 = NULL;
                ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v14, 0,   &v6,   &v15);
                v7 = as_u32(as_f32((uint32_t)v15) * 2.15f);
            } else if ((v13 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                v16 = NULL;
                ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v16, 0,   &v6,   &v17);
                v7 = as_u32(as_f32((uint32_t)v17) * 2.15f);
            } else {
                v18 = (struct s_14541a640_0 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
                ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v18, 0,   &v6,   &v19);
                v7 = as_u32(as_f32((uint32_t)v19) * 2.15f);
            }
        }
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v20 = a3->f0x9c_8;
        v6 = (struct s_1410b9230_34 *)(((uint64_t)v6 & 0xffffffffffffff00) | v20);
        if ((v20 & 8) != 0 || ((v2 ^ 1) | ((v20 & 4) == 0)) == 0) {
            if ((a4 & 0x40) != 0) {
                v21 = a3->f0x6c_f32;
                v22 = a3->f0x74_f32;
                v23 = (uint128_t)as_u32(f32_fma(v22, 0.75f, v21 * 0.25f));
                v24 = (uint128_t)as_u32(v21);
                v25 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)!(as_f32((uint32_t)v24) <= v22), 0, 32), v23, insert128(v23, as_u32(as_f32((uint32_t)v23) * 0.6f), 0, 32));
                v7 = as_u32(as_f32((uint32_t)v25) + as_f32(v7));
            } else if ((int8_t)a4 < 0) {
                v26 = a3->f0x6c_f32;
                v27 = a3->f0x74_f32;
                v28 = (uint128_t)as_u32(f32_fma(v27, 0.35f, v26 * 0.65f));
                v29 = (uint128_t)as_u32(v26);
                v30 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)!(as_f32((uint32_t)v29) <= v27), 0, 32), v28, insert128(v28, as_u32(as_f32((uint32_t)v28) * 0.6f), 0, 32));
                v7 = as_u32(as_f32((uint32_t)v30) + as_f32(v7));
            } else if ((v20 & 0x10) != 0) {
                v31 = a3->f0x6c_f32;
                v6 = (struct s_1410b9230_34 *)(a1 | (uint64_t)v4);
                if (v6 != NULL) {
                    v7 = as_u32(as_f32(v7) + 0.1f + v31);
                } else {
                    v7 = as_u32(f32_fma(a3->f0x74_f32, 0.45f, f32_fma(v31, 0.55f, as_f32(v7))));
                }
            } else {
                v32 = a3->f0x74_f32;
                if (v1 != 0) {
                    v7 = as_u32(f32_fma(v32, 0.75f, f32_fma(a3->f0x6c_f32, 0.25f, as_f32(v7))));
                } else {
                    v33 = a3->f0x6c_f32;
                    if (a1 != 0) {
                        v7 = as_u32(f32_fma(v32, 0.63f, f32_fma(v33, 0.37f, as_f32(v7))));
                    } else {
                        v7 = as_u32(f32_fma(v32, 0.7f, f32_fma(v33, 0.3f, as_f32(v7))));
                    }
                }
            }
        }
    }
    if ((a2 & 0x20) != 0) {
        v6 = (struct s_1410b9230_34 *)(((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)v5);
        if ((((a4 & 0x40) == 0) | v5) == 0) {
            if ((a3->f0x9d_8 & 4) != 0) {
                v7 = as_u32(as_f32(v7) * 0.35f);
                goto L_b48;
            }
            v7 = as_u32(as_f32(v7) * 0.5f);
            goto L_b48;
        }
    }
    if ((a4 & 0x40) == 0) {
        if (v4 != NULL) {
            v7 = as_u32(as_f32(v7) + 0.45f);
        }
        v34 = a3->f0x9c_8;
        goto L_b14;
    }
L_b48:
    v35 = a3->f0x9c_8;
    v34 = v35;
    if ((v35 & 8) == 0) {
        if (v4 == NULL) {
            if ((v35 & 2) != 0) {
                v7 = as_u32(as_f32(v7) + 0.35f);
            }
        } else {
            v7 = as_u32(as_f32(v7) + 0.65f);
        }
    }
L_b14:
    if (__builtin_expect(!!((v34 & 2) != 0 && a4 <= 63), 1)) {
        v7 = as_u32(as_f32(v7) + 0.3f);
    }
    if ((((int8_t)a4 > -1) | (a1 == 0) | v3 | !(1.0f > as_f32(v7))) == 0) {
        v7 = as_u32(as_f32(v7) + 0.4f);
    } else if (a1 != 0 && (v34 & 8) == 0) {
        v7 = as_u32(as_f32(v7) + 0.15f);
    }
    if (__builtin_expect(!!((a3->f0x9d_8 & 4) != 0), 0)) {
        v7 = as_u32(as_f32(v7) + 0.2f);
    } else if ((v34 & 0x10) == 0 && (a4 & 2) == 0) {
        v7 = as_u32(as_f32(v7) + 0.3f);
    }
    return as_f32(v7);
}

void sub_1410b9540(struct s_1410b9540_0 *a1, struct s_1410b9540_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18, v24, v30, v31;
    void *v3, *v11, *v14, *v20, *v23, *v35, *v41;
    uint128_t v8, v12;
    uint64_t v19, v21, v22, v32, v33, v36, v39;
    uint8_t v25, v26;
    struct s_1410b9540_32 *v27, *v43, *v45;
    bool v28;
    v256_t v29, v44;
    struct s_1410b9540_33 *v34;
    uint16_t v37, v38, v42;
    struct s_1410b9540_34 *v40;
    uint8_t local_48[17];

    v1 = a1->f0xd8_32;
    if (v1 != 0) {
        v2 = a2->f0x38_32;
        v3 = (void *)a1->f0xe0_64;
        v4 = v1 - 1;
        v5 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = ((char *)(v3)) + (uint64_t)v10 * 528;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v14)) + (v16 << 5)) != v2) goto continue_1410b9b28;
                    if ((v16 | (v10 << 4)) == -1) goto break_b6;
                    sub_1410b70d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 216)), ((struct s_1400155c0_1 *)(local_48)), ((char *)((void *)a2)) + 56);
                    v17 = *(uint32_u *)&local_48[12];
                    v18 = v17 & 0xf;
                    v19 = v17 >> 4;
                    if (*(uint8_t *)&local_48[16] != 0) {
                        v20 = *(ptr_u *)local_48;
                        v21 = (v18 << 5) + (v19 * 528 + (uint64_t)v20);
                        *(uint32_u *)(v21 + 16) = a2->f0x38_32;
                        *(uint64_u *)(v21 + 24) = 0;
                        *(uint32_u *)(v21 + 32) = 0;
                        *(uint16_u *)(v21 + 44) = 0;
                    } else {
                        v20 = *(ptr_u *)local_48;
                    }
                    v22 = (v18 << 5) + (v19 * 528 + (uint64_t)v20);
                    v23 = (void *)(v22 + 24);
                    *(uint8_t *)(v22 + 44) = 0;
                    if (a2->f0x28_8 == 1) {
                        *(uint8_t *)(v22 + 45) = 1;
                    }
                    sub_1410b9ba0(((struct s_1410b9ba0_0 *)(v23)), a2); return;
                continue_1410b9b28:
                    v24 = (v15 - 1) & v15;
                    v15 = v24;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b6:
    if (a2->f0x28_8 == 1) {
        v25 = 1;
    } else {
        v25 = 0;
    }
    v26 = a2->f0x27_8;
    v27 = (struct s_1410b9540_32 *)sub_144d9c140(16, 1024);
    v28 = v27 == NULL;
    if (!v28) {
        v27->f0x38_32 = 0xffffffff;
        *(v256_u *)v27 = v256(0, 0, 0, 0);
        v27->f0x20_64 = 0;
        v27->f0x33_32 = 0;
        v27->f0x2c_64 = 0;
        v27->f0x37_8 = 1;
        v27->f0x28_8 = 0;
        v27->f0x78_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v27)) + 64) = v256(0, 0, 0, 0);
        v27->f0x60_64 = 0;
        v27->f0x73_32 = 0;
        v27->f0x6c_64 = 0;
        v27->f0x77_8 = 1;
        v27->f0x68_8 = 0;
        v27->f0xb8_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v27)) + 128) = v256(0, 0, 0, 0);
        v27->f0xa0_32 = 0;
        v27->f0xb3_32 = 0;
        v27->f0xac_64 = 0;
        v27->f0xb7_8 = 1;
        v27->f0xa8_8 = 0;
        v27->f0xa4_32 = 0;
        v27->f0xf8_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v27)) + 192) = v256(0, 0, 0, 0);
        v27->f0xe0_64 = 0;
        v27->f0xf3_32 = 0;
        v27->f0xec_64 = 0;
        v27->f0xf7_8 = 1;
        v27->f0xe8_8 = 0;
        v27->f0x120_64 = 0;
        v27->f0x138_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v27)) + 256) = v256(0, 0, 0, 0);
        v27->f0x133_32 = 0;
        v27->f0x12c_64 = 0;
        v27->f0x137_8 = 1;
        v27->f0x128_8 = 0;
        v27->f0x160_32 = 0;
        v27->f0x178_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v27)) + 320) = v256(0, 0, 0, 0);
        v27->f0x173_32 = 0;
        v27->f0x16c_64 = 0;
        v27->f0x177_8 = 1;
        v27->f0x168_8 = 0;
        v27->f0x164_32 = 0;
        v27->f0x1a0_32 = 0;
        v27->f0x1b8_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v27)) + 384) = v256(0, 0, 0, 0);
        v27->f0x1b3_32 = 0;
        v27->f0x1ac_64 = 0;
        v27->f0x1b7_8 = 1;
        v27->f0x1a8_8 = 0;
        v27->f0x1a4_32 = 0;
        v27->f0x1e0_32 = 0;
        v27->f0x1f8_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v27)) + 448) = v256(0, 0, 0, 0);
        v27->f0x1f3_32 = 0;
        v27->f0x1ec_64 = 0;
        v27->f0x1f7_8 = 1;
        v27->f0x1e8_8 = 0;
        v27->f0x1e4_32 = 0;
        v27->f0x220_32 = 0;
        v27->f0x238_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v27)) + 512) = v256(0, 0, 0, 0);
        v27->f0x233_32 = 0;
        v27->f0x22c_64 = 0;
        v27->f0x237_8 = 1;
        v27->f0x228_8 = 0;
        v27->f0x224_32 = 0;
        v27->f0x260_32 = 0;
        v27->f0x278_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v27)) + 576) = v256(0, 0, 0, 0);
        v27->f0x273_32 = 0;
        v27->f0x26c_64 = 0;
        v27->f0x277_8 = 1;
        v27->f0x268_8 = 0;
        v27->f0x264_32 = 0;
        v27->f0x2b8_32 = 0xffffffff;
        v27->f0x2a0_32 = 0;
        *(v256_u *)(((char *)((void *)v27)) + 640) = v256(0, 0, 0, 0);
        v27->f0x2b3_32 = 0;
        v27->f0x2ac_64 = 0;
        v27->f0x2b7_8 = 1;
        v27->f0x2a8_8 = 0;
        v27->f0x2a4_32 = 0;
        v27->f0x2f8_32 = 0xffffffff;
        v27->f0x2e0_32 = 0;
        *(v256_u *)(((char *)((void *)v27)) + 704) = v256(0, 0, 0, 0);
        v27->f0x2f3_32 = 0;
        v27->f0x2ec_64 = 0;
        v27->f0x2f7_8 = 1;
        v27->f0x2e8_8 = 0;
        v27->f0x2e4_32 = 0;
        v27->f0x338_32 = 0xffffffff;
        v27->f0x320_32 = 0;
        *(v256_u *)(((char *)((void *)v27)) + 768) = v256(0, 0, 0, 0);
        v27->f0x333_32 = 0;
        v27->f0x32c_64 = 0;
        v27->f0x337_8 = 1;
        v27->f0x328_8 = 0;
        v27->f0x324_32 = 0;
        v27->f0x378_32 = 0xffffffff;
        v27->f0x360_32 = 0;
        *(v256_u *)(((char *)((void *)v27)) + 832) = v256(0, 0, 0, 0);
        v27->f0x373_32 = 0;
        v27->f0x36c_64 = 0;
        v27->f0x377_8 = 1;
        v27->f0x368_8 = 0;
        v27->f0x364_32 = 0;
        v27->f0x3b8_32 = 0xffffffff;
        v27->f0x3a0_32 = 0;
        *(v256_u *)(((char *)((void *)v27)) + 896) = v256(0, 0, 0, 0);
        v27->f0x3b3_32 = 0;
        v27->f0x3ac_64 = 0;
        v27->f0x3b7_8 = 1;
        v27->f0x3a8_8 = 0;
        v27->f0x3a4_32 = 0;
        v27->f0x3f8_32 = 0xffffffff;
        v27->f0x3e0_32 = 0;
        *(v256_u *)(((char *)((void *)v27)) + 960) = v256(0, 0, 0, 0);
        v27->f0x3f3_32 = 0;
        v27->f0x3ec_64 = 0;
        v27->f0x3f7_8 = 1;
        v27->f0x3e8_8 = 0;
        v27->f0x3e4_32 = 0;
    }
    v29 = *(v256_u *)a2;
    *(v256_u *)&v27->f0x20_64 = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)v27 = v29;
    sub_1410b70d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 216)), ((struct s_1400155c0_1 *)(local_48)), ((char *)((void *)a2)) + 56);
    v30 = *(uint32_u *)&local_48[12];
    v31 = v30 & 0xf;
    v32 = v30 >> 4;
    if (__builtin_expect(!!(*(uint8_t *)&local_48[16] == 1), 0)) {
        v33 = (v31 << 5) + (v32 * 528 + *(uint64_u *)local_48);
        v34 = (struct s_1410b9540_33 *)(v33 + 24);
        v35 = (void *)(v33 + 32);
        *(uint32_u *)(v33 + 16) = a2->f0x38_32;
        v34->f0x0_64 = 0;
        *(uint32_u *)v35 = 0;
        *(uint16_u *)(v33 + 44) = 0;
    } else {
        v36 = (v31 << 5) + (v32 * 528 + *(uint64_u *)local_48);
        v35 = (void *)(v36 + 32);
        v37 = *(uint16_u *)v35;
        v34 = (struct s_1410b9540_33 *)(v36 + 24);
        if (__builtin_expect(!!(v37 == 1 || *(uint16_u *)(v36 + 34) == 0), 1)) {
            v38 = v37;
        } else {
            v39 = v34->f0x0_64;
            if (v39 == 0) goto L_b14;
            sub_144d9c130(v39);
            v38 = *(uint16_u *)v35;
        }
        if (v38 == 1) {
            v40 = (struct s_1410b9540_34 *)v34->f0x0_64;
            v41 = ((char *)((void *)v27)) + 64;
            goto L_b18;
        }
    }
L_b14:
    v34->f0x8_32 = 0x10001;
    v40 = (struct s_1410b9540_34 *)sub_144d9c140(16, 64);
    if (v40 != NULL) {
        v40->f0x38_32 = 0xffffffff;
        *(v256_u *)v40 = v256(0, 0, 0, 0);
        v40->f0x20_64 = 0;
        v40->f0x2c_64 = 0;
        v40->f0x33_32 = 0;
        v40->f0x37_8 = 1;
        v40->f0x28_8 = 0;
    }
    v34->f0x0_64 = (uint64_t)v40;
    v42 = *(uint16_u *)v35;
    if (v42 == 0) {
        v34->f0x14_8 = v26;
        v34->f0x15_8 = v25;
        sub_144d9c130(((uint64_t)(v27))); return;
    }
    v41 = ((char *)((void *)v27)) + ((uint32_t)v42 << 6);
L_b18:
    v43 = v27;
    do {
        v44 = *(v256_u *)v43;
        v45 = ((struct s_1410b65e0_32 *)(((char *)((void *)v43)) + 64));
        *(v256_u *)&v40->f0x20_64 = *(v256_u *)&v43->f0x20_64;
        *(v256_u *)v40 = v44;
        v43 = v45;
        v40 = ((struct s_1410b65e0_34 *)(((char *)((void *)v40)) + 64));
    } while (v43 != v41);
    v34->f0x14_8 = v26;
    v34->f0x15_8 = v25;
    if (__builtin_expect(!!(v28), 0)) {
        return;
    }
    sub_144d9c130(((uint64_t)(v27))); return;
}

void sub_1410b9ba0(struct s_1410b9ba0_0 *a1, struct s_1410b9ba0_1 *a2)
{
    uint16_t v1;
    struct s_1410b9ba0_32 *v2, *v7, *v13;
    float v3, v4, v9, v10;
    uint8_t v5;
    uint32_t v6, v12;
    uint64_t v8, v11;
    v256_t v14, v16;
    struct s_1410b9ba0_33 *v15;
    void *v17;

    v1 = a1->f0x8_16;
    v2 = (struct s_1410b9ba0_32 *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = a2->f0x2c_f32;
        v4 = a2->f0x30_f32;
        v5 = a2->f0x36_8;
        v6 = a2->f0x38_32;
        v7 = v2;
        v8 = 0;
        do {
            if (v7->f0x36_8 != v5 || v7->f0x38_32 != v6) goto continue_b8;
            v10 = v7->f0x30_f32;
            v9 = v7->f0x2c_f32;
            if ((!(v3 > v9) || !(v10 > v3)) && (!(v10 > v4) || !(v4 > v9))) goto continue_b8;
            if (!(v9 > v3)) {
                if (!(v4 > v10)) {
                    return;
                }
                v3 = v9;
            }
            v7->f0x2c_f32 = v3;
            v7->f0x30_f32 = f32_max_x86(a2->f0x30_f32, v10);
            sub_1410b0e10(((void *)(a1->f0x0_64)), v1, v7, v8); return;
        continue_b8:
            v8 = v8 + 1;
            v7 = ((struct s_1410b0e10_2 *)(((char *)((void *)v7)) + 64));
        } while (v1 != v8);
    }
    if (v1 != a1->f0xa_16) {
        v11 = v1;
    } else {
        v12 = (uint64_t)v1 + 16;
        v13 = (struct s_1410b9ba0_32 *)sub_144d9c140(16, v12 << 6);
        if (__builtin_expect(!!(v1 != 0), 1)) {
            if (v1 == 1) {
                v14 = *(v256_u *)v2;
                *(v256_u *)(((char *)((void *)v13)) + 32) = *(v256_u *)(((char *)((void *)v2)) + 32);
                *(v256_u *)v13 = v14;
                v15 = ((struct s_1410b65e0_35 *)(((char *)((void *)v13)) + ((uint32_t)v1 << 6)));
                goto L_b19;
            }
            memcpy(v13, v2, (uint32_t)v1 << 6);
        }
        v15 = ((struct s_1410b65e0_35 *)(((char *)((void *)v13)) + ((uint32_t)v1 << 6)));
        if (v13 == NULL) goto L_b20;
    L_b19:
        v15->f0x38_32 = 0xffffffff;
        *(v256_u *)v15 = v256(0, 0, 0, 0);
        v15->f0x20_64 = 0;
        v15->f0x2c_64 = 0;
        v15->f0x33_32 = 0;
        v15->f0x37_8 = 1;
        v15->f0x28_8 = 0;
    L_b20:
        v15->f0x78_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v15)) + 64) = v256(0, 0, 0, 0);
        v15->f0x60_64 = 0;
        v15->f0x73_32 = 0;
        v15->f0x6c_64 = 0;
        v15->f0x77_8 = 1;
        v15->f0x68_8 = 0;
        v15->f0xb8_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v15)) + 128) = v256(0, 0, 0, 0);
        v15->f0xa0_64 = 0;
        v15->f0xb3_32 = 0;
        v15->f0xac_64 = 0;
        v15->f0xb7_8 = 1;
        v15->f0xa8_8 = 0;
        v15->f0xf8_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v15)) + 192) = v256(0, 0, 0, 0);
        v15->f0xe0_32 = 0;
        v15->f0xf3_32 = 0;
        v15->f0xec_64 = 0;
        v15->f0xf7_8 = 1;
        v15->f0xe4_32 = 0;
        v15->f0xe8_8 = 0;
        v15->f0x138_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v15)) + 256) = v256(0, 0, 0, 0);
        v15->f0x120_64 = 0;
        v15->f0x12c_64 = 0;
        v15->f0x133_32 = 0;
        v15->f0x137_8 = 1;
        v15->f0x128_8 = 0;
        v15->f0x178_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v15)) + 320) = v256(0, 0, 0, 0);
        v15->f0x160_64 = 0;
        v15->f0x16c_64 = 0;
        v15->f0x173_32 = 0;
        v15->f0x177_8 = 1;
        v15->f0x168_8 = 0;
        v15->f0x1b8_32 = 0xffffffff;
        v15->f0x1a0_64 = 0;
        *(v256_u *)(((char *)((void *)v15)) + 384) = v256(0, 0, 0, 0);
        v15->f0x1b3_32 = 0;
        v15->f0x1ac_64 = 0;
        v15->f0x1b7_8 = 1;
        v15->f0x1a8_8 = 0;
        v15->f0x1f8_32 = 0xffffffff;
        *(v256_u *)(((char *)((void *)v15)) + 448) = v256(0, 0, 0, 0);
        v15->f0x1e0_64 = 0;
        v15->f0x1f3_32 = 0;
        v15->f0x1ec_64 = 0;
        v15->f0x1f7_8 = 1;
        v15->f0x1e8_8 = 0;
        v15->f0x238_32 = 0xffffffff;
        v15->f0x220_32 = 0;
        *(v256_u *)(((char *)((void *)v15)) + 512) = v256(0, 0, 0, 0);
        v15->f0x233_32 = 0;
        v15->f0x22c_64 = 0;
        v15->f0x237_8 = 1;
        v15->f0x228_8 = 0;
        v15->f0x224_32 = 0;
        v15->f0x278_32 = 0xffffffff;
        v15->f0x260_32 = 0;
        *(v256_u *)(((char *)((void *)v15)) + 576) = v256(0, 0, 0, 0);
        v15->f0x273_32 = 0;
        v15->f0x26c_64 = 0;
        v15->f0x277_8 = 1;
        v15->f0x268_8 = 0;
        v15->f0x264_32 = 0;
        v15->f0x2b8_32 = 0xffffffff;
        v15->f0x2a0_32 = 0;
        *(v256_u *)(((char *)((void *)v15)) + 640) = v256(0, 0, 0, 0);
        v15->f0x2b3_32 = 0;
        v15->f0x2ac_64 = 0;
        v15->f0x2b7_8 = 1;
        v15->f0x2a8_8 = 0;
        v15->f0x2a4_32 = 0;
        v15->f0x2f8_32 = 0xffffffff;
        v15->f0x2e0_32 = 0;
        *(v256_u *)(((char *)((void *)v15)) + 704) = v256(0, 0, 0, 0);
        v15->f0x2f3_32 = 0;
        v15->f0x2ec_64 = 0;
        v15->f0x2f7_8 = 1;
        v15->f0x2e8_8 = 0;
        v15->f0x2e4_32 = 0;
        v15->f0x338_32 = 0xffffffff;
        v15->f0x320_32 = 0;
        *(v256_u *)(((char *)((void *)v15)) + 768) = v256(0, 0, 0, 0);
        v15->f0x333_32 = 0;
        v15->f0x32c_64 = 0;
        v15->f0x337_8 = 1;
        v15->f0x328_8 = 0;
        v15->f0x324_32 = 0;
        v15->f0x378_32 = 0xffffffff;
        v15->f0x360_32 = 0;
        *(v256_u *)(((char *)((void *)v15)) + 832) = v256(0, 0, 0, 0);
        v15->f0x373_32 = 0;
        v15->f0x36c_64 = 0;
        v15->f0x377_8 = 1;
        v15->f0x368_8 = 0;
        v15->f0x364_32 = 0;
        v15->f0x3b8_32 = 0xffffffff;
        v15->f0x3a0_32 = 0;
        *(v256_u *)(((char *)((void *)v15)) + 896) = v256(0, 0, 0, 0);
        v15->f0x3b3_32 = 0;
        v15->f0x3ac_64 = 0;
        v15->f0x3b7_8 = 1;
        v15->f0x3a8_8 = 0;
        v15->f0x3a4_32 = 0;
        v15->f0x3f8_32 = 0xffffffff;
        v15->f0x3e0_32 = 0;
        *(v256_u *)(((char *)((void *)v15)) + 960) = v256(0, 0, 0, 0);
        v15->f0x3f3_32 = 0;
        v15->f0x3ec_64 = 0;
        v15->f0x3f7_8 = 1;
        v15->f0x3e8_8 = 0;
        v15->f0x3e4_32 = 0;
        if (v2 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 255);
        }
        a1->f0xa_16 = v12;
        a1->f0x0_64 = (uint64_t)v13;
        v11 = a1->f0x8_16;
        v2 = v13;
    }
    a1->f0x8_16 = v11 + 1;
    v16 = *(v256_u *)a2;
    v17 = ((char *)((void *)v2)) + ((uint32_t)(uint16_t)v11 << 6);
    *(v256_u *)(((char *)(v17)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)v17 = v16;
    return;
}

void sub_1410ba030(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v3, v4, v5, v6;
    void *v2;
    float v7;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(a1 != NULL && a2 != NULL), 1)) {
        v1 = *(uint128_t *)a3;
        v2 = (void *)a5;
        local_68 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_68, &local_48);
        local_78 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_78, &local_58);
        v3 = local_48;
        v4 = local_58;
        v5 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, v3), v1), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        *(float_u *)v2 = f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7);
        *(uint128_t *)a4 = v_fmul32x4(v_fadd32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    return;
}

void sub_1410ba100(struct s_1410ba100_0 *a1, struct s_1410ba4e0_3 *a2, void *a3)
{
    v256_t v1, v2, v11, v12, v13, v17, v18, v24, v25, v26, v27, v28, v29, v37, v38, v39, v40, v41, v42,
        v43, v44;
    uint128_t v3, v4, v5, v6;
    struct s_1410ba100_32 *v7;
    float v8, v9, v14, v15, v16, v20, v21, v22, v31, v36;
    struct s_1410ba100_33 *v10;
    struct s_1410ba100_34 *v19;
    struct s_1410ba100_35 *v23;
    uint16_t v30;
    void *v32, *v35;
    uint64_t v33, v34;
    uint8_t local_f0[56];
    uint8_t local_b8[56];

    sub_1410ba4e0(a1, ((struct s_1410b4980_1 *)(local_b8)), ((struct s_140067900_33 *)(((char *)((void *)a1)) + 312)), a2, ((uint64_t)(a3)));
    if (__builtin_expect(!!(*(uint32_u *)&local_b8[52] == -1), 1)) {
        sub_1410ba4e0(a1, ((struct s_1410b4980_1 *)(local_f0)), ((struct s_140067900_33 *)(((char *)((void *)a1)) + 360)), a2, ((uint64_t)(a3)));
        if (__builtin_expect(!!(*(uint32_u *)&local_f0[52] == -1), 1)) {
            v2 = *(v256_u *)&local_b8[24];
            v1 = *(v256_u *)local_b8;
            v3 = trunc128_256(v2);
            v4 = extract128_256(v2, 128);
            v5 = trunc128_256(v1);
            v6 = extract128_256(v1, 128);
        } else {
            v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            *(float_u *)&local_f0[44] = as_f32((uint32_t)sub_145255c10(*(uint16_u *)(v7->f0x0_64 + (a1->f0x50_32 & 0x1ffff) * v7->f0x8_32 + 248), 0.05f, 0.25f)) + 0.75f;
            v8 = *(float_u *)&local_f0[4] - *(float_u *)local_f0;
            v9 = f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8);
            if (as_f32((uint32_t)sub_1410b52d0(a1, 0, 1, 0, 0, 0)) + 0.1f >= v9) {
                v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                *(float_u *)&local_f0[44] = as_f32((uint32_t)sub_145255c10(*(uint16_u *)(v10->f0x0_64 + (a1->f0x50_32 & 0x1ffff) * v10->f0x8_32 + 248), 0.05f, 0.25f)) + 1.5f;
            }
            v11 = *(v256_u *)local_f0;
            *(v256_u *)&local_b8[24] = *(v256_u *)&local_f0[24];
            *(v256_u *)local_b8 = v11;
            v12 = *(v256_u *)local_b8;
            v13 = *(v256_u *)&local_b8[24];
            v3 = trunc128_256(v13);
            v4 = extract128_256(v13, 128);
            v5 = trunc128_256(v12);
            v6 = extract128_256(v12, 128);
        }
    } else {
        v14 = *(float_u *)&local_b8[24];
        v15 = *(float_u *)&local_b8[4] - *(float_u *)local_b8;
        v16 = f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15);
        if (v14 * 0.2f >= v16) {
            sub_1410ba4e0(a1, ((struct s_1410b4980_1 *)(local_f0)), ((struct s_140067900_33 *)(((char *)((void *)a1)) + 360)), a2, ((uint64_t)(a3)));
            if (__builtin_expect(!!(*(uint32_u *)&local_f0[52] == -1), 1)) {
                *(uint32_u *)&local_b8[44] = 0x3f800000;
                v17 = *(v256_u *)local_b8;
                v18 = *(v256_u *)&local_b8[24];
                v3 = trunc128_256(v18);
                v4 = extract128_256(v18, 128);
                v5 = trunc128_256(v17);
                v6 = extract128_256(v17, 128);
            } else {
                v19 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                *(float_u *)&local_f0[44] = as_f32((uint32_t)sub_145255c10(*(uint16_u *)(v19->f0x0_64 + (a1->f0x50_32 & 0x1ffff) * v19->f0x8_32 + 248), 0.05f, 0.25f)) + 0.75f;
                v20 = *(float_u *)&local_f0[4] - *(float_u *)local_f0;
                v21 = f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20);
                v22 = as_f32((uint32_t)sub_1410b52d0(a1, 0, 1, 0, 0, 0));
                if (v22 + 0.1f >= v21) {
                    v23 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    *(float_u *)&local_f0[44] = as_f32((uint32_t)sub_145255c10(*(uint16_u *)(v23->f0x0_64 + (a1->f0x50_32 & 0x1ffff) * v23->f0x8_32 + 248), 0.05f, 0.25f)) + 1.5f;
                }
                if (v22 + 0.175f >= v16) {
                    v24 = *(v256_u *)local_f0;
                    v25 = *(v256_u *)&local_f0[24];
                    v3 = trunc128_256(v25);
                    v4 = extract128_256(v25, 128);
                    v5 = trunc128_256(v24);
                    v6 = extract128_256(v24, 128);
                } else if (!(0.9f > v16) || !(1.3f > v21)) {
                    if (__builtin_expect(!!(v21 > v16 * 1.2f), 1)) {
                        v26 = *(v256_u *)local_f0;
                        v27 = *(v256_u *)&local_f0[24];
                        v3 = trunc128_256(v27);
                        v4 = extract128_256(v27, 128);
                        v5 = trunc128_256(v26);
                        v6 = extract128_256(v26, 128);
                    } else if (*(float_u *)&local_f0[40] > *(float_u *)&local_b8[40] * 1.1f) {
                        v28 = *(v256_u *)local_f0;
                        v29 = *(v256_u *)&local_f0[24];
                        v3 = trunc128_256(v29);
                        v4 = extract128_256(v29, 128);
                        v5 = trunc128_256(v28);
                        v6 = extract128_256(v28, 128);
                    } else {
                        v30 = a1->f0x188_16;
                        if (__builtin_expect(!!(v30 == 0), 0)) {
                            v31 = 0.0f;
                        } else {
                            v32 = (void *)a1->f0x180_64;
                            v33 = (uint32_t)v30 << 6;
                            v34 = 0;
                            v31 = 0.0f;
                            do {
                                v35 = ((char *)(v32)) + v34;
                                if (*(uint32_u *)(((char *)(v35)) + 56) != -1) {
                                    v36 = *(float_u *)(((char *)(v35)) + 48) - *(float_u *)(((char *)(v35)) + 44);
                                    v31 = f32_max_x86(as_f32(as_u32(v36) ^ 0x80000000), v36) + v31;
                                }
                                v34 = v34 + 64;
                            } while (v33 != v34);
                        }
                        if (!(v14 * 0.3f > v31)) {
                            v37 = *(v256_u *)local_b8;
                            v38 = *(v256_u *)&local_b8[24];
                            v3 = trunc128_256(v38);
                            v4 = extract128_256(v38, 128);
                            v5 = trunc128_256(v37);
                            v6 = extract128_256(v37, 128);
                        } else {
                            v39 = *(v256_u *)local_f0;
                            v40 = *(v256_u *)&local_f0[24];
                            v3 = trunc128_256(v40);
                            v4 = extract128_256(v40, 128);
                            v5 = trunc128_256(v39);
                            v6 = extract128_256(v39, 128);
                        }
                    }
                } else {
                    v41 = *(v256_u *)local_f0;
                    v42 = *(v256_u *)&local_f0[24];
                    v3 = trunc128_256(v42);
                    v4 = extract128_256(v42, 128);
                    v5 = trunc128_256(v41);
                    v6 = extract128_256(v41, 128);
                }
            }
        } else {
            v43 = *(v256_u *)local_b8;
            v44 = *(v256_u *)&local_b8[24];
            v3 = trunc128_256(v44);
            v4 = extract128_256(v44, 128);
            v5 = trunc128_256(v43);
            v6 = extract128_256(v43, 128);
        }
    }
    *(v256_u *)(((char *)((void *)a1)) + 580) = concat256_128(v4, v3);
    *(v256_u *)(((char *)((void *)a1)) + 556) = concat256_128(v6, v5);
    return;
}

void sub_1410ba4e0(struct s_1410ba4e0_0 *a1, struct s_1410ba4e0_1 *a2, struct s_1410ba4e0_2 *a3, struct s_1410ba4e0_3 *a4, uint64_t a5)
{
    void *v1, *v5, *v8, *v25;
    float v2, v3, v4, v10, v15;
    struct s_1410ba4e0_33 *v6;
    uint32_t v7, v18, v19, v20, v21;
    uint64_t v9, v22, v23;
    struct s_1410ba4e0_32 *v11;
    uint128_t v12, v13, v14, v16;
    uint16_t v17, v24;
    v256_t v26;
    uint8_t local_178;
    uint8_t local_168[16];
    uint32_t local_158;
    uint8_t local_148[56];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;

    v1 = (void *)(a5 + 304);
    *(v256_u *)(((char *)((void *)a2)) + 20) = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    a2->f0x34_32 = 0xffffffff;
    if (__builtin_expect(!!((uint8_t)sub_1451c15c0(((struct s_1402b1050_0 *)(v1))) == 0), 1)) {
        return;
    }
    local_c8 = 0;
    local_e8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_144e2ce30(((struct s_1402b1050_0 *)(v1)), local_148, &local_c8, &local_e8);
    v2 = *(float_u *)local_148;
    if (__builtin_expect(!!(a1->f0x260_32 == -1), 0)) {
        v3 = a1->f0x134_f32;
        if (__builtin_expect(!!(v3 > 0.0f), 0)) {
            v4 = v3 * v2;
        } else if (a1->f0x1f0_32 != -1) {
            v3 = a1->f0x1d8_f32;
            v4 = a1->f0x1e0_f32;
        } else {
            v3 = a4->f0x2380_f32;
            if (0.0f > v3) {
                v5 = (void *)a1->f0x30_64;
                if (v5 == NULL) {
                    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    local_108 = *(uint128_t *)(v6->f0x0_64 + (a1->f0x50_32 & 0x1ffff) * v6->f0x8_32 + 112);
                    sub_144dc3790(&local_108, local_d8);
                    sub_1451bc7b0(v1, local_148, local_d8, 0);
                    v3 = *(float_u *)local_148;
                    v4 = v3 * v2;
                } else {
                    v7 = a1->f0x8c_32;
                    v8 = ((char *)(v5)) + ((uint64_t)v7 << 6);
                    v9 = (uint32_t)*(uint8_t *)(((char *)(v8)) + 82) << 4;
                    v10 = ((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v8)) + 79) + (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v8)) + 78)) * 0.0625f;
                    sub_1452e7790(v5, v7, local_148, &local_158, 0);
                    v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    local_f8 = *(uint128_t *)(v11->f0x0_64 + (a1->f0x50_32 & 0x1ffff) * v11->f0x8_32 + 112);
                    sub_144dc3790(&local_f8, local_168);
                    v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_168, *(uint128_u *)local_148), *(uint128_u *)(g_1466dea90 + v9)), 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = as_f32((uint32_t)v14) / v10;
                    v3 = as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 < 0.2f), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3f4ccccd, as_u32(f32_min_x86(0.8f, v15)), 0, 32)));
                    v4 = v3 * v2;
                }
            } else {
                v4 = v3 * v2;
            }
        }
    } else {
        v3 = a1->f0x248_f32;
        v4 = a1->f0x250_f32;
    }
    v16 = sub_1410b52d0(a1, 0, 1, 0, 0, 0);
    sub_1410b5270(a1, v16, 1, 0, ((uint64_t)(&local_158)), ((uint64_t)(local_168)));
    sub_1410b5400(a1, v16, &local_158, local_168);
    v17 = a3->f0x20_16;
    if (v17 == 0) {
        return;
    }
    v19 = *(uint32_u *)local_168;
    v18 = a4->f0x2a94_32;
    v20 = local_158;
    v21 = a1->f0x260_32;
    v22 = 0;
    v23 = 0;
    v24 = v17;
    do {
        v25 = (void *)(a3->f0x18_64 + v22);
        if (*(uint32_u *)(((char *)(v25)) + 56) == -1) goto continue_b9;
        local_178 = 0;
        *(v256_u *)&local_148[20] = v256(0, 0, 0, 0);
        *(v256_u *)local_148 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_148[52] = 0xffffffff;
        sub_1410b5600(a1, ((struct s_1410b5600_1 *)(v25)), ((struct s_1410b5600_2 *)(local_148)), v16, v4, v18, 0xbf800000, v2, v3, 0xbf800000, v20, v19, 0xbf800000, 0, 0xbf800000, 0, 0, 1, v21 == -1, 0, __unset(stack_a8));
        if (*(float_u *)&local_148[40] > a2->f0x28_f32) {
            v26 = *(v256_u *)local_148;
            *(v256_u *)(((char *)((void *)a2)) + 24) = *(v256_u *)&local_148[24];
            *(v256_u *)a2 = v26;
        }
        v24 = a3->f0x20_16;
    continue_b9:
        v23 = v23 + 1;
        v22 = v22 + 64;
    } while (v23 < v24);
    return;
}

void sub_1410ba960(struct s_1410bade0_0 *a1, struct s_1410ba960_1 *a2, void *a3, void *a4, uint8_t a5)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21;
    void *v2, *v4;
    struct s_1410ba960_32 *v3;
    uint32_t v17, v22;
    uint32_t local_220;
    uint32_t local_21c;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[41];
    uint8_t local_16c[16];
    uint8_t local_158[41];
    uint8_t local_12c[16];
    uint128_t local_118;

    v1 = *(uint128_t *)a4;
    v2 = ((char *)(a3)) + 304;
    if ((uint8_t)sub_1451c15c0(((struct s_1402b1050_0 *)(v2))) == 0) {
        return;
    }
    if (a5 != 0) {
        v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v4 = *(ptr_u *)(sub_144dd79f0(*(uint32_u *)(v3->f0x0_64 + (a2->f0x50_32 & 0x1ffff) * v3->f0x8_32 + 156)) + 4584);
        if (v4 != NULL) {
            sub_14022bfc0(((char *)(v4)) + 9104, &local_118);
            v1 = local_118;
        }
    }
    local_1b8 = v1;
    sub_1410bade0(a1, a2, ((struct s_1402b1050_0 *)(v2)), &local_1b8, ((uint64_t)(&local_1a8)), ((uint64_t)(local_12c)), ((uint64_t)(&local_21c)));
    sub_145149940(((struct s_1402b1050_0 *)(v2)), &local_1c8, 0);
    sub_145149940(((struct s_1402b1050_0 *)(v2)), &local_1d8, 2);
    v5 = local_1d8;
    v6 = local_1c8;
    *(uint64_u *)&local_158[32] = 0;
    v7 = v_fsub32x4(v6, v5);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    v13 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v12);
    v14 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v12);
    v15 = v_shuffle32x4(v14, v14, 1, 0, 7, 7);
    v16 = v_fadd32x4(v13, v15);
    v17 = local_21c;
    v18 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v15, v13), v16, 0, 4, 1, 5), v_shuffle32x4(v12, v16, 2, 1, 5, 7), 2, 1, 4, 6);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v_fsub32x4(v1, local_1a8)), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(uint8_t *)&local_158[40] = 0;
    *(uint32_u *)&local_12c[4] = v17;
    *(uint64_u *)&local_12c[8] = 0x1010000;
    ((void (*)(FD_ANYARGS))sub_1410b9ba0)(((char *)((void *)a1)) + 312, local_158, 2);
    if (__builtin_expect(!!(-0.6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) || a2->f0x38_64 != 0), 0)) {
        sub_144e2cc80(((struct s_1402b1050_0 *)(&local_118)));
        local_1e8 = v_fsub32x4(v5, v18);
        sub_145149940(((struct s_1402b1050_0 *)(v2)), local_198, 1);
        v21 = *(uint128_t *)local_198;
        local_208 = v_fsub32x4(v6, v18);
        local_1f8 = v_fsub32x4(v21, v18);
        sub_1414ce8f0(((struct s_1402b1050_0 *)(&local_118)), &local_208, &local_1f8, &local_1e8);
        local_218 = v1;
        sub_1410bade0(a1, a2, ((struct s_1402b1050_0 *)(&local_118)), &local_218, ((uint64_t)(&local_1a8)), ((uint64_t)(local_16c)), ((uint64_t)(&local_220)));
        v22 = local_220;
        *(uint64_u *)&local_198[32] = 0;
        *(v256_u *)local_198 = v256(0, 0, 0, 0);
        *(uint8_t *)&local_198[40] = 0;
        *(uint32_u *)&local_16c[4] = v22;
        *(uint64_u *)&local_16c[8] = 0x1010000;
        sub_1410b9ba0(((struct s_1410b9ba0_0 *)(((char *)((void *)a1)) + 360)), ((struct s_1410b9540_1 *)(local_198)));
    }
    return;
}

void sub_1410bade0(struct s_1410bade0_0 *a1, struct s_1410bade0_1 *a2, struct s_144e2ce30_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v7;
    void *v2, *v3;
    uint128_t v4, v6;
    uint32_t v5;
    float v8, v9, v10, v11, v12;
    uint32_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a5;
    v2 = (void *)a7;
    v3 = (void *)a6;
    local_68 = *(uint128_t *)a4;
    sub_1451bc7b0(a3, &local_98, &local_68, ((void *)(v1)));
    v4 = local_98;
    local_78 = 0;
    local_88 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    sub_144e2ce30(a3, &local_98, &local_78, &local_88);
    v5 = local_98;
    v6 = sub_1410b9230(a1->f0x38_64, a1->f0x9d_8, a2, 0, 0, 1, 0);
    *(uint32_u *)v3 = v5;
    *(uint32_u *)v2 = v5;
    if (__builtin_expect(!!((a2->f0x9c_8 & 8) != 0), 0)) {
        v7 = a1->f0x38_64;
        if (((v7 != 0) & (a2->f0x38_64 == 0)) == 1) {
            v8 = f32_fma(as_f32((uint32_t)sub_1410b9230(v7, a1->f0x9d_8, a2, 0, 1, 0, 0)), 0.5f, 0.1f);
            v9 = v8;
        } else {
            v9 = 0.0f;
            v8 = 0.25f;
        }
        v10 = f32_max_x86(0.0f, *(float_u *)v3 - v8);
        v11 = v9 + as_f32((uint32_t)v6);
    } else {
        v12 = as_f32((uint32_t)v6) * 0.5f;
        v10 = f32_max_x86(0.0f, *(float_u *)v3 - v12);
        v11 = v12;
    }
    *(float_u *)v3 = v10;
    *(float_u *)v2 = v11 + *(float_u *)v2;
    return;
}

void sub_1410baf80(struct s_1410b1f50_0 *a1, struct s_1410baf80_1 *a2, struct s_1410baf80_2 *a3, float a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint32_t a11, uint8_t a12)
{
    uint128_t xmm1;
    uint128_t xmm2;
    struct s_1410baf80_32 *v1;
    int32_t v2;
    int64_t v3;
    void *v4, *v6, *v56;
    uint64_t v5, v26, v29, v30, v57;
    uint8_t v7, v27, v32, v33, v34, v43, v44;
    float v8, v9, v11, v14, v22, v23, v24, v28, v31, v42, v47, v48, v49, v60, v61, v65, v66, v67, v68;
    uint128_t v10, v12, v13, v15, v16, v18, v19, v20, v21, v25, v38, v39, v40, v41, v59, v62, v63, v64;
    struct s_1410baf80_35 *v17;
    uint32_t v35;
    v256_t v36, v37, v45, v46, v50, v51, v53, v54;
    struct s_1410baf80_34 *v52;
    bool v55;
    struct s_1410baf80_33 *v58;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_1410baf80_32 *)a5;
    v2 = a8;
    *(v256_u *)&a2->f0x14_32 = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    a2->f0x34_32 = 0xffffffff;
    v3 = sub_1410b1f50(a1, v1->f0x34_32);
    v4 = (void *)a3->f0x30_64;
    v5 = (uint64_t)(uint32_t)v3 << 6;
    v6 = ((char *)(v4)) + v5;
    v7 = a3->f0x9c_8 & 0x40;
    v8 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v6)) + 79) + (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v6)) + 78);
    v9 = v8 * 0.03125f;
    v10 = insert128(xmm1, as_u32(v9), 0, 32);
    if (__builtin_expect(!!(((v7 == 0) & (v2 > 7)) == 1), 0)) {
        v11 = (float)(int32_t)a9 / (float)v2;
        v12 = insert128(xmm2, as_u32(v11), 0, 32);
        if (v11 > 0.55f || !(0.45f > v11)) {
            v13 = v10;
        } else {
            v13 = sub_14541e760(v12, 0.0f, 0.45f, v9, v8 * 0.05f, 1);
        }
    } else {
        v13 = v10;
    }
    v14 = v8 * 0.0625f;
    v15 = insert128(xmm1, as_u32(v14), 0, 32);
    local_fc = 0x3e800000;
    local_100 = 0x3e800000;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        local_fc = 0;
        local_100 = 0;
        v16 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(((char *)(v4)) + 32 + v5 + 50) << 4));
        sub_1452e7790(v4, (uint32_t)v3, &local_e8, local_d8, 0);
        if (a3->f0x38_64 == 0) {
            v17 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            local_b8 = *(uint128_t *)(v17->f0x0_64 + (a3->f0x50_32 & 0x1ffff) * v17->f0x8_32 + 112);
            sub_144dc3790(&local_b8, &local_f8);
        } else {
            local_f8 = *(uint128_t *)(((char *)((void *)a3)) + 16);
        }
        v18 = v_shuffle32x4(v_fmul32x4(v16, v_fsub32x4(local_f8, local_e8)), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (*(uint8_t *)&g_146b43660 != 1) {
            v21 = insert128(xmm1, as_u32(v8 * 0.021875f), 0, 32);
            v13 = insert128(xmm1, as_u32(v9 + 0.1f), 0, 32);
        } else {
            v21 = insert128(xmm1, as_u32(v9 + -0.1f), 0, 32);
            v13 = insert128(xmm1, as_u32(v8 * 0.040625f), 0, 32);
        }
        if (!(as_f32((uint32_t)v21) > as_f32((uint32_t)v20))) {
            if (!(as_f32((uint32_t)v20) > as_f32((uint32_t)v13))) {
                v22 = as_f32((uint32_t)v21);
            } else {
                v23 = as_f32((uint32_t)v20) - as_f32((uint32_t)v13);
                v22 = as_f32((uint32_t)v21);
                v13 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23)), 0, 32), insert128(v20, as_u32(f32_fma(v23, 0.8f, as_f32((uint32_t)v13))), 0, 32), v13);
            }
        } else {
            v24 = as_f32((uint32_t)v21) - as_f32((uint32_t)v20);
            v22 = as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24)), 0, 32), insert128(v21, as_u32(f32_fma(v24, -0.8f, as_f32((uint32_t)v21))), 0, 32), v21));
        }
    } else if (*(uint8_t *)&g_146b43660 != 0) {
        v22 = v14 - as_f32((uint32_t)v13);
        v13 = v15;
    } else {
        v22 = 0.0f;
    }
    v25 = ((float (*)(FD_ANYARGS))sub_1410b6320)(a3,   &v26);
    v27 = a3->f0x9c_8;
    v28 = f32_min_x86(2.25f, as_f32((uint32_t)v25));
    if (__builtin_expect(!!((v27 & 0x40) != 0), 0)) {
        v29 = (v26 & 0xffffffffffffff00) | v27;
    } else {
        sub_1410b5270(a3, v28, 0, 0, ((uint64_t)(&local_fc)), ((uint64_t)(&local_100)));
        ((void (*)(FD_ANYARGS))sub_1410b5400)(a3, v28, &local_fc, &local_100,   &v30);
        v29 = (v30 & 0xffffffffffffff00) | a3->f0x9c_8;
    }
    v31 = as_f32(a11);
    v32 = a12;
    v33 = a7;
    if (__builtin_expect(!!(v1->f0x34_32 != -1), 0)) {
        v34 = (uint8_t)v29 & 0x40;
        v35 = (v29 & 0xffffffffffffff00) | v34;
        if (__builtin_expect(!!((v1->f0x31_8 & v33) == 1), 0)) {
            if (v34 == 0) {
                return;
            }
        } else if (v34 == 0) {
            if (*(uint8_t *)&g_146b43660 == 1) {
                if (v1->f0x0_f32 >= v22 + as_f32(local_fc)) {
                    v36 = *(v256_u *)v1;
                    v37 = *(v256_u *)(((char *)((void *)v1)) + 24);
                    v38 = trunc128_256(v37);
                    v39 = extract128_256(v37, 128);
                    v40 = trunc128_256(v36);
                    v41 = extract128_256(v36, 128);
                    goto L_b58;
                }
                v42 = v1->f0x4_f32;
                v43 = 1;
                if (!(v42 > v22 + as_f32(local_100))) {
                    v44 = 0;
                    goto L_b55;
                }
                v35 = 0;
                v13 = (uint128_t)as_u32(v42);
                goto L_b14;
            }
            if (as_f32((uint32_t)v13) - as_f32(local_100) >= v1->f0x4_f32) {
                v45 = *(v256_u *)v1;
                v46 = *(v256_u *)(((char *)((void *)v1)) + 24);
                v38 = trunc128_256(v46);
                v39 = extract128_256(v46, 128);
                v40 = trunc128_256(v45);
                v41 = extract128_256(v45, 128);
                goto L_b58;
            }
            v47 = v1->f0x0_f32;
            v43 = 1;
            if (!(as_f32((uint32_t)v13) - as_f32(local_fc) > v47)) {
                v44 = 0;
                goto L_b55;
            }
            v35 = 0;
            v22 = v47;
            goto L_b14;
        }
        v48 = v1->f0x0_f32;
        v49 = v1->f0x4_f32;
        if (__builtin_expect(!!(v48 >= v22 && as_f32((uint32_t)v13) > v49), 0)) {
            v50 = *(v256_u *)v1;
            v51 = *(v256_u *)(((char *)((void *)v1)) + 24);
            v38 = trunc128_256(v51);
            v39 = extract128_256(v51, 128);
            v40 = trunc128_256(v50);
            v41 = extract128_256(v50, 128);
            goto L_b58;
        }
        if (__builtin_expect(!!(v49 > v22 && as_f32((uint32_t)v13) > v49), 1)) {
            local_100 = 0x3f000000;
            v43 = 1;
            v13 = (uint128_t)as_u32(v49);
            goto L_b14;
        }
        v44 = v35;
        if (as_f32((uint32_t)v13) > v48 && v48 > v22) {
            local_fc = 0x3f000000;
            v43 = 1;
            v22 = v48;
            goto L_b14;
        }
    L_b55:
        if (((v44 != 0) & v33 & !(v31 > 9.0f) & v32) != 0) {
            v43 = 0;
            goto L_b14;
        }
        v52 = (struct s_1410baf80_34 *)a6;
        if (v52->f0x34_32 == -1) {
            v43 = 0;
            goto L_b14;
        }
        v53 = *(v256_u *)v52;
        v54 = *(v256_u *)(((char *)((void *)v52)) + 24);
        v38 = trunc128_256(v54);
        v39 = extract128_256(v54, 128);
        v40 = trunc128_256(v53);
        v41 = extract128_256(v53, 128);
    L_b58:
        *(v256_u *)(((char *)((void *)a2)) + 24) = concat256_128(v39, v38);
        *(v256_u *)a2 = concat256_128(v41, v40);
        a2->f0x33_8 = 1;
        return;
    }
    v35 = (v29 & 0xffffffffffffff00) | ((uint8_t)v29 & 0x40);
    v43 = 0;
L_b14:
    if (v33 != 0) {
        v55 = (uint8_t)v35 != 0;
        if (((3.8f > v31) & v55 & v32) != 0) {
            return;
        }
        if (__builtin_expect(!!(v43 == 0), 0)) {
            if (((3.0f > v31) & v32) != 0) {
                return;
            }
            if (!v55) {
                return;
            }
        }
    }
    if (((a10 ^ 1) | ((uint8_t)v35 == 0)) == 0) {
        if (*(uint8_t *)&g_146b43660 != 0) {
            v22 = v9;
        } else {
            v13 = v10;
        }
    } else if (a4 > v9 && (uint8_t)v35 == 0) {
        if (*(uint8_t *)&g_146b43660 != 1) {
            v22 = 0.0f;
            v13 = insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), v28)), 0, 32);
        } else {
            v22 = f32_min_x86(v22, v14 - v28);
        }
    }
    v56 = (void *)a3->f0x30_64;
    v57 = (uint32_t)*(uint8_t *)(((char *)(v56)) + v5 + 82) << 4;
    sub_1452e7790(v56, (uint32_t)v3, &local_e8, local_d8, 0);
    v58 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_c8 = *(uint128_t *)(v58->f0x0_64 + (a3->f0x50_32 & 0x1ffff) * v58->f0x8_32 + 112);
    sub_144dc3790(&local_c8, &local_f8);
    v59 = local_f8;
    a2->f0x34_32 = v3;
    a2->f0x30_16 = 1;
    a2->f0x33_8 = 1;
    a2->f0x0_f32 = v22;
    a2->f0x4_32 = v13;
    v60 = as_f32((uint32_t)v13) - as_f32(local_100);
    v61 = 1.0f / v14;
    v62 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v59, local_e8), *(uint128_u *)(g_1466dea90 + v57)), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    a2->f0x20_f32 = f32_min_x86(v14, (v22 + as_f32((uint32_t)v13)) * 0.5f) * v61;
    v65 = v22 + as_f32(local_fc);
    a2->f0x10_f32 = v22 * v61;
    a2->f0x14_f32 = as_f32((uint32_t)v13) * v61;
    v66 = f32_min_x86(as_f32((uint32_t)v13), v65);
    v67 = f32_min_x86(v14, f32_max_x86(0.0f, as_f32((uint32_t)v_select32x4(insert128(v64, (uint32_t)-(int32_t)(as_f32((uint32_t)v64) < v66), 0, 32), insert128(v13, as_u32(v66), 0, 32), insert128(v13, as_u32(f32_min_x86(f32_max_x86(v66, v60), as_f32((uint32_t)v64))), 0, 32)))));
    v68 = v67 * v61;
    a2->f0x1c_32 = v_select32x4(insert128(xmm1, (uint32_t)-(int32_t)(v68 < 0.05f), 0, 32), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), insert128(0x3f733333, as_u32(f32_min_x86(0.95f, v68)), 0, 32));
    a2->f0x24_f32 = v67;
    return;
}

void sub_1410bb690(struct s_1410bb690_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v6, v8;
    v256_t v5;
    struct s_1410bb690_32 *v7;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 6;
    v3 = (void *)sub_144d9c140(16, v2);
    v4 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (a3 != 1) {
            memcpy(v3, v1, v4 << 6);
        } else {
            v5 = *(v256_u *)v1;
            *(v256_u *)(((char *)(v3)) + 32) = *(v256_u *)(((char *)(v1)) + 32);
            *(v256_u *)v3 = v5;
        }
    }
    if (a3 != a2) {
        v6 = v4 << 6;
        v7 = ((struct s_1410b65e0_34 *)(((char *)(v3)) + v6));
        v8 = v2 - v6;
        do {
            if (v7 != NULL) {
                v7->f0x38_32 = 0xffffffff;
                *(v256_u *)v7 = v256(0, 0, 0, 0);
                v7->f0x20_64 = 0;
                v7->f0x2c_64 = 0;
                v7->f0x33_32 = 0;
                v7->f0x37_8 = 1;
                v7->f0x28_8 = 0;
            }
            v7 = ((struct s_1410b65e0_34 *)(((char *)((void *)v7)) + 64));
            v8 = v8 - 64;
        } while (v8 != 0);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143be66b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14032f010.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3140.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/system/system_14063a980.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/audio/audio_141169170.h"
#include "americas/src/sub_story/game/audio/audio_141169360.h"
#include "americas/src/sub_story/game/audio/audio_14116ee30.h"
#include "americas/src/sub_story/game/audio/audio_14116efe0.h"
#include "americas/src/sub_story/game/task/ai_14116f000.h"
#include "americas/src/sub_story/game/audio/audio_1411dbfd0.h"
#include "americas/src/sub_story/game/audio/audio_1411dc040.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_141430800.h"
#include "americas/src/sub_story/game/network/network_141a5c740.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf9d0.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/weapons/weapons_141d20660.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc620.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142080c50.h"
#include "americas/src/sub_story/game/audio/audio_1424e4580.h"
#include "americas/src/sub_story/game/renderer/renderer_142977810.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/task/ai_143242810.h"
#include "americas/src/sub_story/game/task/ai_143242820.h"
#include "americas/src/sub_story/game/task/ai_143245b80.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"
#include "americas/src/sub_story/game/task/ai_143af9e90.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/peds/peds_143be5b50.h"
#include "americas/src/sub_story/game/task/ai_143be5c80.h"
#include "americas/src/sub_story/game/task/ai_143be64b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9db0.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"
#include "americas/src/sub_story/game/task/ai_145311020.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457edba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457edbc0.h"
#include "americas/src/sub_story/game/network/network_1458130e0.h"
#include "americas/src/sub_story/game/peds/peds_145a768d0.h"
#include "americas/src/sub_story/game/task/ai_145aad650.h"
#include "americas/src/sub_story/game/audio/audio_145da9d00.h"
#include "americas/src/sub_story/game/task/ai_145da9d40.h"
#include "americas/src/sub_story/game/streaming/streaming_145edac00.h"
#include "americas/src/sub_story/game/peds/peds_145efad60.h"
#include "americas/src/sub_story/game/network/network_145efaeb0.h"

void sub_143be66b0(struct s_143be66b0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v11;
    uint32_t v2, v3, v4, v6, v9, v10, v13, v14, v19, v23;
    void *v5, *v12, *v15, *v22;
    uint8_t v7, v21, v24;
    struct s_143be66b0_34 *v8;
    struct s_143be66b0_32 *v16;
    uint128_t v17;
    bool v18;
    struct s_143be66b0_33 *v20;
    v256_t v25;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[32];
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[48];

    v1 = a1->f0x8_64;
    v2 = a1->f0x1a0_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)&g_14abbef50;
        v4 = v2 - v3;
        if (v2 > v3) {
            a1->f0x1a0_32 = v4;
            return;
        }
        a1->f0x1a0_32 = 0;
    }
    v5 = (void *)(v1 & 0xfffffffffffffff0);
    if ((a1->f0x59_8 & 0x10) != 0) {
        if (v5 == NULL) {
            v6 = 0x1ffff;
        } else {
            v7 = *(uint8_t *)(((char *)(v5)) + 48);
            v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
            v9 = (uint32_t)(((uint64_t)v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_1492ab258)));
        v10 = *(uint32_u *)&g_1492ab27c;
        if (v10 != *(uint32_u *)&g_1492ab278) {
            v11 = v10;
            v12 = *(ptr_u *)&g_1492ab280;
        } else {
            v13 = (v10 > 1 ? v10 >> 1 : 1) + v10;
            v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
            v14 = *(uint32_u *)&g_1492ab27c;
            v15 = *(ptr_u *)&g_1492ab280;
            if (v14 != 0) {
                memcpy(v12, v15, (uint64_t)v14 << 2);
            }
            if (v15 == NULL) {
                v11 = v14;
            } else {
                sub_144d9c130(((uint64_t)(v15)));
                v11 = *(uint32_u *)&g_1492ab27c;
            }
            *(ptr_u *)&g_1492ab280 = v12;
            *(uint32_u *)&g_1492ab278 = v13;
        }
        *(uint32_u *)&g_1492ab27c = v11 + 1;
        *(uint32_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 2)) = v6;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492ab258))); return;
    }
    v16 = ((struct s_140233b20_33 *)(*(ptr_u *)(((char *)(v5)) + 56)));
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v16->f0x20_64,   &v17);
        v18 = f32_unordered(as_f32((uint32_t)v17), 1.0f);
        if (f32_lessgreater(as_f32((uint32_t)v17), 1.0f) || v18) {
            sub_145efad60(a1, 8);
            a3 = __clobbered_r8;
        }
    }
    if ((a1->f0x10_8 & 0x20) == 0) {
        v19 = *(uint32_u *)(((char *)(v5)) + 156);
        if ((uint8_t)sub_144dd11b0(v19) == 0) {
            sub_143be7160(a1);
            a3 = __clobbered_r8;
        } else {
            v20 = (struct s_143be66b0_33 *)sub_144de6230(v19);
            if (__builtin_expect(!!(v20 == NULL), 1)) {
                a3 = __clobbered_r8;
            } else {
                v21 = v20->f0x30_8;
                if (v21 == 2) {
                    sub_143be7030(a1, ((struct s_1400016d0_33 *)(v20)));
                    a3 = __clobbered_r8;
                } else if (v21 != 3) {
                    a3 = __clobbered_r8;
                } else {
                    sub_143be69e0(a1, ((struct s_1400016d0_33 *)(v20)), 0);
                    a3 = __clobbered_r8;
                }
            }
        }
    }
    if ((a1->f0x59_8 & 2) == 0 || *(uint8_t *)(((char *)(v5)) + 48) != 4) {
        a1->f0x1a8_16 = 0;
        return;
    }
    v22 = ((char *)(v5)) + 112;
    local_c8 = *(uint128_t *)v22;
    sub_144dc3790(&local_c8, &local_88);
    local_d8 = local_88;
    if (__builtin_expect(!!((uint8_t)sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_d8, (a3 & 0xffffffffffff0000) | 1, 0) != 0), 0)) {
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        local_e8 = *(uint128_t *)v22;
        sub_144dc3790(&local_e8, local_b8);
        if ((uint8_t)sub_143be7520(((struct s_1400016d0_33 *)(v5)), local_b8, 0, local_a8) != 0) {
            v24 = a1->f0x10_8;
            v23 = a1->f0x11c_32;
            v25 = *(v256_u *)local_a8;
            *(ptr_u *)local_58 = v5;
            *(ptr_u *)local_78 = local_58;
            *(uint32_u *)&local_58[8] = v23;
            *(uint8_t *)&local_58[12] = (v24 >> 6) & 1;
            *(uint8_t *)&local_58[13] = v24 >> 7;
            *(v256_u *)&local_58[16] = v25;
            *(ptr_u *)&local_78[8] = (void *)sub_143be7880;
            *(ptr_u *)&local_78[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
        }
        sub_145efad60(a1, 9);
    }
    a1->f0x1a8_16 = 0;
    return;
}

void sub_143be69e0(struct s_143be69e0_0 *a1, struct s_143be69e0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v12, v29, v30;
    uint64_t v3, v7, v9, v19, v20, v25;
    struct s_143be69e0_32 *v4;
    bool v5;
    uint8_t v6, v8, v10, v21, v27, v28, v36;
    uint128_t v11, v17, v22, v23, v24, v26, v35;
    struct s_143be69e0_33 *v13;
    struct s_143be69e0_34 *v14;
    struct s_143be69e0_35 *v15;
    struct s_143be69e0_36 *v16;
    struct s_1451b06a0_0 *v18;
    struct s_143be69e0_37 *v31;
    void *v32;
    struct s_143be69e0_38 *v33;
    float v34;
    struct s_143be64b0_3 *v37;
    uint64_t local_220;
    uint8_t local_218[16];
    uint64_t local_200;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[92];

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e3fa30(v1) != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)a3 == 0), 0)) {
        if ((uint8_t)sub_141169170(a1, a2) == 0) {
            return;
        }
        if ((uint8_t)sub_14116ee30(a1, a2) == 0) {
            return;
        }
        v2 = a2->f0x9c_32;
    } else {
        v2 = v1;
    }
    v3 = ((uint64_t)(sub_145238d70(v2)));
    v4 = (struct s_143be69e0_32 *)sub_144e63d10(v2);
    v5 = v3 == 0;
    if (v5) {
        v6 = 0;
    } else {
        v7 = ((uint64_t)(sub_144efd1d0(a2, 0)));
        v8 = (*(uint32_u *)(v3 + 92) == 0xffff) | (*(uint32_u *)(v3 + 88) == -1);
        if (__builtin_expect(!!(v7 == 0 || v8 != 0), 1)) {
            if (__builtin_expect(!!(v8 != 0), 1)) {
                v6 = 0;
                goto L_b7;
            }
        } else {
            local_168 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_168, local_108);
            if ((uint8_t)sub_145da9d40(local_108) == 0) {
                v6 = 0;
                goto L_b7;
            }
        }
        v9 = sub_140afc540(((struct s_1403ab770_0 *)(v3)));
        v6 = 1;
        if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
            if (__builtin_expect(!!((*(uint8_t *)(v3 + 116) & 8) != 0), 1)) {
                v6 = 0;
                v10 = 0;
                v11 = 0;
                goto L_b26;
            }
            v11 = *(uint128_t *)(v3 + 16);
            v10 = 0;
            goto L_b26;
        }
    }
L_b7:
    v12 = a2->f0x9c_32;
    v13 = (struct s_143be69e0_33 *)sub_144dd7510(v12);
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        v14 = (struct s_143be69e0_34 *)sub_144dd79f0(v12);
        if (v14 == NULL) {
            v11 = 0;
            v10 = 0;
        } else {
            v15 = (struct s_143be69e0_35 *)v14->f0x13b0_64;
            local_220 = (uint64_t)v4;
            v16 = (struct s_143be69e0_36 *)v14->f0x11e8_64;
            if (((v16 == NULL) | (v15 == NULL)) != 0) {
                v11 = 0;
                v4 = (struct s_143be69e0_32 *)local_220;
                v10 = 0;
            } else {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_f8))->ctor_5();
                if ((uint8_t)sub_145156580(v16->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v16->f0x2760_8, *(uint32_u *)&local_f8[64], *(uint32_u *)&local_f8[88]) == 0) {
                    v11 = 0;
                    v4 = (struct s_143be69e0_32 *)local_220;
                    v10 = 0;
                } else if (v16->f0x2af0_32 != 2) {
                    local_188 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_188, local_118);
                    sub_145311020(v15, local_f8, local_118, 0);
                    v11 = *(uint128_t *)local_f8;
                    v4 = (struct s_143be69e0_32 *)local_220;
                    v10 = 1;
                    if (v4 != NULL) {
                        if ((uint8_t)sub_140e00190(v15->f0x2030_32) == 0) {
                            v17 = v_shuffle64x2(v11, v11, 1, 2);
                            v11 = v_shuffle32x4(v11, insert128(v17, as_u32(as_f32((uint32_t)v17) - *(float_u *)(v4->f0x928_64 + 40)), 0, 32), 0, 1, 4, 3);
                        }
                    }
                } else {
                    v11 = 0;
                    v4 = (struct s_143be69e0_32 *)local_220;
                    v10 = 0;
                }
            }
        }
    } else {
        v18 = (struct s_1451b06a0_0 *)sub_14522be80(v13->f0x9c_32);
        if (v18 == NULL) {
            v11 = 0;
            v10 = 0;
        } else {
            local_178 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_178, local_128);
            v19 = sub_1451b06a0(v18, local_128, local_f8, 0, 0, 1, 0xffffffff, 0xffffffff, 1);
            v10 = v19;
            if (__builtin_expect(!!((uint8_t)v19 != 0), 0)) {
                v11 = *(uint128_t *)local_f8;
            } else {
                v11 = 0;
            }
        }
    }
L_b26:
    v20 = sub_14116efe0(a2);
    v21 = v20;
    if (__builtin_expect(!!(((uint8_t)v20 | v10 | (uint8_t)sub_1411dbfd0(a1, ((struct class_1462e6510 *)(a2)), v6) | (uint8_t)a3) == 0), 0)) {
        if (__builtin_expect(!!(v6 == 0), 1)) {
            if ((((uint8_t)sub_1457edba0(a2) ^ 1) | v5) != 0 || *(uint32_u *)(v3 + 88) == -1 || *(uint32_u *)(v3 + 92) == 0xffff) {
                return;
            }
            local_198 = *(uint128_t *)(((char *)(sub_1457edbc0(a2))) + 112);
            sub_144dc3790(&local_198, local_158);
            if ((uint8_t)sub_145da9d40(local_158) == 0) {
                return;
            }
            v11 = *(uint128_t *)(v3 + 16);
            v6 = (uint8_t)(uint64_t)local_158;
        } else if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
            sub_143be8010(a1, local_f8);
            v22 = v_fsub32x4(v11, *(uint128_u *)local_f8);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if (!(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))))) {
                local_200 = 0;
                local_1a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_1a8, &local_148);
                local_138 = v_fadd32x4(local_148, u128(0x3f800000, 0x0));
                v25 = sub_143be5c80(a1, &local_138, &local_200, 0, 0);
                if (__builtin_expect(!!((uint8_t)sub_145a768d0((uint32_t)v25) == 0), 1)) {
                    return;
                }
                if (local_200 != 0) {
                    return;
                }
                v6 = (uint8_t)(uint64_t)&local_148;
                v3 = (uint64_t)&local_200;
            } else {
                v3 = (uint64_t)local_f8;
            }
        }
        v26 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    } else {
        v26 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        local_1b8 = v26;
        sub_144dc3790(&local_1b8, local_218);
        if (v6 == 0) {
            if (__builtin_expect(!!(v10 != 0), 0)) {
                *(uint128_t *)local_218 = v11;
            }
            v27 = 0;
            v28 = 0;
            goto L_b40;
        }
    }
    *(uint128_t *)local_218 = v11;
    if ((uint8_t)sub_141169360(a1) == 0) {
        v28 = 1;
        v27 = 1;
    } else {
        v29 = a2->f0x9c_32;
        local_1c8 = v26;
        if ((uint8_t)sub_1411dc040(a1, &local_1c8, v29) == 0) {
            v28 = 1;
            v27 = 1;
        } else {
            v27 = 1;
            v28 = 0;
        }
    }
L_b40:
    if (__builtin_expect(!!((a1->f0x58_8 & 2) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_141169360(a1) == 0), 1)) {
            v30 = a2->f0x9c_32;
            local_1d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            if ((uint8_t)sub_1411dc040(a1, &local_1d8, v30) != 0) {
                v21 = 1;
                goto L_b49;
            }
        }
    }
    v31 = (struct s_143be69e0_37 *)sub_1450f21c0(a2->f0x9c_32);
    if (__builtin_expect(!!((v10 | v27 | (v4 == NULL)) != 0), 0)) {
        v21 = 0;
    } else {
        if (v31 != NULL) {
            if ((uint8_t)sub_144ead4e0(v31->f0x8_64, ((void *)(v31->f0x28_64))) != 0) {
                v21 = 0;
                goto L_b49;
            }
        }
        v32 = ((char *)((void *)v4)) + 1600;
        sub_1406e5a30(((struct s_1406e5a30_0 *)(v32)), local_f8);
        if (!(*(float_u *)&local_f8[8] > -1000000.0f)) {
            v33 = (struct s_143be69e0_38 *)v4->f0x928_64;
            if (v33 == NULL) {
                v34 = 1.0f;
            } else {
                v34 = v33->f0x28_f32;
            }
            *(float_u *)&local_218[8] = *(float_u *)&local_218[8] - v34;
        } else if (v4->f0x698_8 == 1) {
            v35 = *(uint128_t *)(((char *)((void *)a1)) + 368);
            local_1f8 = *(uint128_t *)(((char *)((void *)v4)) + 1632);
            local_1e8 = v35;
            if ((uint8_t)sub_145efaeb0(&local_1e8, &local_1f8) == 0) {
                v21 = 0;
            } else {
                sub_1406e5a30(((struct s_1406e5a30_0 *)(v32)), local_218);
            }
        } else {
            v21 = 0;
        }
    }
L_b49:
    v36 = v28 | v21;
    if ((uint8_t)v20 == 0) {
        v37 = NULL;
    } else {
        v37 = (struct s_143be64b0_3 *)sub_144efd1d0(a2, 0);
    }
    sub_143be64b0(a1, ((struct s_1400044d0_16 *)(local_218)), v36, v37, v21, v28, 1);
    return;
}

void sub_143be7030(struct s_143be64b0_0 *a1, struct s_143be7030_1 *a2)
{
    struct s_143be7030_32 *v1;
    void *v2;
    struct s_1451b06a0_0 *v3;
    uint128_t v4;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    if ((uint8_t)sub_1424e4580(a2) == 0) {
        return;
    }
    v1 = (struct s_143be7030_32 *)sub_144dd1230(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x10_8 & 1) != 0), 1)) {
        return;
    }
    v2 = ((char *)((void *)a2)) + 112;
    local_58 = *(uint128_t *)v2;
    sub_144dc3790(&local_58, local_28);
    if (__builtin_expect(!!((uint8_t)sub_145da9d40(local_28) == 0), 1)) {
        v3 = (struct s_1451b06a0_0 *)sub_14522be80(a2->f0x9c_32);
        if (v3 == NULL) {
            return;
        }
        local_68 = *(uint128_t *)v2;
        sub_144dc3790(&local_68, local_38);
        if ((uint8_t)sub_1451b06a0(v3, local_38, &local_88, 0, 0, 1, 0xffffffff, 0xffffffff, 1) == 0) {
            return;
        }
        v4 = local_88;
    } else {
        local_78 = *(uint128_t *)v2;
        sub_144dc3790(&local_78, &local_88);
        v4 = local_88;
    }
    local_48 = v4;
    sub_143be64b0(a1, ((struct s_1400044d0_16 *)(&local_48)), 1, 0, 0, 1, 1);
    return;
}

void sub_143be7160(struct s_143be7160_0 *a1)
{
    uint64_t v1, v6, v7, v9, v18, v19;
    int8_t v2;
    struct s_143be7160_34 *v3;
    void *v4;
    struct s_143be7160_32 *v5;
    uint32_t v8, v15, v17;
    struct s_14116f000_0 *v10, *v11, *v12;
    float v13;
    uint128_t v14, v21;
    bool v16;
    struct s_143be7160_33 *v20;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_142080c50(v1, a1->f0x10_32) == 0) {
        return;
    }
    v2 = a1->f0x58_32;
    if ((v2 & 8) != 0) {
        v3 = ((struct s_143245540_0 *)(*(ptr_u *)&g_14aae3818));
        if (v2 < 0) {
            if ((uint8_t)sub_143245840(v3, 0xf83ca1d6) == 0) {
                sub_143be89e0(a1, 1); return;
            }
        } else if ((uint8_t)sub_1432457e0(((void *)(v3->f0x40_64)), v3->f0x48_32, 0xf83ca1d6) != 0) {
            sub_143be8bd0(a1); return;
        }
    } else {
        v4 = (void *)(v1 & 0xfffffffffffffff0);
        if ((uint8_t)sub_141169360(a1) != 0) {
            v5 = (struct s_143be7160_32 *)sub_144dd1230(*(uint32_u *)(((char *)(v4)) + 156));
            if (v5 != NULL) {
                if ((v5->f0x10_8 & 1) != 0) {
                    local_88 = *(uint128_t *)(((char *)(v4)) + 112);
                    sub_144dc3790(&local_88, local_48);
                    if (__builtin_expect(!!((uint8_t)sub_145da9d00(a1, local_48) != 0), 1)) {
                        v6 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                        v7 = 0;
                        goto L_b25;
                    }
                }
            }
        }
        v8 = a1->f0x98_32;
        if (__builtin_expect(!!(v8 == 3), 0)) {
            return;
        }
        if (__builtin_expect(!!(v8 == 4), 0)) {
            local_c0 = 0;
            VCALL(v4, 67)(v4, local_b8);
            local_58 = *(uint128_t *)local_b8;
            v9 = sub_143be5c80(a1, &local_58, &local_c0, (__clobbered_r9 & 0xffffffffffffff00) | 1, ((uint64_t)(&local_a8)));
            if (__builtin_expect(!!((uint8_t)sub_145a768d0((uint32_t)v9) != 0), 0)) {
                v10 = (struct s_14116f000_0 *)local_c0;
                if ((uint32_t)v9 != 2) {
                    if (v10 != NULL) goto L_b27;
                    local_68 = v_fadd32x4(local_a8, u128(0x3f000000, 0x0));
                    if ((uint8_t)sub_145da9d40(&local_68) == 0) goto L_b27;
                    v11 = NULL;
                } else {
                    v11 = v10;
                }
                v12 = (uint8_t)sub_14116f000(v11) != 0 ? v10 : NULL;
                local_78 = local_a8;
                sub_143be64b0(a1, ((struct s_1400044d0_16 *)(&local_78)), 1, v12, 1, 0, 1);
                goto L_b7;
            }
        L_b27:
            if ((a1->f0x10_8 & 0x10) != 0) {
                if ((uint32_t)v9 != 3) {
                    if ((uint32_t)v9 != 5) goto L_b7;
                    v13 = *(float_u *)&local_b8[8];
                    ((void (*)(FD_ANYARGS))sub_144de4b40)(*(uint32_u *)local_b8, *(uint32_u *)&local_b8[4], __noarg, __noarg,   &v14);
                    if (as_f32((uint32_t)v14) + -5.0f > v13) {
                        v6 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                        v7 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                        goto L_b25;
                    }
                    if (v13 > as_f32((uint32_t)v14) + 5.0f) {
                        a1->f0xf8_32 = 0;
                        a1->f0xfc_8 = 0;
                    }
                }
                v15 = a1->f0x100_32;
                v16 = (int32_t)v15 < 1;
                if ((v16 | a1->f0xfc_8) == 0) {
                    v17 = *(uint32_u *)&g_14abbef40;
                    a1->f0xf8_32 = v17;
                    a1->f0xfc_8 = 1;
                    v18 = v17;
                    v19 = v17;
                } else {
                    if (v16) {
                        sub_143be8e90(a1, 1, 1);
                        goto L_b7;
                    }
                    v19 = *(uint32_u *)&g_14abbef40;
                    v18 = a1->f0xf8_32;
                }
                if ((uint32_t)sub_144dc06d0(v18, v19) >= v15) {
                    sub_143be8e90(a1, 1, 1);
                }
            }
        }
    L_b7:
        if ((a1->f0x59_8 & 1) != 0) {
            return;
        }
        v20 = ((struct s_140233b20_33 *)(*(ptr_u *)(((char *)(v4)) + 56)));
        if (v20 == NULL) {
            VCALL(v4, 67)(v4, local_b8);
            local_98 = *(uint128_t *)local_b8;
            sub_143be5c80(a1, &local_98, &local_c0, (__clobbered_r9 & 0xffffffffffffff00) | 1, ((uint64_t)(&local_a8)));
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v20->f0x20_64,   &v21);
            VCALL(v4, 67)(v4, local_b8);
            local_98 = *(uint128_t *)local_b8;
            sub_143be5c80(a1, &local_98, &local_c0, (__clobbered_r9 & 0xffffffffffffff00) | 1, ((uint64_t)(&local_a8)));
            if (f32_lessgreater(as_f32((uint32_t)v21), 1.0f)) {
                return;
            }
            if (f32_unordered(as_f32((uint32_t)v21), 1.0f)) {
                return;
            }
        }
        sub_143be5b50(a1, 8);
    }
    return;
L_b25:
    sub_143be8e90(a1, v6, v7);
    a1->f0xf8_32 = 0;
    a1->f0xfc_8 = 0;
    return;
}

int32_t sub_143be7520(struct s_1400d0320_1 *a1, void *a2, struct s_140ea24e0_1 *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2, v11, v13;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9;
    void *v10, *v12;
    uint8_t local_e10[37];
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[1264];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8d8, local_dc8, 1264);
    } else {
        v1 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8d8[32] = v1;
            }
            memcpy(local_8b0, &local_dc8[40], v2);
            *(uint32_u *)&local_8d8[36] = v1;
        }
        v3 = *(v256_u *)&local_dc8[1064];
        v4 = *(v256_u *)&local_dc8[1141];
        v5 = *(v256_u *)&local_dc8[1128];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_dc8[1096];
        v6 = *(v256_u *)&local_dc8[1184];
        *(v256_u *)&local_8b0[1101] = v4;
        *(v256_u *)&local_8b0[1088] = v5;
        *(v256_u *)&local_8b0[1024] = v3;
        v7 = *(v256_u *)&local_dc8[1216];
        *(v256_u *)local_438 = v6;
        v8 = *(v256_u *)&local_dc8[1232];
        *(v256_u *)&local_438[32] = v7;
        *(v256_u *)&local_438[48] = v8;
    }
    *(v256_u *)&local_dc8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_dc8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[32] = 0xffffffff00000000;
    *(ptr_u *)local_8d8 = local_438;
    *(ptr_u *)local_e10 = local_dc8;
    *(uint16_u *)&local_dc8[40] = 0xffff;
    *(ptr_u *)&local_438[376] = local_e10;
    *(uint128_u *)&local_e10[8] = 0;
    *(uint64_u *)&local_e10[24] = 0x1ffffffff;
    *(uint32_u *)&local_e10[32] = 0;
    *(uint8_t *)&local_e10[36] = 0;
    sub_144f65500(((struct class_146208640 *)(local_438)), local_dc8, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_e10;
    v9 = *(uint128_t *)a2;
    v10 = (void *)sub_144febb80(local_8d8);
    local_de8 = v_fadd32x4(v9, u128(0xc1100000, 0x0));
    local_dd8 = v_fadd32x4(v9, u128(0x3f800000, 0x0));
    sub_1451ae4b0(v10, &local_dd8, &local_de8);
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        *(uint64_u *)&local_8b0[1096] = 4;
        ((void (*)(FD_ANYARGS))sub_144f64030)(local_8d8, a1, 0, 0);
    } else {
        ((void (*)(FD_ANYARGS))sub_140ea2430)(local_8d8, a3, 0, 0);
        *(uint64_u *)&local_8b0[1096] = 0x2007fb3fc4;
        *(uint64_u *)&local_8b0[1104] = 8192;
        *(uint32_u *)&local_438[368] = 1;
    }
    *(uint32_u *)&local_8b0[1120] = 0x42c80000;
    v11 = sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
    if ((uint8_t)v11 != 0) {
        v12 = *(ptr_u *)local_e10;
        *(uint128_t *)a4 = *(uint128_t *)v12;
        *(uint128_t *)(((char *)(a4)) + 16) = *(uint128_t *)(((char *)(v12)) + 16);
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_e10)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v13 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v13 && v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return v11;
}

uint64_t sub_143be7880(struct s_143be7880_0 *a1)
{
    int32_t v1;
    uint128_t v2;
    struct s_143be78d0_0 *v3;
    uint8_t v4, v5;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x8_32;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v3 = (struct s_143be78d0_0 *)a1->f0x0_64;
    v4 = a1->f0xd_8;
    v5 = a1->f0xc_8;
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    local_18 = v2;
    return sub_143be78d0(v3, &local_18, &local_28, v1, v5, v4);
}

uint64_t sub_143be78d0(struct s_143be78d0_0 *a1, void *a2, void *a3, float a4, uint8_t a5, uint8_t a6)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v67;
    uint8_t v3;
    float v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    void *v35, *v54;
    v256_t v65;
    uint64_t v68;
    struct s_14063a980_0 *v69;
    uint8_t local_128[64];
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = a5;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_128 = 0x3f800000;
    *(uint32_u *)&local_128[20] = 0x3f800000;
    *(uint32_u *)&local_128[40] = 0x3f800000;
    if (v3 == 0) {
        if (a6 != 0) {
            *(uint64_u *)local_128 = 0x3f800000;
            *(uint64_u *)&local_128[8] = 0;
            *(uint64_u *)&local_128[16] = 0x3f80000000000000;
            *(uint64_u *)&local_128[24] = 0;
            *(uint64_u *)&local_128[32] = 0;
            *(uint64_u *)&local_128[40] = 0x3f800000;
        }
    } else {
        v4 = v_shuffle32x4(v_fmul32x4(v1, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v6, u128(0x358637bd358637bd, 0x358637bd358637bd));
        if (__builtin_expect(!!((v_fcmp_ugt32x4(v7, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v8 = v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v9 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
            v10 = rsqrtps(v9);
            v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
            v12 = v_fmul32x4(v6, v6);
            v13 = v_fmuladd32x4(v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v12, v12), v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v14 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v8), 0x3f800000, v1);
            v15 = v_fmul32x4(0x3f800000, v14);
            v16 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_shuffle32x4(v15, v15, 2, 0, 5, 7));
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
            v22 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v7)), 0, 32) & v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v6, v_fmuladd32x4(v_fneg32x4(v11), v13, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v13, v11)));
            v23 = cosf(v22);
            v24 = sinf(v22);
            v25 = 1.0f - as_f32((uint32_t)v23);
            v26 = as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2));
            v27 = v26 * as_f32((uint32_t)v24);
            *(float_u *)local_128 = f32_fma(v25, as_f32((uint32_t)v21) * as_f32((uint32_t)v21), as_f32((uint32_t)v23));
            v28 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3));
            *(float_u *)&local_128[20] = f32_fma(v25, v28 * v28, as_f32((uint32_t)v23));
            *(float_u *)&local_128[40] = f32_fma(v25, v26 * v26, as_f32((uint32_t)v23));
            v29 = as_f32((uint32_t)v21) * v25;
            v30 = v28 * v29;
            v31 = v26 * v29;
            v32 = v26 * (v28 * v25);
            *(float_u *)&local_128[4] = v30 + v27;
            *(float_u *)&local_128[16] = v30 - v27;
            v33 = v28 * as_f32((uint32_t)v24);
            v34 = as_f32((uint32_t)v21) * as_f32((uint32_t)v24);
            *(float_u *)&local_128[8] = v31 - v33;
            *(float_u *)&local_128[32] = v31 + v33;
            *(float_u *)&local_128[24] = v32 + v34;
            *(float_u *)&local_128[36] = v32 - v34;
        } else {
            *(uint64_u *)local_128 = 0x3f800000;
            *(uint64_u *)&local_128[8] = 0;
            *(uint64_u *)&local_128[16] = 0x3f80000000000000;
            *(uint64_u *)&local_128[24] = 0;
            *(uint64_u *)&local_128[32] = 0;
            *(uint64_u *)&local_128[40] = 0x3f800000;
        }
    }
    v35 = ((char *)((void *)a1)) + 64;
    v36 = atan2f(a1->f0x44_32, a1->f0x54_32);
    v37 = *(uint32_u *)&local_128[32];
    v38 = *(uint32_u *)&local_128[36];
    v39 = *(uint32_u *)&local_128[40];
    local_e8 = *(uint128_t *)&local_128[32];
    sub_145058cd0(((struct s_140822e30_0 *)(local_d8)), ((struct s_14001b8c0_0 *)(&local_e8)), v36);
    v40 = *(uint32_u *)local_128;
    v41 = *(uint128_t *)local_d8;
    v42 = *(uint32_u *)&local_128[4];
    v43 = *(uint128_t *)&local_d8[16];
    v44 = *(uint32_u *)&local_128[8];
    v45 = *(uint128_t *)&local_d8[32];
    v46 = *(uint32_u *)&local_128[16];
    v47 = *(uint32_u *)&local_128[20];
    v48 = v_fmuladd32x4(v45, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v41)));
    v49 = *(uint32_u *)&local_128[24];
    *(uint128_t *)local_128 = v48;
    v50 = v_fmuladd32x4(v45, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v41)));
    v51 = (uint128_t)as_u32(a4);
    v52 = v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), u128(0x3f800000, 0x0), v2);
    v53 = v_fmuladd32x4(v45, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v41)));
    *(uint128_t *)&local_128[16] = v50;
    *(uint128_t *)&local_128[32] = v53;
    v54 = (void *)a1->f0x20_64;
    if (v54 == NULL) {
        v55 = 0;
    } else {
        v56 = *(uint128_t *)(((char *)(v54)) + 48);
        v57 = *(uint128_t *)(((char *)(v54)) + 64);
        v58 = v_fmul32x4(v_fadd32x4(v57, v56), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v59 = v_fmul32x4(v_fsub32x4(v57, v56), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v60 = (uint32_t)v58;
        v61 = (uint32_t)v59;
        v62 = v_fadd32x4(v52, v_fmuladd32x4(v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmuladd32x4(v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v53), v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v50, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmuladd32x4(v48, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v52))))))));
        v63 = v_shuffle64x2(v62, v62, 1, 2);
        v55 = insert128(v63, as_u32(f32_max_x86(as_f32((uint32_t)v63), 0.0f)), 0, 32);
    }
    v64 = v_fadd32x4(v52, v_shuffle32x4(v50, v55, -1, -1, 4, -1));
    *(uint128_t *)&local_128[48] = v64;
    v65 = *(v256_u *)(((char *)((void *)a1)) + 96);
    *(v256_u *)local_d8 = *(v256_u *)v35;
    *(uint128_t *)local_d8 = v48;
    *(v256_u *)&local_d8[32] = v65;
    v66 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v67 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v66, v66), v64));
    v68 = v_truncsats32to16x4(v_ftosi_rtz32x4(v67));
    *(uint128_t *)&local_d8[48] = v_shuffle32x4(v_shuffle32x4(v64, v_fmuladd32x4(v_fneg32x4(v67), u128(0x4200000042000000, 0x4200000042000000), v64), 4, 5, 2, 3), ((uint128_t)v68 << 64) | v68, 0, 1, 2, 4);
    *(uint128_t *)&local_d8[16] = v_shuffle32x4(v50, *(uint128_u *)&local_d8[16], 0, 1, 2, 7);
    *(uint128_t *)&local_d8[32] = v_shuffle32x4(v53, *(uint128_u *)&local_d8[32], 0, 1, 2, 7);
    VCALL(a1, 46)(a1, local_d8, 1, 1, 1);
    v69 = (struct s_14063a980_0 *)sub_144e258f0(a1);
    if (v69 != NULL) {
        v69 = (struct s_14063a980_0 *)sub_14063a980(v69, local_128);
    }
    return (uint64_t)v69;
}

uint64_t sub_143be8010(struct s_143be8010_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_143be8010_32 *v3;
    void *v6, *v10;
    uint128_t v8, v9, v11, v12, v13;

    v1 = a1->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 176);
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 176);
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (uint32_t)v2 * v3->f0x8_32;
            v8 = a1->f0xd4_32;
            v9 = a1->f0xd8_32;
            v10 = ((char *)(v6)) + v7;
            v11 = *(uint128_t *)(((char *)(v10)) + 112);
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v13 = a1->f0xd0_32;
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 96), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 80), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 64), v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11))));
            return v7;
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    return v2;
}

void sub_143be80e0(struct s_143be80e0_0 *a1, void *a2, uint8_t a3)
{
    void *v1, *v2, *v29;
    uint8_t v3, v4, v12, v31, v38, v39, v40, v42;
    uint128_t v5, v32, v33;
    uint32_t v6, v8, v9, v13, v14, v15, v18, v20, v21, v26, v27, v28, v37, v41, v44;
    struct s_143be80e0_33 *v7;
    uint64_t v10, v16, v17, v22, v24, v34, v35;
    struct s_143be80e0_36 *v11;
    struct s_143be80e0_32 *v19;
    struct s_143be80e0_35 *v23;
    struct s_143be80e0_34 *v25, *v30, *v36;
    struct s_143be80e0_37 *v43;
    v256_t v45;
    uint8_t local_118[80];
    uint8_t local_c8[16];
    uint8_t local_b8[32];
    uint8_t local_98[24];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 48;
    v3 = *(uint8_t *)v2;
    v4 = v3;
    if (((v3 != 4) | a3) == 0) {
        local_58 = *(uint128_t *)a2;
        sub_145edac00(((struct s_145edac00_0 *)(local_118)), &local_58);
        *(uint32_u *)&local_118[32] = 0x3fc00000;
        *(uint32_u *)&local_118[40] = a1->f0x15c_32;
        *(uint128_t *)&local_118[48] = *(uint128_t *)(((char *)((void *)a1)) + 368);
        *(uint8_t *)&local_118[68] = 1;
        *(uint32_u *)&local_118[64] = a1->f0x11c_32;
        sub_143342f00(((struct s_143342f00_0 *)(local_118)));
        v5 = *(uint128_t *)&local_118[16];
        local_68 = v5;
        sub_143be64b0(a1, ((struct s_1400044d0_16 *)(&local_68)), 0, 0, 0, 0, 0);
        v4 = *(uint8_t *)v2;
    } else {
        v5 = *(uint128_t *)a2;
    }
    if (!(v4 == 3)) {
        if (v4 != 4) goto L_b37;
        if (v1 == NULL) {
            v18 = 0x1ffff;
        } else {
            v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v20 = (uint32_t)(((uint64_t)v1 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
            v18 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
        }
        *(ptr_u *)&local_118[8] = (void *)sub_143be8570;
        *(ptr_u *)local_118 = local_98;
        *(uint32_u *)local_98 = v18;
        *(ptr_u *)&local_118[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_118)));
        v21 = a1->f0xf0_32;
        v22 = (uint64_t)v21 & 0x1ffff;
        if (v22 != 0x1ffff) {
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
            if (v23 == NULL) {
                v24 = (uint64_t)g_14abbe7c0;
                v25 = NULL;
            } else {
                v26 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                if (((v26 >> 17) & 0x3ff) != v21 >> 22) {
                    v25 = NULL;
                    v24 = v26;
                } else {
                    v27 = v23->f0x30_32;
                    v28 = v26 & v27;
                    if (v28 != v27) {
                        v25 = NULL;
                        v24 = v28;
                    } else {
                        v29 = (void *)v23->f0x0_64;
                        if (v29 == NULL) {
                            v25 = NULL;
                            v24 = v28;
                        } else {
                            v30 = ((struct s_1400016d0_33 *)(((char *)(v29)) + (uint32_t)v22 * v23->f0x8_32));
                            v25 = ((uint32_t)28 >> (*(uint32_u *)&v30->f0x30_8 & 0x1f)) & 1 ? v30 : NULL;
                            v24 = v28;
                        }
                    }
                }
            }
        } else {
            v24 = __clobbered_r8;
            v25 = NULL;
        }
        if (a3 == 0 || (a1->f0x10_8 & 0xc0) != 0) {
            if (v25 == NULL) {
                local_78 = v5;
                if (__builtin_expect(!!((uint8_t)sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_78, (v24 & 0xffffffffffff0000) | 1, 0) == 0), 0)) {
                    sub_143be5b50(a1, 9);
                    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
                    v31 = 0;
                    goto L_b32;
                }
                v32 = 0;
                v33 = 0;
                v34 = (uint64_t)local_b8;
                v35 = (uint64_t)local_c8;
                v36 = NULL;
            } else {
                v32 = 0;
                v33 = 0;
                v34 = (uint64_t)local_b8;
                v35 = (uint64_t)local_c8;
                v36 = v25;
            }
            *(v256_u *)v34 = concat256_128(v33, v32);
            *(uint128_t *)v35 = v5;
            v31 = (uint8_t)sub_143be7520(((struct s_1400016d0_33 *)(v1)), ((void *)(v35)), v36, ((void *)(v34)));
        } else {
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            v31 = 0;
        }
    L_b32:
        v37 = a1->f0x11c_32;
        v38 = a1->f0x10_8;
        v39 = v38 >> 7;
        v40 = (v38 >> 6) & 1;
        if (v25 == NULL) {
            v41 = 0x1ffff;
        } else {
            v42 = v25->f0x30_8;
            v43 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v42 << 3))));
            v44 = (uint32_t)(((uint64_t)v25 - v43->f0x0_64) / v43->f0x8_32) & 0x1ffff;
            v41 = (((uint32_t)v42 & 0x1f) << 17) | v44 | ((*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) << 5) & 0xffc00000);
        }
        v45 = *(v256_u *)local_b8;
        *(uint32_u *)local_118 = v18;
        *(uint128_t *)&local_118[16] = v5;
        *(uint8_t *)&local_118[32] = v31;
        *(uint32_u *)&local_118[36] = v37;
        *(uint8_t *)&local_118[40] = v40;
        *(uint8_t *)&local_118[41] = v39;
        *(uint8_t *)&local_118[42] = 1;
        *(uint32_u *)&local_118[44] = v41;
        *(ptr_u *)local_98 = local_118;
        *(ptr_u *)&local_98[8] = (void *)sub_143be85d0;
        *(ptr_u *)&local_98[16] = (void *)sub_143be88d0;
        *(v256_u *)&local_118[48] = v45;
        v16 = (uint64_t)sub_140004380;
        v17 = (uint64_t)local_98;
    } else {
        if (v1 == NULL) {
            v6 = 0x1ffff;
        } else {
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = (uint32_t)(((uint64_t)v1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        }
        v9 = a1->f0xf0_32;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 != 0x1ffff) {
            v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) {
                v12 = 0;
            } else {
                v13 = v11->f0x30_32;
                v14 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                v15 = ((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13);
                v12 = (v11->f0x0_64 != 0) & (v15 == 0);
            }
        } else {
            v12 = 0;
        }
        *(uint32_u *)local_118 = v6;
        *(uint128_t *)&local_118[16] = v5;
        *(uint8_t *)&local_118[32] = v12;
        *(ptr_u *)&local_98[8] = (void *)sub_143be8900;
        *(ptr_u *)local_98 = local_118;
        *(ptr_u *)&local_98[16] = (void *)sub_14297b640;
        v16 = (uint64_t)sub_140004380;
        v17 = (uint64_t)local_98;
    }
    *(uint64_u *)(v17 + 24) = v16;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v17)));
L_b37:
    a1->f0x104_32 = *(uint32_u *)&g_14abbef40;
    sub_143be5b50(a1, 0);
    return;
}

void sub_143be8570(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_143be8570_32 *v2;
    void *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v2->f0x30_32;
    if (v5 == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            sub_141fec1c0(((char *)(v6)) + v3 * v2->f0x8_32, ((uint64_t)v2 & 0xffffffffffffff00) | 1, 31, v5); return;
        }
    }
    return;
}

void sub_143be85d0(struct s_143be85d0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v14, v17, v18;
    struct s_143be85d0_32 *v2;
    void *v6, *v7, *v12, *v19, *v20, *v21, *v22;
    uint128_t v8;
    uint8_t v10, v11;
    struct s_143be85d0_33 *v13;
    uint64_t v15;
    struct s_143be85d0_34 *v16;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[107];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v1 & 0xfffe0000;
    if ((v4 & 0x7fe0000) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    if ((uint8_t)sub_144f662d0(((struct s_1400016d0_33 *)(v7))) != 0) {
        return;
    }
    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v7))->class_14633e180__vf76_off1(&local_a8, v5, 0, 1, 0, 1, 0, 0, 0, 1);
    if (a1->f0x20_8 == 1) {
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        v9 = a1->f0x24_32;
        v10 = a1->f0x29_8;
        v11 = a1->f0x28_8;
        local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        local_c8 = v8;
        sub_143be78d0(((struct s_1400016d0_33 *)(v7)), &local_c8, &local_d8, v9, v11, v10);
    }
    v12 = ((char *)(v7)) + 156;
    v13 = (struct s_143be85d0_33 *)sub_140adfb80(*(uint32_u *)v12);
    if (v13 != NULL) {
        sub_143af9e90(((struct s_140073c90_0 *)(v13)), __noarg, __noarg, __noarg);
        local_e8 = *(uint128_t *)(((char *)(v7)) + 112);
        sub_144dc3790(&local_e8, &local_b8);
        local_f8 = local_b8;
        if (__builtin_expect(!!((uint8_t)sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_f8, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0) == 0), 0)) {
            sub_1458130e0(((struct s_140073c90_0 *)(v13)), 1, (uint8_t)((v13->f0x28_32 & 0x10) >> 4), 0);
        }
    }
    v14 = a1->f0x2c_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 != 0x1ffff) {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 != NULL) {
            v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
            if (((v17 >> 17) & 0x3ff) == v14 >> 22) {
                v18 = v16->f0x30_32;
                if ((v17 & v18) == v18) {
                    v19 = (void *)v16->f0x0_64;
                    if (v19 != NULL) {
                        v20 = ((char *)(v19)) + (uint32_t)v15 * v16->f0x8_32;
                        v21 = (void *)sub_1450bb780(*(uint32_u *)v12);
                        if (v21 != NULL) {
                            VCALL(v21, 59)(v21, 0, 0, 0);
                        }
                        if (*(uint8_t *)(((char *)(v20)) + 48) != 2) {
                            return;
                        }
                        if ((uint8_t)sub_144f662d0(((struct s_1400016d0_33 *)(v20))) != 0) {
                            return;
                        }
                        *(uint8_t *)&local_98[106] = 0;
                        *(ptr_u *)local_98 = v20;
                        *(uint64_u *)&local_98[8] = 0xffffffff00000000;
                        *(uint128_t *)&local_98[32] = 0;
                        *(uint64_u *)&local_98[48] = 0;
                        *(uint64_u *)&local_98[56] = 0x3f80000000000000;
                        *(uint64_u *)&local_98[16] = 0xffffffffffffffff;
                        *(uint128_t *)&local_98[64] = 0;
                        *(uint64_u *)&local_98[80] = 0;
                        *(uint64_u *)&local_98[88] = 0x3f80000000000000;
                        *(uint64_u *)&local_98[96] = 0;
                        *(uint16_u *)&local_98[104] = 1;
                        sub_1412854e0(((uint64_t)(v7)), local_98);
                        sub_141430800(((struct s_1400016d0_33 *)(v7)), 24, 1, 0);
                        return;
                    }
                }
            }
        }
    }
    if (a1->f0x2a_8 == 1) {
        v22 = (void *)sub_1450bb780(*(uint32_u *)v12);
        if (v22 != NULL) {
            VCALL(v22, 59)(v22, 1, 0, 0); return;
        }
    }
    return;
}

void sub_143be88d0(void *a1, void *a2)
{
    v256_t v1;

    if (a1 != NULL) {
        *(uint32_u *)a1 = *(uint32_u *)a2;
        v1 = *(v256_u *)(((char *)(a2)) + 48);
        *(v256_u *)(((char *)(a1)) + 16) = *(v256_u *)(((char *)(a2)) + 16);
        *(v256_u *)(((char *)(a1)) + 48) = v1;
    }
    return;
}

void sub_143be8900(struct s_143be8900_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_143be8900_32 *v2;
    void *v5, *v6;
    struct class_14653e240 *v7;
    uint128_t local_28;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    if ((uint8_t)sub_144f662d0(((struct s_1400016d0_33 *)(v6))) == 0) {
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        ((struct class_1462f7170 *)((struct class_1462f7170 *)v6))->vf76(&local_28, 0.0, 0, 1, 0, 1, 0, 0, 0, 1);
        if (a1->f0x20_8 == 1) {
            v7 = (struct class_14653e240 *)sub_144e63d10(*(uint32_u *)(((char *)(v6)) + 156));
            if (v7 != NULL) {
                ((struct class_14653e240 *)(v7))->vf48(*(uint8_t *)&g_149fedda8); return;
            }
        }
    }
    return;
}

void sub_143be89e0(struct s_143be89e0_0 *a1, uint8_t a2)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v6;
    struct s_143be89e0_32 *v5;
    struct s_143be89e0_34 *v7;
    uint8_t local_70[17];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!((((a1->f0x58_8 & 8) == 0) | a2) != 0), 1)) {
        if ((uint8_t)sub_140333d10() == 0) {
            v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
            v2 = 1;
            v3 = 1760;
            v4 = 0xd5d451a5;
            sub_1457d1ec0(v1, v2, v3, v4); return;
        }
        v5 = ((struct s_1400535c0_34 *)(*(ptr_u *)&g_14aae3818));
        if (v5 == NULL) {
            v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
            v2 = 1;
            v3 = 1760;
            v4 = 0xd5d451a5;
            sub_1457d1ec0(v1, v2, v3, v4); return;
        }
        sub_143be5b50(a1, 3);
        sub_145efad60(a1, 7);
        if ((uint8_t)sub_143245840(((struct s_143245540_0 *)(v5)), 0xf83ca1d6) != 0) {
            sub_143be5b50(a1, 7); return;
        }
        v6 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v6 == 0) {
            return;
        }
        sub_141d20660(((struct s_145796000_0 *)(v5->f0x0_64 + 0x27940)));
        *(uint8_t *)(*(uint64_u *)*(uint64_u *)&g_14aae3818 + 0x27962) = 2;
        local_58 = *(uint128_t *)(v6 + 112);
        sub_144dc3790(&local_58, &local_48);
        local_38 = v_shuffle32x4(local_48, 0x42c80000, 0, 1, 2, 4);
        ((struct class_1463dbfa8 *)((struct class_1463dbfa8 *)local_70))->ctor();
        *(ptr_u *)local_70 = (void *)&g_1463dbfa8;
        *(uint8_t *)&local_70[16] = 1;
        ((struct class_1463dbfa8 *)(local_70))->sub_1432448a0(&local_38);
        sub_143243340(((struct s_143243340_0 *)(*(uint64_u *)*(uint64_u *)&g_14aae3818 + 0x27940)), ((struct class_1463dbfa8 *)(local_70)));
        sub_143243cd0(((void *)(*(uint64_u *)*(uint64_u *)&g_14aae3818 + 0x27940)), 0, 1, 1.0f);
        if ((a1->f0x58_8 & 0x20) == 0) {
            sub_143243d10(((void *)(*(uint64_u *)*(uint64_u *)&g_14aae3818 + 0x27940)), 2, 1);
        }
        sub_143245860(((struct s_1432454c0_0 *)(*(uint64_u *)&g_14aae3818)), 0xf83ca1d6);
        if (*(uint8_t *)(v6 + 48) == 4) {
            v7 = (struct s_143be89e0_34 *)sub_140adfb80(*(uint32_u *)(v6 + 156));
            if (v7 != NULL) {
                sub_143b00990(v7->f0x8_64, __noarg, __noarg, __noarg);
            }
        }
        ((struct class_1463dbfa8 *)((struct class_1463dbfa8 *)local_70))->dtor();
        return;
    }
    v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
    v2 = 1;
    v3 = 1760;
    v4 = 0xb4044cc;
    sub_1457d1ec0(v1, v2, v3, v4); return;
}

void sub_143be8bd0(struct s_143be8bd0_0 *a1)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v8, v9, v10;
    struct s_143be8bd0_32 *v5;
    void *v6;
    uint32_t v7, v16, v24;
    uint128_t v11, v12, v13, v14, v15, v19, v20, v21, v22;
    float v17, v23;
    struct s_143be8bd0_33 *v18;
    uint8_t local_ec[4];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if ((a1->f0x58_8 & 8) != 0) {
        sub_145efad60(a1, 3);
        if (__builtin_expect(!!((uint8_t)sub_140333d10() == 0), 0)) {
            v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
            v2 = 1;
            v3 = 1826;
            v4 = 0xd5d451a5;
            sub_1457d1ec0(v1, v2, v3, v4); return;
        }
        v5 = ((struct s_143245540_0 *)(*(ptr_u *)&g_14aae3818));
        if (v5 == NULL) {
            v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
            v2 = 1;
            v3 = 1826;
            v4 = 0xd5d451a5;
            sub_1457d1ec0(v1, v2, v3, v4); return;
        }
        v6 = (void *)v5->f0x40_64;
        v7 = v5->f0x48_32;
        if ((uint8_t)sub_1432457e0(v6, v7, 0xf83ca1d6) == 0) {
            v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
            v2 = 1;
            v3 = 1826;
            v4 = 0xa20c7322;
            sub_1457d1ec0(v1, v2, v3, v4); return;
        }
        if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_143245690)(v5, 0xf83ca1d6, 0xf83ca1d6)   == 0), 0)) {
            sub_143be8010(a1, local_b8);
            v8 = (uint64_t)local_b8;
            v9 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        } else {
            v10 = sub_143245720(v6, v7, 0xf83ca1d6);
            local_c8 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
            sub_144dc3790(&local_c8, &local_d8);
            sub_143be8010(a1, &local_88);
            v11 = local_88;
            if ((int32_t)v10 >= 1) {
                v12 = local_d8;
                v13 = v_fsub32x4(v12, v11);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = 0;
                v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                do {
                    v18 = ((struct s_1405f31e0_0 *)(*(ptr_u *)&g_14aae3818));
                    sub_1432456c0(((void *)(v18->f0x40_64)), v18->f0x48_32, 0xf83ca1d6, v16, ((uint64_t)(&local_e8)), ((uint64_t)(local_ec)));
                    v19 = local_e8;
                    v20 = v_fsub32x4(v19, v12);
                    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                    if (v17 > v23) {
                        v11 = v19;
                    }
                    v24 = v16 + 1;
                    v16 = v24;
                    v17 = f32_min_x86(v23, v17);
                } while ((uint32_t)v10 != v16);
            }
            local_98 = v11;
            sub_143be64b0(a1, ((struct s_1400044d0_16 *)(&local_98)), 0, 0, 0, 0, 0);
            local_a8 = v11;
            v8 = (uint64_t)&local_a8;
            v9 = 0;
        }
        sub_143be80e0(a1, ((void *)(v8)), v9);
        sub_143245b80(((struct s_143245b80_0 *)(*(uint64_u *)&g_14aae3818)), 0xf83ca1d6); return;
    }
    v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
    v2 = 1;
    v3 = 1822;
    v4 = 0x9657bc1d;
    sub_1457d1ec0(v1, v2, v3, v4); return;
}

void sub_143be8e90(struct s_143be8e90_0 *a1, uint8_t a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v7;
    uint8_t v6, v9;
    uint64_t v8;
    struct s_143be64b0_3 *v10;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    local_a8 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_a8, &local_48);
    sub_143be8010(a1, &local_b8);
    v1 = local_b8;
    v2 = local_48;
    a1->f0xf8_32 = 0;
    a1->f0xfc_8 = 0;
    if (a2 == 0) {
        v3 = v_fsub32x4(v2, v1);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (!(1600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
            sub_143be89e0(a1, 0); return;
        }
    }
    v6 = a1->f0x58_32;
    if (__builtin_expect(!!((v6 & 2) == 0), 0)) {
        local_c0 = 0;
        if (!((v6 & 4) == 0)) {
            v7 = u128(0x3f000000, 0x0);
        } else {
            v7 = u128(0x3f800000, 0x0);
        }
        local_68 = v_fadd32x4(v7, v1);
        v8 = sub_143be5c80(a1, &local_68, &local_c0, 0, ((uint64_t)(local_58)));
        if ((uint8_t)sub_145a768d0((uint32_t)v8) == 0) {
            v9 = 0;
        } else {
            v10 = (struct s_143be64b0_3 *)local_c0;
            if ((uint32_t)v8 != 2) {
                if (v10 != NULL) {
                    v9 = 0;
                    goto L_b13;
                }
                local_78 = v_fadd32x4(v1, u128(0x3f800000, 0x0));
                if (__builtin_expect(!!((uint8_t)sub_145da9d40(&local_78) == 0), 1)) {
                    v9 = 0;
                    goto L_b13;
                }
                v10 = NULL;
            }
            local_88 = local_b8;
            sub_143be64b0(a1, ((struct s_1400044d0_16 *)(&local_88)), 1, v10, 0, 0, 0);
            v9 = 1;
        }
    L_b13:;
    } else {
        v9 = 1;
    }
    local_98 = local_b8;
    sub_143be80e0(a1, &local_98, (a3 ^ 1) & v9);
    return;
}

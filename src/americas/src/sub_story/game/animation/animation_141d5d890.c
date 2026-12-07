#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5d890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1400032b0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/animation/animation_1408e0ac0.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65020.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03270.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117e460.h"
#include "americas/src/sub_story/game/audio/audio_1411dc0a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1413db260.h"
#include "americas/src/sub_story/game/network/network_1419bbef0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9ed0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"

void sub_141d5d890(struct s_141d5d890_0 *a1, uint32_t a2, uint128_t a3)
{
    float v1, v10, v17, v21, v25, v26, v28, v29;
    uint128_t v2, v3, v4, v5, v6, v12, v16, v19, v20, v22, v23, v27, v30, v32, v38;
    uint32_t v7, v8, v15, v34, v39;
    struct s_141d5d890_33 *v9;
    uint8_t v11, v14;
    struct s_141d5d890_34 *v13;
    int32_t v18;
    void *v24;
    uint64_t v31, v35;
    struct s_141d5d890_35 *v33, *v36, *v37;
    uint8_t local_a88[48];
    uint8_t local_a58[64];
    uint128_t local_a18;
    uint128_t local_a08;
    uint128_t local_9f8;
    uint128_t local_9e8;
    uint128_t local_9d8;
    uint128_t local_9c8;
    uint128_t local_9b8;
    uint8_t local_9a8[1584];
    uint8_t local_378[572];
    uint8_t local_138[109];

    v1 = *(float_u *)&g_1492ac91c;
    v2 = *(uint128_t *)((void *)a1 + 96);
    v3 = *(uint128_t *)((void *)a1 + 112);
    if (v1 > 0.0f) {
        v4 = v_fsub32x4(v2, *(uint128_u *)&g_1492ac910);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (v1 * v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            return;
        }
    }
    v7 = a1->f0x1830_32;
    if (v7 != 0) {
        v8 = v7;
    } else {
        v8 = *(uint32_u *)(sub_140c65040(a1->f0x0_32) + 172);
    }
    v9 = (struct s_141d5d890_33 *)sub_1419bbfb0(v8);
    if (v9 == NULL) {
        return;
    }
    v10 = a1->f0x1108_f32;
    v11 = a1->f0x1110_8;
    if (v11 != 0) {
        v12 = (uint128_t)as_u32(v10);
    } else {
        v12 = 0;
    }
    v13 = (struct s_141d5d890_34 *)a1->f0x20_64;
    if (v13 != NULL) {
        if ((uint8_t)(v13->f0x30_8 != 2 ? (uint32_t)(as_f32((uint32_t)v12) > 0.0f) : (uint32_t)(as_f32((uint32_t)v12) > 1.0f)) == 0) goto L_b8;
    } else if (!(as_f32((uint32_t)v12) > 0.0f)) goto L_b8;
    if ((!(10.0f >= as_f32((uint32_t)v12)) | (uint8_t)a2) == 0) {
        v14 = *(uint8_t *)(sub_140c65040(a1->f0x0_32) + 157);
        if ((uint32_t)sub_1413db3b0(a1->f0x1a40_32, a1->f0x1a44_32) != 8 && v14 == 0) {
            v15 = v9->f0x20_32;
            v16 = (uint128_t)as_u32(a1->f0x10f4_f32 * a1->f0x10ec_f32);
            v17 = as_f32((uint32_t)v12) + as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
            local_9b8 = v_shuffle32x4(v2, insert128(v12, as_u32(v17), 0, 32), 0, 1, 4, 3);
            sub_143384c50(&local_9b8, v15, v16, v12);
            if (v11 != 0) {
                v18 = (uint32_t)sub_1411dc510();
                if (v18 > 511) {
                    if (v18 == 512) {
                        v19 = 0xc0a00000;
                        v20 = 0x3fc00000;
                    } else if (v18 == 1024) {
                        v19 = 0xc0a00000;
                        v20 = 0x3fc00000;
                    } else if (v18 != 2048) {
                        v19 = 0;
                        v20 = 0;
                    } else {
                        v19 = 0xc0400000;
                        v20 = 0x3fc00000;
                    }
                } else if (v18 == 64) {
                    v19 = 0xc0a00000;
                    v20 = 0x3fc00000;
                } else if (v18 == 128) {
                    v19 = 0xc0a00000;
                    v20 = 0x3fc00000;
                } else if (v18 == 256) {
                    v19 = 0xc0a00000;
                    v20 = 0x3fc00000;
                } else {
                    v19 = 0;
                    v20 = 0;
                }
                *(uint32_u *)&local_9a8[1552] = 0;
                *(uint128_u *)&local_9a8[1560] = 0;
                *(ptr_u *)&local_9a8[1576] = local_378;
                *(uint32_u *)&local_9a8[1568] = 6;
                *(uint64_u *)&local_378[48] = 128;
                *(uint32_u *)&local_378[568] = 0;
                sub_1409893b0(local_9a8);
                v21 = v17 + v10;
                *(ptr_u *)local_a88 = local_a58;
                *(uint128_u *)&local_a88[8] = 0;
                *(uint64_u *)&local_a88[24] = 0x1ffffffff;
                *(uint32_u *)&local_a88[32] = 0;
                *(uint8_t *)&local_a88[36] = 0;
                *(v256_u *)&local_a58[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_a58 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_a58[32] = 0xffffffff00000000;
                *(uint16_u *)&local_a58[40] = 0xffff;
                v22 = v_shuffle32x4(v_shuffle32x4(v2, insert128(v12, as_u32(v21 + -100.0f), 0, 32), 0, 1, 4, 3), v2, 0, 1, 2, 4);
                v23 = v_shuffle32x4(v_shuffle32x4(v2, insert128(v12, as_u32(v21 + 1.0f), 0, 32), 0, 1, 4, 3), v2, 0, 1, 2, 4);
                v24 = (void *)sub_144febb80(local_9a8);
                local_a18 = v22;
                local_a08 = v23;
                sub_1451ae4b0(v24, &local_a08, &local_a18);
                sub_144f65410(local_9a8, local_a88);
                *(uint64_u *)&local_9a8[1136] = 4;
                if ((uint8_t)sub_1400d0610(local_9a8, 0) == 0) {
                    v25 = -1000.0f;
                } else {
                    v25 = *(float_u *)(*(uint64_u *)local_a88 + 8);
                }
                v26 = v21 - v25;
                v27 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v26 < 5.0f), 0, 32), insert128(v12, as_u32(f32_max_x86(v26 * 0.2f, 0.05f)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v28 = a1->f0x10f4_f32 * a1->f0x10ec_f32;
                v29 = f32_min_x86(v28 * v28, 1.0f);
                if (a1->f0x0_32 == 22) {
                    v29 = (float)((double)v29 * 0.7);
                }
                v30 = insert128(v19, as_u32(as_f32((uint32_t)v19) * as_f32((uint32_t)v27) * v29), 0, 32);
                local_9c8 = 0;
                local_9d8 = v_shuffle32x4(v30, v30, -1, -1, 4, -1);
                sub_1408e0ac0(v2, v_shuffle32x4(v2, v2, 1, 1, 3, 3), insert128(v20, as_u32(as_f32((uint32_t)v20) * v29), 0, 32), -1000.0f, 0x447a0000, 0, &local_9d8, &local_9c8, 0, 1);
                sub_144e510e0(local_a88);
                *(uint64_u *)&local_378[48] = 128;
                *(uint32_u *)&local_9a8[1572] = 0;
                v31 = *(uint64_u *)&local_9a8[1576];
                if ((uint64_t)local_378 != v31 && v31 != 0) {
                    sub_144d9c130(v31);
                }
                *(uint32_u *)&local_9a8[1568] = 6;
                *(uint64_u *)&local_9a8[1576] = 0;
                sub_144f67c80(local_9a8);
            }
        }
    }
    if (a1->f0x112b_8 != 1) {
        return;
    }
L_b8:
    if ((uint8_t)a2 != 0) {
        if (v9->f0x58_8 == 1) {
            if ((uint32_t)sub_140c65020(a1->f0x0_32) != 0) {
                v32 = (uint32_t)a3;
                v33 = (struct s_141d5d890_35 *)a1->f0x8_64;
                local_9f8 = v2;
                local_9e8 = v_fmuladd32x4(v3, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v2);
                sub_143384a30(&local_9f8, &local_9e8, v33, v8);
            }
        }
        sub_143384d50(a1, v9, a3);
        return;
    }
    if ((uint32_t)sub_140c65020(a1->f0x0_32) != 0) {
        return;
    }
    sub_141d5df80(a1, a3, v8);
    v34 = *(uint32_u *)&g_149587500;
    *(uint64_u *)&local_9a8[8] = 0;
    *(uint64_u *)&local_9a8[88] = 0;
    *(uint64_u *)&local_9a8[16] = 0x10040a00000;
    *(uint8_t *)local_9a8 = 0;
    *(uint128_t *)&local_9a8[96] = v2;
    *(uint32_u *)&local_9a8[28] = 0xffffffff;
    *(v256_u *)local_a88 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_9a8[32] = v34;
    *(uint32_u *)&local_9a8[36] = 0xffffffff;
    *(uint32_u *)&local_9a8[24] = 0x40200000;
    *(ptr_u *)&local_9a8[40] = local_a88;
    *(uint32_u *)&local_9a8[48] = 1;
    *(uint32_u *)&local_9a8[80] = 0;
    *(uint128_t *)&local_9a8[64] = 0;
    *(uint64_u *)&local_a88[32] = 0;
    *(uint64_u *)&local_a88[40] = 0x3f800000;
    *(uint128_t *)local_a58 = 0;
    *(uint64_u *)&local_a58[16] = 0;
    *(uint8_t *)&local_a58[24] = 255;
    *(uint32_u *)&local_a58[28] = 0;
    *(uint8_t *)&local_a58[32] = 0;
    *(uint128_u *)&local_a58[40] = 0;
    *(uint64_u *)&local_a58[56] = 0;
    if (*(uint8_t *)&g_14ab83a0d != 0) {
        return;
    }
    if ((*(uint8_t *)&g_14ab83a0e & 1) != 0 || v9->f0xa8_8 != 1) {
        return;
    }
    if ((uint8_t)sub_1400032b0(local_9a8) == 0) {
        return;
    }
    v35 = *(uint64_u *)local_a58;
    v36 = (struct s_141d5d890_35 *)a1->f0x8_64;
    if (v36 == NULL) {
        v37 = NULL;
    } else {
        v37 = v36->f0x30_8 == 3 ? v36 : NULL;
    }
    v38 = *(uint128_t *)local_a88;
    *(uint64_u *)&local_138[16] = 0;
    *(uint64_u *)&local_138[24] = 0x3f800000;
    *(uint64_u *)&local_138[32] = 0x3f80000000000000;
    *(uint64_u *)&local_138[40] = 0;
    *(uint128_t *)&local_138[80] = 0;
    *(uint64_u *)&local_138[100] = 0x3eb33333ffffffff;
    *(uint64_u *)&local_138[64] = v35;
    v39 = *(uint32_u *)&local_a58[28];
    *(uint128_t *)local_138 = v38;
    *(uint32_u *)&local_138[96] = v39;
    *(ptr_u *)&local_138[72] = v37;
    *(uint8_t *)&local_138[108] = (*(uint8_t *)&local_a58[24] & 0xfe) == 14;
    *(uint128_t *)&local_138[48] = v2;
    ((void * (*)(FD_ANYARGS))sub_141bf9ed0)(local_138, __noarg);
    return;
}

void sub_141d5df80(struct s_141d5df80_0 *a1, float a2, uint32_t a3)
{
    uint32_t v1, v4, v8, v10, v19, v21, v32, v35, v37, v40, v41, v43, v45, v46, v50, v51, v54, v55;
    uint64_t v2, v3, v5, v6, v9, v11, v16, v22, v23, v24, v42, v48, v58, v60;
    bool v7, v25, v52, v62;
    void *v12, *v14, *v20, *v53, *v56, *v57;
    uint128_t v13, v15, v26, v27, v28, v29, v30;
    float v17, v47;
    uint8_t v18, v33, v38, v49;
    struct s_141d5df80_32 *v31;
    struct s_141d5df80_33 *v34;
    struct s_141d5df80_34 *v36;
    struct s_141d5df80_35 *v39;
    struct s_141d5df80_36 *v44;
    v256_t v59;
    uint16_t v61;
    uint32_t local_174;
    uint32_t local_170;
    uint8_t local_16c[134];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint32_u *)&g_1492ab5d4;
    v2 = *(uint64_u *)&g_1492ab5c8;
    v3 = *(uint64_u *)&g_1492ab5c0;
    if ((~v3 & 0xffff00000000) == 0) {
        return;
    }
    for (;;) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32);
        v6 = atomic_cas64((uint64_t)&g_1492ab5c0, v3, v5);
        v7 = v3 == v6;
        v3 = v7 ? v3 : v6;
        if (v7) break;
        if ((~v3 & 0xffff00000000) == 0) {
            return;
        }
    }
    v8 = ((uint32_t)v2 + v4 - *(uint32_u *)&g_1492ab5c8) / *(uint32_u *)&g_1492ab5d4;
    if ((uint16_t)v8 == 0xffff) {
        return;
    }
    v9 = sub_140c65040(a1->f0x0_32);
    v10 = a1->f0x1f58_32;
    v11 = sub_144d9d7a0((uint16_t)v10, v10 >> 16);
    v12 = (void *)a1 + 96;
    v13 = *(uint128_t *)v12;
    v14 = (void *)a1 + 112;
    v15 = *(uint128_t *)v14;
    v16 = a1->f0x10_64;
    v17 = a1->f0x10ec_f32 * *(float_u *)(v9 + ((uint64_t)((uint8_t)v11 ^ 1) << 2) + 32) * a1->f0x10f4_f32;
    local_d8 = v_fmuladd32x4(v15, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v13);
    local_c8 = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0);
    v18 = (uint8_t)sub_14117ef80(&local_d8, &local_c8, 0x20020c2, v16);
    if (v18 == 255) {
        v19 = *(uint32_u *)&g_1492ab5d4;
        v20 = *(ptr_u *)&g_1492ab5c8;
        v21 = (v8 & 0xffff) * v19;
        v22 = (uint64_t)((v21 / v19) & 0xffff) << 32;
        v23 = *(uint64_u *)&g_1492ab5c0;
        for (;;) {
            *(uint16_u *)(v20 + v21) = (uint16_t)(v23 >> 32);
            v24 = atomic_cas64((uint64_t)&g_1492ab5c0, v23, (uint32_t)(v23 + 1) | ((v23 & 0xffff000000000000) + v22 + 0x1000000000000));
            v25 = v23 == v24;
            if (v23 == v24) {
                return;
            }
            v23 = v25 ? v23 : v24;
        }
    }
    *(uint8_t *)&local_16c[133] = 1;
    *(uint32_u *)&local_16c[68] = 0x1ffff;
    *(uint128_u *)&local_16c[84] = v13;
    *(uint128_u *)&local_16c[100] = v15;
    *(uint64_u *)&local_16c[116] = 0;
    *(uint64_u *)&local_16c[124] = 0xffffffff00000000;
    v26 = *(uint128_t *)v12;
    v27 = *(uint128_t *)((void *)a1 + 64);
    v28 = *(uint128_t *)v14;
    v29 = *(uint128_t *)((void *)a1 + 80);
    v30 = *(uint128_t *)((void *)a1 + 128);
    v31 = (struct s_141d5df80_32 *)a1->f0x8_64;
    if (v31 == NULL) {
        v32 = 0x1ffff;
    } else {
        v33 = v31->f0x30_8;
        v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3));
        v35 = (uint32_t)(((uint64_t)v31 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
        v32 = (((uint32_t)v33 & 0x1f) << 17) | v35 | ((*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) << 5) & 0xffc00000);
    }
    v36 = (struct s_141d5df80_34 *)a1->f0x20_64;
    local_174 = 0xffffffff;
    local_170 = a3;
    if (v36 == NULL) {
        v37 = 0x1ffff;
    } else {
        v38 = v36->f0x30_8;
        v39 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v38 << 3));
        v40 = (uint32_t)v38 & 0x1f;
        v41 = (uint32_t)(((uint64_t)v36 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
        v42 = (uint64_t)v41 << 2;
        v43 = *(uint32_u *)(v39->f0x28_64 + v42) << 5;
        v37 = (v40 << 17) | (v43 & 0xffc00000) | v41;
        if (v41 != 0x1ffff) {
            v44 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v40 << 3));
            if (v44 != NULL) {
                v45 = *(uint32_u *)(v44->f0x28_64 + v42);
                if (((v45 >> 17) & 0x3ff) == v43 >> 22) {
                    v46 = v44->f0x30_32;
                    if ((v45 & v46) == v46 && v44->f0x0_64 != 0) {
                        local_174 = a1->f0x2c_32;
                    }
                }
            }
        }
    }
    v47 = a1->f0x10f4_f32 * a1->f0x10ec_f32;
    v48 = sub_140c65020(a1->f0x0_32);
    v49 = a1->f0x1123_8;
    v50 = a1->f0x113c_32;
    v51 = a1->f0x1144_32;
    v52 = v51 == 0;
    if (!v52) {
        memcpy(local_16c, (void *)a1 + 4424, (uint64_t)v51 << 3);
    }
    v53 = *(ptr_u *)&g_1492ab5c8;
    *(uint8_t *)&local_16c[132] = v18;
    if (v53 != NULL) {
        v54 = local_174;
        v55 = local_170;
        v56 = v53 + *(uint32_u *)&g_1492ab5d4 * (uint16_t)v8;
        *(uint128_t *)v56 = v26;
        *(uint128_t *)(v56 + 16) = v27;
        *(uint128_t *)(v56 + 32) = v28;
        *(uint128_t *)(v56 + 48) = v29;
        *(uint128_t *)(v56 + 64) = v30;
        *(uint32_u *)(v56 + 80) = v32;
        *(uint32_u *)(v56 + 84) = v37;
        *(uint32_u *)(v56 + 88) = v54;
        *(uint32_u *)(v56 + 92) = v55;
        *(float_u *)(v56 + 96) = v47;
        *(float_u *)(v56 + 100) = a2;
        *(uint32_u *)(v56 + 104) = v48;
        *(uint8_t *)(v56 + 108) = v49;
        *(uint32_u *)(v56 + 112) = v50;
        v57 = v56 + 116;
        *(uint64_u *)v57 = 8;
        if (!v52) {
            v58 = (uint64_t)v51 << 3;
            if (v51 >= 9) {
                *(uint32_u *)v57 = v51;
            }
            memcpy(v56 + 124, local_16c, v58);
            *(uint32_u *)(v56 + 120) = v51;
        }
        *(uint16_u *)(v56 + 256) = *(uint16_u *)&local_16c[132];
        v59 = *(v256_u *)&local_16c[68];
        *(v256_u *)(v56 + 224) = *(v256_u *)&local_16c[100];
        *(v256_u *)(v56 + 192) = v59;
    }
    v60 = *(uint16_u *)&g_1492ab5d8;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_1492ab5e0 + ((uint64_t)(uint16_t)v8 << 1)) = v60;
        v61 = atomic_cas16((uint64_t)&g_1492ab5d8, (uint16_t)v60, (uint16_t)v8);
        v62 = (uint16_t)v60 == v61;
        if ((uint16_t)v60 != v61) {
            v60 = v62 ? v60 : (v60 & 0xffffffffffff0000) | v61;
        } else {
            break;
        }
    }
    return;
}

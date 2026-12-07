#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/peds/peds_1401a7830.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140306380.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_140437720.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048d2b0.h"
#include "americas/src/sub_story/game/audio/audio_14048d2f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/network/network_14079bff0.h"
#include "americas/src/sub_story/game/peds/peds_1407bf380.h"
#include "americas/src/sub_story/game/peds/peds_1407c3610.h"
#include "americas/src/sub_story/game/renderer/renderer_14087a030.h"
#include "americas/src/sub_story/game/renderer/renderer_14087a050.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/task/ai_1409eaf40.h"
#include "americas/src/sub_story/game/peds/peds_140ba3fa0.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/audio/audio_141159590.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/scene/scene_141fda8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142027b90.h"
#include "americas/src/sub_story/game/physics/physics_1420b1da0.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/network/network_1425590b0.h"
#include "americas/src/sub_story/game/scene/scene_14296c5a0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/camera/camera_1440f8070.h"
#include "americas/src/sub_story/game/camera/camera_1440fbf10.h"
#include "americas/src/sub_story/game/camera/camera_1440fbfa0.h"
#include "americas/src/sub_story/game/camera/camera_1440fbfb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa230.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/peds/peds_14526e560.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452a2760.h"
#include "americas/src/sub_story/game/scene/scene_1452a2ef0.h"
#include "americas/src/sub_story/game/peds/peds_1452a3b80.h"
#include "americas/src/sub_story/game/peds/peds_1452a3c20.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/audio/audio_145590eb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146342a00::vf14(uint64_t a2)
{
    struct s_14048a1e0_32 *v1;

    v1 = (struct s_14048a1e0_32 *)this->f0x10_64;
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
        this->vt->vf153(this, this->f0x278_32 == 1);
    }
    sub_14048d110(v1, ((struct s_14048d110_1 *)(sub_1404e8910(this, 0xffffffff))), 0, 0);
    return 0;
}

uint64_t class_1463445a0::vf153(uint8_t a2)
{
    uint64_t rdi;
    struct s_14048a240_33 *v1;
    void *v2;
    struct s_14048a240_34 *v3;
    uint8_t v4;
    struct s_14048a240_35 *v5;
    struct s_14048a240_36 *v6;
    uint32_t v7, v9, v10;
    struct s_14048a240_37 *v8;
    uint128_t local_28;

    ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf153(a2);
    v1 = (struct s_14048a240_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (void *)v1->f0x1e68_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_145311e60(((char *)((void *)this)) + 336) != 0) {
                sub_14048a330(this, &local_28);
                *(uint128_t *)(((char *)(v2)) + 112) = local_28;
                rdi = (uint64_t)&local_28;
            }
        }
    }
    v3 = (struct s_14048a240_34 *)sub_1453e1070(this, 0xffffffff);
    v4 = 1;
    if (v3 == NULL) {
        return sub_14048a690(this, v4 & 1);
    }
    v5 = (struct s_14048a240_35 *)v3->f0x780_64;
    if (v5 == NULL) {
        return sub_14048a690(this, v4 & 1);
    }
    v6 = (struct s_14048a240_36 *)v5->f0x28_64;
    if (v6 != NULL) {
        v7 = v6->f0x4_32;
        if (v7 <= 17) {
            v4 = (uint32_t)0x1aeff >> ((uint8_t)v7 & 0x1f);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1450aae20(v5->f0xc4_32) != 0), 0)) {
        v8 = (struct s_14048a240_37 *)v5->f0x10_64;
        if (v8 != NULL) {
            v9 = v8->f0x4_32 - 8;
            if (v9 <= 9) {
                v10 = (uint32_t)593 >> ((uint8_t)v9 & 0x1f);
                v4 = ((uint8_t)v10 ^ 1) & v4;
            }
        }
    }
    return sub_14048a690(this, v4 & 1);
}

void sub_14048a330(struct class_1463445a0 *a1, void *a2)
{
    struct s_14048a330_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[8];

    v1 = (struct s_14048a330_32 *)sub_1453e1070(a1, 0xffffffff);
    if (v1 != NULL) {
        v2 = (void *)v1->f0xbb0_64;
        if (v2 != NULL) {
            local_88 = u128(0xc2340000c2340000, 0x42340000c2340000);
            local_98 = u128(0x4234000042340000, 0xc234000042340000);
            sub_14048a590(v2, local_78, 2, &local_98, ((uint64_t)(&local_88)));
            v3 = insert128(0x3c8efa35, as_u32(0.017453292f * *(float_u *)&local_78[4]), 0, 32);
            v4 = insert128(v_shuffle32x4(0, v3, 4, 1, 2, 3), (uint64_t)v_shuffle32x4(insert128(0x3c8efa35, as_u32(0.017453292f * *(float_u *)local_78), 0, 32), v3, 0, 4, -1, -1), 64, 64);
            v5 = v_fmul32x4(v4, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
            v8 = v_sitof32x4(v7);
            v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v10 = v_fmul32x4(v9, v9);
            v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
            v12 = v7 & u128(0x100000001, 0x100000001);
            v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
            v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
            v16 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
            v17 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
            v18 = (uint32_t)v17;
            v19 = (uint32_t)v16;
            v20 = v_shuffle32x4(v16, v17, 2, 2, 6, 6);
            v21 = v_shuffle32x4(v17, v16, 2, 2, 6, 6);
            v22 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v17, 1, 1, 5, 5), v_shuffle32x4(v18, v18, 0, 0, 0, 0)), v_shuffle32x4(v20, v20, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v17, v16, 1, 1, 5, 5)), v_shuffle32x4(v21, v21, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            *(uint128_t *)a2 = v22;
            return;
        }
    }
    v22 = u128(0x3f80000000000000, 0x0);
    *(uint128_t *)a2 = v22;
    return;
}

void sub_14048a590(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint128_t local_68;
    uint64_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a5;
    local_48 = *(uint128_t *)a4;
    sub_14048a600(a1, &local_58, a3);
    local_68 = local_58;
    sub_14048a630(a2, &local_68, &local_48, &local_38);
    return;
}

void sub_14048a600(void *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint128_t v2;

    v1 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)a3 << 3) + 16);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v_fsub32x4(*(uint128_t *)(((char *)(v1)) + 16), *(uint128_u *)(((char *)(v1)) + 48));
    }
    *(uint128_t *)a2 = v2;
    return;
}

void sub_14048a630(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)a1 = 0;
    v2 = v_fcmp_olt32x4(v1, 0);
    *(uint64_u *)a1 = v_fmul32x4(v_fmul32x4(v_select32x4(v2, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)), v1), v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)((uint32_t)(uint8_t)~(uint8_t)v2 & 1) << 2)), (uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)((uint32_t)(uint8_t)~(uint8_t)(v2 >> 32) & 1) << 2)), 0, 4, 2, 3));
    return;
}

uint64_t sub_14048a690(struct class_1463445a0 *a1, uint8_t a2)
{
    struct s_14048a690_32 *v1;
    uint32_t v2, v12, v15, v16, v19;
    int64_t v3, v13;
    uint8_t v4, v8, v17;
    struct s_14048a690_33 *v5;
    struct s_14048a690_34 *v6;
    struct s_14048a690_35 *v7;
    struct s_14048a690_36 *v9;
    void *v10, *v20;
    uint128_t v11, v21, v22, v23, v24, v25, v26, v29, v30;
    struct s_14048a690_37 *v14;
    struct s_14048a690_38 *v18;
    struct s_14048a690_39 *v27;
    int64_t v28;
    struct s_1450703d0_0 *v31;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint8_t local_448[21];
    uint8_t local_430[356];
    uint8_t local_2c0[14];
    uint8_t local_2a8[392];
    uint8_t local_120[216];

    v1 = (struct s_14048a690_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144e52850(v2);
    if (a2 == 0) {
        v4 = 0;
    } else {
        v5 = (struct s_14048a690_33 *)sub_144d9f7c0(v2);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = (struct s_14048a690_34 *)v5->f0x1e68_64;
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v7 = (struct s_14048a690_35 *)sub_1450aae30(((struct s_1402a1a50_0 *)(a1)));
                if (v7 == NULL) {
                    v8 = 1;
                } else {
                    v9 = (struct s_14048a690_36 *)v7->f0x28_64;
                    v8 = v9->f0x4_32 != 1;
                }
                v10 = ((char *)((void *)v6)) + 80;
                v11 = *(uint128_t *)v10;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v4 = 0;
                } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) == 0) {
                    v4 = 0;
                } else {
                    if (__builtin_expect(!!((v8 | ((uint8_t)v3 ^ 1)) == 0), 0)) {
                        if ((uint8_t)sub_1450aae20(v7->f0xc4_32) == 0) {
                            v4 = 0;
                            goto L_b25;
                        }
                        if (*(uint32_u *)(v7->f0x10_64 + 4) != 9) {
                            v4 = 0;
                            goto L_b25;
                        }
                        if (as_f32((uint32_t)sub_1404e89c0(v7)) > 0.3f) {
                            v4 = 0;
                            goto L_b25;
                        }
                    }
                    sub_1452a2590(((struct s_1452a2590_0 *)(local_448)));
                    v12 = a1->f0x198_32;
                    v13 = (uint64_t)v12 & 0x1ffff;
                    if (v13 != 0x1ffff) {
                        v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                        if (v14 != NULL) {
                            v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                            if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                                v16 = v14->f0x30_32;
                                if ((v15 & v16) == v16 && v14->f0x0_64 != 0 && ((uint8_t)v3 != 0 || (v5->f0x173_8 & 4) == 0)) {
                                    v17 = v1->f0x30_8;
                                    v18 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
                                    v19 = (uint32_t)(((uint64_t)v1 - v18->f0x0_64) / v18->f0x8_32) << 2;
                                    if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v17 << 4)) + ((uint64_t)(v19 >> 5) << 2)) >> (v19 & 0x1f)) & 1) {
                                        v20 = ((char *)((void *)v1)) + 112;
                                        local_4b8 = *(uint128_t *)v20;
                                        sub_144dc3790(&local_4b8, &local_458);
                                        sub_144ee74d0(&local_468);
                                        v21 = v_fsub32x4(local_468, local_458);
                                        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                                        if (__builtin_expect(!!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))), 0)) {
                                            local_4c8 = *(uint128_t *)v20;
                                            sub_144dc3790(&local_4c8, &local_478);
                                            sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 336)), &local_488, 0);
                                            v24 = v_fsub32x4(local_488, local_478);
                                            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                                            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 1.0f) goto L_b19;
                                        }
                                    }
                                    v27 = (struct s_14048a690_39 *)sub_144edcb00(((char *)((void *)a1)) + 336);
                                    *(uint128_t *)local_448 = *(uint128_t *)v27;
                                    *(uint64_u *)&local_448[13] = v27->f0xd_64;
                                    sub_1453c60b0(((struct s_1400028d0_0 *)(local_430)), ((struct s_1400028d0_0 *)(((char *)((void *)v27)) + 24)));
                                    *(uint64_u *)&local_430[24] = v27->f0x30_64;
                                    goto L_b20;
                                }
                            }
                        }
                    }
                L_b19:
                    local_498 = *(uint128_t *)v10;
                    sub_145338810(((struct s_1401013c0_1 *)(local_448)), &local_498);
                L_b20:
                    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                        *(uint32_u *)&local_430[120] = 0x87dd1654;
                        *(uint32_u *)&local_430[352] = 64;
                        *(uint8_t *)&local_2c0[13] = *(uint8_t *)&local_2c0[13] | 1;
                        v28 = 139;
                    } else {
                        *(uint32_u *)&local_430[120] = 0xb45d3cfa;
                        sub_14048ab90(((struct s_1401013c0_1 *)(local_448)), &local_4a8);
                        v29 = *(uint128_t *)(((char *)((void *)v1)) + 80);
                        v30 = local_4a8;
                        local_4e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        local_4d8 = v29;
                        local_4f8 = v30;
                        if ((uint8_t)sub_14048ac00(&local_4d8, &local_4e8, &local_4f8) != 0) {
                            v4 = 0;
                            goto L_b24;
                        }
                        v28 = ((uint32_t)((uint8_t)sub_14048ab10(v5->f0x1ea8_32, v5->f0x1eb0_64) ^ 1) << 4) + 123;
                    }
                    sub_14048acc0(((struct s_14048acc0_0 *)(local_2a8)), 0, v28, ((struct s_14048acc0_3 *)(local_448)), 1);
                    v4 = 1;
                    sub_1452a2530(v1, ((char *)((void *)a1)) + 260, ((struct s_1401013c0_1 *)(local_2a8)), 1);
                    sub_1452a2430(local_120);
                L_b24:
                    v6->f0x18_8 = 1;
                    sub_1452a2430(local_2c0);
                }
            }
        }
    }
L_b25:
    v31 = (struct s_1450703d0_0 *)sub_144f99170(v1->f0x9c_32);
    if (v4 == 0) {
        if (v31 != NULL) {
            v31 = (struct s_1450703d0_0 *)sub_1450703d0(v31, ((char *)((void *)a1)) + 260, 0);
        }
    }
    return (uint64_t)v31;
}

void sub_14048aae0(struct s_14048ab40_0 *a1)
{
    sub_1452a29c0(a1);
    sub_1452a29d0(a1, 0);
    sub_14048ab40(a1); return;
}

int8_t sub_14048ab10(int32_t a1, uint64_t a2)
{
    struct s_14048ab10_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_14048ab10_32 *)sub_144e71260((uint32_t)a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0xe8_32;
        v2 = (v3 == 0x4cfe69a8) | (v3 == 0x981f195b);
    }
    return v2;
}

uint64_t sub_14048ab40(struct s_14048ab40_0 *a1)
{
    sub_1452a2760(a1, 0, 0xffffffff);
    a1->f0x10_64 = 0x1ffff0001ffff;
    a1->f0x4_32 = 0xffffffff;
    if ((a1->f0x18_8 & 1) != 0) {
        return sub_1408b0b80(a1, 0, 0, 0xffffffff);
    }
    return 0x1ffff0001ffff;
}

int32_t sub_14048ab90(struct s_144fa06b0_0 *a1, void *a2)
{
    uint64_t v1, v5;
    uint128_t v2, v3, v4;
    uint128_t local_28;

    local_28 = 0;
    v1 = sub_144fa06b0(a1, ((uint64_t)(&local_28)));
    v2 = local_28;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
    return v1;
}

int8_t sub_14048ac00(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a1;
    v4 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), v3), v3), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    return -0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
}

struct s_14048acc0_0 *sub_14048acc0(struct s_14048acc0_0 *a1, uint32_t a2, int32_t a3, struct s_14048acc0_3 *a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint128_t v4;

    v1 = a5;
    sub_145072400(((struct s_1400ff690_0 *)(a1)), ((struct s_1404e9720_34 *)(a4)));
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)&a4->f0x40_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        a1->f0x50_64 = 0;
    }
    a1->f0x50_64 = a4->f0x50_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        a1->f0x58_32 = 0;
    }
    a1->f0x58_32 = a4->f0x58_32;
    *(uint128_u *)(((char *)((void *)a1)) + 92) = *(uint128_u *)(((char *)((void *)a4)) + 92);
    a1->f0x6c_64 = a4->f0x6c_64;
    v4 = *(uint128_u *)(((char *)((void *)a4)) + 128);
    *(uint128_u *)(((char *)((void *)a1)) + 116) = *(uint128_u *)(((char *)((void *)a4)) + 116);
    *(uint128_u *)(((char *)((void *)a1)) + 128) = v4;
    memcpy(((char *)((void *)a1)) + 144, ((char *)((void *)a4)) + 144, 248);
    a1->f0x188_64 = 0;
    sub_1452a3c20(((char *)((void *)a1)) + 392, ((struct s_14010fb80_33 *)(a4->f0x188_64)));
    a1->f0x194_16 = a4->f0x194_16;
    a1->f0x190_32 = a4->f0x190_32;
    sub_1452a2ef0(((struct s_1452a2ef0_0 *)(((char *)((void *)a1)) + 416)));
    *(v256_u *)(((char *)((void *)a1)) + 480) = v256(0, 0, 0, 0);
    sub_1452a3b80(((struct s_1452a3b80_0 *)(((char *)((void *)a1)) + 512)));
    a1->f0x240_32 = a3;
    a1->f0x244_32 = a2;
    a1->f0x248_64 = 0xffffffff00000000;
    a1->f0x250_32 = 0;
    a1->f0x254_8 = (v1 << 4) | (a4->f0x40_32 != 0) | 0x24;
    a1->f0x255_16 = 8192;
    if (__builtin_expect(!!(a3 > 159), 0)) {
        a1->f0x240_32 = 5;
    }
    return a1;
}

void sub_14048aea0(struct s_14048aea0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_14048aea0_36 *v4;
    uint32_t local_2c;
    uint8_t local_28[32];

    sub_145590eb0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1344))), a1);
    sub_145590eb0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1352))), a1);
    v1 = a1->f0x19d6_8;
    if ((v1 & 0x20) != 0) {
        return;
    }
    a1->f0x19d6_8 = v1 | 0x20;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    local_2c = v3;
    *(ptr_u *)local_28 = &local_2c;
    *(ptr_u *)&local_28[8] = (void *)sub_14296e4d0;
    *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(15, ((struct s_140007b80_0 *)(local_28)));
    return;
}

void *sub_14048af70(uint32_t a1)
{
    uint64_t v1;
    struct s_14048af70_32 *v2;
    uint32_t v3, v4, v6, v8, v9, v12, v14, v15, v17;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    bool v16;

    if ((uint8_t)sub_14526e560() == 0) {
        v1 = 0;
    } else {
        v2 = ((struct s_14048af70_32 *)(*(ptr_u *)&g_147c32a30));
        v3 = v2->f0x2c0_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v2->f0x2c8_64;
        } else {
            v5 = (void *)v2->f0x2c8_64;
            v6 = v3 - 1;
            v7 = (uint8_t)a1 & 0x7f;
            v8 = a1 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = ((char *)(v5)) + (uint64_t)v9 * 912;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 56) == a1) {
                            v4 = v15 | (v9 << 4);
                            v16 = v4 == -1;
                            return (void *)(v16 ? 0 : (v16 ? 0 : (uint64_t)(v4 & 0xf) * 56 + ((uint64_t)(v4 >> 4) * 912 + (uint64_t)v5) + 16) + 8);
                        }
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v8 = v9 + 1;
            }
        }
        v16 = v4 == -1;
        v1 = v16 ? 0 : (v16 ? 0 : (uint64_t)(v4 & 0xf) * 56 + ((uint64_t)(v4 >> 4) * 912 + (uint64_t)v5) + 16) + 8;
    }
    return (void *)v1;
}

uint64_t sub_14048b060(uint32_t a1)
{
    struct s_14048b060_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    if ((uint8_t)sub_14526e560() == 0) {
        return 0;
    }
    v1 = ((struct s_14048b060_32 *)(*(ptr_u *)&g_147c32a30));
    v2 = v1->f0x2d0_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x2d8_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a1) goto continue_14048b0e7;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                return *(uint64_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
            continue_14048b0e7:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            return 0;
        }
        v6 = v7 + 1;
    }
}

void sub_14048b130(struct s_14048b130_0 *a1, void *a2, struct s_14048b550_2 *a3)
{
    uint8_t v1;

    *(uint32_u *)a2 = 0xffffffff;
    if (a1->f0x19d5_8 == 255) {
        v1 = (uint8_t)sub_14048cd30(((struct s_14048cd30_0 *)(a1)));
        a1->f0x19d5_8 = v1;
        if (__builtin_expect(!!(v1 == 255), 0)) {
            return;
        }
    }
    sub_14048b550(a1, a2, a3); return;
}

struct s_1408b0940_2 *sub_14048b180(struct s_1408b0940_0 *a1, struct s_1408b0940_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1408b0940_2 *v1;

    v1 = (struct s_1408b0940_2 *)sub_144f20050(a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct class_14651ebd0 *)(sub_1408b0940(a1, a2, v1, a4)));
}

void sub_14048b1c0(struct s_14048b1c0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_14048b1c0_32 *v2;

    if ((a1->f0x194_8 & 0x40) != 0) {
        v1 = a1->f0x190_32;
    } else {
        v2 = (struct s_14048b1c0_32 *)a1->f0x160_64;
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            v1 = 0;
        } else {
            v1 = v2->f0x4_32;
        }
    }
    *(uint32_u *)a2 = v1;
    return;
}

int32_t sub_14048b1f0(struct s_14048b1f0_0 *a1, struct s_14048b1f0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (((uint8_t)(a2->f0x10_32 ^ a1->f0x10_32) & 0x7f) == 0) {
        if ((uint8_t)sub_14048b230(a1, a2) == 0) {
            v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x90_32 != a2->f0x90_32);
        }
    }
    return v1;
}

int32_t sub_14048b230(struct s_14048b230_0 *a1, struct s_14048b230_1 *a2)
{
    uint64_t rdi;
    uint32_t v1, v2, v6, v7, v8, v11, v12, v14, v18, v19, v20, v24, v25, v26;
    uint64_t v3, v4, v9, v13, v15, v16, v21, v22, v29, v30;
    struct s_14048b230_32 *v5;
    struct s_14048b230_33 *v10;
    struct s_14048b230_34 *v17;
    struct s_14048b230_35 *v23;
    uint128_t v27, v28, v31, v32;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (int32_t)(a1->f0x10_32 << 25) >> 25;
    if (v1 > 4) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = a1->f0x28_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (__builtin_expect(!!(v3 == 0x1ffff), 0)) {
            v4 = 0;
        } else {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
                v4 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
            }
        }
        v8 = a2->f0x28_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 != NULL) {
                v11 = v10->f0x30_32;
                v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                v13 = (((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64 : 0;
                if (v4 != v13) {
                    return (rdi & 0xffffffffffffff00) | 1;
                }
                return 0;
            }
        }
        v13 = 0;
        if (v4 != v13) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
        break;
    case 1:
        v14 = a1->f0x28_32;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 == 0x1ffff) {
            v16 = 0;
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
            if (v17 == NULL) {
                v16 = 0;
            } else {
                v18 = v17->f0x30_32;
                v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                rdi = v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64;
                v16 = (((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? rdi : 0;
            }
        }
        v20 = a2->f0x28_32;
        v21 = (uint64_t)v20 & 0x1ffff;
        if (v21 == 0x1ffff) {
            v22 = 0;
        } else {
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
            if (v23 == NULL) {
                v22 = 0;
            } else {
                v24 = v23->f0x30_32;
                v25 = *(uint32_u *)(v23->f0x28_64 + (v21 << 2));
                rdi = v23->f0x8_32 * (uint32_t)v21 + v23->f0x0_64;
                v22 = (((v20 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? rdi : 0;
            }
        }
        v26 = (rdi & 0xffffffffffffff00) | 1;
        if (v16 != v22) {
            return v26;
        }
        if ((uint8_t)sub_144ffa230(a1, &local_58, 0) == 0) {
            return v26;
        }
        if ((uint8_t)sub_144ffa230(a2, &local_48, 0) == 0) {
            return v26;
        }
        v28 = local_48;
        v27 = local_58;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v27, u128(0xb4000000b4000000, 0xb4000000b4000000)), v28) & v_fcmp_ole32x4(v28, v_fadd32x4(v27, u128(0x3400000034000000, 0x3400000034000000)))) & 7) != 0) {
            return v26;
        }
        break;
    case 2:
        break;
    case 3:
        v29 = sub_144dd0bd0(a1->f0x28_32);
        v30 = sub_144dd0bd0(a2->f0x28_32);
        v26 = (rdi & 0xffffffffffffff00) | 1;
        if (v29 != v30) {
            return v26;
        }
        if (a1->f0x30_32 != a2->f0x30_32) {
            return v26;
        }
        break;
    case 4:
        ((int32_t (*)(FD_ANYARGS))sub_144fa06a0)(a1, &local_58, 204);
        sub_144fa06a0(a2, &local_38);
        v32 = local_38;
        v31 = local_58;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v31, u128(0xb4000000b4000000, 0xb4000000b4000000)), v32) & v_fcmp_ole32x4(v32, v_fadd32x4(v31, u128(0x3400000034000000, 0x3400000034000000)))) & 7) != 0) {
            rdi = (uint64_t)&local_58;
            return (rdi & 0xffffffffffffff00) | 1;
        }
        break;
    default:
        __unreachable();
    }
    return 0;
}

void sub_14048b550(struct s_14048b550_0 *a1, void *a2, struct s_14048b550_2 *a3)
{
    void *v1, *v3;
    uint128_t v2;
    float v4;
    uint32_t local_34;

    sub_14048b6d0(((struct s_140068c00_35 *)(a1)), &local_34, a1->f0x19d5_8);
    *(uint32_u *)a2 = local_34;
    v1 = ((char *)((void *)a1)) + (int64_t)(int8_t)a1->f0x19d5_8 * 608;
    *(uint64_u *)(((char *)(v1)) + 77) = a3->f0xd_64;
    *(uint128_t *)(((char *)(v1)) + 64) = *(uint128_t *)a3;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v1)) + 88)), ((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)));
    *(uint64_u *)(((char *)(v1)) + 112) = a3->f0x30_64;
    *(uint128_t *)(((char *)(v1)) + 128) = *(uint128_t *)(((char *)((void *)a3)) + 64);
    *(uint64_u *)(((char *)(v1)) + 144) = a3->f0x50_64;
    *(uint32_u *)(((char *)(v1)) + 152) = a3->f0x58_32;
    *(uint64_u *)(((char *)(v1)) + 172) = a3->f0x6c_64;
    *(uint128_u *)(((char *)(v1)) + 156) = *(uint128_u *)(((char *)((void *)a3)) + 92);
    v2 = *(uint128_u *)(((char *)((void *)a3)) + 128);
    *(uint128_u *)(((char *)(v1)) + 180) = *(uint128_u *)(((char *)((void *)a3)) + 116);
    *(uint128_u *)(((char *)(v1)) + 192) = v2;
    memcpy(((char *)(v1)) + 208, ((char *)((void *)a3)) + 144, 248);
    sub_1452a3c20(((char *)(v1)) + 456, ((struct s_14010fb80_33 *)(a3->f0x188_64)));
    *(uint16_u *)(((char *)(v1)) + 468) = a3->f0x194_16;
    *(uint32_u *)(((char *)(v1)) + 464) = a3->f0x190_32;
    memcpy(((char *)(v1)) + 480, ((char *)((void *)a3)) + 416, 183);
    v3 = ((char *)((void *)a1)) + (int64_t)(int8_t)a1->f0x19d5_8 * 608;
    *(uint32_u *)(((char *)(v3)) + 652) = *(uint32_u *)a2;
    v4 = *(float_u *)(((char *)(v3)) + 204);
    if (__builtin_expect(!!(v4 > 0.0f), 0)) {
        *(uint32_u *)(((char *)(v3)) + 648) = (uint32_t)f32_to_i64_trunc(v4 * 1000.0f) + *(uint32_u *)&g_14abbef40;
    }
    a1->f0x19d5_8 = 255;
    return;
}

void sub_14048b6d0(struct s_14048b6d0_0 *a1, void *a2, int8_t a3)
{
    uint32_t v1;

    *(uint32_u *)a2 = 0xffffffff;
    if (a3 != -1) {
        v1 = (a1->f0x2c_32 + 1) & 0x7fffff;
        a1->f0x2c_32 = v1;
        *(uint32_u *)a2 = (v1 << 8) | a3;
    }
    return;
}

uint64_t class_146342a00::vf153(uint8_t a2)
{
    struct s_14048b700_32 *v1;
    void *v2, *v62, *v75, *v132, *v156, *v157, *v158, *v182;
    uint32_t v3, v6, v7, v8, v11, v19, v23, v28, v32, v33, v35, v40, v43, v44, v60, v120, v123, v124,
        v133, v137, v139, v140, v141, v150, v154, v155, v159, v163, v164, v167, v168, v173, v174, v175,
        v176, v177, v180, v181, v197;
    uint64_t v4, v9, v10, v14, v29, v30, v34, v37, v46, v51, v54, v55, v59, v67, v74, v83, v121, v125,
        v126, v128, v152, v160, v161, v178, v183;
    struct s_14048b700_33 *v5;
    uint8_t v12, v13, v16, v17, v49, v58, v118, v127, v131, v151;
    struct s_14048b700_34 *v15;
    struct s_14048b700_35 *v18;
    struct s_14048b700_38 *v20;
    struct s_14048b700_39 *v21;
    struct s_14048b700_40 *v22;
    struct s_14048b700_41 *v24;
    struct s_14048b700_42 *v25;
    struct s_142027b90_1 *v26;
    struct s_140d1c240_1 *v27;
    struct s_14048b700_43 *v31;
    struct s_14048b700_44 *v36;
    uint128_t v38, v63, v64, v65, v66, v69, v70, v71, v72, v76, v77, v78, v79, v80, v81, v82, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v129, v130, v138, v143, v144, v145,
        v146, v147, v148, v169, v170, v171, v172, v186, v187, v188, v189, v190, v191, v192, v196;
    struct s_14048b700_45 *v39;
    struct s_14048b700_46 *v41;
    struct s_14048b700_60 *v42;
    struct s_14048b700_61 *v45, *v53;
    struct s_14048b700_62 *v47;
    struct s_14048b700_64 *v48;
    int16_t v50, v73;
    struct s_14048b700_65 *v52;
    struct s_14048b700_67 *v56;
    struct s_14048b700_69 *v57;
    struct s_14048b700_70 *v61;
    struct s_14048b700_74 *v68;
    struct s_1420b1da0_0 *v114;
    struct s_14048b700_47 *v115;
    struct s_14048b700_48 *v116;
    struct s_14048b700_49 *v117;
    struct s_14079bff0_0 *v119;
    struct s_14048b700_55 *v122;
    struct s_14048b700_50 *v134;
    struct s_14048b700_53 *v135;
    struct s_14048b700_54 *v136;
    struct s_144fb4f10_0 *v142;
    struct s_14048b700_56 *v149;
    struct s_14048b700_58 *v153;
    struct s_14048b700_59 *v162;
    struct s_14048b700_57 *v165;
    struct s_14048b700_51 *v166, *v198;
    struct s_14048b700_52 *v179;
    struct s_144e40a00_0 *v184;
    struct s_144e40a00_0 *v185;
    float v193, v194, v195;
    uint8_t local_1e9;
    uint64_t local_1e8;
    uint8_t local_1d9;
    uint8_t local_1d8[8];
    uint8_t local_1d0[8];
    uint8_t local_1c8[32];
    uint8_t local_1a8[64];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_14048b700_32 *)this->f0x10_64;
    v2 = ((char *)((void *)this)) + 336;
    this->f0x27f_8 = 0;
    local_1d9 = a2;
    if ((uint8_t)sub_145311e60(v2) == 0) {
        sub_14087a050(((struct s_1401013c0_1 *)(v2)), v1);
    } else {
        v3 = this->f0x160_32;
        if (v3 == 0x1ffff) {
            v4 = 0;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v4 = 0;
            } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = 0;
            } else {
                v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
            }
        }
        if (v4 != (uint64_t)v1) {
            sub_14087a050(((struct s_1401013c0_1 *)(v2)), v1);
        }
    }
    v8 = v1->f0x9c_32;
    v9 = sub_145440dc0(v8);
    v10 = sub_1452cd3a0(v8);
    v11 = this->f0x1e0_32;
    v12 = v10;
    *(uint8_t *)local_1d0 = v9;
    v13 = (uint8_t)((v11 & 4) >> 2) & (uint8_t)v9;
    v14 = ((uint64_t)(sub_1451cada0(v8)));
    v15 = (struct s_14048b700_34 *)sub_140ba8560(this);
    v16 = (v14 != 0) & v13;
    if (v16 == 1) {
        if ((uint8_t)sub_145311e60(v2) != 0) {
            sub_144ff9ee0(((struct class_1464029b0 *)(v2)), local_1c8, 0);
        }
        sub_142c2fa90(((struct class_1464029b0 *)(v2)), v1);
        if ((uint8_t)sub_145311e60(v2) != 0) {
            sub_144ff9ee0(((struct class_1464029b0 *)(v2)), local_1c8, 0);
        }
        if (__builtin_expect(!!(v15 == NULL), 0)) {
            v17 = 0;
            this->f0x27f_8 = 1;
        } else {
            if (v15->f0x118_16 == 0) {
                v17 = 0;
            } else {
                v18 = ((struct s_14048b700_35 *)(*(ptr_u *)v15->f0x110_64));
                if (v18 == NULL) {
                    v17 = 0;
                } else if ((*(uint32_u *)(v18->f0x10_64 + 28) & 0xfffffffe) != 2) {
                    v17 = 0;
                } else if (*(int8_t *)(v15->f0x10_64 + 842) > -1) {
                    v17 = 0;
                } else {
                    v19 = v1->f0x9c_32;
                    v20 = (struct s_14048b700_38 *)sub_144da6540(v19);
                    if (__builtin_expect(!!(v20 == NULL), 1)) {
                        v17 = 0;
                    } else {
                        local_1e8 = v14;
                        v21 = (struct s_14048b700_39 *)v20->f0x10b0_64;
                        if (v21 == NULL) {
                            v14 = local_1e8;
                            v17 = 0;
                        } else {
                            v22 = (struct s_14048b700_40 *)sub_144da6540(v19);
                            v23 = ((uint64_t)v19 & 0xffffffffffffff00) | 1;
                            local_1e9 = v10;
                            if (v22 == NULL) {
                                v24 = NULL;
                            } else {
                                v24 = (struct s_14048b700_41 *)v22->f0x10a8_64;
                                if (v24 != NULL) {
                                    v25 = (struct s_14048b700_42 *)v24->f0xc68_64;
                                    if (__builtin_expect(!!(v25 != NULL), 0)) {
                                        v23 = 0;
                                        goto L_b30;
                                    }
                                    v23 = 0;
                                }
                            }
                            v25 = (struct s_14048b700_42 *)v21->f0xf80_64;
                            if (v25 == NULL) {
                                v17 = 0;
                                v12 = local_1e9;
                                v14 = local_1e8;
                                goto L_b47;
                            }
                            if (__builtin_expect(!!(v25->f0x30_8 == 3), 0)) {
                                v26 = (struct s_142027b90_1 *)sub_140ba8580(this);
                                if ((uint8_t)sub_142c2fd10(v1, v25->f0x9c_32, v26) == 0) {
                                    v17 = 0;
                                    v12 = local_1e9;
                                    v14 = local_1e8;
                                    goto L_b47;
                                }
                                if ((uint8_t)sub_1425590b0() != 0) {
                                    if ((uint8_t)sub_144e23920(v25->f0x9c_32) != 0) {
                                        v17 = 0;
                                        v12 = local_1e9;
                                        v14 = local_1e8;
                                        goto L_b47;
                                    }
                                }
                            }
                        L_b30:
                            v27 = (struct s_140d1c240_1 *)sub_140ba8560(this);
                            if ((uint8_t)sub_140d1c240(((struct s_1400016d0_33 *)(this->f0x10_64)), v27, v25) == 0) {
                                v17 = 0;
                                v12 = local_1e9;
                                v14 = local_1e8;
                            } else {
                                if ((uint8_t)sub_145311e60(v2) == 0) {
                                    sub_14087a030(((struct class_1464029b0 *)(v2)), ((struct s_1400016d0_33 *)(v25)));
                                } else {
                                    v28 = this->f0x198_32;
                                    v29 = (uint64_t)v28 & 0x1ffff;
                                    if (__builtin_expect(!!(v29 == 0x1ffff), 0)) {
                                        v30 = 0;
                                    } else {
                                        v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
                                        if (v31 == NULL) {
                                            v30 = 0;
                                        } else {
                                            v32 = v31->f0x30_32;
                                            v33 = *(uint32_u *)(v31->f0x28_64 + (v29 << 2));
                                            v30 = (((v28 >> 22) ^ ((v33 >> 17) & 0x3ff)) | ((v33 & v32) ^ v32)) == 0 ? v31->f0x8_32 * (uint32_t)v29 + v31->f0x0_64 : 0;
                                        }
                                    }
                                    if (v30 != (uint64_t)v25) {
                                        sub_14087a030(((struct class_1464029b0 *)(v2)), ((struct s_1400016d0_33 *)(v25)));
                                    }
                                }
                                *(uint32_u *)local_1d8 = v23;
                                *(ptr_u *)&local_1a8[40] = v24;
                                v34 = sub_145311e60(v2);
                                v35 = v1->f0x9c_32;
                                v17 = v34;
                                v36 = (struct s_14048b700_44 *)sub_144d9f7c0(v35);
                                if (v36 == NULL) {
                                    v12 = local_1e9;
                                    v14 = local_1e8;
                                } else {
                                    v37 = v36->f0x1e68_64;
                                    if (v37 == 0) {
                                        v12 = local_1e9;
                                        v14 = local_1e8;
                                    } else {
                                        v38 = *(uint128_t *)(((char *)((void *)v25)) + 112);
                                        *(uint64_u *)&local_1a8[56] = v37;
                                        local_108 = v38;
                                        sub_144dc3790(&local_108, local_1c8);
                                        if (v25->f0x30_8 != 3) {
                                            *(uint128_t *)(*(uint64_u *)&local_1a8[56] + 96) = *(uint128_t *)local_1c8;
                                            v12 = local_1e9;
                                            v14 = local_1e8;
                                        } else {
                                            v39 = (struct s_14048b700_45 *)sub_144da6540(v35);
                                            if (v39 == NULL) {
                                                v40 = 0;
                                            } else {
                                                v41 = (struct s_14048b700_46 *)v39->f0x10b8_64;
                                                if (v41 == NULL) {
                                                    v40 = 0;
                                                } else {
                                                    v40 = (uint32_t)sub_1440f8070((uint8_t)v41->f0x14_32);
                                                }
                                            }
                                            if (__builtin_expect(!!(*(uint8_t *)local_1d8 != 0), 0)) {
                                                v42 = ((struct s_140233cc0_35 *)(((char *)((void *)v21)) + 4152));
                                                v43 = 0;
                                            } else {
                                                v42 = (struct s_14048b700_60 *)sub_1440fbfa0(((void *)(*(uint64_u *)&local_1a8[40])));
                                                v44 = v42->f0x0_32;
                                                v45 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                                v46 = v45->f0x28_64 + ((uint32_t)(uint16_t)v44 << 4);
                                                v40 = v40;
                                                if (*(uint16_u *)(v46 + 8) != (uint16_t)(v44 >> 16)) {
                                                    v42 = ((struct s_140233cc0_35 *)(((char *)((void *)v21)) + 4152));
                                                    v43 = 0;
                                                } else {
                                                    v47 = ((struct s_14048b700_62 *)(*(ptr_u *)v46));
                                                    if (v47 == NULL) {
                                                        v42 = ((struct s_140233cc0_35 *)(((char *)((void *)v21)) + 4152));
                                                        v43 = 0;
                                                    } else {
                                                        v48 = ((struct s_140003c30_33 *)(*(ptr_u *)(v47->f0x8_64 + 32)));
                                                        if (v48 == NULL) {
                                                            v42 = ((struct s_140233cc0_35 *)(((char *)((void *)v21)) + 4152));
                                                            v43 = 0;
                                                        } else {
                                                            v49 = v48->f0x10_8;
                                                            *(ptr_u *)local_1d8 = v48;
                                                            if (v49 != 6) {
                                                                v43 = ((uint64_t)v45 & 0xffffffffffffff00) | 1;
                                                            } else {
                                                                v50 = v42->f0x4_16;
                                                                *(ptr_u *)&local_1c8[24] = v42;
                                                                if (v50 != 0xfffe) {
                                                                    v51 = ((uint64_t)(sub_1403dc2f0(v47, v50)));
                                                                    v42 = ((struct s_140233cc0_35 *)(*(ptr_u *)&local_1c8[24]));
                                                                    v52 = ((struct s_14048b700_65 *)(*(ptr_u *)local_1d8));
                                                                    v43 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                                                                    if ((uint16_t)v51 == 0xffff) {
                                                                        v42 = ((struct s_140233cc0_35 *)(((char *)((void *)v21)) + 4152));
                                                                        v43 = 0;
                                                                    } else if ((uint16_t)v51 >= v52->f0x9a_16) {
                                                                        v42 = ((struct s_140233cc0_35 *)(((char *)((void *)v21)) + 4152));
                                                                        v43 = 0;
                                                                    } else if (*(uint64_u *)(v52->f0x70_64 + ((uint64_t)(uint16_t)v51 << 3)) == 0) {
                                                                        v42 = ((struct s_140233cc0_35 *)(((char *)((void *)v21)) + 4152));
                                                                        v43 = 0;
                                                                    }
                                                                } else {
                                                                    v53 = (struct s_14048b700_61 *)(uint64_t)v50;
                                                                    v42 = ((struct s_140233cc0_35 *)(*(ptr_u *)&local_1c8[24]));
                                                                    v43 = ((uint64_t)v53 & 0xffffffffffffff00) | 1;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if ((uint8_t)v40 == 0) {
                                                v54 = v42->f0x0_64;
                                                v55 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v54 << 4);
                                                if (*(uint16_u *)(v55 + 8) == (uint16_t)(v54 >> 16)) {
                                                    v56 = ((struct s_14048b700_67 *)(*(ptr_u *)v55));
                                                    if (v56 != NULL) {
                                                        v57 = ((struct s_140003c30_33 *)(*(ptr_u *)(v56->f0x8_64 + 32)));
                                                        if (v57 != NULL) {
                                                            v58 = v57->f0x10_8;
                                                            *(uint64_u *)&local_1a8[32] = (uint16_t)v54;
                                                            *(ptr_u *)local_1d8 = v56;
                                                            *(uint32_u *)&local_1a8[28] = v43;
                                                            *(ptr_u *)&local_1a8[48] = v57;
                                                            *(uint64_u *)&local_1c8[24] = v54 >> 32;
                                                            if (v58 == 6 && *(uint16_u *)&local_1c8[24] != 0xfffe) {
                                                                v59 = ((uint64_t)(sub_1403dc2f0(((void *)(*(uint64_u *)local_1d8)), *(uint64_u *)&local_1c8[24])));
                                                                v60 = *(uint64_u *)&local_1a8[32];
                                                                v61 = ((struct s_14048b700_65 *)(*(ptr_u *)&local_1a8[48]));
                                                                if ((uint16_t)v59 == 0xffff || (uint16_t)v59 >= v61->f0x9a_16 || *(uint64_u *)(v61->f0x70_64 + ((uint64_t)(uint16_t)v59 << 3)) == 0) goto L_b191;
                                                                v62 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                                                if (*(uint16_u *)(((char *)(v62)) + (v60 << 4) + 8) != (uint16_t)(v54 >> 16)) {
                                                                    v63 = 0;
                                                                    v64 = 0x3f800000;
                                                                    v65 = u128(0x3f800000, 0x0);
                                                                    v66 = 0x3f80000000000000;
                                                                    goto L_b196;
                                                                }
                                                                v67 = *(uint64_u *)(((char *)(v62)) + ((uint32_t)*(uint64_u *)&local_1a8[32] << 4));
                                                                *(uint64_u *)local_1d8 = v67;
                                                                if (v67 == 0) {
                                                                    v63 = 0;
                                                                    v64 = 0x3f800000;
                                                                    v65 = u128(0x3f800000, 0x0);
                                                                    v66 = 0x3f80000000000000;
                                                                    goto L_b196;
                                                                }
                                                            }
                                                            v68 = ((struct s_140066dc0_40 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_1d8 + 8) + 32)));
                                                            if (v68 == NULL) {
                                                                v69 = 0x3f800000;
                                                                v70 = u128(0x3f800000, 0x0);
                                                                v71 = 0x3f80000000000000;
                                                                v72 = 0;
                                                            } else if (v68->f0x10_8 != 6) {
                                                                v69 = 0x3f800000;
                                                                v70 = u128(0x3f800000, 0x0);
                                                                v71 = 0x3f80000000000000;
                                                                v72 = 0;
                                                            } else if (*(uint16_u *)&local_1c8[24] == 0xfffe) {
                                                                v69 = 0x3f800000;
                                                                v70 = u128(0x3f800000, 0x0);
                                                                v71 = 0x3f80000000000000;
                                                                v72 = 0;
                                                            } else {
                                                                v73 = (uint16_t)sub_1403dc2f0(((void *)(*(uint64_u *)local_1d8)), *(uint64_u *)&local_1c8[24]);
                                                                if (v73 == 0xffff) {
                                                                    v69 = 0x3f800000;
                                                                    v70 = u128(0x3f800000, 0x0);
                                                                    v71 = 0x3f80000000000000;
                                                                    v72 = 0;
                                                                } else if (v73 >= v68->f0x9a_16) {
                                                                    v69 = 0x3f800000;
                                                                    v70 = u128(0x3f800000, 0x0);
                                                                    v71 = 0x3f80000000000000;
                                                                    v72 = 0;
                                                                } else {
                                                                    v74 = v68->f0x78_64 + ((uint32_t)v73 << 6);
                                                                    v69 = *(uint128_t *)v74;
                                                                    v70 = *(uint128_t *)(v74 + 32);
                                                                    v71 = *(uint128_t *)(v74 + 16);
                                                                    v72 = *(uint128_t *)(v74 + 48);
                                                                }
                                                            }
                                                            v75 = *(ptr_u *)local_1d8;
                                                            v76 = *(uint128_t *)(((char *)(v75)) + 128);
                                                            v77 = *(uint128_t *)(((char *)(v75)) + 80);
                                                            v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v76, v76, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                            v79 = v_fmuladd32x4(v_shuffle64x2(v78, v78, 1, 3), 0x4200000042000000, v76);
                                                            v80 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                                            v81 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v80, v80);
                                                            v82 = v_fround_rtz32x4(v_fmul32x4(v79, v81));
                                                            v83 = v_truncsats32to16x4(v_ftosi_rtz32x4(v82));
                                                            v84 = ((uint128_t)v83 << 64) | v83;
                                                            v85 = v_shuffle32x4(v_shuffle32x4(v79, v_fmuladd32x4(v_fneg32x4(v82), u128(0x4200000042000000, 0x4200000042000000), v79), 4, 5, 2, 3), v84, 0, 1, 2, 4);
                                                            v86 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                                                            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                                                            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                                                            v89 = rsqrtps(v88);
                                                            v90 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v75)) + 96), 4, 5, 6, 3);
                                                            v91 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v88) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v88);
                                                            v92 = rcpps(v91);
                                                            v93 = v_select32x4(v_fcmp_oeq32x4(v91, v91 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v91, v92, u128(0xbf800000bf800000, 0xbf800000bf800000))), v92, v92));
                                                            v94 = v_fmul32x4(v93, v69);
                                                            v95 = v_fmul32x4(v93, v70);
                                                            v96 = v_fmul32x4(v93, v71);
                                                            v97 = (uint32_t)v94;
                                                            v98 = (uint32_t)v96;
                                                            v99 = (uint32_t)v95;
                                                            v100 = (uint32_t)v72;
                                                            v101 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v75)) + 112), 4, 5, 6, 3);
                                                            v102 = v_fmuladd32x4(v101, v_shuffle32x4(v72, v72, 2, 2, 2, 2), v_fmuladd32x4(v90, v_shuffle32x4(v72, v72, 1, 1, 1, 1), v_fmuladd32x4(v77, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v85)));
                                                            v103 = v_shuffle32x4(v102, v84, 0, 1, 2, 4);
                                                            v104 = v_fround_rtz32x4(v_fmul32x4(v103, v81));
                                                            v105 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v104));
                                                            v63 = v_shuffle32x4(v_shuffle32x4(v102, v_fmuladd32x4(v_fneg32x4(v104), u128(0x4200000042000000, 0x4200000042000000), v103), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v85), 0, 1, 2, 7);
                                                            v64 = v_fmuladd32x4(v101, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v77)));
                                                            v65 = v_shuffle32x4(v_fmuladd32x4(v101, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v77))), 0, 0, 1, 2, 7);
                                                            v66 = v_shuffle32x4(v_fmuladd32x4(v101, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v77))), 0, 0, 1, 2, 7);
                                                        L_b196:
                                                            v106 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                            v107 = v_fmuladd32x4(v_shuffle64x2(v106, v106, 1, 3), 0x4200000042000000, v63);
                                                            if (*(uint8_t *)&local_1a8[28] == 0) {
                                                                v108 = v_shuffle32x4(v64, v65, 0, 4, 1, 5);
                                                                v109 = v_shuffle32x4(v66, 0, 0, 4, 1, 5);
                                                                v110 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v21)) + 4208), v107);
                                                                v111 = (uint32_t)v110;
                                                                v112 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v64, v65, 2, 6, 3, 7), v_shuffle32x4(v66, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v108, v109, 2, 6, 3, 7), v_shuffle32x4(v110, v110, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_shuffle32x4(v108, v109, 0, 4, 1, 5))));
                                                            } else {
                                                                v112 = *(uint128_t *)sub_1440fbfb0(((void *)(*(uint64_u *)&local_1a8[40])));
                                                            }
                                                            v113 = (uint32_t)v112;
                                                            *(uint128_t *)local_1c8 = v_fmuladd32x4(v_shuffle32x4(v112, v112, 2, 2, 6, 6), v65, v_fmuladd32x4(v_shuffle32x4(v112, v112, 1, 1, 5, 5), v66, v_fmuladd32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v64, v107)));
                                                            *(uint128_t *)(*(uint64_u *)&local_1a8[56] + 96) = *(uint128_t *)local_1c8;
                                                            v12 = local_1e9;
                                                            v14 = local_1e8;
                                                            goto L_b47;
                                                        }
                                                    }
                                                }
                                            }
                                        L_b191:
                                            v114 = (struct s_1420b1da0_0 *)sub_144fa0d70(v25->f0x9c_32);
                                            if (v114 == NULL) {
                                                *(uint128_t *)(*(uint64_u *)&local_1a8[56] + 96) = *(uint128_t *)local_1c8;
                                                v12 = local_1e9;
                                                v14 = local_1e8;
                                            } else {
                                                sub_1420b1da0(v114, local_1c8, v1);
                                                *(uint128_t *)(*(uint64_u *)&local_1a8[56] + 96) = *(uint128_t *)local_1c8;
                                                v12 = local_1e9;
                                                v14 = local_1e8;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b47:
            this->f0x27f_8 = 1;
        }
    } else {
        v17 = 0;
    }
    v115 = (struct s_14048b700_47 *)sub_144d9f7c0(v1->f0x9c_32);
    if (__builtin_expect(!!(v115 == NULL), 0)) {
        return (uint64_t)v115;
    }
    local_1e9 = v12;
    v116 = (struct s_14048b700_48 *)v115->f0x1e68_64;
    if (v116 != NULL) {
        if (v17 == 0) {
            v116->f0x80_32 = 0;
            if (!(this->f0x27f_8 != 1)) {
                v127 = local_1e9;
                local_1e8 = v14;
                local_148 = 0;
                local_168 = 0;
                if (v127 == 0) {
                    *(uint128_t *)local_1c8 = 0;
                    sub_1405fe6a0(v1, 1.0f, local_1c8, local_1a8);
                    v14 = local_1e8;
                    *(uint128_t *)(((char *)((void *)v116)) + 64) = *(uint128_t *)local_1c8;
                    *(v256_u *)(((char *)((void *)v116)) + 64) = v256(0, 0, 0, 0);
                    goto L_b75;
                }
                v128 = sub_142c2fdd0(v1, &local_148, ((uint64_t)(&local_168)));
                v129 = local_148;
                *(uint8_t *)local_1d0 = v128;
                *(uint128_t *)(((char *)((void *)this)) + 448) = v129;
                v130 = local_168;
                if ((uint8_t)sub_145311e60(v2) != 0) {
                    sub_144ff9ee0(((struct class_1464029b0 *)(v2)), local_1a8, 0);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v130, *(uint128_u *)local_1a8)) & 7) == 0) goto L_b56;
                }
                *(uint128_t *)local_1c8 = v130;
                sub_145338810(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 368)), local_1c8);
            L_b56:
                *(uint128_t *)(((char *)((void *)v116)) + 80) = local_168;
                *(uint128_t *)local_1c8 = 0;
                sub_1405fe6a0(v1, 1.0f, local_1c8, local_1a8);
                v131 = *(uint8_t *)local_1d0;
                v14 = local_1e8;
                *(uint128_t *)(((char *)((void *)v116)) + 64) = *(uint128_t *)local_1c8;
                if (v131 == 0) {
                    *(v256_u *)(((char *)((void *)v116)) + 64) = v256(0, 0, 0, 0);
                    goto L_b75;
                }
            } else {
                if ((uint8_t)sub_145311e60(v2) == 0) {
                    *(v256_u *)(((char *)((void *)v116)) + 64) = v256(0, 0, 0, 0);
                    goto L_b75;
                }
                v117 = (struct s_14048b700_49 *)sub_145311f50(v1->f0x9c_32);
                if (v117 == NULL) {
                    v118 = (uint8_t)sub_1409cbb00(((struct class_1464029b0 *)(v2)), v1, ((char *)((void *)v116)) + 64, ((char *)((void *)v116)) + 80);
                } else {
                    v119 = (struct s_14079bff0_0 *)v117->f0x2c0_64;
                    if (v119 != NULL) {
                        if ((uint8_t)sub_14079bff0(v119, v116, v2) != 0) {
                            v115->f0x173_8 = v115->f0x173_8 | 4;
                            v118 = 1;
                            goto L_b66;
                        }
                    }
                    if (*(uint8_t *)local_1d0 == 0) {
                        v120 = this->f0x198_32;
                        v121 = (uint64_t)v120 & 0x1ffff;
                        if (v121 == 0x1ffff) {
                            v118 = (uint8_t)sub_1409cbb00(((struct class_1464029b0 *)(v2)), v1, ((char *)((void *)v116)) + 64, ((char *)((void *)v116)) + 80);
                        } else {
                            v122 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v120 >> 17) & 0x1f) << 3))));
                            if (v122 == NULL) {
                                v118 = (uint8_t)sub_1409cbb00(((struct class_1464029b0 *)(v2)), v1, ((char *)((void *)v116)) + 64, ((char *)((void *)v116)) + 80);
                            } else {
                                v123 = *(uint32_u *)(v122->f0x28_64 + (v121 << 2));
                                if (((v123 >> 17) & 0x3ff) != v120 >> 22) {
                                    v118 = (uint8_t)sub_1409cbb00(((struct class_1464029b0 *)(v2)), v1, ((char *)((void *)v116)) + 64, ((char *)((void *)v116)) + 80);
                                } else {
                                    v124 = v122->f0x30_32;
                                    if ((v123 & v124) != v124) {
                                        v118 = (uint8_t)sub_1409cbb00(((struct class_1464029b0 *)(v2)), v1, ((char *)((void *)v116)) + 64, ((char *)((void *)v116)) + 80);
                                    } else {
                                        v125 = v122->f0x0_64;
                                        if (v125 == 0) {
                                            v118 = (uint8_t)sub_1409cbb00(((struct class_1464029b0 *)(v2)), v1, ((char *)((void *)v116)) + 64, ((char *)((void *)v116)) + 80);
                                        } else {
                                            v126 = ((uint64_t)(sub_141fda8e0(((struct class_146377de0 *)(v117)), ((void *)(v125 + (uint32_t)v121 * v122->f0x8_32)))));
                                            if (v126 == 0) {
                                                v118 = (uint8_t)sub_1409cbb00(((struct class_1464029b0 *)(v2)), v1, ((char *)((void *)v116)) + 64, ((char *)((void *)v116)) + 80);
                                            } else {
                                                local_118 = *(uint128_t *)(((char *)((void *)this)) + 448);
                                                local_1e8 = v14;
                                                sub_1409cbb60(&local_118, local_1c8, v1);
                                                *(uint128_t *)(((char *)((void *)v116)) + 64) = *(uint128_t *)local_1c8;
                                                local_128 = *(uint128_t *)(v126 + 112);
                                                sub_144dc3790(&local_128, local_1c8);
                                                v14 = local_1e8;
                                                *(uint128_t *)(((char *)((void *)v116)) + 80) = *(uint128_t *)local_1c8;
                                                v118 = 1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        v118 = (uint8_t)sub_1409cbb00(((struct class_1464029b0 *)(v2)), v1, ((char *)((void *)v116)) + 64, ((char *)((void *)v116)) + 80);
                    }
                }
            L_b66:
                if (((this->f0x100_32 == 0) & local_1e9) == 1 && (this->f0x1e0_8 & 4) == 0) {
                    if ((uint8_t)sub_140ba41f0(((struct class_1465b6020 *)(sub_145073c10()))) != 0) {
                        local_1e8 = v14;
                        *(uint128_t *)local_1c8 = 0;
                        sub_1405fe6a0(v1, 1.0f, local_1c8, local_1a8);
                        v14 = local_1e8;
                        *(uint128_t *)(((char *)((void *)v116)) + 64) = *(uint128_t *)local_1c8;
                    }
                }
                if (v118 == 0) {
                    *(v256_u *)(((char *)((void *)v116)) + 64) = v256(0, 0, 0, 0);
                    goto L_b75;
                }
            }
            if (sub_144da6540(v1->f0x9c_32) != 0) {
                v132 = ((char *)((void *)v116)) + 96;
                *(uint128_t *)v132 = 0;
                v116->f0x1a_8 = 1;
                v133 = v1->f0x9c_32;
                v134 = (struct s_14048b700_50 *)sub_144da6540(v133);
                if (v134 == NULL) {
                    *(uint64_u *)local_1d0 = 0;
                } else {
                    *(uint64_u *)local_1d0 = v134->f0x10c8_64;
                }
                v135 = (struct s_14048b700_53 *)sub_144da6540(v133);
                if (v135 != NULL) {
                    v136 = (struct s_14048b700_54 *)v135->f0x10b8_64;
                    if (((v136 == NULL) | (*(uint64_u *)local_1d0 == 0)) == 0) {
                        v137 = v136->f0x14_32;
                        if (__builtin_expect(!!((uint8_t)sub_1440f8070((uint8_t)v137) == 0), 1)) {
                            if (__builtin_expect(!!((uint8_t)sub_144fa2360(v137) == 0), 0)) {
                                v138 = 0;
                            } else if (v14 == 0) {
                                v138 = *(uint128_t *)(*(uint64_u *)local_1d0 + 5104);
                            } else if (*(uint8_t *)(v14 + 6265) != 1) {
                                v138 = *(uint128_t *)(*(uint64_u *)local_1d0 + 5104);
                            } else {
                                v138 = *(uint128_t *)(*(uint64_u *)local_1d0 + 5120);
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v138, 0)) & 7) == 0) {
                                    v138 = *(uint128_t *)(*(uint64_u *)local_1d0 + 5104);
                                }
                            }
                        } else {
                            v138 = *(uint128_t *)(*(uint64_u *)local_1d0 + 5104);
                        }
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v138, 0)) & 7) != 0) {
                            if (local_1d9 != 0 && (v14 == 0 || (*(uint8_t *)(v14 + 73) & 8) == 0)) {
                                v116->f0x81_8 = v116->f0x81_8 | 1;
                            }
                            if ((uint8_t)sub_145311e60(v2) != 0) {
                                sub_144ff9ee0(((struct class_1464029b0 *)(v2)), local_1a8, 0);
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v138, *(uint128_u *)local_1a8)) & 7) == 0) goto L_b116;
                            }
                            *(uint128_t *)local_1c8 = v138;
                            sub_145338810(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 368)), local_1c8);
                        L_b116:
                            local_138 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                            sub_144dc3790(&local_138, local_1c8);
                            if (v14 == 0) {
                                v139 = 0;
                            } else {
                                v139 = (uint32_t)sub_144edcff0(((struct s_140407090_0 *)(v14 + 5136)), 0);
                            }
                            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   != 0), 1)) {
                                v140 = v139 == 0 ? (uint32_t)0x295d8f8 : 0x3363e579;
                                sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), ((struct s_14002cac0_1 *)(local_1a8)), v140);
                                if (*(uint8_t *)local_1a8 != 0) {
                                    v141 = *(uint32_u *)&local_1a8[4];
                                    if (v141 != -1) {
                                        v142 = (struct s_144fb4f10_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
                                        if (v142 != NULL) {
                                            sub_144fb4f10(v142, local_1c8, v141);
                                        }
                                    }
                                }
                            }
                            v143 = *(uint128_t *)local_1c8;
                            local_1e8 = v14;
                            v144 = v_fsub32x4(v138, v143);
                            v145 = v_shuffle32x4(v_fmul32x4(v144, v144), 0, 0, 1, 2, 7);
                            v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                            v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                            if (1.2f > as_f32((uint32_t)v147)) {
                                v148 = rsqrtps(v147);
                                v138 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v148, v148), v147), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v148, v148), v_fmul32x4(v144, u128(0x3f99999a3f99999a, 0x3f99999a3f99999a)), v143);
                            }
                            v149 = ((struct s_14048b700_56 *)(*(ptr_u *)local_1d0));
                            v150 = v149->f0xfc0_32;
                            v151 = v149->f0x1010_8;
                            if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v150, v151) == 0), 1)) {
                                v14 = local_1e8;
                                *(uint128_t *)v132 = v138;
                            } else {
                                v152 = (uint64_t)v150 & 0x1ffff;
                                if (v152 != 0x1ffff) {
                                    v153 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v150 >> 17) & 0x1f) << 3))));
                                    if (v153 == NULL) {
                                        v14 = local_1e8;
                                        *(uint128_t *)v132 = v138;
                                    } else {
                                        v154 = *(uint32_u *)(v153->f0x28_64 + (v152 << 2));
                                        if (((v154 >> 17) & 0x3ff) != v150 >> 22) {
                                            v14 = local_1e8;
                                            *(uint128_t *)v132 = v138;
                                        } else {
                                            v155 = v153->f0x30_32;
                                            if ((v154 & v155) != v155) {
                                                v14 = local_1e8;
                                                *(uint128_t *)v132 = v138;
                                            } else {
                                                v156 = (void *)v153->f0x0_64;
                                                if (v156 == NULL) {
                                                    v14 = local_1e8;
                                                    *(uint128_t *)v132 = v138;
                                                } else {
                                                    v157 = ((char *)(v156)) + (uint32_t)v152 * v153->f0x8_32;
                                                    v158 = (uint8_t)sub_14501bbd0(v150, v151) != 0 ? v157 : NULL;
                                                    if ((uint8_t)sub_145311e60(v2) == 0) {
                                                        sub_14087a030(((struct class_1464029b0 *)(v2)), ((struct s_1400016d0_33 *)(v158)));
                                                    } else {
                                                        v159 = this->f0x198_32;
                                                        v160 = (uint64_t)v159 & 0x1ffff;
                                                        if (v160 == 0x1ffff) {
                                                            v161 = 0;
                                                        } else {
                                                            v162 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v159 >> 17) & 0x1f) << 3))));
                                                            if (v162 == NULL) {
                                                                v161 = 0;
                                                            } else {
                                                                v163 = v162->f0x30_32;
                                                                v164 = *(uint32_u *)(v162->f0x28_64 + (v160 << 2));
                                                                v161 = (((v159 >> 22) ^ ((v164 >> 17) & 0x3ff)) | ((v164 & v163) ^ v163)) == 0 ? v162->f0x8_32 * (uint32_t)v160 + v162->f0x0_64 : 0;
                                                            }
                                                        }
                                                        if (v161 == (uint64_t)v158) {
                                                            v14 = local_1e8;
                                                            *(uint128_t *)v132 = v138;
                                                            goto L_b130;
                                                        }
                                                        sub_14087a030(((struct class_1464029b0 *)(v2)), ((struct s_1400016d0_33 *)(v158)));
                                                    }
                                                    v14 = local_1e8;
                                                    *(uint128_t *)v132 = v138;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v14 = local_1e8;
                                    *(uint128_t *)v132 = v138;
                                }
                            }
                        }
                    }
                }
            }
        L_b130:
            v165 = (struct s_14048b700_57 *)sub_14504fd10(v1);
            if (v165 != NULL) {
                if ((uint8_t)sub_141159590(v165->f0x5b8_32, v165->f0x5d9_8) != 0) {
                    v116->f0x80_8 = v116->f0x80_8 | 4;
                }
            }
            if (local_1e9 != 0) {
                v166 = (struct s_14048b700_51 *)v115->f0x1f30_64;
                if (v166 != NULL) {
                    v167 = this->f0xd0_32;
                    if ((v167 & 0x1fc0000) != 0x40000) {
                        v168 = v167;
                    } else {
                        v169 = *(uint128_t *)(((char *)((void *)v116)) + 80);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v169, 0)) & 7) == 0 || v166->f0x99_8 != 1 || (this->f0x1e0_8 & 0x20) != 0) {
                            v168 = v167;
                        } else {
                            VCALL(v166, 8)(v166, &local_e8, 1, 0);
                            v170 = local_e8;
                            this->f0x27c_8 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v170, u128(0xba83126fba83126f, 0xba83126fba83126f)), v169) & v_fcmp_ole32x4(v169, v_fadd32x4(v170, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0;
                            v168 = this->f0xd0_32;
                        }
                    }
                    if ((int32_t)(v168 << 7) >= 67108864) {
                        if (this->f0x27c_8 == 1) {
                            VCALL(v166, 9)(v166, &local_158, 1);
                            VCALL(v166, 8)(v166, &local_f8, 1, 0);
                            v171 = local_f8;
                            v172 = local_158;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v171, u128(0xba83126fba83126f, 0xba83126fba83126f)), v172) & v_fcmp_ole32x4(v172, v_fadd32x4(v171, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) {
                                this->f0x27c_8 = 0;
                            }
                        }
                    }
                }
                if ((this->f0x1e0_8 & 4) == 0 || this->f0x27c_8 == 1) {
                    v173 = v116->f0x80_32;
                    v116->f0x80_32 = v173 | 6;
                    if (!((int32_t)(this->f0xd0_32 << 7) < 67108864)) {
                        v175 = v173 | 0xe;
                        v116->f0x80_32 = v175;
                    } else {
                        v174 = v173 | 0x16;
                        v116->f0x80_32 = v174;
                    }
                }
            }
        }
    L_b75:
        if (v16 != 0) {
            *(uint128_t *)(v14 + 5600) = *(uint128_t *)(((char *)((void *)v116)) + 80);
        }
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
            v116->f0x1f_8 = 0;
            v176 = v1->f0x9c_32;
            if (sub_144dd7510(v176) == 0) {
                v177 = this->f0x198_32;
                v178 = (uint64_t)v177 & 0x1ffff;
                if (__builtin_expect(!!(v178 != 0x1ffff), 1)) {
                    v179 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v177 >> 17) & 0x1f) << 3))));
                    if (v179 != NULL) {
                        v180 = *(uint32_u *)(v179->f0x28_64 + (v178 << 2));
                        if (((v180 >> 17) & 0x3ff) == v177 >> 22) {
                            v181 = v179->f0x30_32;
                            if ((v180 & v181) == v181) {
                                v182 = (void *)v179->f0x0_64;
                                if (v182 != NULL) {
                                    v183 = (uint32_t)v178 * v179->f0x8_32;
                                    v184 = (struct s_144e40a00_0 *)sub_1450bb780(v176);
                                    v185 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(((char *)(v182)) + v183 + 156));
                                    if (v184 != NULL && v185 != NULL) {
                                        sub_144e40a00(v184, local_1c8);
                                        v186 = *(uint128_t *)local_1c8;
                                        v187 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
                                        v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                                        v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
                                        sub_144e40a00(v185, local_1c8);
                                        v190 = *(uint128_t *)local_1c8;
                                        v191 = v_shuffle32x4(v_fmul32x4(v190, v190), 0, 0, 1, 2, 7);
                                        v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
                                        v193 = as_f32(rsqrtss((uint32_t)v189));
                                        v194 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7)));
                                        v195 = as_f32(rsqrtss(as_u32(v194)));
                                        v196 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v189)), 0, 32) & insert128(v189, as_u32(f32_fma(f32_fma(-0.5f, v193 * v193 * as_f32((uint32_t)v189), 0.5f), v193, v193) * as_f32((uint32_t)v189)), 0, 32);
                                        if (as_f32((uint32_t)(insert128(v196, as_u32(as_f32((uint32_t)v196) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v194) & as_u32(f32_fma(f32_fma(-0.5f, v195 * v195 * v194, 0.5f), v195, v195) * v194))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.5f) {
                                            v116->f0x1f_8 = 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v197 = this->f0xd0_32 & 0x1fc0000;
    if (v197 != 0x40000) {
        v115 = (struct s_14048b700_47 *)(uint64_t)v197;
    } else {
        v198 = (struct s_14048b700_51 *)v115->f0x1f30_64;
        if (__builtin_expect(!!(v198 == NULL), 0)) {
            v115 = (struct s_14048b700_47 *)(uint64_t)v197;
        } else {
            v115 = (struct s_14048b700_47 *)VCALL(v198, 3)(v198, v1);
        }
    }
    return (uint64_t)v115;
}

void sub_14048cb70(struct s_14048cb70_0 *a1, struct s_14048cb70_1 *a2)
{
    uint32_t v1, v2, v3, v4, v7, v8, v10, v11, v12, v23;
    struct s_1408b0b80_2 *v5;
    struct s_14048cb70_32 *v6;
    struct s_14048cb70_33 *v9;
    void *v13;
    struct s_1408b0b80_1 *v14;
    uint8_t v15, v16, v17, v19, v20, v21, v22;
    struct s_144ffa120_0 *v18;
    uint32_t local_2c;

    local_2c = a2->f0x8_32;
    sub_1407c3610(((struct s_1407c3490_33 *)(a1)), &local_2c);
    sub_1452a29d0(a1, (a2->f0x18_8 & 2) >> 1);
    v1 = a2->f0x10_32;
    if (v1 != a1->f0x10_32) {
        v2 = a2->f0x14_32;
    } else {
        v3 = a2->f0x14_32;
        if (v3 == a1->f0x14_32 && a2->f0x4_32 == a1->f0x4_32) {
            return;
        }
        v2 = v3;
    }
    v4 = v2 & 0x1ffff;
    if (__builtin_expect(!!(v4 == 0x1ffff), 0)) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v4 << 2));
            v5 = (struct s_1408b0b80_2 *)((((v2 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v4 * v6->f0x8_32 + v6->f0x0_64 : 0);
        }
    }
    if (v1 == 0x1ffff) {
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = v1 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
        } else {
            v12 = v1 & 0xfffe0000;
            if ((v11 & 0x7fe0000) == v12) {
                v13 = (void *)v9->f0x0_64;
                v14 = ((struct s_140001440_32 *)(((char *)(v13)) + v10 * v9->f0x8_32));
                v15 = v13 != NULL;
                v16 = v5 != NULL;
                if (v5 == NULL) {
                    v17 = v15 & v16;
                    sub_1452a2760(a1, 0, a2->f0x4_32);
                    goto L_b16;
                }
                if (v13 == NULL) {
                    v17 = v15 & v16;
                    sub_1452a2760(a1, 0, a2->f0x4_32);
                    goto L_b16;
                }
                v18 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(((char *)((void *)v14)) + 156));
                v19 = 1;
                if (v18 != NULL) {
                    v18 = (struct s_144ffa120_0 *)sub_144ffa120(v18, v5);
                    if (v18 != NULL) {
                        sub_1452a2760(a1, ((struct s_1411995e0_32 *)(v18)), a2->f0x4_32);
                        v17 = 0;
                        goto L_b16;
                    }
                }
                v20 = 1;
                v17 = v19 & v20;
                sub_1452a2760(a1, 0, a2->f0x4_32);
                goto L_b16;
            }
        }
    }
    v21 = 0;
    v22 = v5 != NULL;
    v14 = NULL;
    v17 = v21 & v22;
    sub_1452a2760(a1, 0, a2->f0x4_32);
L_b16:
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_32 = a2->f0x14_32;
    v23 = a2->f0x4_32;
    a1->f0x4_32 = v23;
    if (v17 != 0 || (a1->f0x18_8 & 1) != 0) {
        sub_1408b0b80(a1, v14, v5, v23); return;
    }
    return;
}

int32_t sub_14048cd30(struct s_14048cd30_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21;

    v1 = a1->f0x1e0_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x1e8_32;
    if (v2 != -1) {
        if ((uint8_t)sub_144db7770(v2 + v1 + a1->f0x1e4_32) != 0) {
            return 0;
        }
    }
    v3 = a1->f0x440_32;
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == 0) {
        return v4;
    }
    v5 = a1->f0x448_32;
    if (v5 != -1) {
        if ((uint8_t)sub_144db7770(v5 + v3 + a1->f0x444_32) != 0) {
            return v4;
        }
    }
    v6 = a1->f0x6a0_32;
    v4 = (rsi & 0xffffffffffffff00) | 2;
    if (v6 == 0) {
        return v4;
    }
    v7 = a1->f0x6a8_32;
    if (v7 != -1) {
        if ((uint8_t)sub_144db7770(v7 + v6 + a1->f0x6a4_32) != 0) {
            return v4;
        }
    }
    v8 = a1->f0x900_32;
    v4 = (rsi & 0xffffffffffffff00) | 3;
    if (v8 == 0) {
        return v4;
    }
    v9 = a1->f0x908_32;
    if (v9 != -1) {
        if ((uint8_t)sub_144db7770(v9 + v8 + a1->f0x904_32) != 0) {
            return v4;
        }
    }
    v10 = a1->f0xb60_32;
    v4 = (rsi & 0xffffffffffffff00) | 4;
    if (v10 == 0) {
        return v4;
    }
    v11 = a1->f0xb68_32;
    if (v11 != -1) {
        if ((uint8_t)sub_144db7770(v11 + v10 + a1->f0xb64_32) != 0) {
            return v4;
        }
    }
    v12 = a1->f0xdc0_32;
    v4 = (rsi & 0xffffffffffffff00) | 5;
    if (v12 == 0) {
        return v4;
    }
    v13 = a1->f0xdc8_32;
    if (v13 != -1) {
        if ((uint8_t)sub_144db7770(v13 + v12 + a1->f0xdc4_32) != 0) {
            return v4;
        }
    }
    v14 = a1->f0x1020_32;
    v4 = (rsi & 0xffffffffffffff00) | 6;
    if (v14 == 0) {
        return v4;
    }
    v15 = a1->f0x1028_32;
    if (v15 != -1) {
        if ((uint8_t)sub_144db7770(v15 + v14 + a1->f0x1024_32) != 0) {
            return v4;
        }
    }
    v16 = a1->f0x1280_32;
    v4 = (rsi & 0xffffffffffffff00) | 7;
    if (v16 == 0) {
        return v4;
    }
    v17 = a1->f0x1288_32;
    if (v17 != -1) {
        if ((uint8_t)sub_144db7770(v17 + v16 + a1->f0x1284_32) != 0) {
            return v4;
        }
    }
    v18 = a1->f0x14e0_32;
    v4 = (rsi & 0xffffffffffffff00) | 8;
    if (v18 == 0) {
        return v4;
    }
    v19 = a1->f0x14e8_32;
    if (v19 != -1) {
        if ((uint8_t)sub_144db7770(v19 + v18 + a1->f0x14e4_32) != 0) {
            return v4;
        }
    }
    v20 = a1->f0x1740_32;
    v4 = (rsi & 0xffffffffffffff00) | 9;
    if (v20 == 0) {
        return v4;
    }
    v21 = a1->f0x1748_32;
    if (v21 != -1) {
        if ((uint8_t)sub_144db7770(v21 + v20 + a1->f0x1744_32) != 0) {
            return v4;
        }
    }
    return (rsi & 0xffffffffffffff00) | 255;
}

int32_t sub_14048cf20(struct s_14048cf20_0 *a1)
{
    v256_t v1, v2;
    uint128_t v3, v4;
    float v5;
    bool v6;
    uint32_t v7;

    v1 = *(v256_u *)(((char *)((void *)a1)) + 20);
    v2 = *(v256_u *)(((char *)((void *)a1)) + 12);
    __unknown("unlifted vpermd",   trunc128_256(v1),   u128(0x200000001, 0x0),   extract128_256(v1, 128),   0x400000003,   &v3,   &v4);
    if (ne1_256(and256(v_fcmp_une32x8(v_shuffle64x4(v_shuffle32x8(concat256_128(v3, v4), v2, 8, 1, 2, 3, 4, 5, 6, 7), concat256_128((uint128_t)extract64_256(v1, 160), v4), 0, 5, 2, 6), *(v256_u *)&g_146164a00), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
        return 0;
    }
    v5 = as_f32((uint32_t)v_shuffle32x4(extract128_256(v1, 128), extract128_256(v1, 128), 3, 3, 3, 3));
    v6 = f32_unordered(v5, 0.0f);
    if (f32_lessgreater(v5, 0.0f) || v6) {
        return 0;
    }
    if (extract32_256(v2, 32) != 1000 || a1->f0x34_32 != 1000 || a1->f0x38_32 != 1000) {
        v7 = 0;
    } else if (a1->f0x3c_8 != 0) {
        v7 = 0;
    } else {
        v7 = a1->f0x3d_8 ^ 1;
    }
    return v7;
}

void *sub_14048cfc0(struct s_14048cfc0_0 *a1)
{
    uint32_t v1, v2, v7, v9, v11;
    bool v3, v8, v13, v17;
    uint64_t v4, v6;
    struct s_14048cfc0_32 *v5;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_147bb9768;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147bb9768, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((uint64_t)(sub_144f99170(a1->f0x9c_32)));
            if (v4 == 0) {
                v5 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499ab250));
                if (v5->f0xc_32 != v5->f0x10_32) {
                    v4 = sub_140c5fe40(a1);
                } else {
                    v4 = 0;
                }
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_147bb9768)));
            return (void *)v4;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&g_147bb9768, v1, v1 + 0x10000);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)*(uint64_u *)&g_147bb9778 >> 7) & 0xffffff;
        if (v9 != 0) {
            v10 = *(uint64_u *)&g_147bb9778;
            v11 = v9;
            for (;;) {
                if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                    pause();
                    v10 = *(uint64_u *)&g_147bb9778;
                } else {
                    v12 = atomic_cas64((uint64_t)&g_147bb9778, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b17;
                    v10 = v14;
                }
                if (v11 == 1) break;
                v11 = v11 - 1;
            }
        }
        v15 = *(uint64_u *)&g_147bb9778;
        do {
            local_38 = v15;
            for (; v15 <= 4294967295; v15 = local_38) {
                if ((uint8_t)sub_140006180(&g_147bb9778, 1, &local_38) != 0) goto L_b17;
            }
            v16 = atomic_cas64((uint64_t)&g_147bb9778, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (local_38 != (uint64_t)v15);
    L_b17:
        v1 = v6;
    }
}

int8_t sub_14048d110(struct s_14048d110_0 *a1, struct s_14048d110_1 *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v5, v7;
    struct s_14048d110_32 *v2;
    struct s_14048d110_33 *v3;
    uint64_t v4, v6, v9;
    uint8_t v8, v10;
    struct s_14048d110_34 *v11;
    int32_t v12;
    struct s_14048d110_35 *v13;
    struct s_14254fa10_0 *v14;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    if ((a3 | (uint64_t)a2) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_14048d110_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14048d110_33 *)v2->f0x10a8_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_1407bf380(a1);
    v5 = a1->f0x9c_32;
    v6 = sub_144e6ea40(v5);
    if (v6 == 0) {
        v7 = v5;
        v8 = 0;
    } else {
        v8 = (uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v6))))), 0x6d1918e3);
        v7 = a1->f0x9c_32;
    }
    v9 = sub_144dd7510(v7);
    v10 = (uint8_t)v4 & (~v8 & (v9 == 0)) & (uint8_t)sub_14048d2f0(((struct s_14048d2f0_0 *)(v3)));
    if (((uint8_t)sub_145268800(a1) | (uint8_t)a4) != 1 || v10 == 0) {
        if ((uint32_t)sub_14013d470(v3->f0xd8_32) != 3) {
            sub_14048d2b0(v3);
        }
    }
    if (v10 == 0) {
        return 0;
    }
    if ((uint8_t)sub_14254f1d0() != 0) {
        return 0;
    }
    sub_14254f260();
    v11 = (struct s_14048d110_34 *)sub_1409eb080(v3);
    v12 = v11->f0x500_32;
    if (v12 >= 1) {
        if (__builtin_expect(!!(v11->f0xa34_8 != 1), 0)) {
            local_68 = 0;
        } else {
            local_68 = *(uint128_t *)(((char *)((void *)v11)) + ((uint64_t)(uint32_t)(v12 - 1) << 4));
        }
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_58, local_48);
        sub_1440fbf10(v3, local_48, &local_68);
    }
    if (a2 != NULL) {
        v13 = (struct s_14048d110_35 *)a2->f0x28_64;
        if (v13 != NULL) {
            v14 = (struct s_14254fa10_0 *)v13->f0x28_64;
            sub_14254fa10(v14);
            return 1;
        }
    }
    v14 = NULL;
    sub_14254fa10(v14);
    return 1;
}

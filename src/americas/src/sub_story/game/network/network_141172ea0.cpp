#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141172ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/network/network_1405506c0.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fd640.h"
#include "americas/src/sub_story/game/audio/audio_140adeba0.h"
#include "americas/src/sub_story/game/text/text_140b9c670.h"
#include "americas/src/sub_story/game/peds/peds_140b9c7f0.h"
#include "americas/src/sub_story/game/network/network_140d56b40.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140fe5620.h"
#include "americas/src/sub_story/game/audio/audio_141173ef0.h"
#include "americas/src/sub_story/game/scene/scene_141fd98a0.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/peds/peds_142d9ab10.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"
#include "americas/src/sub_story/game/physics/physics_145416810.h"
#include "americas/src/sub_story/game/streaming/streaming_145416890.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141172ea0(struct class_1463fc300 *a1)
{
    uint8_t v1;
    struct s_141172ea0_33 *v2;
    uint16_t v3;

    v1 = a1->f0xb74_8;
    if ((v1 & 2) != 0) {
        return;
    }
    a1->f0xb74_8 = v1 & 0xf9;
    if ((uint8_t)sub_144dd11b0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        a1->f0xb74_8 = a1->f0xb74_8 | 2;
        return;
    }
    if ((uint8_t)sub_141172f10(a1) != 0) {
        a1->f0xb74_8 = a1->f0xb74_8 | 2;
        return;
    }
    v2 = (struct s_141172ea0_33 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v2 == NULL) {
        a1->f0xb74_8 = a1->f0xb74_8 | 2;
        return;
    }
    v3 = v2->f0x2c_32;
    if (!((v3 >> 8) & 1) && ((int8_t)v3 < 0 || (v2->f0x28_8 & 1) != 0)) {
        a1->f0xb74_8 = a1->f0xb74_8 | 4;
    }
    a1->f0xb74_8 = a1->f0xb74_8 | 2;
    return;
}

int32_t sub_141172f10(struct class_1463fc300 *a1)
{
    uint64_t rbx;
    struct s_141172f10_32 *v1, *v6;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_141172f10_33 *v4;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint128_t local_178;
    uint8_t local_168[144];
    uint8_t local_d8[152];

    v1 = (struct s_141172f10_32 *)a1->f0x10_64;
    v2 = sub_140adf0e0(v1->f0x9c_32);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0 || (a1->f0xb70_8 & 0x20) != 0) {
        return v3;
    }
    if ((a1->f0xb74_8 & 0x10) != 0) {
        v4 = (struct s_141172f10_33 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = v4->f0x2c_32;
            sub_145416810(((struct s_1408fd100_0 *)(local_168)));
            if ((v5 >> 28) & 1) {
                sub_1411732c0(((struct s_1411732c0_0 *)(local_d8)), v1, 0, 0);
                memcpy(local_168, local_d8, 144);
                v3 = ((uint64_t)local_d8 & 0xffffffffffffff00) | 1;
                goto L_b6;
            }
            v3 = (uint32_t)sub_141173090(a1, ((struct s_1408fd100_0 *)(local_168)));
            if (!((v5 >> 25) & 1)) goto L_b6;
            v6 = (struct s_141172f10_32 *)a1->f0x10_64;
            sub_141173ef0(((struct s_1408fd100_0 *)(local_168)), atan2f(v6->f0x44_32, v6->f0x54_32));
            goto L_b6;
        }
    }
    sub_145416810(((struct s_1408fd100_0 *)(local_168)));
    v3 = (uint32_t)sub_141173090(a1, ((struct s_1408fd100_0 *)(local_168)));
L_b6:
    sub_1408fd100(((struct s_1408fd100_0 *)(local_168)), local_198);
    sub_141173a10(((struct s_1408fd100_0 *)(local_168)), local_188);
    local_178 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
    sub_1408fd640(a1, ((struct s_1408fd640_1 *)(local_d8)), v1);
    sub_141173760(v1, local_198, local_188, ((struct s_1404f8150_0 *)(local_d8)), ((uint64_t)(&local_178)));
    return v3;
}

int32_t sub_141173090(struct class_1463fc300 *a1, struct s_141173090_1 *a2)
{
    uint64_t rdi;
    uint32_t v1;
    struct s_141173090_32 *v2, *v3;
    uint64_t v4, v5;
    uint8_t local_b8[152];

    if (__builtin_expect(!!((uint8_t)sub_141173220(a1, a2) != 0), 0)) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
        if ((a2->f0x86_8 & 4) != 0) {
            v2 = (struct s_141173090_32 *)a1->f0x10_64;
            sub_141173680(a2, ((struct class_1463e5de0 *)(v2->f0x20_64)), v2->f0x9c_32);
        }
    } else {
        v3 = (struct s_141173090_32 *)a1->f0x10_64;
        if ((a1->f0xb74_8 & 0x10) != 0) {
            v4 = ((uint64_t)(sub_144de6230(v3->f0x9c_32)));
            if (__builtin_expect(!!((uint8_t)sub_141173190(a1) != 0), 0)) {
                if ((uint8_t)sub_140e23840(a1) == 0) {
                    v5 = 0;
                } else {
                    v5 = ((struct class_1463fc300 *)(a1))->vf132();
                }
            } else {
                v5 = 0;
            }
            if (v4 == v5) {
                sub_1411732c0(((struct s_1411732c0_0 *)(local_b8)), v3, ((struct s_14003d350_38 *)(sub_144de6230(*(uint32_u *)(a1->f0x10_64 + 156)))), 0);
                memcpy(a2, local_b8, 144);
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
        }
        sub_1408fd640(a1, ((struct s_1408fd640_1 *)(local_b8)), v3);
        sub_140b9c7f0(v3, a2, ((struct s_1404f8150_0 *)(local_b8)), 1);
        v1 = 0;
    }
    return v1;
}

int8_t sub_141173190(struct class_1463fc300 *a1)
{
    struct s_141173190_32 *v1;

    if (__builtin_expect(!!((uint8_t)sub_1411731d0(a1) != 0), 0)) {
        v1 = (struct s_141173190_32 *)((struct class_1463fc300 *)(a1))->vf132();
        if (v1 != NULL) {
            if (__builtin_expect(!!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1), 1)) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1411731d0(struct class_1463fc300 *a1)
{
    struct s_1411731d0_32 *v1;
    uint64_t v2;
    uint8_t local_48[56];

    if (__builtin_expect(!!((a1->f0x4e0_32 & 0xfffffffd) == 0), 0)) {
        v1 = (struct s_1411731d0_32 *)a1->f0x740_64;
        if (v1 == NULL) {
            sub_1408fd640(a1, ((struct s_1408fd640_1 *)(local_48)), ((void *)(a1->f0x10_64)));
            v2 = sub_140d56ee0(*(uint16_u *)local_48, *(uint32_u *)&local_48[52]);
        } else {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1->f0x84_32 < 2);
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_141173220(struct class_1463fc300 *a1, struct s_140b9c700_1 *a2)
{
    struct s_140b9c700_1 *v1;
    uint64_t v2, v5;
    struct s_140b9c700_0 *v3;
    struct s_140b9c700_3 *v4;
    uint8_t local_78[72];

    v1 = ((struct s_1408fd100_0 *)(((char *)((void *)a1)) + 1040));
    if (__builtin_expect(!!((uint8_t)sub_145416890(v1) != 0), 0)) {
        v2 = 144;
    } else {
        v3 = (struct s_140b9c700_0 *)a1->f0x10_64;
        v4 = (struct s_140b9c700_3 *)a1->f0x740_64;
        sub_1408fd640(a1, ((struct s_1408fd640_1 *)(local_78)), v3);
        if (__builtin_expect(!!((uint8_t)sub_140b9c700(v3, a2, ((struct s_1404f8150_0 *)(local_78)), v4, 0) == 0), 1)) {
            return 0;
        }
        v2 = 144;
        v5 = (uint64_t)v1;
        v1 = a2;
        a2 = (struct s_140b9c700_1 *)v5;
    }
    memcpy(a2, v1, v2);
    return 1;
}

struct s_1411732c0_0 *sub_1411732c0(struct s_1411732c0_0 *a1, struct s_1411732c0_1 *a2, struct s_1411732c0_2 *a3, uint8_t a4)
{
    bool v1;
    uint8_t v2, v6, v7, v51;
    struct s_1411732c0_32 *v3;
    uint32_t v4, v5;
    void *v8, *v31;
    uint128_t v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v52, v53;
    uint64_t v13;
    v256_t v20, v54;
    float v55;

    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = 0;
    a1->f0x80_32 = 0x1ffff;
    v1 = a3 != NULL;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = a3->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    } else {
        v5 = 0x1ffff;
    }
    v6 = a1->f0x86_8;
    a1->f0x80_32 = v5;
    a1->f0x84_16 = 0;
    v7 = (v6 & 0xf9) | (a4 << 2);
    v8 = ((char *)((void *)a2)) + 64;
    a1->f0x86_8 = v7;
    a1->f0x88_32 = 0x7f7fffff;
    if (__builtin_expect(!!(v1), 0)) {
        v9 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        v10 = *(uint128_t *)(((char *)((void *)a3)) + 96);
        v11 = *(uint128_t *)(((char *)((void *)a3)) + 64);
        v12 = *(uint128_t *)(((char *)((void *)a3)) + 80);
        v13 = a2->f0x60_64;
        v14 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v17);
        a1->f0x28_64 = a2->f0x68_64;
        v20 = *(v256_u *)v8;
        a1->f0x20_64 = v13;
        *(v256_u *)a1 = v20;
        *(uint128_t *)(((char *)((void *)a1)) + 48) = v19;
        v21 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v_shuffle32x4(v21, *(uint128_u *)&a2->f0x60_64, 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v23 = (uint32_t)v22;
        v24 = v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), *(uint128_u *)&a1->f0x20_64);
        v25 = v_fadd32x4(v19, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v16, v16, 1, 3), v_fneg32x4(v9)));
        v26 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v27 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
        v28 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v29 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v30 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)a1);
        v31 = ((char *)((void *)a1)) + 16;
        v32 = v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), *(uint128_u *)v31);
        v33 = v_fmuladd32x4(v_fneg32x4(v29), v28, v_fmul32x4(v27, v26));
        v34 = v_fmuladd32x4(v_fneg32x4(v26), v15, v_fmul32x4(v14, v28));
        v35 = v_fmuladd32x4(v_fneg32x4(v14), v27, v_fmul32x4(v15, v29));
        v36 = v_shuffle32x4(v_fmul32x4(v33, v10), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rcpps(v38);
        v40 = v_shuffle32x4(v34, 0, 0, 4, 1, 5);
        v41 = v_fcmp_une32x4(v38 ^ u128(0x8000000080000000, 0x8000000080000000), v38) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39);
        v42 = v_shuffle32x4(v35, v33, 0, 4, 1, 5);
        v43 = (uint32_t)v25;
        v44 = v_fmul32x4(v41, v_shuffle32x4(v42, v40, 0, 4, 1, 5));
        v45 = v_fmul32x4(v41, v_shuffle32x4(v42, v40, 2, 6, 3, 7));
        v46 = v_fmul32x4(v41, v_shuffle32x4(v_shuffle32x4(v35, v33, 2, 6, 3, 7), v_shuffle32x4(v34, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v47 = (uint32_t)v30;
        v48 = (uint32_t)v32;
        *(uint128_t *)a1 = v_fmuladd32x4(v46, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v44, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
        v49 = (uint32_t)v24;
        *(uint128_t *)v31 = v_fmuladd32x4(v46, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v44, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
        *(uint128_t *)&a1->f0x20_64 = v_fmuladd32x4(v46, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v44, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
        v50 = v_fmuladd32x4(v46, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v44)));
        v51 = v7 | 1;
    } else {
        v52 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        a1->f0x20_64 = a2->f0x60_64;
        v54 = *(v256_u *)v8;
        a1->f0x28_64 = a2->f0x68_64;
        *(v256_u *)a1 = v54;
        v50 = v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v52);
        v51 = v7 & 0xfc;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v50;
    a1->f0x86_8 = v51;
    if (__builtin_expect(!!((v51 & 4) != 0), 0)) {
        v55 = as_f32((uint32_t)sub_1411736d0(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32));
        a1->f0x88_f32 = v55;
        a1->f0x38_f32 = as_f32((uint32_t)v_shuffle64x2(v50, v50, 1, 2)) - v55;
    }
    return a1;
}

void sub_141173680(struct s_141173680_0 *a1, struct s_1411736d0_0 *a2, uint32_t a3)
{
    uint128_t v1;
    uint128_t local_18;

    if ((a1->f0x86_8 & 4) != 0) {
        v1 = sub_1411736d0(a2, a3);
        local_18 = v_shuffle32x4(v1, v1, -1, -1, 4, -1);
        sub_140b9cb30(a1, &local_18);
        a1->f0x86_8 = a1->f0x86_8 & 0xfb;
        a1->f0x88_32 = 0x7f7fffff;
    }
    return;
}

float sub_1411736d0(struct s_1411736d0_0 *a1, uint32_t a2)
{
    struct s_14522cf70_0 *v1;
    uint128_t v2;
    struct s_1411736d0_32 *v3;
    struct s_1411736d0_34 *v4;
    float v5;
    struct s_1411736d0_33 *v6;

    v1 = (struct s_14522cf70_0 *)sub_144e726b0(a2);
    if (v1 == NULL) {
        v2 = 0x3f800000;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v1,   &v2);
    }
    v3 = (struct s_1411736d0_32 *)sub_144e63d10(a2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = (struct s_1411736d0_34 *)sub_140048260(a1->f0x22c_32);
        if (v4 != NULL) {
            v5 = as_f32((uint32_t)v2) * v4->f0x28_f32;
            return v5 - v5 / as_f32((uint32_t)v2);
        }
    } else {
        v6 = (struct s_1411736d0_33 *)v3->f0x928_64;
        if (__builtin_expect(!!(v6 != NULL), 1)) {
            v5 = as_f32(v6->f0x28_32);
            return v5 - v5 / as_f32((uint32_t)v2);
        }
    }
    v5 = 1.0f;
    return v5 - v5 / as_f32((uint32_t)v2);
}

void sub_141173760(struct s_141173760_0 *a1, void *a2, void *a3, struct s_141173760_3 *a4, uint64_t a5)
{
    void *v1, *v6, *v7;
    uint32_t v2;
    struct s_141173760_33 *v3;
    uint128_t v4, v5;
    struct s_141173760_34 *v8;
    uint8_t v9;
    uint64_t v10;
    struct s_141173760_37 *v11;
    int64_t v12;
    uint8_t local_129;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[32];
    uint8_t local_a8[108];

    if ((uint8_t)sub_145044930(a1->f0x30_8, a1->f0x9c_32) != 0) {
        return;
    }
    v1 = (void *)a5;
    local_d8 = *(uint128_t *)v1;
    local_e8 = *(uint128_t *)a3;
    local_f8 = *(uint128_t *)a2;
    if ((uint8_t)sub_142d9ad50(a1, &local_f8, ((struct s_140006c10_32 *)(&local_e8)), a4, ((uint64_t)(&local_d8))) != 0) {
        return;
    }
    local_129 = 1;
    local_108 = *(uint128_t *)v1;
    local_118 = *(uint128_t *)a3;
    local_128 = *(uint128_t *)a2;
    if ((uint8_t)sub_141fd98a0(a1, &local_128, &local_118, 0, 0xffffffff, ((uint64_t)(&local_108)), ((uint64_t)(&local_129))) == 0) {
        return;
    }
    v2 = a1->f0x9c_32;
    if (local_129 == 0) {
        v3 = (struct s_141173760_33 *)sub_144efd450(v2);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = *(uint128_t *)a2;
            v5 = *(uint128_t *)a3;
            v6 = ((char *)((void *)v3)) + 80;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, *(uint128_u *)v6)) & 7) != 0) {
                *(uint128_t *)v6 = v4;
                v3->f0x154_8 = v3->f0x154_8 | 2;
            }
            v7 = ((char *)((void *)v3)) + 96;
            if ((v_fcmp_une32x4(v5, *(uint128_u *)v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return;
            }
            *(uint128_t *)v7 = v5;
            v3->f0x154_8 = v3->f0x154_8 | 2;
            return;
        }
    }
    v8 = (struct s_141173760_34 *)sub_144e23bb0(v2);
    if (v8 != NULL) {
        v9 = atomic_add8((uint64_t)&v8->f0x2d9_8, 1);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v11 = ((struct s_140065f80_16 *)(*(ptr_u *)v10));
    if (v11 == NULL) {
        v12 = 4;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(4);
            v11 = ((struct s_140065f80_16 *)(*(ptr_u *)v10));
        }
        if (v11->f0x88_64 == 0) {
            v12 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v12 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
        }
    }
    *(ptr_u *)local_a8 = a1;
    *(uint128_t *)&local_a8[32] = *(uint128_t *)a3;
    *(uint128_t *)&local_a8[16] = *(uint128_t *)a2;
    *(uint128_t *)&local_a8[48] = *(uint128_t *)a4;
    *(uint32_u *)&local_a8[64] = a4->f0x10_32;
    *(v256_u *)&local_a8[68] = *(v256_u *)(((char *)((void *)a4)) + 20);
    *(uint64_u *)&local_a8[100] = a4->f0x34_64;
    *(ptr_u *)local_c8 = local_a8;
    *(ptr_u *)&local_c8[8] = (void *)sub_142d9b190;
    *(ptr_u *)&local_c8[16] = (void *)sub_142d9b200;
    *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
    sub_1402e5b80(v12, ((struct s_140007b80_0 *)(local_c8)));
    return;
}

void sub_141173a10(struct s_141173a10_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141173a10_32 *v3;
    void *v6, *v36;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90;
    uint8_t local_98[48];

    v1 = a1->f0x80_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    if ((a1->f0x86_8 & 2) != 0) {
                        sub_140e2d180(a1, local_98);
                        v7 = *(uint128_t *)local_98;
                        v8 = *(uint128_t *)&local_98[16];
                        v9 = *(uint128_t *)&local_98[32];
                        v10 = v_shuffle32x4(v9, v_shuffle32x4(v7, v8, 0, 5, 2, 3), 4, 5, 2, 3);
                        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
                        v12 = v_fadd32x4(v11, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
                        v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v11), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v14 = rsqrtps(v13);
                        v15 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v7, 2, 0, 5, 4);
                        v16 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v9, 0, 5, 2, 3);
                        v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
                        v18 = v_fadd32x4(v15, v17);
                        v19 = v_fsub32x4(v15, v17);
                        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v21 = *(uint32_u *)&local_98[40];
                        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                        v23 = v_shuffle32x4(v18, v19, 4, 1, 2, 3);
                        v24 = v_shuffle32x4(v18, v19, 0, 5, 2, 3);
                        v25 = (uint32_t)v20;
                        v26 = *(uint32_u *)local_98;
                        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                        v28 = *(uint32_u *)&local_98[20];
                        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                        v30 = (uint32_t)v_fcmp_olt32x4(0, v12);
                        *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_shuffle32x4(v19, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v22) & v_fcmp_olt32x4(v29, v22), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v18, v19, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v27, v29), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v13, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v13, 4, 1, 2, 3)))));
                        return;
                    }
                    v31 = a1->f0x0_32;
                    v32 = a1->f0x4_32;
                    v33 = a1->f0x8_32;
                    v34 = a1->f0x18_32;
                    v35 = a1->f0x28_32;
                    v36 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                    v37 = *(uint128_t *)(((char *)(v36)) + 64);
                    v38 = *(uint128_t *)(((char *)(v36)) + 80);
                    v39 = *(uint128_t *)(((char *)(v36)) + 96);
                    v40 = a1->f0x10_32;
                    v41 = v_fmuladd32x4(v39, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v37)));
                    v42 = a1->f0x14_32;
                    v43 = a1->f0x20_32;
                    v44 = v_fmuladd32x4(v39, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v37)));
                    v45 = a1->f0x24_32;
                    v46 = v_fmuladd32x4(v39, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v37)));
                    v47 = v_shuffle32x4(v46, v_shuffle32x4(v41, v44, 0, 5, 2, 3), 4, 5, 2, 3);
                    v48 = v_shuffle32x4(v_shuffle32x4(v41, v44, 4, 5, 2, 3), v46, 0, 5, 2, 3);
                    v49 = v_shuffle32x4(v48, v48, 1, 2, 4, 4);
                    v50 = v_fadd32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 6), v_shuffle32x4(v47, v47, 1, 2, 4, 5));
                    v51 = v_fadd32x4(v50, v_shuffle32x4(v47, v47, 0, 1, 6, 4));
                    v52 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v47, v50), v51, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v53 = rsqrtps(v52);
                    v54 = v_shuffle32x4(v44, v44, 1, 1, 5, 5);
                    v55 = v_shuffle32x4(v46, v46, 2, 2, 6, 6);
                    v56 = v_shuffle32x4(v_shuffle32x4(v44, v46, 4, 5, 2, 3), v41, 2, 0, 5, 4);
                    v57 = (uint32_t)v41;
                    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                    v59 = v_fadd32x4(v49, v56);
                    v60 = v_fsub32x4(v56, v49);
                    v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v62 = v_shuffle32x4(v59, v60, 4, 1, 2, 3);
                    v63 = v_shuffle32x4(v59, v60, 0, 5, 2, 3);
                    v64 = (uint32_t)v61;
                    v65 = (uint32_t)v_fcmp_olt32x4(0, v51);
                    v66 = v_select32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v61, v61, 3, 3, 7, 7), v_shuffle32x4(v60, v52, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v58, v55) & v_fcmp_olt32x4(v54, v55), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v59, v60, 1, 0, 6, 6), v52, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v58, v54), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v63, v63, 1, 2), v52, 0, 5, 2, 3), v_shuffle32x4(v61, v61, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v62, v62, 0, 2, 5, 4), v52, 4, 1, 2, 3)))));
                    *(uint128_t *)a2 = v66;
                    return;
                }
            }
        }
    }
    v67 = *(uint128_t *)a1;
    v69 = *(uint128_t *)&a1->f0x20_32;
    v68 = *(uint128_t *)&a1->f0x10_32;
    v70 = v_shuffle32x4(v69, v_shuffle32x4(v67, v68, 0, 5, 2, 3), 4, 5, 2, 3);
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 6), v_shuffle32x4(v70, v70, 1, 2, 4, 5));
    v72 = v_fadd32x4(v71, v_shuffle32x4(v70, v70, 0, 1, 6, 4));
    v73 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v70, v71), v72, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v74 = rsqrtps(v73);
    v75 = v_shuffle32x4(v_shuffle32x4(v68, v69, 4, 5, 2, 3), v67, 2, 0, 5, 4);
    v76 = v_shuffle32x4(v_shuffle32x4(v67, v68, 4, 5, 2, 3), v69, 0, 5, 2, 3);
    v77 = v_shuffle32x4(v76, v76, 1, 2, 4, 4);
    v78 = v_fadd32x4(v75, v77);
    v79 = v_fsub32x4(v75, v77);
    v80 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v81 = a1->f0x28_32;
    v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
    v83 = v_shuffle32x4(v78, v79, 4, 1, 2, 3);
    v84 = v_shuffle32x4(v78, v79, 0, 5, 2, 3);
    v85 = (uint32_t)v80;
    v86 = a1->f0x0_32;
    v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
    v88 = a1->f0x14_32;
    v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
    v90 = (uint32_t)v_fcmp_olt32x4(0, v72);
    v66 = v_select32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v80, v80, 3, 3, 7, 7), v_shuffle32x4(v79, v73, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v87, v82) & v_fcmp_olt32x4(v89, v82), v_fmul32x4(v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v78, v79, 1, 0, 6, 6), v73, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v87, v89), v_fmul32x4(v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v84, v84, 1, 2), v73, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v83, v83, 0, 2, 5, 4), v73, 4, 1, 2, 3)))));
    *(uint128_t *)a2 = v66;
    return;
}

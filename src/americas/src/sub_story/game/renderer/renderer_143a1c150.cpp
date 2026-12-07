#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a1c150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/physics/physics_1414b2670.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417cb5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141885d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1418b4060.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5d690.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/system/system_14246d750.h"
#include "americas/src/sub_story/game/vfx/vfx_14250a140.h"
#include "americas/src/sub_story/game/vfx/vfx_142710100.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14335a8a0.h"
#include "americas/src/sub_story/game/network/network_14339d2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14339d510.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df400.h"
#include "americas/src/sub_story/game/renderer/renderer_143a11520.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/camera/camera_14549ff00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"

void sub_143a1c150(struct s_143a1c150_0 *a1, float a2)
{
    uint32_t v1, v3, v4, v7;
    struct s_143a1c150_32 *v2;
    void *v5, *v11, *v15, *v16, *v18, *v20, *v28;
    uint64_t v6, v14, v17;
    int32_t v8, v9, v10;
    float v12, v26, v27;
    uint128_t v13, v23, v24, v25;
    bool v19;
    int16_t v21;
    struct s_144e40a00_0 *v22;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x620_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = v3 * v2->f0x8_32;
                    v7 = *(uint32_u *)&g_14abbef40;
                    if (v7 > a1->f0xc_32 + 30) {
                        v8 = a1->f0x10_32;
                        v9 = v8 + 1;
                        v10 = v8 + (uint64_t)-((uint32_t)(v9 > -1 ? v9 : v8 + 32) & 0xffffffe0) + 1;
                        a1->f0x10_32 = v10;
                        a1->f0xc_32 = v7;
                        v11 = ((char *)((void *)a1)) + (int64_t)v10 * 48;
                        *(uint8_t *)(((char *)(v11)) + 32) = 0;
                        *(uint128_t *)(((char *)(v11)) + 48) = *(uint128_t *)(((char *)((void *)a1)) + (int64_t)v8 * 48 + 48);
                        *(uint128_t *)(((char *)(v11)) + 64) = 0;
                    }
                    sub_143a1c5e0(a1);
                    v12 = a2 * 9.81f;
                    v13 = (uint128_t)as_u32(a2);
                    v14 = 72;
                    do {
                        v15 = ((char *)((void *)a1)) + v14;
                        if (*(uint8_t *)(((char *)(v15)) - 40) == 1) {
                            *(float_u *)v15 = *(float_u *)v15 - v12;
                            v16 = ((char *)(v15)) - 24;
                            *(uint128_t *)v16 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_t *)(((char *)(v15)) - 8), *(uint128_u *)v16);
                        }
                        v14 = v14 + 48;
                    } while (v14 != 1608);
                    v17 = 48;
                    do {
                        v18 = ((char *)((void *)a1)) + v17;
                        if (*(uint8_t *)(((char *)(v18)) - 16) == 1) {
                            local_b8 = *(uint128_t *)v18;
                            sub_143a11520(&local_b8, 2.0f);
                            *(uint128_t *)local_c8 = v_shuffle32x4(*(uint128_t *)v18, 0x40000000, 0, 1, 2, 4);
                            sub_1439df400(0.04f, local_c8, 0);
                        }
                        v17 = v17 + 48;
                    } while (v17 != 1584);
                    v19 = *(uint32_u *)&g_14abbef40 >= a1->f0x62c_32 + 150;
                    if (!v19) {
                        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 1632);
                        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 1600);
                        local_88 = *(uint128_t *)(((char *)((void *)a1)) + 1584);
                        sub_14339d510(a1, &local_88, &local_78, &local_68);
                    }
                    v20 = ((char *)(v5)) + v6;
                    v21 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(((char *)(v20)) + 32) + 248) + 406);
                    v22 = (struct s_144e40a00_0 *)sub_144db7a10(*(uint32_u *)(((char *)(v20)) + 156));
                    if (v21 >= 0 && v22 != NULL) {
                        sub_144e40a00(v22, &local_98);
                        v23 = local_98;
                        local_a8 = 0;
                        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                        v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
                        v27 = as_f32(rsqrtss(as_u32(v26)));
                        sub_14339d2d0(a1, a1->f0x8_8, (uint32_t)v21, ((struct s_140005a50_0 *)(&local_a8)), (uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26));
                    }
                    if (!v19) {
                        sub_143a1cce0(a1);
                        sub_143a1d140(a1);
                        sub_143a1d6d0(a1);
                        v28 = ((char *)((void *)a1)) + 8;
                        *(uint8_t *)v28 = 0;
                        return;
                    }
                    if (a1->f0x8_8 != 0 || a1->f0x20_8 != 0 || a1->f0x50_8 != 0 || a1->f0x80_8 != 0 || a1->f0xb0_8 != 0 || a1->f0xe0_8 != 0 || a1->f0x110_8 != 0 || a1->f0x140_8 != 0 || a1->f0x170_8 != 0) {
                        v28 = ((char *)((void *)a1)) + 8;
                        *(uint8_t *)v28 = 0;
                        return;
                    }
                    if (a1->f0x1a0_8 != 0 || a1->f0x1d0_8 != 0 || a1->f0x200_8 != 0 || a1->f0x230_8 != 0 || a1->f0x260_8 != 0 || a1->f0x290_8 != 0 || a1->f0x2c0_8 != 0 || a1->f0x2f0_8 != 0 || a1->f0x320_8 != 0 || a1->f0x350_8 != 0 || a1->f0x380_8 != 0 || a1->f0x3b0_8 != 0 || a1->f0x3e0_8 != 0 || a1->f0x410_8 != 0 || a1->f0x440_8 != 0 || a1->f0x470_8 != 0 || a1->f0x4a0_8 != 0 || a1->f0x4d0_8 != 0 || a1->f0x500_8 != 0 || a1->f0x530_8 != 0 || a1->f0x560_8 != 0 || a1->f0x590_8 != 0 || a1->f0x5c0_8 != 0 || a1->f0x5f0_8 != 0) {
                        v28 = ((char *)((void *)a1)) + 8;
                        *(uint8_t *)v28 = 0;
                        return;
                    }
                    a1->f0x8_8 = 0;
                }
            }
        }
    }
    *(ptr_u *)local_c8 = a1;
    sub_14549ff00(local_c8, 0, 0);
    a1->f0x0_64 = 0;
    return;
}

void sub_143a1c5e0(struct s_143a1c5e0_0 *a1)
{
    uint32_t v1, v3, v4;
    void *v2, *v8, *v9, *v13, *v14, *v18, *v22, *v24, *v26, *v37, *v38;
    uint64_t v5, v10, v49, v56, v58, v65;
    uint32_t v6, v7, v12, v28, v31, v32, v33, v44, v47, v52, v54, v55, v57, v59, v66;
    struct s_144f65500_0 *v11;
    v256_t v15, v16, v17, v19, v20, v21;
    uint128_t v23, v25, v39, v40, v41, v42, v43, v60, v61, v62, v63, v64;
    struct s_143a1c5e0_34 *v27;
    struct s_1400d0320_1 *v29;
    struct s_143a1c5e0_35 *v30;
    struct s_143a1c5e0_37 *v34;
    bool v35;
    struct s_143a1c5e0_38 *v36;
    int8_t v45;
    struct s_143a1c5e0_39 *v46;
    struct s_143a1c5e0_40 *v48;
    int16_t v50;
    struct s_14246ddf0_1 *v51;
    struct s_143a1c5e0_42 *v53;
    uint32_t local_eec;
    uint64_t local_ee8;
    uint8_t local_ee0[8];
    uint64_t local_ed8;
    uint64_t local_ed0;
    uint64_t local_ec8;
    uint64_t local_ec0;
    uint64_t local_eb8;
    uint64_t local_eb0;
    uint64_t local_ea8;
    uint8_t local_ea0[37];
    uint128_t local_e78;
    uint128_t local_e68;
    uint8_t local_e58[32];
    uint8_t local_e38[40];
    uint8_t local_e10[1024];
    uint8_t local_a10[80];
    uint8_t local_998[400];
    uint8_t local_808[572];
    uint8_t local_5c8[48];
    uint8_t local_1a0[120];
    uint8_t local_128[112];

    v1 = a1->f0x10_32;
    v2 = ((char *)((void *)a1)) + 32;
    local_ee8 = (uint64_t)a1;
    *(uint64_u *)local_ee0 = 0;
    local_ed0 = (uint64_t)local_808;
    local_ea8 = (uint64_t)local_a10;
    local_eb0 = (uint64_t)local_1a0;
    local_ed8 = (uint64_t)local_998;
    local_eb8 = (uint64_t)local_128;
    v3 = v1 % 32;
    local_ec0 = (uint64_t)a1 + 1584;
    local_ec8 = (uint64_t)a1 + 1616;
    v4 = v3;
    v5 = ((uint32_t)-(int32_t)(v3 > 0) | 0x1f) + v3;
    v6 = 0;
    v7 = 31;
    do {
        v8 = ((char *)(v2)) + (int64_t)v4 * 48;
        if (*(uint8_t *)v8 == 1) {
            v9 = ((char *)(v2)) + (uint64_t)(uint32_t)v5 * 48;
            if (*(uint8_t *)v9 == 1) {
                v10 = local_ed0;
                local_eec = v6;
                *(uint32_u *)&local_998[368] = 0;
                *(uint128_u *)&local_998[376] = 0;
                *(uint64_u *)&local_998[392] = v10;
                *(uint32_u *)&local_998[384] = 6;
                *(uint64_u *)&local_808[48] = 128;
                *(uint32_u *)&local_808[568] = 0;
                sub_144f63ee0(((struct s_14010a590_0 *)(local_5c8)));
                if (*(uint8_t *)(*(uint64_u *)local_5c8 + 30) != 3) {
                    memcpy(local_e38, local_5c8, 1296);
                    v11 = (struct s_144f65500_0 *)local_ed8;
                } else {
                    v12 = *(uint32_u *)&local_5c8[36];
                    *(v256_u *)local_e38 = *(v256_u *)local_5c8;
                    *(uint64_u *)&local_e38[32] = 256;
                    if (v12 != 0) {
                        if (__builtin_expect(!!(v12 >= 257), 0)) {
                            *(uint32_u *)&local_e38[32] = v12;
                        }
                        memcpy(local_e10, &local_5c8[40], (uint64_t)v12 << 2);
                        *(uint32_u *)&local_e38[36] = v12;
                    }
                    v13 = (void *)local_eb0;
                    v14 = (void *)local_eb8;
                    v15 = *(v256_u *)v13;
                    v16 = *(v256_u *)(((char *)(v13)) + 32);
                    v17 = *(v256_u *)(((char *)(v13)) + 64);
                    v18 = (void *)local_ea8;
                    *(v256_u *)(((char *)(v18)) + 77) = *(v256_u *)(((char *)(v13)) + 77);
                    *(v256_u *)(((char *)(v18)) + 64) = v17;
                    *(v256_u *)(((char *)(v18)) + 32) = v16;
                    *(v256_u *)v18 = v15;
                    v19 = *(v256_u *)v14;
                    v20 = *(v256_u *)(((char *)(v14)) + 32);
                    v21 = *(v256_u *)(((char *)(v14)) + 64);
                    v11 = (struct s_144f65500_0 *)local_ed8;
                    *(v256_u *)(((char *)((void *)v11)) + 80) = *(v256_u *)(((char *)(v14)) + 80);
                    *(v256_u *)(((char *)((void *)v11)) + 64) = v21;
                    *(v256_u *)(((char *)((void *)v11)) + 32) = v20;
                    *(v256_u *)v11 = v19;
                }
                *(ptr_u *)local_ea0 = local_5c8;
                *(ptr_u *)local_e38 = v11;
                *(uint128_u *)&local_ea0[8] = 0;
                *(uint64_u *)&local_ea0[24] = 0x1ffffffff;
                *(v256_u *)&local_5c8[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_5c8 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_5c8[32] = 0xffffffff00000000;
                *(uint32_u *)&local_ea0[32] = 0;
                *(uint16_u *)&local_5c8[40] = 0xffff;
                *(uint8_t *)&local_ea0[36] = 0;
                *(ptr_u *)&local_998[376] = local_ea0;
                sub_144f65500(v11, local_5c8, 1, 0);
                *(ptr_u *)(*(uint64_u *)local_e38 + 16) = local_ea0;
                v22 = ((char *)(v9)) + 16;
                v23 = *(uint128_t *)v22;
                v24 = ((char *)(v8)) + 16;
                v25 = *(uint128_t *)v24;
                v26 = (void *)sub_144febb80(local_e38);
                *(uint128_t *)local_e58 = v25;
                local_e68 = u128(0x3e99999a3e99999a, 0x3e99999a3e99999a);
                *(uint128_t *)&local_e58[16] = v23;
                sub_1453159b0(v26, local_e58, &local_e68);
                v27 = (struct s_143a1c5e0_34 *)local_ee8;
                *(uint64_u *)&local_a10[72] = 0x6002ac4;
                v28 = v27->f0x620_32;
                if (v28 == 0x1ffff) {
                    v29 = NULL;
                } else {
                    v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v31 = v28 & 0x1ffff;
                    v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
                    if ((~v32 & v30->f0x30_32) != 0) {
                        v29 = NULL;
                    } else if ((v32 & 0x7fe0000) != (v28 & 0xfffe0000)) {
                        v29 = NULL;
                    } else {
                        v29 = (struct s_1400d0320_1 *)(v31 * v30->f0x8_32 + v30->f0x0_64);
                    }
                }
                sub_1400d0320(((struct s_140095710_0 *)(local_e38)), v29, 0);
                if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_e38)), 0) == 0) {
                    v33 = local_eec;
                } else {
                    v34 = (struct s_143a1c5e0_37 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_ea0 + 32));
                    v35 = v34 == NULL;
                    if (!v35 && v34->f0x30_8 == 4) {
                        if (__builtin_expect(!!((uint8_t)sub_143a1d980(v34) == 0), 1)) {
                            v33 = local_eec;
                            goto L_b33;
                        }
                    }
                    v36 = ((struct s_1415c9630_1 *)(*(ptr_u *)local_ea0));
                    if ((*(uint8_t *)local_ee0 & 1) == 0) {
                        v37 = (void *)local_ee8;
                        v38 = (void *)local_ec8;
                        *(uint128_t *)(((char *)(v37)) + 1584) = *(uint128_t *)v36;
                        *(uint128_t *)(((char *)(v37)) + 1600) = *(uint128_t *)(((char *)((void *)v36)) + 16);
                        *(uint128_t *)v38 = *(uint128_t *)(((char *)(v8)) + 32);
                        v39 = v_fsub32x4(*(uint128_t *)v22, *(uint128_u *)v24);
                        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                        v43 = rsqrtps(v42);
                        *(uint128_t *)(((char *)(v37)) + 1632) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39);
                        if (v35) {
                            v44 = 0x1ffff;
                        } else {
                            v45 = v34->f0x30_8;
                            v46 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v45 << 3))));
                            v47 = (uint32_t)(((uint64_t)v34 - v46->f0x0_64) / v46->f0x8_32) & 0x1ffff;
                            v44 = (((uint32_t)v45 & 0x1f) << 17) | v47 | ((*(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2)) << 5) & 0xffc00000);
                        }
                        v48 = (struct s_143a1c5e0_40 *)local_ee8;
                        v48->f0x628_32 = v44;
                        v48->f0x62c_32 = *(uint32_u *)&g_14abbef40;
                    }
                    v49 = v36->f0x20_64;
                    v50 = v36->f0x1c_32;
                    local_e78 = *(uint128_t *)local_ec0;
                    v51 = (struct s_14246ddf0_1 *)sub_14540d1f0((uint32_t)v49);
                    v52 = *(uint32_u *)(local_ee8 + 1572);
                    if (v52 != 0x1ffff) {
                        v53 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe940));
                        v54 = v52 & 0x1ffff;
                        v55 = *(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2));
                        if ((v52 ^ v55) > 0x1ffff) {
                            v56 = 0;
                        } else {
                            v57 = v53->f0x30_32;
                            if ((v55 & v57) != v57) {
                                v56 = 0;
                            } else {
                                v56 = v54 * v53->f0x8_32 + v53->f0x0_64;
                            }
                        }
                    } else {
                        v56 = 0;
                    }
                    ((void (*)(FD_ANYARGS))sub_14246dd90)(v56, v51, &local_e78, v50, v49,   &v58);
                    v59 = local_eec;
                    *(uint8_t *)v9 = 0;
                    *(uint64_u *)local_ee0 = (v58 & 0xffffffffffffff00) | 1;
                    if (v59 != 0) {
                        v33 = 0;
                    } else {
                        *(uint8_t *)v8 = 0;
                        v33 = 0;
                    }
                }
            L_b33:
                v60 = *(uint128_t *)(((char *)(sub_145073c10())) + 432);
                v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v62 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v61, v61, 1, 3)), 0x4200000042000000, v_fneg32x4(v60)), *(uint128_u *)v24);
                v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                if (1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)))) {
                    sub_14335a8a0(2, 1.0f, 0.0f, 1.0f);
                }
                sub_144e510e0(((struct class_1463708a0 *)(local_ea0)));
                *(uint64_u *)&local_808[48] = 128;
                *(uint32_u *)&local_998[388] = 0;
                v65 = *(uint64_u *)&local_998[392];
                if (__builtin_expect(!!(local_ed0 != v65 && v65 != 0), 0)) {
                    sub_144d9c130(v65);
                }
                *(uint32_u *)&local_998[384] = 6;
                v66 = v33 + 1;
                *(uint64_u *)&local_998[392] = 0;
                sub_144f67c80(((struct s_140095710_0 *)(local_e38)));
                v6 = v66;
                goto continue_b37;
            }
        }
        v6 = 0;
    continue_b37:
        v4 = v5;
        v5 = (int32_t)v5 < 1 ? 31 : (uint32_t)(v5 - 1);
        v7 = v7 - 1;
    } while (v7 != 0);
    return;
}

void sub_143a1cce0(struct s_143a1cce0_0 *a1)
{
    uint32_t v1, v5, v6, v9, v11, v12, v33, v35, v36, v38;
    uint64_t v2, v37;
    struct s_143a1cce0_33 *v3, *v8;
    struct s_143a1cce0_32 *v4;
    void *v7, *v13, *v14, *v17;
    struct s_143a1cce0_34 *v10;
    uint128_t v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;
    struct s_143a1cce0_35 *v34;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[48];

    v1 = a1->f0x628_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = NULL;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = NULL;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 == NULL) {
                        v3 = NULL;
                    } else {
                        v8 = ((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32));
                        v3 = *(uint8_t *)(((char *)((void *)v8)) + 48) == 2 ? v8 : NULL;
                    }
                }
            }
        }
    }
    v9 = a1->f0x620_32;
    if (v9 == 0x1ffff) {
        return;
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v11 = v9 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if ((~v12 & v10->f0x30_32) != 0) {
        return;
    }
    if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
        return;
    }
    if (v3 == NULL) {
        return;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        return;
    }
    if ((uint64_t)v13 + v11 * v10->f0x8_32 == (uint64_t)v3 || (v3->f0x31_8 & 2) == 0) {
        return;
    }
    v14 = ((char *)((void *)a1)) + 1584;
    v15 = v_shuffle32x4(*(uint128_t *)v14, 0x3f800000, 0, 1, 2, 4);
    class_1462e6510__vf70((struct class_1462e6510 *)v3, local_d8);
    v16 = *(uint128_t *)(((char *)((void *)v3)) + 64);
    v17 = ((char *)((void *)v3)) + 112;
    v18 = *(uint128_t *)v17;
    v19 = *(uint128_t *)(((char *)((void *)v3)) + 96);
    v20 = *(uint128_t *)(((char *)((void *)v3)) + 80);
    v21 = v_shuffle32x4(v16, v19, 0, 4, 1, 5);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v_fadd32x4(v15, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v22, v22, 1, 3)), 0x4200000042000000, v_fneg32x4(v18)));
    v24 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
    v25 = *(uint128_t *)local_d8;
    v26 = (uint32_t)v23;
    v27 = *(uint128_t *)&local_d8[16];
    v28 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v19, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_shuffle32x4(v21, v24, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v21, v24, 0, 4, 1, 5)))), 0x3f800000, 0, 1, 2, 4);
    v29 = v_fmul32x4(v28, v28);
    v30 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v25, v27), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v27, v25), v28) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), v_shuffle32x4(v29, v29, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    local_108 = *(uint128_t *)v14;
    v33 = a1->f0x624_32;
    if (v33 != 0x1ffff) {
        v34 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe940));
        v35 = v33 & 0x1ffff;
        v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
        if ((v33 ^ v36) > 0x1ffff) {
            v37 = 0;
        } else {
            v38 = v34->f0x30_32;
            if ((v36 & v38) != v38) {
                v37 = 0;
            } else {
                v37 = v35 * v34->f0x8_32 + v34->f0x0_64;
            }
        }
    } else {
        v37 = 0;
    }
    sub_14246ded0(v37, v3, &local_108);
    sub_141b5d690(v3, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1);
    v39 = *(uint128_t *)v14;
    v40 = v_fmul32x4(u128(0x4248000042480000, 0x4248000042480000), *(uint128_u *)(((char *)((void *)a1)) + 1616));
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43);
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(((char *)(sub_144db7a10(v3->f0x9c_32))) + 8),   &v46);
    v47 = rcpps(v45);
    v48 = (uint128_t)as_u32(as_f32((uint32_t)v46) * 2.2f);
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    local_f8 = *(uint128_t *)v17;
    sub_144dc3790(&local_f8, &local_e8);
    v50 = v_fsub32x4(v39, local_e8);
    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v53) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v54 = rsqrtps(v53);
        v50 = v_fmul32x4(v_fmul32x4(v50, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54));
    }
    *(ptr_u *)local_b8 = local_98;
    *(ptr_u *)&local_b8[8] = (void *)sub_143a1d900;
    *(ptr_u *)local_98 = v3;
    *(ptr_u *)&local_b8[16] = (void *)sub_1405591b0;
    *(uint128_t *)&local_98[16] = v50;
    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
    *(uint128_t *)&local_98[32] = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v49, v45), v_fmul32x4(v_fmul32x4(v40, v49), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47)), v40), u128(0x4080000040800000, 0x4080000040800000));
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_b8)));
    return;
}

void sub_143a1d140(struct s_143a1d140_0 *a1)
{
    uint32_t v1, v4, v5, v10, v13, v14, v28, v30, v31, v33, v43;
    uint64_t v2, v19, v21, v32, v35, v54;
    struct s_143a1d140_33 *v3;
    void *v6, *v7, *v8, *v34;
    uint128_t v9, v15, v16, v17, v20, v22, v23, v24, v25, v26, v27, v42, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53;
    struct s_143a1d140_35 *v11, *v40, *v41;
    struct s_143a1d140_34 *v12;
    struct s_144e43940_1 *v18;
    struct s_143a1d140_37 *v29;
    float v36, v37, v38;
    bool v39;
    struct s_140871920_16 *v55;
    uint8_t local_2e8[24];
    uint8_t local_2cc[4];
    uint128_t local_2c8;
    uint64_t local_2b0;
    uint8_t local_2a8[32];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[24];
    uint8_t local_238[24];
    uint8_t local_218[60];
    uint8_t local_1d8[24];

    v1 = a1->f0x628_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 3) {
        return;
    }
    v8 = ((char *)((void *)a1)) + 1584;
    v9 = *(uint128_t *)v8;
    class_1462e68f0__vf71((struct class_1462e68f0 *)v7, local_2a8);
    v10 = a1->f0x620_32;
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v13 = v10 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0) {
            v11 = NULL;
        } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            v11 = NULL;
        } else {
            v11 = (struct s_143a1d140_35 *)(v13 * v12->f0x8_32 + v12->f0x0_64);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v15 = v_shuffle32x4(v9, 0x3f800000, 0, 1, 2, 4);
    if (v11 == NULL) {
        v16 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_1d8[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_1d8 = v16;
        *(uint64_u *)local_2e8 = 0xffffffff00000000;
    } else {
        v17 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_1d8[16] = *(uint64_u *)&g_14ab767b0;
        v18 = (struct s_144e43940_1 *)v11->f0x38_64;
        *(uint128_t *)local_1d8 = v17;
        if (v18 == NULL) {
            *(uint64_u *)local_2e8 = 0xffffffff00000000;
        } else {
            sub_144e43930(v18, ((struct s_14016a100_0 *)(local_2e8)));
        }
    }
    v19 = *(uint64_u *)local_2e8;
    v20 = *(uint128_t *)local_1d8;
    *(ptr_u *)local_218 = local_218;
    *(uint32_u *)&local_218[8] = 7;
    *(uint32_u *)&local_218[24] = 0;
    *(uint8_t *)&local_218[28] = 0;
    *(uint64_u *)&local_218[16] = v19;
    v21 = *(uint64_u *)&local_1d8[16];
    *(uint128_u *)&local_218[32] = v20;
    *(uint64_u *)&local_218[48] = v21;
    *(uint32_u *)&local_218[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_218)));
    v23 = *(uint128_t *)&local_2a8[16];
    v22 = *(uint128_t *)local_2a8;
    v24 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v22, v23), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v23, v22), v15) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fmul32x4(v15, v15);
    v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v_shuffle32x4(v26, v26, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(v7)), ((struct s_1403315c0_1 *)(local_218))) == 0) {
        return;
    }
    local_2c8 = *(uint128_t *)v8;
    v28 = a1->f0x624_32;
    if (v28 != 0x1ffff) {
        v29 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe940));
        v30 = v28 & 0x1ffff;
        v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
        if ((v28 ^ v31) > 0x1ffff) {
            v32 = 0;
        } else {
            v33 = v29->f0x30_32;
            if ((v31 & v33) != v33) {
                v32 = 0;
            } else {
                v32 = v30 * v29->f0x8_32 + v29->f0x0_64;
            }
        }
    } else {
        v32 = 0;
    }
    sub_14246ded0(v32, ((struct s_1400016d0_33 *)(v7)), &local_2c8);
    v34 = ((char *)(v7)) + 156;
    v35 = ((uint64_t)(((char *)(sub_144e726b0(*(uint32_u *)v34))) + 928));
    v37 = *(float_u *)&g_14abce278;
    v36 = *(float_u *)v35;
    if (!(1.0f > v36)) {
        if (!(v36 > 1.0f)) goto L_143a1d47a;
        v38 = v36 - v37;
        v39 = !(1.0f > v38);
    } else {
        v38 = v36 + v37;
        v39 = !(v38 > 1.0f);
    }
    *(float_u *)v35 = v38;
    if (!v39) {
        *(uint32_u *)v35 = 0x3f800000;
    }
L_143a1d47a:
    v40 = (struct s_143a1d140_35 *)sub_144eb3750(v11->f0x9c_32);
    v41 = v40 == NULL ? v11 : v40;
    *(uint64_u *)local_2e8 = 0x8cc22e4a00000000;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_2e8[8])), 0);
    v42 = *(uint128_u *)local_2e8;
    v43 = *(uint32_u *)&g_14abbef40;
    *(uint64_u *)&local_238[16] = *(uint64_u *)&local_2e8[16];
    *(uint128_t *)local_238 = v42;
    ((struct class_146209ce0 *)((struct class_146209ce0 *)local_1d8))->ctor_2(v41, v43, ((struct s_140001830_35 *)(local_238)));
    sub_142b83830(((struct s_1400016d0_33 *)(v7)), ((struct s_141ca4220_1 *)(local_1d8)), 2.5f, 0);
    v44 = *(uint128_t *)(((char *)((void *)a1)) + 1616);
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_144e63d10(*(uint32_u *)v34) + 8),   &v45);
    if ((uint8_t)sub_14506d5a0(*(uint32_u *)v34) != 0) {
        if ((uint8_t)sub_1418b4060(local_1d8, v7, local_2cc) != 0) {
            v46 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v45) < 0.0f) & as_u32(f32_min_x86(150.0f, as_f32((uint32_t)v45)));
            v47 = v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v44, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), u128(0x3e4ccccd, 0x0)));
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = rsqrtps(v50);
            v52 = v_fcmp_olt32x4(0, v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47);
            sub_14016a100(((struct s_14016a100_0 *)(&local_2b0)), ((struct s_1400016d0_33 *)(v7)), 0x8133de19);
            v53 = *(uint128_u *)local_2e8;
            v54 = local_2b0;
            *(uint64_u *)&local_258[16] = *(uint64_u *)&local_2e8[16];
            local_268 = v52;
            *(uint128_t *)local_258 = v53;
            local_278 = v_fmul32x4(v47, u128(0x4080000040800000, 0x4080000040800000));
            local_288 = *(uint128_t *)v8;
            sub_1446312f0(((struct class_1462e6510 *)(v7)), v41, &local_288, &local_278, ((uint64_t)(&local_268)), ((uint64_t)(local_258)), v54);
            v55 = (struct s_140871920_16 *)sub_140871920(((struct class_14625c0a0 *)(local_1d8)));
            sub_140871790(*(uint32_u *)v34, v55);
        }
    }
    sub_140557e50(((struct class_146209880 *)(local_1d8)));
    return;
}

void sub_143a1d6d0(struct s_143a1d6d0_0 *a1)
{
    uint32_t v1, v3, v4, v7, v10, v11;
    struct s_143a1d6d0_32 *v2;
    void *v5, *v12, *v13;
    struct s_143a1d6d0_33 *v6;
    uint64_t v8;
    struct s_143a1d6d0_34 *v9;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    uint128_t local_338;
    uint8_t local_328[56];
    uint8_t local_2f0[56];
    uint8_t local_2b8[180];
    uint64_t local_1b8;
    uint64_t local_158;
    uint64_t local_58;

    v1 = a1->f0x620_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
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
    v6 = (struct s_143a1d6d0_33 *)sub_144eb3750(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e52850(v6->f0x9c_32) == 0) {
        return;
    }
    ((struct class_146262dd0 *)((struct class_146262dd0 *)local_2b8))->ctor();
    local_338 = *(uint128_t *)(((char *)((void *)a1)) + 1584);
    sub_140872830(((struct class_14625c0a0 *)(local_2b8)), &local_338, v6, 0);
    *(uint8_t *)&local_2b8[179] = *(uint8_t *)&local_2b8[179] | 2;
    *(uint64_u *)&local_2b8[76] = 0x4100000041000000;
    sub_140dbdf50(((struct s_140185da0_0 *)(local_2f0)));
    sub_140dbe000(((struct class_14625c0a0 *)(local_2b8)), ((struct s_140057960_0 *)(local_2f0)));
    v7 = a1->f0x628_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 != NULL) {
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
                v11 = v9->f0x30_32;
                if ((v10 & v11) == v11) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        v13 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
                        if (*(uint8_t *)(((char *)(v13)) + 48) == 3) {
                            ((struct class_1462868d0 *)((struct class_1462868d0 *)&local_158))->ctor_2(v6, ((struct s_1400016d0_33 *)(v13)));
                            sub_140dbdf50(((struct s_140185da0_0 *)(local_328)));
                            sub_140dbe000(((struct class_14625c0a0 *)(&local_158)), ((struct s_140057960_0 *)(local_328)));
                            local_158 = (uint64_t)&g_1467149b0;
                            v14 = (struct s_1450cb0e0_0 *)local_58;
                            if (v14 != NULL) {
                                sub_1450cb0e0(v14, &local_58);
                            }
                            local_58 = 0;
                            ((struct class_146209880 *)((struct class_146209880 *)&local_158))->dtor();
                        }
                    }
                }
            }
        }
    }
    *(ptr_u *)local_2b8 = (void *)&g_1467149b0;
    v15 = (struct s_1450cb0e0_0 *)local_1b8;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, &local_1b8);
    }
    local_1b8 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_2b8))->dtor();
    return;
}

uint64_t sub_143a1d900(void *a1)
{
    struct s_143a1d900_32 *v1;
    struct s_143a1d900_33 *v2;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    v2 = (struct s_143a1d900_33 *)sub_144db7a10(v1->f0x9c_32);
    local_38 = *(uint128_t *)(((char *)(a1)) + 32);
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_58);
    local_48 = v_fadd32x4(*(uint128_t *)(((char *)(a1)) + 16), local_58);
    return sub_1417cb5f0(v2->f0x8_64, &local_48, &local_38);
}

int8_t sub_143a1d980(struct class_1462e68f0 *a1)
{
    uint128_t v1;

    ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)(a1,   &v1);
    return as_f32((uint32_t)v1) > 1.5f;
}

void sub_143a1d9a0(struct s_143a1d9a0_0 *a1, void *a2, void *a3)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0x10_32 * 48;
    *(uint8_t *)(((char *)(v1)) + 32) = 1;
    *(uint128_t *)(((char *)(v1)) + 48) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(v1)) + 64) = *(uint128_t *)a3;
    a1->f0x8_8 = 1;
    return;
}

void sub_143a1d9d0(void *a1)
{
    *(uint8_t *)(((char *)(a1)) + 32) = 0;
    *(uint8_t *)(((char *)(a1)) + 80) = 0;
    *(uint8_t *)(((char *)(a1)) + 128) = 0;
    *(uint8_t *)(((char *)(a1)) + 176) = 0;
    *(uint8_t *)(((char *)(a1)) + 224) = 0;
    *(uint8_t *)(((char *)(a1)) + 272) = 0;
    *(uint8_t *)(((char *)(a1)) + 320) = 0;
    *(uint8_t *)(((char *)(a1)) + 368) = 0;
    *(uint8_t *)(((char *)(a1)) + 416) = 0;
    *(uint8_t *)(((char *)(a1)) + 464) = 0;
    *(uint8_t *)(((char *)(a1)) + 512) = 0;
    *(uint8_t *)(((char *)(a1)) + 560) = 0;
    *(uint8_t *)(((char *)(a1)) + 608) = 0;
    *(uint8_t *)(((char *)(a1)) + 656) = 0;
    *(uint8_t *)(((char *)(a1)) + 704) = 0;
    *(uint8_t *)(((char *)(a1)) + 752) = 0;
    *(uint8_t *)(((char *)(a1)) + 800) = 0;
    *(uint8_t *)(((char *)(a1)) + 848) = 0;
    *(uint8_t *)(((char *)(a1)) + 896) = 0;
    *(uint8_t *)(((char *)(a1)) + 944) = 0;
    *(uint8_t *)(((char *)(a1)) + 992) = 0;
    *(uint8_t *)(((char *)(a1)) + 1040) = 0;
    *(uint8_t *)(((char *)(a1)) + 1088) = 0;
    *(uint8_t *)(((char *)(a1)) + 1136) = 0;
    *(uint8_t *)(((char *)(a1)) + 1184) = 0;
    *(uint8_t *)(((char *)(a1)) + 1232) = 0;
    *(uint8_t *)(((char *)(a1)) + 1280) = 0;
    *(uint8_t *)(((char *)(a1)) + 1328) = 0;
    *(uint8_t *)(((char *)(a1)) + 1376) = 0;
    *(uint8_t *)(((char *)(a1)) + 1424) = 0;
    *(uint8_t *)(((char *)(a1)) + 1472) = 0;
    *(uint8_t *)(((char *)(a1)) + 1520) = 0;
    return;
}

void sub_143a1da90(uint128_t a1)
{
    if (*(uint64_u *)&g_14a49eca0 != 0) {
        sub_143a1c150(((struct s_14339d2d0_0 *)(&g_14a49eca0)), a1);
    }
    if (*(uint64_u *)&g_14a49f310 != 0) {
        sub_143a1c150(((struct s_14339d2d0_0 *)(&g_14a49f310)), a1);
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_14a49f980 != 0), 0)) {
        sub_143a1c150(((struct s_14339d2d0_0 *)(&g_14a49f980)), a1); return;
    }
    return;
}

void sub_143a1db20(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v4, v7, v8;
    struct s_143a1db20_32 *v5;
    uint128_t v6;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (void *)a5;
    v2 = *(uint64_u *)&g_14a49eca0;
    if (__builtin_expect(!!(v2 != (uint64_t)a3), 0)) {
        v3 = *(uint64_u *)&g_14a49f310;
        if (v3 != (uint64_t)a3) {
            v4 = *(uint64_u *)&g_14a49f980;
            if (v4 != (uint64_t)a3) {
                if (v2 == 0) {
                    v5 = (struct s_143a1db20_32 *)&g_14a49eca0;
                } else if (v3 == 0) {
                    v5 = (struct s_143a1db20_32 *)&g_14a49f310;
                } else {
                    if (v4 != 0) {
                        return;
                    }
                    v5 = (struct s_143a1db20_32 *)&g_14a49f980;
                }
                sub_145779630(v5, ((uint64_t)(a1)), a2);
                v5->f0x0_64 = (uint64_t)a3;
                local_58 = *(uint128_t *)v1;
                v6 = *(uint128_t *)a4;
                v7 = (uint64_t)local_68;
                v8 = (uint64_t)&local_58;
            } else {
                v5 = (struct s_143a1db20_32 *)&g_14a49f980;
                local_38 = *(uint128_t *)v1;
                v6 = *(uint128_t *)a4;
                v7 = (uint64_t)local_48;
                v8 = (uint64_t)&local_38;
            }
        } else {
            v5 = (struct s_143a1db20_32 *)&g_14a49f310;
            local_38 = *(uint128_t *)v1;
            v6 = *(uint128_t *)a4;
            v7 = (uint64_t)local_48;
            v8 = (uint64_t)&local_38;
        }
    } else {
        v5 = (struct s_143a1db20_32 *)&g_14a49eca0;
        local_38 = *(uint128_t *)v1;
        v6 = *(uint128_t *)a4;
        v7 = (uint64_t)local_48;
        v8 = (uint64_t)&local_38;
    }
    *(uint128_t *)v7 = v6;
    sub_143a1d9a0(((struct s_140703c50_49 *)(v5)), ((void *)(v7)), ((void *)(v8)));
    return;
}

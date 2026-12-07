#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145919330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd590.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/script/script_140e12350.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e15a0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/network/network_1417cb6d0.h"
#include "americas/src/sub_story/game/text/text_14195b080.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2c330.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/script/script_142aaa9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145862420.h"
#include "americas/src/sub_story/game/network/network_145d22800.h"

void sub_145919330(struct s_145919330_0 *a1)
{
    struct s_145919330_33 *v1;
    struct s_140e810f0_0 *v2;
    uint32_t v3, v4, v8, v9, v17, v41, v48, v52, v53, v55, v65, v69, v70;
    uint64_t v5, v15, v23, v27, v28, v29, v31, v32, v43, v46, v49;
    struct s_145919330_41 *v6;
    struct s_140fbd4e0_2 *v7;
    uint8_t v10, v18, v54, v58;
    struct s_140322280_0 *v11, *v45;
    v256_t v12, v13, v14, v16, v19, v20, v25, v26, v30, v34, v35, v36, v37, v38, v40, v44, v56, v57, v59,
        v61;
    int32_t v21, v60;
    uint16_t v22;
    void *v24, *v33, *v42, *v47;
    uint128_t v39;
    struct s_145919330_40 *v50;
    struct s_140fbd4e0_2 *v51;
    struct s_140e12630_0 *v62;
    struct s_145919330_38 *v63;
    struct s_145919330_39 *v64;
    struct s_145919330_34 *v66;
    struct s_145919330_35 *v67;
    struct s_145919330_36 *v68;
    uint64_t local_630;
    uint64_t local_628;
    uint32_t local_61c;
    uint8_t local_618[16];
    uint8_t local_608[196];
    uint8_t local_544[92];
    uint8_t local_4e8[16];
    uint32_t local_4d8;
    uint8_t local_438[196];
    uint8_t local_374[92];
    uint128_t local_318;
    uint8_t local_308[160];
    uint8_t local_268[196];
    uint8_t local_1a4[20];
    uint8_t local_190[72];
    uint128_t local_148;
    uint8_t local_138[160];

    v1 = (struct s_145919330_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0x148_8 & 8) != 0) {
        return;
    }
    v2 = (struct s_140e810f0_0 *)sub_140a60af0(v1, 0);
    if (v2 != NULL) {
        if (sub_1451dc190(a1->f0x320_64) == 0) {
            v3 = a1->f0x280_32;
            local_630 = (uint64_t)&a1->f0x320_64;
            if (v3 == 0) {
                sub_1407d1e30(local_608);
                sub_1415b4390(&local_608[16]);
                *(uint8_t *)&local_608[16] = 1;
                local_4d8 = 0x9fe55c5b;
                v4 = a1->f0x188_32;
                v5 = (uint64_t)v4 & 0x1ffff;
                if (v5 != 0x1ffff) {
                    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                    if (v6 == NULL) {
                        v7 = NULL;
                    } else {
                        v8 = v6->f0x30_32;
                        v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                        v7 = (struct s_140fbd4e0_2 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0);
                    }
                } else {
                    v7 = NULL;
                }
                sub_140fbd4e0(local_608, v1->f0x9c_32, v7);
                v10 = a1->f0x148_8;
                if ((v10 & 2) != 0) {
                    sub_142aaa9b0(local_608);
                    v11 = (struct s_140322280_0 *)local_630;
                    sub_1403da4b0(v2, v11, local_608);
                } else if ((v10 & 1) != 0) {
                    v12 = *(v256_u *)&local_608[32];
                    v13 = *(v256_u *)local_608;
                    v14 = *(v256_u *)&local_608[80];
                    local_61c = a1->f0x4d0_32;
                    v15 = *(uint64_u *)&local_608[64];
                    *(v256_u *)&local_438[32] = v12;
                    v16 = *(v256_u *)&local_608[96];
                    *(uint64_u *)&local_438[64] = v15;
                    v17 = *(uint32_u *)&local_608[72];
                    *(v256_u *)local_438 = v13;
                    *(uint32_u *)&local_438[72] = v17;
                    *(v256_u *)&local_438[80] = v14;
                    *(v256_u *)&local_438[96] = v16;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v18 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint8_t *)&local_438[128] = *(uint8_t *)&local_608[128];
                        if (v18 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint8_t *)&local_438[128] = *(uint8_t *)&local_608[128];
                    }
                    v19 = *(v256_u *)&local_608[136];
                    v20 = *(v256_u *)&local_608[164];
                    v21 = *(uint32_u *)&local_544[16];
                    *(uint32_u *)&local_438[132] = *(uint32_u *)&local_608[132];
                    *(v256_u *)&local_438[136] = v19;
                    *(v256_u *)&local_438[164] = v20;
                    *(uint32_u *)&local_374[16] = v21;
                    if (v21 != 0) {
                        memcpy(local_374, local_544, (int64_t)v21 << 2);
                    }
                    v22 = *(uint16_u *)&local_544[28];
                    *(uint64_u *)&local_374[20] = 0;
                    *(uint32_u *)&local_374[28] = 0;
                    local_628 = v22;
                    if (v22 != 0) {
                        v23 = local_628;
                        *(uint16_u *)&local_374[28] = v23;
                        *(uint16_u *)&local_374[30] = v23;
                        v24 = (void *)sub_144d9c140(4, (uint32_t)(v23 << 2));
                        v25 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                        v26 = v_eq32x8(v25, v25);
                        v27 = v23 + 0x3fffffffffffffff;
                        v28 = v27 & 0x3fffffffffffffff;
                        v29 = v28 - ((uint32_t)v27 & 7) + 8;
                        v30 = or256(v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v31 = 0;
                        v32 = 0;
                        do {
                            v33 = v24 + v31;
                            v31 = v31 + 32;
                            v34 = v_shuffle64x4(zext256_64(v32), zext256_64(v32), 0, 0, 0, 0);
                            v35 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v33 + 24), (uint128_t)((uint64_t)v33 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v33 + 16), (uint128_t)((uint64_t)v33 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v33 + 8), (uint128_t)((uint64_t)v33 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v33, (uint128_t)((uint64_t)v33 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v36 = xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v26);
                            v37 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v34, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v34, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)));
                            v38 = xor256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v26);
                            v39 = (((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v36, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v36)));
                            v40 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v39, v39, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v24,   v32,   0,   trunc128_256(v40),   0,   extract128_256(v40, 128));
                            v32 = v32 + 8;
                        } while (v29 != v32);
                        v41 = local_628;
                        v42 = *(ptr_u *)&local_544[20];
                        *(ptr_u *)&local_374[20] = v24;
                        local_628 = v41 << 2;
                        v43 = 0;
                        do {
                            *(uint32_u *)(v24 + v43) = *(uint32_u *)(v42 + v43);
                            v43 = v43 + 4;
                        } while (local_628 != v43);
                    }
                    v44 = *(v256_u *)&local_544[36];
                    *(v256_u *)&local_374[60] = *(v256_u *)&local_544[60];
                    *(v256_u *)&local_374[36] = v44;
                    if (*(int8_t *)&local_4e8[15] < 0) {
                        local_318 = *(uint128_t *)local_4e8;
                    } else {
                        sub_1401bd1f0(&local_318, *(uint64_u *)local_4e8, *(uint16_u *)&local_4e8[8]);
                    }
                    memcpy(local_308, &local_4d8, 157);
                    sub_142437ec0(local_630, v2, local_438, local_61c);
                } else {
                    v45 = (struct s_140322280_0 *)local_630;
                    sub_1403da4b0(v2, v45, local_608);
                }
                sub_1403c9020(local_4e8);
                if (*(uint16_u *)&local_544[30] != 0) {
                    v46 = *(uint64_u *)&local_544[20];
                    if (v46 != 0) {
                        sub_144d9c130(v46);
                    }
                }
            } else {
                v47 = (void *)a1 + 336;
                sub_1415b4390((void *)a1 + 352);
                a1->f0x160_8 = 1;
                v48 = a1->f0x188_32;
                v49 = (uint64_t)v48 & 0x1ffff;
                if (v49 != 0x1ffff) {
                    v50 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v48 >> 17) & 0x1f) << 3));
                    if (v50 == NULL) {
                        v51 = NULL;
                    } else {
                        v52 = v50->f0x30_32;
                        v53 = *(uint32_u *)(v50->f0x28_64 + (v49 << 2));
                        v51 = (struct s_140fbd4e0_2 *)((((v48 >> 22) ^ ((v53 >> 17) & 0x3ff)) | ((v53 & v52) ^ v52)) == 0 ? v50->f0x8_32 * (uint32_t)v49 + v50->f0x0_64 : 0);
                    }
                } else {
                    v51 = NULL;
                }
                sub_140fbd4e0(v47, v1->f0x9c_32, v51);
                v54 = a1->f0x148_8;
                if ((v54 & 2) != 0) {
                    sub_142aaa9b0(v47);
                    sub_1403da4b0(v2, local_630, v47);
                } else if ((v54 & 1) == 0) {
                    sub_1403da4b0(v2, local_630, v47);
                } else {
                    v55 = a1->f0x4d0_32;
                    *(uint64_u *)&local_268[64] = a1->f0x190_64;
                    v56 = *(v256_u *)v47;
                    *(v256_u *)&local_268[32] = *(v256_u *)((void *)a1 + 368);
                    *(v256_u *)local_268 = v56;
                    *(uint32_u *)&local_268[72] = a1->f0x198_32;
                    v57 = *(v256_u *)((void *)a1 + 432);
                    *(v256_u *)&local_268[80] = *(v256_u *)((void *)a1 + 416);
                    *(v256_u *)&local_268[96] = v57;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v58 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint8_t *)&local_268[128] = a1->f0x1d0_8;
                        if (v58 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint8_t *)&local_268[128] = a1->f0x1d0_8;
                    }
                    *(uint32_u *)&local_268[132] = a1->f0x1d4_32;
                    v59 = *(v256_u *)((void *)a1 + 500);
                    *(v256_u *)&local_268[136] = *(v256_u *)((void *)a1 + 472);
                    *(v256_u *)&local_268[164] = v59;
                    v60 = a1->f0x224_32;
                    *(uint32_u *)&local_1a4[16] = v60;
                    if (v60 != 0) {
                        memcpy(local_1a4, (void *)a1 + 532, (int64_t)v60 << 2);
                    }
                    *(uint64_u *)local_190 = 0;
                    *(uint32_u *)&local_190[8] = 0;
                    sub_1413e15a0(local_190, (void *)a1 + 552);
                    v61 = *(v256_u *)((void *)a1 + 568);
                    *(v256_u *)&local_190[40] = *(v256_u *)((void *)a1 + 592);
                    *(v256_u *)&local_190[16] = v61;
                    if ((int8_t)a1->f0x27f_8 < 0) {
                        local_148 = *(uint128_t *)&a1->f0x270_64;
                    } else {
                        sub_1401bd1f0(&local_148, a1->f0x270_64, a1->f0x278_16);
                    }
                    memcpy(local_138, (void *)a1 + 640, 157);
                    sub_142437ec0(local_630, v2, local_268, v55);
                }
            }
        }
    }
    v62 = (struct s_140e12630_0 *)sub_1451dc190(a1->f0x320_64);
    if (v62 == NULL) {
        v63 = (struct s_145919330_38 *)sub_144da10f0(v1->f0x9c_32);
        v64 = (struct s_145919330_39 *)sub_144f3ea40(v63->f0x650_64, 451);
        if (v64 == NULL) {
            v64 = (struct s_145919330_39 *)sub_144f3ea40(v63->f0x658_64, 451);
            if (v64 == NULL) {
                return;
            }
        }
        v65 = v64->f0x178_32;
        if (!((v65 >> 10) & 1)) {
            v64->f0x178_32 = v65 | 0x400;
        }
    } else {
        if ((a1->f0x148_8 & 4) == 0) {
            sub_1403da470(v62);
            return;
        }
        v66 = (struct s_145919330_34 *)sub_141460980(v1->f0x9c_32);
        if (v66 == NULL) {
            sub_1403da470(v62);
            return;
        }
        v67 = (struct s_145919330_35 *)sub_144fce000(v66->f0x14_32);
        if (v67 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v67, 3))(v67)   != 0 && v67->f0x328_32 != 0) {
                v68 = *(ptr_u *)&g_149e44dc8;
                v69 = (uint32_t)(((uint64_t)v67 - v68->f0x0_64) / v68->f0x8_32) & 0x1ffff;
                v70 = (*(uint32_u *)(v68->f0x28_64 + ((uint64_t)v69 << 2)) & 0xfffe0000) | v69;
                sub_14195b660(local_618, (void *)a1 + 800);
                sub_14195b690((void *)v67 + 240, local_618);
                sub_14068ade0(local_618);
                v67->f0x320_32 = (uint32_t)sub_145919d10(v62, v70);
                v67->f0x324_32 = (uint32_t)sub_145919df0(v62, v70);
            }
        }
        sub_1403da470(v62);
    }
    return;
}

int32_t sub_145919d10(struct s_145919d10_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v5, v8;
    void *v3, *v4, *v9, *v10;
    uint32_t v6, v7;

    sub_1400fd6e0(&g_147bc8d00);
    v1 = a1->f0x40_16;
    v2 = a2;
    if (v1 != 0) {
        v3 = (void *)a1->f0x38_64;
        v4 = v3;
        v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        while (*(uint64_u *)v4 != (uint64_t)sub_145d22800 || *(uint64_u *)(v4 + 8) != v2) {
            if (v5 == 24) goto L_b1;
            v4 = v4 + 24;
            v5 = v5 - 24;
        }
        if ((uint32_t)(((uint64_t)v4 - (uint64_t)v3) >> 3) * 0xaaaaaaab != -1) {
            v6 = 0;
            sub_140522430(&g_147bc8d00);
            return v6;
        }
    }
L_b1:
    v7 = *(uint32_u *)&g_147bc8cfc + 1;
    *(uint32_u *)&g_147bc8cfc = v7;
    if (v1 != a1->f0x42_16) {
        v8 = v1;
    } else {
        sub_141c2c330((void *)a1 + 56, (uint64_t)v1 + 16, v1);
        v8 = a1->f0x40_16;
    }
    v9 = (void *)a1->f0x38_64;
    a1->f0x40_16 = v8 + 1;
    v10 = v9 + (uint64_t)(uint16_t)v8 * 24;
    *(ptr_u *)v10 = (void *)sub_145d22800;
    *(uint64_u *)(v10 + 8) = v2;
    *(uint32_u *)(v10 + 16) = v7;
    v6 = v7;
    sub_140522430(&g_147bc8d00);
    return v6;
}

int32_t sub_145919df0(struct s_145919df0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v5, v8;
    void *v3, *v4, *v9, *v10;
    uint32_t v6, v7;

    sub_1400fd6e0(&g_147bc8d00);
    v1 = a1->f0x50_16;
    v2 = a2;
    if (v1 != 0) {
        v3 = (void *)a1->f0x48_64;
        v4 = v3;
        v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        while (*(uint64_u *)v4 != (uint64_t)sub_145862420 || *(uint64_u *)(v4 + 8) != v2) {
            if (v5 == 24) goto L_b1;
            v4 = v4 + 24;
            v5 = v5 - 24;
        }
        if ((uint32_t)(((uint64_t)v4 - (uint64_t)v3) >> 3) * 0xaaaaaaab != -1) {
            v6 = 0;
            sub_140522430(&g_147bc8d00);
            return v6;
        }
    }
L_b1:
    v7 = *(uint32_u *)&g_147bc8cfc + 1;
    *(uint32_u *)&g_147bc8cfc = v7;
    if (v1 != a1->f0x52_16) {
        v8 = v1;
    } else {
        sub_141c2c330((void *)a1 + 72, (uint64_t)v1 + 16, v1);
        v8 = a1->f0x50_16;
    }
    v9 = (void *)a1->f0x48_64;
    a1->f0x50_16 = v8 + 1;
    v10 = v9 + (uint64_t)(uint16_t)v8 * 24;
    *(ptr_u *)v10 = (void *)sub_145862420;
    *(uint64_u *)(v10 + 8) = v2;
    *(uint32_u *)(v10 + 16) = v7;
    v6 = v7;
    sub_140522430(&g_147bc8d00);
    return v6;
}

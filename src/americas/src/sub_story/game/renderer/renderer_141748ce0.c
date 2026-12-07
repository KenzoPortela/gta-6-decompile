#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141748ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140057660.h"
#include "americas/src/sub_story/game/physics/physics_140057720.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400579e0.h"
#include "americas/src/sub_story/game/audio/audio_140057c80.h"
#include "americas/src/sub_story/game/audio/audio_140057f40.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_1400711d0.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/task/ai_140a61320.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_1411187a0.h"
#include "americas/src/sub_story/game/scene/scene_141324f70.h"
#include "americas/src/sub_story/game/network/network_141852910.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/network/network_14404a2a0.h"
#include "americas/src/sub_story/game/scene/scene_14411b670.h"
#include "americas/src/sub_story/game/scene/scene_14411b700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d730.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14526d350.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/audio/audio_145335be0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552e9e0.h"

void sub_141748ce0(uint64_t a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint32_t a9, uint8_t a10)
{
    uint32_t v1, v14, v18, v22, v29, v30, v36;
    uint8_t v2, v3, v10, v13, v15, v16, v19, v20, v27, v31, v32, v40, v43;
    struct s_141748ce0_32 *v4;
    uint32_t v5;
    uint128_t v6;
    struct s_141748ce0_36 *v7;
    struct s_141748ce0_33 *v8;
    uint64_t v9, v11, v12, v17, v24, v28, v33, v38;
    struct s_141748ce0_35 *v21;
    void *v23, *v25, *v26, *v34, *v37, *v39, *v41, *v42;
    struct s_141748ce0_34 *v35;
    uint8_t local_18a;
    uint8_t local_189;
    uint32_t local_188;
    uint8_t local_184[28];
    uint8_t local_164[28];
    uint8_t local_148[12];
    uint8_t local_138[154];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a6;
    v3 = a7;
    v2 = a10;
    v4 = (struct s_141748ce0_32 *)sub_145310cd0(a1);
    if ((uint8_t)a4 != 0) {
        v5 = a9;
        if (v5 < 0) {
            local_78 = *(uint128_t *)a2;
            ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_78, 0,   &v6);
            if (2500.0f > as_f32((uint32_t)v6)) {
                *(uint64_u *)local_138 = 0xffffffff00000050;
                v7 = (struct s_141748ce0_36 *)sub_144f97130(48);
                if (v7 != NULL) {
                    *(uint128_t *)v7 = *(uint128_t *)a2;
                    *(uint128_t *)((void *)v7 + 16) = *(uint128_t *)a3;
                    v7->f0x20_32 = v1;
                    v7->f0x24_8 = v3;
                    local_88 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    local_98 = *(uint128_t *)a2;
                    sub_141118a30(&local_98, &local_88, local_138, sub_141749ad0, sub_14411b670, v7);
                }
            }
        } else {
            *(uint128_t *)local_138 = *(uint128_t *)a2;
            *(uint128_t *)&local_138[16] = *(uint128_t *)a3;
            *(uint32_u *)&local_138[32] = v1;
            *(uint8_t *)&local_138[36] = v3;
            *(uint8_t *)&local_138[37] = v2;
            sub_141749ad0(v4, __noarg, a3, a4, v5, local_138);
        }
    } else {
        v8 = (struct s_141748ce0_33 *)v4->f0x20_64;
        if (v8 == NULL || (v8->f0x84_8 & 8) == 0) {
            return;
        }
        v9 = sub_14526d350(v4, 1);
        v10 = (uint8_t)sub_141749210(v4->f0x20_64, 0);
        if (((uint8_t)v9 | v10) != 1) {
            return;
        }
        v11 = a5;
        *(ptr_u *)&local_164[4] = a2;
        *(ptr_u *)&local_164[20] = a3;
        sub_14552e9e0(v11, &local_189, &local_18a);
        v12 = sub_144e258f0(v4);
        local_188 = 0;
        *(uint64_u *)&local_164[12] = v12;
        v13 = v4->f0x30_8;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            if (v13 == 4) {
                sub_1417492f0(v4, 0, &local_188);
            }
        } else if (((uint32_t)28 >> ((uint32_t)v13 & 0x1f)) & 1) {
            sub_140302820(&local_188, v11);
        }
        if (__builtin_expect(!!(v10 != 0), 0)) {
            sub_14411b700(local_148, v4->f0x20_64);
            v14 = *(uint32_u *)&local_148[8];
            *(uint64_u *)&local_184[20] = v14;
            if (v14 != 0) {
                v15 = local_18a;
                v16 = local_189;
                v17 = *(uint64_u *)local_148;
                v18 = local_188;
                *(uint64_u *)&local_184[4] = 0;
                v19 = v15 & 1;
                v20 = v16 & 1;
                *(uint64_u *)&local_184[12] = v17;
                do {
                    v21 = *(ptr_u *)(*(uint64_u *)&local_184[12] + (*(uint64_u *)&local_184[4] << 3));
                    if (v21->f0x8_32 != 0) goto continue_b28;
                    v22 = v21->f0x14_32;
                    if (v22 == 0) goto continue_b28;
                    v23 = (void *)v21->f0x18_64;
                    v24 = ((uint64_t)v22 << 4) + ((uint64_t)v22 << 5);
                    do {
                        v25 = v23 + 36;
                        sub_140057720(*(uint64_u *)&local_164[12], *(uint32_u *)v25, local_184, local_164);
                        if ((uint8_t)sub_14404a2a0((__clobbered_rcx & 0xffffffffffffff00) | v21->f0x20_8, v4, v18, *(uint32_u *)v25, v20, v19, 0.0f >= *(float_u *)local_184) != 0) {
                            v26 = *(ptr_u *)&local_164[4];
                            *(ptr_u *)local_138 = v4;
                            *(ptr_u *)&local_138[8] = v21;
                            *(ptr_u *)&local_138[16] = v23;
                            v27 = a7;
                            *(uint128_t *)&local_138[32] = *(uint128_t *)v26;
                            *(uint32_u *)&local_138[48] = v18;
                            *(uint32_u *)&local_138[52] = v1;
                            *(uint8_t *)&local_138[56] = v27;
                            sub_143384230(local_138);
                        }
                        v23 = v23 + 48;
                        v24 = v24 - 48;
                    } while (v24 != 0);
                continue_b28:
                    v28 = *(uint64_u *)&local_184[4] + 1;
                    *(uint64_u *)&local_184[4] = v28;
                } while (v28 != *(uint64_u *)&local_184[20]);
            }
        }
        if ((uint8_t)v9 == 0) {
            return;
        }
        sub_145335be0(local_148, v4);
        v29 = *(uint32_u *)&local_148[8];
        *(uint64_u *)&local_184[4] = v29;
        if (v29 == 0) {
            return;
        }
        v30 = local_188;
        v31 = local_18a & 1;
        v32 = local_189 & 1;
        *(uint64_u *)&local_184[20] = *(uint64_u *)local_148;
        *(uint8_t *)&local_184[12] = v31;
        v33 = 0;
        do {
            v34 = (void *)a8;
            v35 = *(ptr_u *)(*(uint64_u *)&local_184[20] + (v33 << 3));
            if (((v35 == v34) | (v34 == NULL)) != 1 || v35->f0xc_32 != 1) goto continue_b19;
            v36 = v35->f0x2c_32;
            if (v36 == 0) goto continue_b19;
            v37 = (void *)v35->f0x30_64;
            v38 = (uint64_t)v36 << 6;
            do {
                v39 = v37 + 36;
                sub_140057720(*(uint64_u *)&local_164[12], *(uint32_u *)v39, local_184, local_164);
                v40 = a10;
                if ((uint8_t)sub_141749250((__clobbered_rcx & 0xffffffffffffff00) | v35->f0x38_8, v4, v30, *(uint32_u *)v39, v32, *(uint8_t *)&local_184[12], 0.0f >= *(float_u *)local_184, v40) != 0) {
                    v41 = *(ptr_u *)&local_164[4];
                    *(ptr_u *)local_138 = v4;
                    *(uint64_u *)&local_138[24] = 0;
                    *(ptr_u *)&local_138[8] = v35;
                    *(ptr_u *)&local_138[16] = v37;
                    v42 = *(ptr_u *)&local_164[20];
                    *(uint128_t *)&local_138[112] = *(uint128_t *)v41;
                    v43 = a7;
                    *(uint128_t *)&local_138[128] = *(uint128_t *)v42;
                    *(uint32_u *)&local_138[144] = v30;
                    *(uint32_u *)&local_138[148] = v1;
                    *(uint8_t *)&local_138[152] = v43;
                    *(uint8_t *)&local_138[153] = v40;
                    sub_141749350(local_138);
                }
                v37 = v37 + 64;
                v38 = v38 - 64;
            } while (v38 != 0);
        continue_b19:
            v33 = v33 + 1;
        } while (v33 != *(uint64_u *)&local_184[4]);
    }
    return;
}

int8_t sub_141749210(void *a1, uint32_t a2)
{
    struct s_141749210_32 *v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = (struct s_141749210_32 *)sub_144e8f430(a1 + 16, *(uint32_u *)&g_1499f780c);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = v1->f0x20_32;
            return (v2 >> (a2 & 0x1f)) & 1;
        }
    }
    return 0;
}

int32_t sub_141749250(uint32_t a1, struct s_143354290_0 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v3, v4;

    v1 = a8;
    v2 = a6;
    v3 = a7;
    v4 = a5;
    if (__builtin_expect(!!((((uint8_t)a1 >> 4) & (v4 ^ 1)) != 0 || (((uint8_t)a1 >> 5) & v4) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((v3 & ((int8_t)a1 < 0)) != 0), 1)) {
        return 0;
    }
    if ((((uint8_t)a1 >> 6) & v2) != 0) {
        return 0;
    }
    if (v1 != 0) {
        return (uint32_t)((a4 == a3) | (a4 == 0));
    }
    if (((((uint8_t)a1 & 2) >> 1) | (a3 == a4)) != 0) {
        return 1;
    }
    if (((uint8_t)a1 & 4) != 0) {
        if ((uint8_t)sub_143354290(a2, a3, a4) != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1417492f0(void *a1, uint32_t a2, void *a3)
{
    struct s_140a61320_0 *v1;

    v1 = (struct s_140a61320_0 *)VCALL(a1, 21)(a1);
    if (v1 == NULL) {
        return sub_1405f0b70(VCALL(a1, 22)(a1), a2, a3);
    }
    return sub_140a61320(v1, a2, a3);
}

void sub_141749350(struct s_141749350_0 *a1)
{
    v256_t v1, v16, v42, v44, v45, v46;
    struct s_141749350_32 *v2;
    struct s_141749350_33 *v3;
    struct s_1400579e0_0 *v4;
    uint64_t v5, v6, v24, v25, v41, v52, v58;
    uint128_t v7, v8, v9, v15, v17, v18, v19, v21, v22, v23, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v47, v51;
    float v10, v40;
    uint8_t v11, v12, v26;
    uint32_t v13, v20, v27, v43, v48, v49, v50, v54, v55, v56, v57;
    struct s_141749350_34 *v14;
    struct s_14108d630_2 *v53;
    uint32_t local_428;
    uint8_t local_424[12];
    uint128_t local_418;
    uint8_t local_3fc[4];
    uint8_t local_3f8[64];
    uint8_t local_3b8[64];
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint8_t local_328[80];
    uint8_t local_2d0[12];
    uint8_t local_2c0[8];
    uint8_t local_2b8[64];
    uint8_t local_278[200];
    uint8_t local_1b0[77];
    uint8_t local_158[24];
    uint128_t local_138;

    v1 = *(v256_u *)((void *)a1 + 32);
    v2 = (struct s_141749350_32 *)a1->f0x8_64;
    v3 = (struct s_141749350_33 *)a1->f0x10_64;
    v4 = (struct s_1400579e0_0 *)a1->f0x0_64;
    v5 = a1->f0x18_64;
    *(v256_u *)&local_328[48] = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&local_328[16] = v1;
    v6 = (v2->f0x38_8 & 8) == 0 ? (uint64_t)v3 + 32 : (uint64_t)a1 + 144;
    if (v4 == NULL) {
        return;
    }
    v7 = *(uint128_t *)((void *)a1 + 96);
    v8 = *(uint128_t *)((void *)a1 + 112);
    v9 = *(uint128_t *)((void *)a1 + 128);
    v10 = a1->f0x94_f32;
    v11 = a1->f0x98_8;
    v12 = a1->f0x99_8;
    v13 = *(uint32_u *)v6;
    if ((uint8_t)sub_1400583f0(v2->f0x10_32, v4) == 0) {
        return;
    }
    v14 = (struct s_141749350_34 *)sub_141749a60(v2->f0x0_32);
    if (v14 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e8f1b0(v4, v14) == 0) {
        return;
    }
    if (v11 == 0 || v14->f0x7a_8 == 1) {
        if (v12 != 0) {
            if (v14->f0x7d_8 != 0) {
                return;
            }
        } else if (v14->f0x7c_8 != 0) {
            return;
        }
        if (v14->f0x60_f32 > v10) {
            return;
        }
        v15 = *(uint128_t *)v3;
        *(uint64_u *)&local_424[4] = v5;
        if (v5 != 0) {
            v16 = *(v256_u *)&local_328[16];
            *(v256_u *)&local_3f8[32] = *(v256_u *)&local_328[48];
            *(v256_u *)local_3f8 = v16;
            v17 = rcpps(v7);
            v18 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17);
            v19 = v_fmul32x4(v18, *(uint128_u *)local_3f8);
            *(uint128_t *)local_3f8 = v19;
            *(uint128_t *)&local_3f8[16] = v_fmul32x4(v18, *(uint128_u *)&local_3f8[16]);
            *(uint128_t *)&local_3f8[32] = v_fmul32x4(v18, *(uint128_u *)&local_3f8[32]);
            v20 = 0xffffffff;
        } else {
            v21 = *(uint128_t *)((void *)v4 + 80);
            v7 = v_fadd32x4(v_shuffle32x4(v21, v_shuffle32x4(v21, *(uint128_u *)((void *)v4 + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(v256_u *)local_3f8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_3f8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_3f8 = 0x3f800000;
            *(uint32_u *)&local_3f8[20] = 0x3f800000;
            *(uint32_u *)&local_3f8[40] = 0x3f800000;
            v20 = (uint32_t)sub_140057c80(local_3f8, v4, v13, 0, 0);
            v19 = *(uint128_t *)local_3f8;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) == 0) {
            return;
        }
        v22 = v_fmul32x4(v7, v15);
        if (((~v14->f0x79_8 | v12) & 1) != 0) {
            v23 = (uint32_t)v22;
            v8 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), *(uint128_u *)&local_3f8[32], v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), *(uint128_u *)&local_3f8[16], v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v19, *(uint128_u *)&local_3f8[48])));
        }
        if ((uint8_t)sub_1400579e0(v4, v13) != 0) {
            v24 = v14->f0x8_32 != 0;
            v25 = (v24 << 2) + 4;
        } else {
            v25 = 4;
            v24 = 0;
        }
        v26 = v14->f0x19_8;
        v27 = *(uint32_u *)((void *)v14 + v25);
        *(uint128_t *)local_328 = v8;
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_328, v26,   &v28);
        if (__builtin_expect(!!((uint8_t)sub_140057660(v27, (void *)v14 + 88, v28, 0) == 0), 1)) {
            return;
        }
        local_428 = v20;
        *(v256_u *)local_3b8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_3b8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_3b8 = 0x3f800000;
        *(uint32_u *)&local_3b8[20] = 0x3f800000;
        *(uint32_u *)&local_3b8[40] = 0x3f800000;
        if (__builtin_expect(!!(v14->f0x79_8 == 1), 0)) {
            local_338 = v8;
            local_378 = v9;
            sub_140684530(local_278, &local_338, &local_378);
            sub_14095b370(local_3b8, local_3f8, local_278);
        } else {
            v29 = *(uint128_t *)((void *)v3 + 16);
            v30 = v3->f0x1c_32;
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = v_fadd32x4(v29, v29);
            v33 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
            v34 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
            v35 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
            v36 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
            v37 = v_fmuladd32x4(v34, v32, v_fmul32x4(v35, v31));
            v38 = v_fmuladd32x4(v_fneg32x4(v31), v36, v_fmul32x4(v33, v32));
            v39 = v_fmuladd32x4(v_fneg32x4(v36), v34, v_fneg32x4(v_fmuladd32x4(v33, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_3b8 = v_shuffle32x4(v38, v_shuffle32x4(v39, v37, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_3b8[16] = v_shuffle32x4(v37, v_shuffle32x4(v38, v39, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_3b8[32] = v_shuffle32x4(v39, v_shuffle32x4(v37, v38, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_3b8[48] = v22;
        }
        v40 = v3->f0x28_f32;
        if (v14->f0x7b_8 != 0) {
            v40 = v40 * as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
        }
        *(uint32_u *)local_424 = 0;
        sub_144e8f280(v4, local_3fc, local_424);
        sub_144e8f5c0(&local_418, v14->f0x1b_8, v2, v3);
        if (v14->f0x1c_8 == 1) {
            sub_141852910(&local_348, *(uint64_u *)&local_424[4], v4);
            local_418 = v_fmul32x4(v_shuffle32x4(local_348, 0x3f800000, 0, 1, 2, 4), local_418);
        }
        *(uint32_u *)&local_278[8] = 0;
        *(uint64_u *)&local_278[192] = 8;
        *(ptr_u *)&local_158[16] = &local_138;
        *(uint64_u *)local_158 = 1;
        local_138 = u128(0x8080808080808080, 0x8080808080808080);
        v41 = sub_144e8fa90(v4, v2);
        v42 = *(v256_u *)&local_3f8[32];
        *(uint64_u *)local_278 = v41;
        v43 = local_428;
        *(uint32_u *)&local_278[8] = v27;
        *(ptr_u *)&local_278[16] = v4;
        v44 = *(v256_u *)local_3f8;
        v45 = *(v256_u *)local_3b8;
        *(uint32_u *)&local_278[24] = v43;
        *(v256_u *)&local_278[64] = v42;
        v46 = *(v256_u *)&local_3b8[32];
        *(v256_u *)&local_278[32] = v44;
        *(v256_u *)&local_278[96] = v45;
        *(v256_u *)&local_278[128] = v46;
        v47 = local_418;
        *(uint128_t *)&local_278[160] = v8;
        *(uint128_t *)&local_278[176] = v47;
        *(uint64_u *)local_2d0 = v3->f0x38_64;
        v48 = v3->f0x34_32;
        *(uint32_u *)&local_2d0[8] = v48;
        sub_144e8f9c0(local_2c0, v4, local_2d0);
        v49 = *(uint32_u *)local_2c0;
        v50 = *(uint32_u *)&local_2c0[4];
        if (((v49 > 8) | (v50 == 0)) == 0) {
            memcpy(local_1b0, local_2b8, (uint64_t)v50 << 3);
        }
        *(uint32_u *)&local_278[192] = v49;
        *(uint32_u *)&local_278[196] = v50;
        *(float_u *)&local_1b0[64] = v40;
        *(uint32_u *)&local_1b0[68] = (uint32_t)sub_144e8f130(v10, v14->f0x60_32, v14->f0x64_32);
        v51 = sub_144e8f130(*(uint32_u *)local_424, v14->f0x68_32, v14->f0x6c_32);
        v52 = *(uint64_u *)&local_424[4];
        *(uint32_u *)&local_1b0[72] = v51;
        *(uint8_t *)&local_1b0[76] = v52 == 0;
        sub_140057f40(local_158, v14, v2->f0x1c_32, v2->f0x20_64, (uint8_t)v24);
        if (v14->f0x78_8 == 0) {
            v53 = NULL;
        } else {
            v53 = *(ptr_u *)&local_278[16];
        }
        v54 = v14->f0x70_32;
        v55 = *(uint32_u *)&local_278[8];
        local_358 = *(uint128_t *)&local_278[160];
        if ((uint8_t)sub_141325980(v55, 0, v53, &local_358, v54) == 0) {
            if ((uint8_t)sub_141749d20(local_278) != 0) {
                v56 = v14->f0x74_32;
                v57 = *(uint32_u *)&local_278[8];
                local_368 = *(uint128_t *)&local_278[160];
                sub_14108d630(v57, 0, v53, &local_368, v56);
            }
        }
        sub_140b6c530(local_158);
        v58 = *(uint64_u *)&local_158[16];
        if (((v58 == 0) | ((uint64_t)&local_138 == v58)) == 0) {
            sub_144d9c130(v58);
        }
    }
    return;
}

void *sub_141749a60(uint32_t a1)
{
    int16_t v1;
    struct s_141749a60_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1499ab878;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499ab870;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_141749a60_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void sub_141749ad0(struct s_141749ad0_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct s_141749ad0_32 *v1;
    struct s_141749ad0_33 *v2;
    uint32_t v3, v4, v6, v7, v11, v14;
    struct s_141749ad0_34 *v5;
    uint64_t v8, v9, v13, v16, v19;
    struct s_141749ad0_35 *v10;
    void *v12, *v15, *v17;
    uint128_t v18;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[12];
    uint8_t local_f8[32];
    uint8_t local_d8[122];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_141749ad0_32 *)a6;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141749ad0_33 *)a1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x84_8 & 8) == 0) {
        return;
    }
    if ((uint8_t)sub_14526d350(a1, 1) == 0) {
        return;
    }
    v3 = a5;
    if (a1->f0x128_16 > v3) {
        v4 = *(uint32_u *)(a1->f0x120_64 + ((uint64_t)v3 << 2));
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)&g_14abbe2e8;
            v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
            if ((~v6 & v5->f0x30_32) == 0) {
                if ((v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5->f0x0_64 != 0) {
                    return;
                }
            }
        }
    }
    sub_145335be0(local_108, a1);
    v7 = *(uint32_u *)&local_108[8];
    local_118 = v7;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        return;
    }
    v8 = *(uint64_u *)local_108;
    v9 = (uint64_t)v3 << 6;
    local_130 = 0;
    local_120 = v8;
    local_110 = (uint64_t)v1 + 16;
    do {
        v10 = *(ptr_u *)(local_120 + (local_130 << 3));
        v11 = v10->f0x2c_32;
        local_128 = (uint64_t)v10;
        if (v11 == 0) goto continue_b20;
        v12 = *(ptr_u *)(local_128 + 48);
        v13 = (uint64_t)v11 << 6;
        do {
            if (*(uint32_u *)(local_128 + 12) != 1) goto continue_b19;
            v14 = *(uint32_u *)(v12 + 32);
            if (v14 == 0x6686685c || v14 == 0) {
                v15 = (void *)(*(uint64_u *)(a1->f0x110_64 + 144) + v9);
                sub_144d9d730(v15, local_d8);
                v16 = local_128;
                *(ptr_u *)local_f8 = a1;
                *(uint64_u *)&local_f8[8] = v16;
                *(ptr_u *)&local_f8[16] = v12;
                *(ptr_u *)&local_f8[24] = v15;
                v17 = (void *)local_110;
                v18 = v_shuffle32x4((uint128_t)*(uint32_u *)(v15 + 48), (uint128_t)*(uint32_u *)(v15 + 56), 0, 4, 2, 3);
                *(uint128_t *)&local_d8[64] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v18, v18, 0, 0, 5, 4));
                *(uint128_t *)&local_d8[80] = *(uint128_t *)v1;
                *(uint128_t *)&local_d8[96] = *(uint128_t *)v17;
                *(uint32_u *)&local_d8[112] = 0;
                *(uint32_u *)&local_d8[116] = v1->f0x20_32;
                *(uint8_t *)&local_d8[120] = v1->f0x24_8;
                *(uint8_t *)&local_d8[121] = v1->f0x25_8;
                sub_141749350(local_f8);
            }
        continue_b19:
            v12 = v12 + 64;
            v13 = v13 - 64;
        } while (v13 != 0);
    continue_b20:
        v19 = local_130 + 1;
        local_130 = v19;
    } while (v19 != local_118);
    return;
}

int8_t sub_141749d20(struct s_141749d20_0 *a1)
{
    struct s_141749d20_32 *v1;
    float v2;
    uint64_t v3, v12, v13, v14, v15;
    struct s_141749d20_33 *v4;
    uint8_t v5;
    struct s_141749d20_34 *v6;
    uint32_t v7, v9, v10, v11, v17;
    void *v8, *v16;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (struct s_141749d20_32 *)sub_14108d5b0(a1->f0x8_32, 0);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    if (__builtin_expect(!!(a1->f0x114_8 != 1), 0)) {
        sub_144e911f0(v1, local_48, (void *)a1 + 32);
    } else {
        sub_144e90590(v1, a1->f0x10_64, a1->f0x18_32, 0, 0);
    }
    sub_140b6c670(v1, (void *)a1 + 96);
    local_58 = *(uint128_t *)((void *)a1 + 176);
    sub_144e90470(v1, &local_58);
    sub_144e90380(v1, a1->f0xbc_32);
    sub_144e90490(v1, (void *)a1 + 192);
    v2 = a1->f0x108_f32;
    v1->f0x35c_32 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x42480000, as_u32(f32_min_x86(50.0f, v2)), 0, 32);
    v3 = a1->f0x0_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (struct s_141749d20_33 *)a1->f0x10_64;
        if (v4 != NULL) {
            v5 = v4->f0x30_8;
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
            v7 = (uint32_t)(((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            sub_140071290(v1, v3, (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000));
        }
    }
    sub_144e90390(v1, 0xb05d6c92, a1->f0x10c_32);
    sub_144e90390(v1, 0xa53f2e56, a1->f0x110_32);
    v9 = a1->f0x120_32 << 4;
    v8 = (void *)a1->f0x130_64;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v10 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v10 >> 4) * 144 + (v10 & 0xf)))) break;
            v11 = v10 + 1;
            if (v9 == v11) {
                v10 = v9;
                break;
            }
            v10 = v11;
        }
    }
    v12 = (uint64_t)v9 * 9;
    v13 = (uint64_t)(v10 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3);
    if (v13 == v12) {
        sub_140b6c9d0(v1);
        return v1 != NULL;
    }
    v14 = v12 + 16;
    v15 = v13 + 16;
    do {
        v16 = v8 + v15;
        sub_144e90390(v1, *(uint32_u *)v16, *(uint32_u *)(v16 + 4));
        if (v10 == v9) {
            v17 = v9;
            goto continue_b18;
        }
        v17 = v10 + 1;
        for (;;) {
            if (v17 >= v9) {
                if (__builtin_expect(!!(v17 == v9), 1)) {
                    v17 = v9;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) break;
            v17 = v17 + 1;
        }
    continue_b18:
        v15 = (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 16;
        v10 = v17;
    } while (v15 != v14);
    sub_140b6c9d0(v1);
    return v1 != NULL;
}

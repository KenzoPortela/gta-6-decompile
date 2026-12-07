#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417f30.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/system/system_140679b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_14095ca20.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140d10a30.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fc6850.h"
#include "americas/src/sub_story/game/peds/peds_142007160.h"
#include "americas/src/sub_story/game/peds/peds_143202fb0.h"
#include "americas/src/sub_story/game/peds/peds_143202ff0.h"
#include "americas/src/sub_story/game/peds/peds_1432031a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144edd2a0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/system/system_145125400.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/peds/peds_145384c10.h"
#include "americas/src/sub_story/game/scene/scene_145384e50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456eb1c0.h"

void sub_1406e55d0(struct s_1406e55d0_0 *a1)
{
    sub_1406e55f0((void *)a1 + 8320, a1->f0x8_64 & 0xfffffffffffffff0); return;
}

void sub_1406e55f0(struct s_1406e5650_0 *a1, struct s_1406e55f0_1 *a2)
{
    struct s_14004d4a0_0 *v1;

    v1 = (struct s_14004d4a0_0 *)sub_144e6e9f0(sub_144e6ea40(a2->f0x9c_32));
    sub_1406e5780(a1, a2, v1);
    sub_1406e5650(a1, a2, v1);
    sub_1406e6730(a1, a2, v1); return;
}

void sub_1406e5650(struct s_1406e5650_0 *a1, struct s_1406e5650_1 *a2, struct s_14004d4a0_0 *a3)
{
    uint32_t v1, v3, v4, v6;
    struct s_1406e5650_32 *v2;
    uint64_t v5;
    uint8_t v7;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return;
    }
    v2 = (struct s_1406e5650_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x1b8_32;
    v4 = v2->f0x14_32;
    if ((uint8_t)sub_140005970(v3) != 0 && (a1->f0x8_8 & 0x20) != 0) {
        ((void (*)(FD_ANYARGS))sub_143202ff0)(a1, a2, a3, v2,   &v5);
    } else {
        if ((uint8_t)sub_145090400(v3) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1401781c0(v3) != 0), 0)) {
                if ((uint8_t)sub_140d11070(a2) == 0) {
                    sub_1400b25e0(a3, 0x6087b251f);
                    sub_1402191e0(a3, 0x6f052453e);
                    ((uint64_t (*)(FD_ANYARGS))sub_1402191e0)(a3, 0x7c784639,   &v5);
                    v6 = a1->f0x10_32;
                    if (v6 == 5) goto L_b6;
                    if ((a1->f0x8_8 & 0x20) != 0) {
                        ((__regs_t (*)(FD_ANYARGS))sub_140a00f00)(v2, v6, 0, 0,   &v5);
                    }
                    a1->f0x10_32 = 5;
                    goto L_b6;
                }
            }
        }
        v5 = sub_145384c10(a2, 0, 1);
        if ((uint8_t)v5 != 0) {
            ((void (*)(FD_ANYARGS))sub_1406e70f0)(a2->f0x9c_32,   &v5);
        }
    }
L_b6:
    v7 = a1->f0x8_8;
    a1->f0x8_8 = (v7 & 0xfb) | ((uint8_t)(((v5 & 0xffffffffffffff00) | v7) << 1) & 4);
    a1->f0x1c_32 = v4;
    return;
}

void sub_1406e5780(struct s_1406e5780_0 *a1, struct s_1406e5780_1 *a2, struct s_14004d4a0_0 *a3)
{
    uint64_t v1, v2, v14, v15, v24;
    uint8_t v3, v4, v7, v9, v18, v20, v21, v25, v27, v28;
    uint32_t v5, v11, v13, v16, v17, v19;
    void *v6, *v10, *v12, *v22;
    struct s_1406e5780_32 *v8;
    bool v23, v26;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = sub_145268800(a2);
    v3 = (a1->f0x8_8 & 0xfd) | ((uint8_t)v2 << 1);
    v4 = v3;
    a1->f0x8_8 = v3;
    v5 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v5) != 0), 0)) {
        v6 = (void *)sub_144f3a1d0(v5);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = (struct s_1406e5780_32 *)sub_144f3a100(v6, 0, 0);
            v9 = a1->f0x8_8;
            v4 = v9;
            if (((v8 == NULL) | ((v9 & 2) == 0)) == 0) {
                v10 = (void *)v8->f0x28_64;
                v11 = *(uint32_u *)&g_149fefaf8;
                local_5c = 0x5c66421b;
                if (v11 == 0) {
                    v7 = 0;
                    v4 = a1->f0x8_8;
                } else {
                    v12 = *(ptr_u *)&g_149fefb00;
                    v13 = v11 - 1;
                    v14 = v13 & 0x5c66421b;
                    for (;;) {
                        v15 = v14 << 3;
                        v16 = *(uint32_u *)(v12 + v15);
                        if (v16 == 0) {
                            v7 = 0;
                            break;
                        }
                        if (v16 != 0x5c66421b) goto continue_1406e59a2;
                        sub_14013dc10(&g_149fefaf8, local_58, &local_5c);
                        v17 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                        if ((int32_t)v17 < 0) {
                            v4 = (uint8_t)(uint64_t)local_58;
                            v7 = 0;
                            break;
                        }
                        v4 = (uint8_t)(uint64_t)local_58;
                        v7 = ((*(uint32_u *)(v10 + ((uint64_t)(v17 >> 5) << 2) + 24) >> (v17 & 0x1f)) & 1) << 1;
                        break;
                    continue_1406e59a2:
                        v14 = (uint32_t)((v15 + 8) >> 3) & v13;
                    }
                    v4 = a1->f0x8_8;
                }
            } else {
                v7 = 0;
            }
        }
        v18 = (v4 & 0xfd) | v7;
        a1->f0x8_8 = v18;
        v19 = a2->f0x9c_32;
        v4 = v18;
    } else {
        v19 = v5;
    }
    v20 = (uint8_t)sub_144edd2a0(v19) == 0 ? (uint32_t)(v4 & 2) : 2;
    v21 = v20 != 0;
    a1->f0x8_8 = (uint8_t)(v20 == 0 ? 0 : (uint32_t)((v4 & 4) == 0)) | (v4 & 0xfc) | v20;
    v22 = (void *)(v1 + 440);
    v23 = *(int8_t *)v22 < 0;
    v24 = ((int32_t (*)(FD_ANYARGS))sub_145384c10)(a2, 1, 0, __noarg);
    if (*(int8_t *)v22 < 0) {
        v25 = (*(uint8_t *)(v1 + 444) & 0xf0) != 0;
    } else {
        v25 = 0;
    }
    v26 = (uint8_t)v24 != 0;
    if (v26) {
        v27 = v23 | v21 | v25;
        v28 = v27;
        if (v27 == 1) {
            *(uint8_t *)local_58 = 1;
            sub_140264ac0(a3, 0xb5ec3e7c, local_58, 2);
        }
        *(uint8_t *)local_58 = 1;
        sub_140264ac0(a3, 0x7ec24e58, local_58, 2);
    } else {
        v28 = 0;
    }
    if ((uint8_t)sub_145384c10(a2, 1, 1) != 0) {
        if ((uint8_t)sub_1406e71a0(a2) != 0) {
            *(uint8_t *)local_58 = 1;
            sub_140264ac0(a3, 0xd2935538, local_58, 2);
        }
    }
    *(uint8_t *)local_58 = 0;
    sub_14004d4a0(a3, 0x85f13c30, local_58);
    a1->f0x8_8 = (a1->f0x8_8 & 0xdf) | (uint8_t)(v26 ? 32 : (v28 != 0 ? 32 : (uint32_t)(uint8_t)(*(uint8_t *)local_58 << 5)));
    return;
}

uint64_t sub_1406e5a30(struct s_1406e5a30_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v10, v12, v20;
    struct s_1406e5a30_33 *v3;
    struct s_1406e5a30_35 *v4;
    uint8_t v5;
    uint128_t v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50;
    int16_t v11;

    v1 = a1->f0x48_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)), 1)) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            v4 = *(ptr_u *)(v3->f0x8_64 + 32);
            if (v4 == NULL) {
                v5 = v1 == 0;
                v6 = 0x3f800000;
                v7 = u128(0x3f800000, 0x0);
                v8 = 0x3f80000000000000;
                v9 = 0;
                v10 = v1;
            } else {
                v5 = 1;
                if (v4->f0x10_8 != 6) {
                    v6 = 0x3f800000;
                    v7 = u128(0x3f800000, 0x0);
                    v8 = 0x3f80000000000000;
                    v9 = 0;
                    v10 = v1;
                } else {
                    v11 = a1->f0x4c_16;
                    if (v11 == 0xfffe) {
                        v6 = 0x3f800000;
                        v7 = u128(0x3f800000, 0x0);
                        v8 = 0x3f80000000000000;
                        v9 = 0;
                        v10 = v11;
                    } else {
                        v10 = sub_1403dc2f0(v3, v11);
                        if ((uint16_t)v10 == 0xffff) {
                            v5 = 0;
                            v6 = 0x3f800000;
                            v7 = u128(0x3f800000, 0x0);
                            v8 = 0x3f80000000000000;
                            v9 = 0;
                        } else if ((uint16_t)v10 >= v4->f0x9a_16) {
                            v5 = 0;
                            v6 = 0x3f800000;
                            v7 = u128(0x3f800000, 0x0);
                            v8 = 0x3f80000000000000;
                            v9 = 0;
                        } else {
                            v10 = (uint32_t)(uint16_t)v10 << 6;
                            v12 = v4->f0x78_64 + v10;
                            v6 = *(uint128_t *)v12;
                            v7 = *(uint128_t *)(v12 + 32);
                            v8 = *(uint128_t *)(v12 + 16);
                            v9 = *(uint128_t *)(v12 + 48);
                        }
                    }
                }
            }
            if (v5 == 0) {
                *(uint128_t *)a2 = *(uint128_t *)a1;
                return v10;
            }
            v13 = *(uint128_t *)((void *)v3 + 128);
            v14 = *(uint128_t *)((void *)v3 + 80);
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v13);
            v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v18 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17);
            v19 = v_fround_rtz32x4(v_fmul32x4(v16, v18));
            v20 = v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
            v21 = ((uint128_t)v20 << 64) | v20;
            v22 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v21, 0, 1, 2, 4);
            v23 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = v_shuffle32x4(0, *(uint128_u *)((void *)v3 + 96), 4, 5, 6, 3);
            v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
            v29 = rcpps(v28);
            v30 = v_select32x4(v_fcmp_oeq32x4(v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29));
            v31 = v_fmul32x4(v30, v6);
            v32 = v_fmul32x4(v30, v7);
            v33 = v_fmul32x4(v30, v8);
            v34 = (uint32_t)v31;
            v35 = (uint32_t)v33;
            v36 = (uint32_t)v32;
            v37 = (uint32_t)v9;
            v38 = v_shuffle32x4(0, *(uint128_u *)((void *)v3 + 112), 4, 5, 6, 3);
            v39 = v_fmuladd32x4(v38, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v22)));
            v40 = v_shuffle32x4(v39, v21, 0, 1, 2, 4);
            v41 = v_fround_rtz32x4(v_fmul32x4(v40, v18));
            v42 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
            v43 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v22), 0, 1, 2, 7);
            v44 = v_fmuladd32x4(v38, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v14)));
            v45 = v_shuffle32x4(v_fmuladd32x4(v38, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v14))), 0, 0, 1, 2, 7);
            v46 = v_shuffle32x4(v_fmuladd32x4(v38, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v14))), 0, 0, 1, 2, 7);
            v47 = a1->f0x14_32;
            v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v49 = a1->f0x10_32;
            v50 = a1->f0x18_32;
            *(uint128_t *)a2 = v_fmuladd32x4(v46, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v43))));
            return v10;
        }
    }
    if (v1 != 0) {
        v10 = v1;
        *(uint128_t *)a2 = *(uint128_t *)a1;
        return v10;
    }
    v43 = 0;
    v44 = 0x3f800000;
    v45 = 0x3f80000000000000;
    v46 = u128(0x3f800000, 0x0);
    v10 = v1;
    v47 = a1->f0x14_32;
    v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v49 = a1->f0x10_32;
    v50 = a1->f0x18_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v46, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v43))));
    return v10;
}

float sub_1406e5e10(struct s_1406e6040_0 *a1)
{
    uint128_t v1, v2, v3, v4;

    v1 = sub_1406e6040(a1);
    v2 = *(uint128_t *)((void *)a1 + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    return f32_fma(as_f32((uint32_t)v1), -0.5f, as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)));
}

int32_t sub_1406e5e60(void *a1, uint16_t a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_1406e5f20_0 *v2;

    v1 = a5;
    v2 = (struct s_1406e5f20_0 *)sub_1406e5ea0(a1, a2, a3, 0);
    if (v2 == NULL) {
        return 0;
    }
    return ((int8_t (*)(FD_ANYARGS))sub_1406e5f20)(v2, a4, v1, 0);
}

void *sub_1406e5ea0(void *a1, uint16_t a2, void *a3, void *a4)
{
    struct s_1406e5ea0_32 *v1;
    uint64_t v2;
    struct s_1406e5ea0_33 *v3;
    uint32_t v4, v5, v6;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1 + (v2 << 3));
        if (v3 == NULL) goto continue_1406e5eff;
        v4 = v3->f0x10_32;
        if (v4 == 0x1ffff) goto continue_1406e5eff;
        v5 = v4 & 0x1ffff;
        v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v1->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v4 & 0xfffe0000) || v5 * v1->f0x8_32 + v1->f0x0_64 != (uint64_t)a3) goto continue_1406e5eff;
        if (a4 == NULL) {
            return (void *)v3;
        }
        *(uint32_u *)a4 = v2;
        return (void *)v3;
    continue_1406e5eff:
        v2 = v2 + 1;
    } while (a2 != v2);
    return NULL;
}

int8_t sub_1406e5f20(struct s_1406e5f20_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v5;
    struct s_1406e5f20_32 *v3;
    void *v6, *v7;
    uint64_t v8;
    uint32_t local_1c;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_1406e5fc0(&local_1c, a2);
        v1 = local_1c;
        return (a1->f0x18_32 & v1) != 0;
    }
    v2 = a1->f0x10_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0) {
        if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v7 = v6 + v4 * v3->f0x8_32;
                v8 = sub_144e23940(*(uint32_u *)(v7 + 156));
                if (__builtin_expect(!!((uint8_t)sub_145125400(v7, (uint32_t)v8) == 0), 1)) {
                    a2 = (uint32_t)a2;
                    sub_1406e5fc0(&local_1c, a2);
                    v1 = local_1c;
                    return (a1->f0x18_32 & v1) != 0;
                }
            }
        }
    }
    return 0;
}

void sub_1406e5fc0(void *a1, uint64_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)a1;
    } else {
        v1 = 0;
    }
    *(uint32_u *)a1 = ((v1 & 0xeffffdfd) | 0x10000002) ^ (((-(uint32_t)(uint8_t)a2 ^ v1) & 8) | (v1 & 0x1f801d4)) ^ 0x1f803d4;
    return;
}

float sub_1406e6040(struct s_1406e6040_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1406e6040_35 *v3;
    float v4, v5;
    uint32_t local_1c;

    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        v2 = 1;
    } else {
        sub_14013fb30(sub_144e6e9f0(v1), &local_1c, 0x91936ea7);
        v2 = local_1c == 0x1c2b2213;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_148012698 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148012698);
        if (*(uint32_u *)&g_148012698 == -1) {
            *(uint32_u *)&g_148012694 = (uint32_t)sub_1456eb1c0();
            sub_1455db934(&g_148012698);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1480126a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1480126a0);
        if (*(uint32_u *)&g_1480126a0 == -1) {
            *(uint32_u *)&g_14801269c = (uint32_t)sub_1456eb230();
            sub_1455db934(&g_1480126a0);
        }
    }
    v3 = (struct s_1406e6040_35 *)sub_144e726b0(a1->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = a1->f0x5c_f32 + 1.0f;
    } else {
        v4 = as_f32(v3->f0x30_32);
    }
    v5 = *(float_u *)&g_148012694;
    if (v2 == 0) {
        v4 = v4 * *(float_u *)&g_14801269c / v5;
    }
    return v4 * v5;
}

int32_t sub_1406e6190(struct s_14105cf60_0 *a1)
{
    struct s_1406e6190_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1406e6190_34 *v4;
    uint64_t local_38;

    if (__builtin_expect(!!((uint8_t)sub_1451a5a90(a1) == 0), 1)) {
        return 0;
    }
    if ((uint32_t)sub_14105cf50(a1, &local_38, 5) == 0) {
        return 0;
    }
    v1 = (struct s_1406e6190_32 *)local_38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    v4 = (struct s_1406e6190_34 *)sub_144e59150(v1->f0x9c_32);
    if (v4 == NULL) {
        return v3;
    }
    if (v4->f0x148_32 - 3 <= 0xfffffffd) {
        return v3;
    }
    return 0;
}

int8_t sub_1406e6210(struct s_1406e6210_0 *a1)
{
    uint32_t v1;
    struct s_1406e6210_32 *v2;
    uint64_t v3, v5, v8, v9;
    struct s_140066b50_0 *v4;
    uint8_t v6, v7;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1406e6210_32 *)sub_144d9f7c0(v1);
    v3 = sub_144e6ea40(v1);
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_140066b50_0 *)sub_144e6e9f0(v3);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145126e40((void *)v2 + 8144) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140066b50(v4, 0x85f13c30) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140066b50(v4, 0x50a7be76) != 0) {
        return 0;
    }
    v5 = sub_140066b50(v4, 0xb5ec3e7c);
    v6 = 1;
    if ((uint8_t)v5 != 0 || (v2->f0x1b8_32 & 0x80) != 0) {
        return v6;
    }
    if ((uint8_t)sub_140066b50(v4, 0x556f315b) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140066b50(v4, 0x57fc245b) != 0), 0)) {
        v7 = 0;
    } else {
        v8 = sub_140066b50(v4, 0x157fc245b);
        v7 = (uint8_t)v8 ^ 1;
    }
    v9 = sub_145268800(a1);
    return (uint8_t)v9 | v7;
}

void sub_1406e6310(struct s_1406e6310_0 *a1, void *a2)
{
    uint32_t v1, v4;
    uint128_t v2, v3, v9, v10, v11, v12, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    uint64_t v5, v15, v23;
    struct s_1406e6310_33 *v6;
    struct s_1406e6310_35 *v7;
    uint8_t v8;
    uint16_t v13, v14;

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        v2 = *(uint128_u *)((void *)a1 + 4);
        v3 = a1->f0x0_32;
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(insert128(v3, (uint64_t)v2, 64, 64), v2, 0, 2, 5, 7), v3, 0, 1, 2, 4);
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1411774d0(v1, a1->f0x1c_16) != 0), 0)) {
        v2 = *(uint128_u *)((void *)a1 + 4);
        v3 = a1->f0x0_32;
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(insert128(v3, (uint64_t)v2, 64, 64), v2, 0, 2, 5, 7), v3, 0, 1, 2, 4);
        return;
    }
    v4 = a1->f0x18_32;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v5 + 8) == (uint16_t)(v4 >> 16)) {
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            v7 = *(ptr_u *)(v6->f0x8_64 + 32);
            if (v7 == NULL) {
                v8 = v4 == 0;
                v9 = 0x3f800000;
                v10 = 0x3f80000000000000;
                v11 = u128(0x3f800000, 0x0);
                v12 = 0;
            } else {
                v8 = 1;
                if (__builtin_expect(!!(v7->f0x10_8 != 6), 0)) {
                    v9 = 0x3f800000;
                    v10 = 0x3f80000000000000;
                    v11 = u128(0x3f800000, 0x0);
                    v12 = 0;
                } else {
                    v13 = a1->f0x1c_16;
                    if (__builtin_expect(!!(v13 == 0xfffe), 0)) {
                        v9 = 0x3f800000;
                        v10 = 0x3f80000000000000;
                        v11 = u128(0x3f800000, 0x0);
                        v12 = 0;
                    } else {
                        v14 = (uint16_t)sub_1403dc2f0(v6, v13);
                        if (v14 == 0xffff || v14 >= v7->f0x9a_16) {
                            v8 = 0;
                            v9 = 0x3f800000;
                            v10 = 0x3f80000000000000;
                            v11 = u128(0x3f800000, 0x0);
                            v12 = 0;
                        } else {
                            v15 = v7->f0x78_64 + ((uint32_t)v14 << 6);
                            v9 = *(uint128_t *)v15;
                            v10 = *(uint128_t *)(v15 + 16);
                            v11 = *(uint128_t *)(v15 + 32);
                            v12 = *(uint128_t *)(v15 + 48);
                        }
                    }
                }
            }
            if (v8 == 0) {
                v2 = *(uint128_u *)((void *)a1 + 4);
                v3 = a1->f0x0_32;
                *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(insert128(v3, (uint64_t)v2, 64, 64), v2, 0, 2, 5, 7), v3, 0, 1, 2, 4);
                return;
            }
            v16 = *(uint128_t *)((void *)v6 + 128);
            v17 = *(uint128_t *)((void *)v6 + 80);
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v16);
            v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v21 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20);
            v22 = v_fround_rtz32x4(v_fmul32x4(v19, v21));
            v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
            v24 = ((uint128_t)v23 << 64) | v23;
            v25 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v24, 0, 1, 2, 4);
            v26 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = v_shuffle32x4(0, *(uint128_u *)((void *)v6 + 96), 4, 5, 6, 3);
            v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
            v32 = rcpps(v31);
            v33 = v_select32x4(v_fcmp_oeq32x4(v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32));
            v34 = v_fmul32x4(v9, v33);
            v35 = v_fmul32x4(v10, v33);
            v36 = v_fmul32x4(v33, v11);
            v37 = (uint32_t)v34;
            v38 = (uint32_t)v35;
            v39 = (uint32_t)v36;
            v40 = (uint32_t)v12;
            v41 = v_shuffle32x4(0, *(uint128_u *)((void *)v6 + 112), 4, 5, 6, 3);
            v42 = v_fmuladd32x4(v41, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmuladd32x4(v17, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v25)));
            v43 = v_shuffle32x4(v42, v24, 0, 1, 2, 4);
            v44 = v_fround_rtz32x4(v_fmul32x4(v43, v21));
            v45 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
            v46 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v25), 0, 1, 2, 7);
            v47 = v_fmuladd32x4(v41, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v17)));
            v48 = v_shuffle32x4(v_fmuladd32x4(v41, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v17))), 0, 0, 1, 2, 7);
            v49 = v_shuffle32x4(v_fmuladd32x4(v41, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v17))), 0, 0, 1, 2, 7);
            goto L_b16;
        }
    }
    if (v4 != 0) {
        v2 = *(uint128_u *)((void *)a1 + 4);
        v3 = a1->f0x0_32;
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(insert128(v3, (uint64_t)v2, 64, 64), v2, 0, 2, 5, 7), v3, 0, 1, 2, 4);
        return;
    }
    v46 = 0;
    v47 = 0x3f800000;
    v48 = 0x3f80000000000000;
    v49 = u128(0x3f800000, 0x0);
L_b16:
    v50 = a1->f0x10_32;
    v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v52 = a1->f0x14_32;
    __unknown("unlifted vcvtph2ps",   a1->f0x12_16,   &v53);
    __unknown("unlifted vcvtph2ps",   v50,   &v54);
    __unknown("unlifted vcvtph2ps",   v52,   &v55);
    v56 = (uint32_t)v54;
    v57 = (uint32_t)v53;
    v58 = (uint32_t)v55;
    v59 = v_fmuladd32x4(v49, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v48, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v46))));
    a1->f0x0_64 = v59;
    a1->f0x8_32 = (uint32_t)(v59 >> 64);
    v2 = *(uint128_u *)((void *)a1 + 4);
    v3 = a1->f0x0_32;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(insert128(v3, (uint64_t)v2, 64, 64), v2, 0, 2, 5, 7), v3, 0, 1, 2, 4);
    return;
}

void sub_1406e6730(struct s_1406e6730_0 *a1, struct s_1406e6730_1 *a2, struct s_140066b50_0 *a3)
{
    uint32_t v1, v4, v5, v8, v16, v22, v25;
    struct s_1406e6730_32 *v2;
    struct s_1406e6730_33 *v3;
    struct s_1406e6730_34 *v6;
    uint64_t v7, v15, v18;
    uint8_t v9, v10, v12, v14, v20, v23, v24;
    int8_t v11;
    bool v13;
    uint128_t v17, v19, v21;
    uint8_t local_a9;
    uint8_t local_a8[4];
    uint32_t local_98;
    uint8_t local_88[12];
    uint32_t local_78;

    if ((uint8_t)sub_14044d3a0(a3, 0x443c6121) != 0) {
        if ((uint8_t)sub_140066b50(a3, 0x443c6121) != 0) {
            return;
        }
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1406e6730_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1406e6730_33 *)sub_144eda820(v1);
    if ((v3 == NULL || (v3->f0x368_8 & 2) == 0) && (a1->f0x8_8 & 0x10) == 0) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    v4 = v2->f0x14_32;
    if (v4 > 1) {
        return;
    }
    v5 = v2->f0x18_32;
    if (v5 > 5 || !(((uint32_t)35 >> (v5 & 0x1f)) & 1)) {
        return;
    }
    if ((uint8_t)sub_144f87190(v2->f0xf45_8, 0) != 0) {
        return;
    }
    v6 = (struct s_1406e6730_34 *)((void * (*)(FD_ANYARGS))sub_1450bd950)(v1, 0);
    v7 = sub_142007160(a2, &local_78);
    v8 = local_78;
    v9 = (v8 != 5) & (uint8_t)v7;
    v10 = a1->f0x8_8;
    v11 = v10;
    v12 = ((v6->f0x11_8 & 4) >> 2) | v9;
    v13 = v12 == 0;
    if (v13) {
        if ((v10 & 0x10) == 0) goto L_b27;
        a1->f0x8_8 = v10 & 0x7f;
    } else {
        v14 = v10 & 0x7f;
        v15 = (v7 & 0xffffffffffffff00) | v14;
        a1->f0x8_8 = v14;
        if (v9 != 0) {
            v16 = v8;
            goto L_b23;
        }
    }
    sub_1450bd650(&local_78, a2, 1, 1);
    sub_1450bd650(local_88, a2, 0, 1);
    sub_141fc6850(&local_98, a2, 1);
    v17 = local_78;
    local_a9 = 0;
    if ((uint8_t)sub_140e5d200(a2, 0xf2cec40b, &local_a9) != 0 && local_a9 == 1) {
        sub_141fc6850(local_a8, a2, 2);
        v17 = *(uint32_u *)local_a8;
    }
    *(uint8_t *)local_a8 = 0;
    v18 = sub_140e5d200(a2, 0x363bed95, local_a8);
    v19 = local_98;
    v20 = *(uint8_t *)local_a8;
    ((void (*)(FD_ANYARGS))sub_14095ce50)(a3,   &v15,   &v21);
    if (v13) {
        v16 = 0;
    } else {
        if (((uint8_t)v18 & v20) == 0) {
            v19 = v17;
        }
        v15 = sub_143202fb0(v4, v21, *(uint32_u *)&local_88[8], v19);
        v16 = v15;
    }
L_b23:
    if (v4 != v16) {
        v22 = *(uint32_u *)&g_14abbef40;
        if (a1->f0x4_32 + 1000 >= v22) {
            v15 = v22;
        } else {
            a1->f0x4_32 = v22;
            ((__regs_t (*)(FD_ANYARGS))sub_140a00f00)(v2, v16, 0, 0,   &v15);
        }
    }
    v23 = a1->f0x8_8;
    if ((((v23 & 0x10) == 0) | v12) == 0) {
        v24 = v23 | 0x80;
        a1->f0x8_8 = v24;
        v11 = v24;
        goto L_b30;
    }
    v11 = v23;
L_b27:
    if (v11 > -1) {
        a1->f0x8_8 = (v11 & 0xef) | (v12 << 4);
        return;
    }
L_b30:
    v25 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x4_32 + 1000 >= v25) {
        a1->f0x8_8 = (v11 & 0xef) | (v12 << 4);
        return;
    }
    a1->f0x4_32 = v25;
    sub_140a00f00(v2, 0, 0, 0);
    v11 = a1->f0x8_8 & 0x7f;
    a1->f0x8_8 = (v11 & 0xef) | (v12 << 4);
    return;
}

void sub_1406e69e0(struct s_1406e69e0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v28, v29, v30, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76;
    uint32_t v23;
    uint64_t v24, v33;
    struct s_1406e69e0_33 *v25;
    struct s_1406e69e0_35 *v26;
    uint8_t v27;
    int16_t v31, v32;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a1->f0xc_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = v_fcmp_olt32x4(v2, 0);
    v4 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v2, v_select32x4(v3, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v3, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v2);
    v5 = v_fmul32x4(v4, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v5, (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v7, v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v6 & u128(0x100000001, 0x100000001);
    v13 = v_select32x4(v_eq32x4(v12, 0), v10, v11);
    v14 = v_select32x4(v_sub32x4(0, v12), v10, v11);
    v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v15);
    v17 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_shuffle32x4(v16, v17, -1, 1, -1, 5);
    v19 = v_shuffle32x4(v_shuffle32x4(v16, v17, 0, 4, 1, 5), v16, 5, -1, -1, 3);
    v20 = v_fmuladd32x4(v19, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v18, u128(0x3f800000, 0x0)));
    v21 = v_fadd32x4(v20, v20);
    v22 = *(uint128_u *)&a1->f0xc_32;
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v17, v17, 1, 1, 5, 5), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v18)));
    if ((uint32_t)(v22 >> 96) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1411774d0((uint32_t)(v22 >> 96), a1->f0x1c_16) != 0), 0)) {
        return;
    }
    v23 = a1->f0x18_32;
    v24 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v23 << 4);
    if (*(uint16_u *)(v24 + 8) == (uint16_t)(v23 >> 16)) {
        v25 = *(ptr_u *)v24;
        if (v25 != NULL) {
            v26 = *(ptr_u *)(v25->f0x8_64 + 32);
            if (__builtin_expect(!!(v26 == NULL), 0)) {
                v27 = v23 == 0;
                v28 = 0x3f80000000000000;
                v29 = 0x3f800000;
                v30 = u128(0x3f800000, 0x0);
            } else {
                v27 = 1;
                if (v26->f0x10_8 != 6) {
                    v28 = 0x3f80000000000000;
                    v29 = 0x3f800000;
                    v30 = u128(0x3f800000, 0x0);
                } else {
                    v31 = a1->f0x1c_16;
                    if (v31 == 0xfffe) {
                        v28 = 0x3f80000000000000;
                        v29 = 0x3f800000;
                        v30 = u128(0x3f800000, 0x0);
                    } else {
                        v32 = (uint16_t)sub_1403dc2f0(v25, v31);
                        if (v32 == 0xffff) {
                            v27 = 0;
                            v28 = 0x3f80000000000000;
                            v29 = 0x3f800000;
                            v30 = u128(0x3f800000, 0x0);
                        } else if (v32 >= v26->f0x9a_16) {
                            v27 = 0;
                            v28 = 0x3f80000000000000;
                            v29 = 0x3f800000;
                            v30 = u128(0x3f800000, 0x0);
                        } else {
                            v33 = v26->f0x78_64 + ((uint32_t)v32 << 6);
                            v28 = *(uint128_t *)(v33 + 16);
                            v29 = *(uint128_t *)v33;
                            v30 = *(uint128_t *)(v33 + 32);
                        }
                    }
                }
            }
            if (__builtin_expect(!!(v27 == 0), 0)) {
                return;
            }
            v34 = *(uint128_t *)((void *)v25 + 80);
            local_e8 = v28;
            local_d8 = v34;
            v35 = v_shuffle32x4(0, *(uint128_u *)((void *)v25 + 96), 4, 5, 6, 3);
            v36 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_shuffle32x4(0, *(uint128_u *)((void *)v25 + 112), 4, 5, 6, 3);
            v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
            v42 = rcpps(v41);
            v43 = v_select32x4(v_fcmp_oeq32x4(v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42));
            v44 = v_fmul32x4(v43, v30);
            v45 = v_fmul32x4(v43, v29);
            v46 = v_fmul32x4(v43, v28);
            v47 = (uint32_t)v45;
            v48 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v38, v_fmuladd32x4(v35, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v34)));
            v49 = (uint32_t)v46;
            local_118 = v48;
            v50 = (uint32_t)v44;
            v51 = v_shuffle32x4(v_fmuladd32x4(v38, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v34))), 0, 0, 1, 2, 7);
            local_108 = v51;
            v52 = v_shuffle32x4(v_fmuladd32x4(v38, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v35, v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v34))), 0, 0, 1, 2, 7);
            local_f8 = v52;
            goto L_b16;
        }
    }
    if (__builtin_expect(!!(v23 != 0), 1)) {
        return;
    }
    local_118 = 0x3f800000;
    local_108 = 0x3f80000000000000;
    local_f8 = u128(0x3f800000, 0x0);
    v48 = 0x3f800000;
    v51 = 0x3f80000000000000;
    v52 = u128(0x3f800000, 0x0);
L_b16:
    __unknown("unlifted vcvtph2ps",   a1->f0x16_16,   &v53);
    v54 = (uint32_t)v53;
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = v_fcmp_olt32x4(v55, 0);
    v57 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v55, v_select32x4(v56, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v56, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v55);
    v58 = v_fmul32x4(v57, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v59 = v_ftosi_rtz32x4(v_fadd32x4(v58, (v58 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v60 = v_sitof32x4(v59);
    v61 = v_fmuladd32x4(v60, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v60, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v57, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v62 = v_fmul32x4(v61, v61);
    v63 = v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v64 = v_fmuladd32x4(v_fmul32x4(v61, v62), v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v61);
    v65 = v59 & u128(0x100000001, 0x100000001);
    v66 = v_select32x4(v_eq32x4(v65, 0), v64, v63);
    v67 = v_select32x4(v_sub32x4(0, v65), v64, v63);
    v68 = v_select32x4(v_eq32x4(v59 & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000));
    v69 = v_select32x4(v_eq32x4(v_sub32x4(v59, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000));
    v70 = v_shuffle32x4(v68, v69, -1, 1, -1, 5);
    v71 = v_shuffle32x4(v_shuffle32x4(v68, v69, 0, 4, 1, 5), v68, 5, -1, -1, 3);
    v72 = v_fmuladd32x4(v71, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v70, u128(0x3f800000, 0x0)));
    v73 = v_fadd32x4(v72, v72);
    v74 = v_fadd32x4(v_fmuladd32x4(v73, v_shuffle32x4(v69, v69, 1, 1, 5, 5), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v71), v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7), v70)));
    v75 = (uint32_t)v74;
    v76 = v_fmuladd32x4(v_shuffle32x4(v74, v74, 2, 2, 6, 6), v52, v_fmuladd32x4(v_shuffle32x4(v74, v74, 1, 1, 5, 5), v51, v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v48)));
    *(uint128_t *)a2 = v76;
    a1->f0xc_32 = (uint32_t)as_u128(atan2f(v76 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v76, v76, 1, 1, 3, 3)));
    return;
}

void sub_1406e70f0(uint32_t a1)
{
    struct s_1406e70f0_32 *v1;
    struct s_1406e70f0_33 *v2;
    struct s_1406e70f0_34 *v3;
    struct s_1406e70f0_35 *v4;
    void *v5, *v6;

    v1 = (struct s_1406e70f0_32 *)sub_144d9f7c0(a1);
    v2 = (struct s_1406e70f0_33 *)sub_1450bd950(a1);
    if (__builtin_expect(!!(v2 == NULL || v1 == NULL), 0)) {
        return;
    }
    v3 = (struct s_1406e70f0_34 *)v2->f0x2148_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    if (!((uint8_t)sub_140611ba0(a1, 0) != 0)) {
        v6 = (void *)v3 + 0x359e4;
    } else {
        v4 = *(ptr_u *)&g_14a9b3e18;
        if ((uint8_t)sub_14014c9a0(v4->f0xe94_32, v4->f0xe98_64, 0x4830a7c7) == 0) {
            return;
        }
        sub_1432031a0((void *)v2 + 8320, a1, 0);
        v3->f0x359e4_8 = 1;
        v5 = (void *)v1->f0x1eb0_64;
        if (v5 == NULL) {
            return;
        }
        v6 = v5 + 1188;
    }
    *(uint8_t *)v6 = 0;
    return;
}

int32_t sub_1406e71a0(struct s_1406e71a0_0 *a1)
{
    uint32_t v1, v12;
    struct s_140079270_0 *v2;
    struct s_1406e71a0_32 *v3;
    uint64_t v4;
    struct s_14004d4a0_0 *v5;
    uint128_t v6, v7, v8, v11;
    float v9, v10;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140079270_0 *)sub_144d9f7c0(v1);
    v3 = (struct s_1406e71a0_32 *)sub_1450bd950(v1);
    if (v3 == NULL) {
        return 0;
    }
    if (v2 == NULL || v3->f0x2148_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144eea750(v2, 0) == 0) {
        return 0;
    }
    v4 = sub_144e6ea40(a1->f0x9c_32);
    if (v4 != 0) {
        v5 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v4);
        *(uint8_t *)local_38 = 0;
        sub_14004d4a0(v5, 0x219c44487, local_38);
        if (*(uint8_t *)local_38 != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140e18df0(a1, 0) != 0) {
        return 0;
    }
    sub_145384e50(local_38, a1);
    sub_1405f45e0(&local_28, a1, 0);
    v6 = v_fsub32x4(local_28, *(uint128_u *)local_38);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    if (__builtin_expect(!!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32))) > 0.1f), 0)) {
        return ((uint64_t)local_38 & 0xffffffffffffff00) | 1;
    }
    ((int32_t (*)(FD_ANYARGS))sub_1406ffbb0)(a1, 1, -1.0f, -1.0f, 1,   &v11);
    v12 = ((uint64_t)local_38 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1406ffe30(a1, 1, v11) == 0);
    return v12;
}

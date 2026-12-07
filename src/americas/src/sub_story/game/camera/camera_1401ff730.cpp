#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535a0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180cb0.h"
#include "americas/src/sub_story/game/peds/peds_1401accf0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_1401e85f0.h"
#include "americas/src/sub_story/game/camera/camera_140202110.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/system/system_14074e060.h"
#include "americas/src/sub_story/game/network/network_1407df690.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/renderer/renderer_140caedb0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/camera/camera_14101db10.h"
#include "americas/src/sub_story/game/camera/camera_141fcba80.h"
#include "americas/src/sub_story/game/camera/camera_141fcbb10.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/camera/camera_142bc9740.h"
#include "americas/src/sub_story/game/camera/camera_142bca800.h"
#include "americas/src/sub_story/game/camera/camera_142bca870.h"
#include "americas/src/sub_story/game/camera/camera_142bca8d0.h"
#include "americas/src/sub_story/game/camera/camera_14398de30.h"
#include "americas/src/sub_story/game/audio/audio_1443d2dc0.h"
#include "americas/src/sub_story/game/camera/camera_1447921c0.h"
#include "americas/src/sub_story/game/camera/camera_144793bb0.h"
#include "americas/src/sub_story/game/camera/camera_144793bc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7570.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"
#include "americas/src/sub_story/game/peds/peds_145070b70.h"
#include "americas/src/sub_story/game/peds/peds_145071070.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/physics/physics_145181e40.h"
#include "americas/src/sub_story/game/renderer/renderer_145216f80.h"
#include "americas/src/sub_story/game/camera/camera_14527f170.h"
#include "americas/src/sub_story/game/peds/peds_145296530.h"
#include "americas/src/sub_story/game/peds/peds_145296600.h"
#include "americas/src/sub_story/game/camera/camera_145584bc0.h"

uint64_t class_1463382c8::vf1()
{
    return sub_140200d50(((struct class_146337d60 *)(this->f0x20_64)));
}

uint64_t sub_1401ff740(struct s_145584bc0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v4, *v5, *v8, *v14, *v21, *v25, *v28, *v39, *v59;
    int32_t v2;
    struct s_1401ff740_32 *v3;
    uint32_t v6, v7, v9, v12, v13, v16, v17, v18, v19, v24, v26, v27, v30, v31, v32, v33, v34, v35, v41,
        v42, v44, v47, v48, v52, v54, v56, v57, v58, v60, v61;
    uint128_t v10, v11, v15, v29, v40, v51;
    uint64_t v20, v22, v36, v37, v38, v45, v46, v49, v50, v53, v55, v62, v63;
    struct s_1401ff740_33 *v23;
    struct s_1401ff740_34 *v43;
    struct s_144e28fc0_0 *v64;
    uint32_t local_dc;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_cc[36];
    uint8_t local_a8[16];
    uint8_t local_98;

    v1 = ((char *)((void *)a1)) + 1528;
    *(uint32_u *)local_cc = a4;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (uint32_t)sub_1450bdf40(a2, a3);
    if (v2 == -1) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v3 = ((struct s_1401ff740_32 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v2 << 3) + 560)));
    if (v3 == NULL) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    if ((uint8_t)sub_144793750(v3, a4) != 0) {
        v4 = ((char *)((void *)a1)) + ((int64_t)v2 << 4);
        v5 = ((char *)(v4)) + 864;
        v6 = *(uint32_u *)v5;
        if (v6 != 0) {
            v7 = v6 - 1;
            v8 = *(ptr_u *)(((char *)(v4)) + 872);
            v9 = a4 >> 7;
            v10 = (uint8_t)a4 & 0x7f;
            v11 = v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v12 = v9;
            for (;;) {
                v13 = v12 & v7;
                v14 = ((char *)(v8)) + (uint64_t)v13 * 144;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v11));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != a4) goto continue_1401ff824;
                        if ((v18 | (v13 << 4)) == -1) goto break_b41;
                        local_d8 = (uint64_t)v5;
                        sub_14101db10(((struct s_1400598b0_0 *)(v5)), ((struct s_1400155c0_1 *)(local_a8)), local_cc);
                        v19 = *(uint32_u *)&local_a8[12];
                        if (local_98 == 0) {
                            v20 = v19 >> 4;
                            v21 = *(ptr_u *)local_a8;
                            v22 = v19 & 0xf;
                        } else {
                            v21 = *(ptr_u *)local_a8;
                            v22 = v19 & 0xf;
                            v20 = v19 >> 4;
                            *(uint32_u *)(((char *)(v21)) + v20 * 144 + (v22 << 3) + 16) = a4;
                        }
                        v23 = (struct s_1401ff740_33 *)local_d8;
                        if (!(0.0f > *(float_u *)(((char *)(v21)) + v20 * 144 + (v22 << 3) + 20))) goto break_b41;
                        v24 = v23->f0x0_32;
                        if (v24 == 0) goto break_b41;
                        v25 = (void *)v23->f0x8_64;
                        v26 = v24 - 1;
                        for (;;) {
                            v27 = v9 & v26;
                            v28 = ((char *)(v25)) + (uint64_t)v27 * 144;
                            v29 = *(uint128_t *)v28;
                            v30 = movemask8x16(v_eq8x16(v29, v11));
                            if (v30 != 0) {
                                v31 = (uint16_t)v30;
                                do {
                                    v32 = ctz32(v31);
                                    if (*(uint32_u *)(((char *)(v28)) + ((uint64_t)v32 << 3) + 16) != a4) goto continue_1401ff905;
                                    v33 = (v27 << 4) | v32;
                                    if (v33 == -1) goto break_b41;
                                    v34 = v33 >> 4;
                                    local_dc = v34;
                                    v35 = v34;
                                    v36 = v32 & 0xf;
                                    v37 = v24;
                                    for (;;) {
                                        v38 = (uint64_t)v35 * 144;
                                        v39 = ((char *)(v25)) + v38;
                                        v40 = *(uint128_t *)v39;
                                        v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                                        v42 = v41 == 0 ? 16 : ctz32(v41);
                                        if (v35 != local_dc) {
                                            if (v42 == 0) {
                                                v43 = (struct s_1401ff740_34 *)local_d8;
                                                break;
                                            }
                                            *(uint64_u *)&local_cc[28] = v38;
                                            *(ptr_u *)&local_cc[12] = v25;
                                            v44 = v37 + 0x1ffffff;
                                            *(uint64_u *)&local_cc[4] = v36;
                                            *(uint64_u *)&local_cc[20] = v42;
                                            v45 = 0;
                                            for (;;) {
                                                v46 = (uint64_t)v39 + (v45 << 3) + 16;
                                                v47 = local_dc;
                                                v48 = (*(uint32_u *)v46 >> 7) & v44;
                                                if (v47 - v48 + (v47 < v48 ? (uint32_t)v37 : 0) <= (v35 < v48 ? (uint32_t)v37 : 0) + (v35 - v48)) break;
                                                v45 = v45 + 1;
                                                if (v42 == v45) {
                                                    v43 = (struct s_1401ff740_34 *)local_d8;
                                                    v25 = *(ptr_u *)&local_cc[12];
                                                    v36 = *(uint64_u *)&local_cc[4];
                                                    goto L_b37;
                                                }
                                            }
                                            v49 = *(uint32_u *)&local_cc[4];
                                            v50 = *(uint64_u *)&local_cc[12] + (uint64_t)local_dc * 144;
                                            *(uint8_t *)(v49 + v50) = *(uint8_t *)(((char *)(v39)) + v45);
                                            *(uint64_u *)(v50 + (v49 << 3) + 16) = *(uint64_u *)v46;
                                            v25 = *(ptr_u *)(local_d8 + 8);
                                            v39 = ((char *)(v25)) + *(uint64_u *)&local_cc[28];
                                            v51 = *(uint128_t *)v39;
                                            v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                                            v53 = v52 == 0 ? 16 : ctz32(v52);
                                        } else {
                                            v53 = v42;
                                            v45 = (uint32_t)v36;
                                        }
                                        v54 = v53 - 1;
                                        *(uint64_u *)&local_cc[20] = v53;
                                        if (v54 != (uint32_t)v45) {
                                            v55 = (uint32_t)v45;
                                            local_dc = v35;
                                            *(uint8_t *)(((char *)(v39)) + v55) = *(uint8_t *)(((char *)(v39)) + v54);
                                            *(uint64_u *)(((char *)(v39)) + (v55 << 3) + 16) = *(uint64_u *)(((char *)(v39)) + ((uint64_t)v54 << 3) + 16);
                                            v43 = (struct s_1401ff740_34 *)local_d8;
                                            v25 = (void *)v43->f0x8_64;
                                            v36 = v54;
                                        } else {
                                            v43 = (struct s_1401ff740_34 *)local_d8;
                                            local_dc = v35;
                                            v36 = (uint32_t)v45;
                                        }
                                    L_b37:
                                        if (*(uint32_u *)&local_cc[20] != 16) break;
                                        v56 = v43->f0x0_32;
                                        v35 = (v35 + 1) & (v56 - 1);
                                        v37 = v56;
                                    }
                                    *(uint8_t *)(((char *)(v25)) + (uint64_t)local_dc * 144 + (uint32_t)v36) = 128;
                                    v43->f0x4_32 = v43->f0x4_32 - 1;
                                    goto break_b41;
                                continue_1401ff905:
                                    v57 = (v31 - 1) & v31;
                                    v31 = v57;
                                } while (v31 != 0);
                            }
                            if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) goto break_b41;
                            v9 = v27 + 1;
                        }
                    continue_1401ff824:
                        v58 = (v17 - 1) & v17;
                        v17 = v58;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        }
    }
break_b41:
    if (v3->f0x2c_32 != 0 || *(uint32_u *)(g_14651e3b4 + ((int64_t)v2 << 2)) == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    sub_140180cb0(&local_d0, a2, a3);
    *(ptr_u *)&local_a8[8] = &local_98;
    *(uint64_u *)local_a8 = 8;
    sub_145584bc0(a1, a2, a3, ((struct s_140003fc0_0 *)(local_a8)));
    v59 = *(ptr_u *)&local_a8[8];
    v60 = *(uint32_u *)&local_a8[4];
    if (v60 != 0) {
        v61 = local_d0;
        v62 = (uint64_t)v60 << 3;
        v63 = 0;
        do {
            v64 = ((struct s_14003bdc0_0 *)(*(ptr_u *)(((char *)(v59)) + v63)));
            sub_144eb7570(v64, v61, 29);
            sub_145296530(v64, v61, 0);
            sub_145296600(v64);
            v63 = v63 + 8;
        } while (v62 != v63);
        v59 = *(ptr_u *)&local_a8[8];
    }
    *(uint32_u *)&local_a8[4] = 0;
    if (__builtin_expect(!!((void *)&local_98 != v59 && v59 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v59)));
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

int32_t sub_1401ffbb0(struct s_1400be6b0_0 *a1, uint32_t a2)
{
    return sub_1400be6b0(a1, a2);
}

void sub_1401ffbc0(struct s_1401ffbc0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_78;

    if ((uint8_t)sub_1401cfec0(a2, a3, a4, 0xaf65ca97, 0, ((uint64_t)(&local_78))) != 0) {
        v1 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_78);
        a1->f0x84_32 = 1;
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
        a1->f0x88_32 = (uint32_t)(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v10, v13), v_select32x4(v_fcmp_olt32x4(0, v11), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v10, v13), v_fadd32x4(v20, v_select32x4(v_fcmp_olt32x4(v11, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v20)), ~v8 & u128(0x3f8000003f800000, 0x3f8000003f800000)) >> 64);
    }
    return;
}

void sub_1401ffe80(struct s_1401ffe80_0 *a1, float a2)
{
    void *v1;
    uint128_t v2;

    if (a1->f0x20_64 == 0) {
        a1->f0x54_32 = as_u32(a2);
        return;
    }
    if (!(a1->f0x88_f32 >= a2)) {
        a1->f0x54_32 = as_u32(a2);
        return;
    }
    v1 = ((char *)((void *)a1)) + 8;
    v2 = sub_145071070(a1, ((struct s_1401acbb0_0 *)(v1)));
    if (a2 > as_f32((uint32_t)v2) || a1->f0x10_f32 > a2) {
        sub_145070b70(a1, v2, ((struct s_1401acbb0_0 *)(v1)), 0.0);
        if (!(a2 > as_f32((uint32_t)sub_145071070(a1, ((struct s_1401acbb0_0 *)(v1)))))) {
            if (!(a1->f0x10_f32 > a2)) {
                a1->f0x54_32 = as_u32(a2);
                return;
            }
        }
        a1->f0x10_f32 = a2;
    }
    a1->f0x54_32 = as_u32(a2);
    return;
}

void sub_1401fff10(struct s_1401fff10_0 *a1, uint64_t a2)
{
    uint64_t r8;
    uint128_t xmm1;
    float v1, v3, v4, v9, v14, v20, v22, v23, v29, v30, v36;
    uint8_t v2, v13, v17, v18, v19;
    struct s_1401fff10_32 *v5;
    void *v6, *v10;
    uint128_t v7, v11, v12, v15, v24, v37;
    uint32_t v8, v27, v28, v31, v32, v33, v34, v38;
    uint64_t v16, v26, v35;
    bool v21;
    struct s_1401fff10_33 *v25;
    uint128_t local_88;

    v1 = a1->f0x88_f32;
    if (v1 == 0.0f) {
        return;
    }
    v2 = a1->f0xd8_8;
    if ((v2 & 0x20) != 0) {
        return;
    }
    v3 = a1->f0x54_f32;
    if (v1 >= v3) {
        v4 = a1->f0x14_f32;
        v5 = (struct s_1401fff10_32 *)a1->f0x20_64;
        v6 = (void *)a1->f0x48_64;
        v7 = (uint128_t)as_u32(v4 + a1->f0x10_f32);
        v8 = (uint32_t)v_fcmp_olt32x4(0, (uint128_t)as_u32(v4)) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v3), v7);
        if (v6 != NULL) {
            v9 = a1->f0x18_f32;
            v10 = *(ptr_u *)v6;
            v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v9), (uint128_t)as_u32(v9), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v12 = VTCALL(v10, 4)(v6, v10, u128(0x3f8000003f800000, 0x3f8000003f800000), v7);
            if (1e-6f > as_f32((uint32_t)(insert128(v12, as_u32(f32_fma(-as_f32((uint32_t)v11), as_f32((uint32_t)v12), v1)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) && (a1->f0xd8_8 & 4) != 0) {
                r8 = __clobbered_r8;
                a2 = __clobbered_rdx;
                v13 = 0;
                goto L_b13;
            }
            r8 = __clobbered_r8;
            a2 = __clobbered_rdx;
        }
        if (!(a1->f0x2c_f32 > 0.0f)) {
            v13 = 0;
        } else {
            v14 = a1->f0x54_f32;
            v15 = sub_145071070(a1, ((struct s_1401acbb0_0 *)(((char *)((void *)a1)) + 8)));
            v13 = v14 >= as_f32((uint32_t)v15) - a1->f0x2c_f32;
            r8 = __clobbered_r8;
            a2 = __clobbered_rdx;
        }
    L_b13:
        if (((uint8_t)v8 & 1) == 0 || (a1->f0xd8_8 & 8) != 0) {
            if (v13 != 0 && (a1->f0xd8_8 & 8) == 0) {
                v16 = (r8 & 0xffffffffffffff00) | (uint8_t)(a1->f0x54_f32 > a1->f0x88_f32 - a1->f0x7c_f32);
                sub_14099b2a0(a1, a2, v16); return;
            }
            if (v5 != NULL) {
                v17 = a1->f0xd8_8;
                v18 = v17;
                if ((v17 & 8) != 0 || (v17 & 1) == 0) {
                    local_88 = 0;
                    sub_140caedb0(a1, a1->f0x28_32, ((struct s_140caedb0_2 *)(&local_88)));
                    v19 = a1->f0xd8_8 | 1;
                    a1->f0xd8_8 = v19;
                    v18 = v19;
                }
                v20 = a1->f0x54_f32;
                v21 = (v18 & 0x10) != 0;
                if (!v21) {
                    v22 = a1->f0x60_f32;
                    v23 = v20 - (a1->f0x10_f32 + a1->f0x14_f32);
                    v24 = VCALL(v5, 4)(v5);
                    v20 = f32_fma(v23, a1->f0x18_f32, v22 * as_f32((uint32_t)v24));
                }
                v25 = (struct s_1401fff10_33 *)a1->f0x38_64;
                v26 = (uint64_t)a1->f0x8c_8 * 36;
                v27 = *(uint32_u *)(g_14651f770 + v26);
                if (__builtin_expect(!!(v27 != 0), 0)) {
                    sub_14042fa70(((struct class_14633aab0 *)(v25->f0x3f0_64)), v27, f32_max_x86(0.0f, f32_fma(-a1->f0x18_f32, as_f32((uint32_t)xmm1), v20)));
                }
                if (!v21) {
                    v28 = *(uint32_u *)(g_14651f758 + v26);
                    if (v28 != 0) {
                        v29 = f32_fma(-as_f32((uint32_t)xmm1), a1->f0x18_f32, v20);
                        v30 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5, insert128(xmm1, as_u32(v29), 0, 32)));
                        sub_14042fa70(((struct class_14633aab0 *)(v25->f0x3f0_64)), v28, (uint128_t)(uint32_t)-(int32_t)(0.0f < v30) & insert128(xmm1, as_u32(v29 / v30), 0, 32));
                    }
                }
                v31 = *(uint32_u *)(g_14651f760 + v26);
                if (v31 != 0) {
                    sub_14042fa70(((struct class_14633aab0 *)(v25->f0x3f0_64)), v31, a1->f0x18_32);
                }
                v32 = *(uint32_u *)(g_14651f754 + v26);
                if (v32 != 0) {
                    sub_140b9df60(((struct class_14633aab0 *)(v25->f0x3f0_64)), v32, v5);
                }
                v33 = *(uint32_u *)(g_14651f764 + v26);
                if (v33 != 0) {
                    sub_14042fa70(((struct class_14633aab0 *)(v25->f0x3f0_64)), v33, a1->f0x1c_32);
                }
                v34 = *(uint32_u *)(g_14651f768 + v26);
                if (v34 != 0) {
                    if (!(a1->f0x18_f32 > 0.0f)) {
                        v35 = 0;
                    } else {
                        v36 = a1->f0x88_f32;
                        v37 = VCALL(v5, 4)(v5, 0.0);
                        v35 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v36 > as_f32((uint32_t)v37) / a1->f0x18_f32);
                    }
                    sub_140210930(((struct class_14633aab0 *)(v25->f0x3f0_64)), v34, v35);
                }
                v38 = *(uint32_u *)(g_14651f76c + v26);
                if (v38 != 0) {
                    sub_140a0d870(((struct class_14633aab0 *)(v25->f0x3f0_64)), v38, ((struct s_1403c8e30_32 *)(a1->f0x90_64)));
                }
                a1->f0xd8_8 = a1->f0xd8_8 & 0xf7;
                return;
            }
        }
        v16 = 0;
    } else {
        if (__builtin_expect(!!((v2 & 4) != 0 || a1->f0x20_64 == 0), 1)) {
            return;
        }
        v16 = (r8 & 0xffffffffffffff00) | 1;
    }
    sub_14099b2a0(a1, a2, v16); return;
}

void sub_1402002c0(struct s_1402002c0_0 *a1, struct s_1402002c0_1 *a2)
{
    struct s_1402002c0_32 *v1, *v23;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    uint32_t v24;
    uint8_t local_98[12];
    uint128_t local_88;

    v1 = (struct s_1402002c0_32 *)a2->f0x8_64;
    if ((uint8_t)sub_1401cfec0(((void *)(a2->f0x0_64)), ((void *)(v1->f0x0_64)), v1->f0x30_32, 0x103ca38a, 0, ((uint64_t)(&local_88))) == 0) {
        v2 = 0;
    } else {
        v3 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_88);
        v4 = v_fmul32x4(v3, v3);
        v5 = v_shuffle32x4(v3, v3, 3, 3, 7, 7);
        v6 = v_fmuladd32x4(v3, v5, v_fmul32x4(v_shuffle32x4(v3, v3, 1, 0, 4, 4), v_shuffle32x4(v3, v3, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v7 = (uint32_t)v3;
        v8 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v6, v6)));
        v9 = rsqrtps(v8);
        v10 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v6, v6, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v11 = v_shuffle32x4(0, v10, 4, 1, 2, 3);
        v12 = v_select32x4(v11, v5, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v4, v_shuffle32x4(v4, v4, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8), 0, 5, 2, 3));
        v13 = v_select32x4(v11, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6);
        v14 = rcpps(v12);
        v15 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
        v16 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v13);
        v17 = rcpps(v16);
        v18 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v19 = v_select32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v16);
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fmul32x4(v20, v20);
        v22 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v18 & ((v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v19)));
        v2 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v12, v15), v_select32x4(v_fcmp_olt32x4(0, v13), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v12, v15), v_fadd32x4(v22, v_select32x4(v_fcmp_olt32x4(v13, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v22)), v_select32x4(v10, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    }
    *(uint128_t *)(((char *)((void *)a1)) + 112) = v2;
    v23 = (struct s_1402002c0_32 *)a2->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_1401cfec0(((void *)(a2->f0x0_64)), ((void *)(v23->f0x0_64)), v23->f0x30_32, 0x7e58c0a0, 0, ((uint64_t)(local_98))) != 0), 0)) {
        v24 = *(uint32_u *)&local_98[8];
    } else {
        v24 = 0;
    }
    a1->f0x80_32 = v24;
    return;
}

void sub_1402005d0(struct s_1402005d0_0 *a1, void *a2)
{
    struct s_1402017b0_0 *v1;
    uint64_t local_18;

    sub_140347fd0(&local_18, ((struct s_1400716e0_0 *)(&g_147bc8d00)));
    *(uint64_u *)a2 = 0;
    v1 = (struct s_1402017b0_0 *)a1->f0x1c8_64;
    if (v1 != NULL) {
        sub_140200ac0(v1, a2);
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(local_18)));
    return;
}

void sub_140200620(struct s_140200b10_0 *a1, uint32_t a2, uint128_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    sub_140200b10(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10); return;
}

void sub_140200630(struct s_142bca800_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    sub_142bca800(a1, a2, a3, a4, a5, a6); return;
}

void sub_140200640(void *a1, void *a2, struct s_142bc9740_0 *a3, struct s_140200770_3 *a4)
{
    sub_140200770(a3, a2, a1, a4); return;
}

void sub_140200650(uint32_t a1, struct s_142bc9740_0 *a2, struct s_142bca870_0 *a3)
{
    sub_1402006c0(a2, a1, a3); return;
}

void sub_140200660(struct s_142bca8d0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint64_t a5)
{
    sub_142bca8d0(a1, a2, a3, a4, a5); return;
}

int32_t sub_140200670(struct s_140200670_0 *a1, struct s_140200670_1 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x24_8 == a2->f0x24_8 || a1->f0x25_8 == a2->f0x25_8), 1)) {
        if (__builtin_expect(!!(a1->f0x26_8 != 2 || a2->f0x26_8 != 0), 0)) {
            v1 = 0;
        } else if (a1->f0x8_64 == 0) {
            v1 = a2->f0x8_64 == 0;
        } else {
            v1 = 0;
        }
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_1402006b0(void *a1, struct s_142bc9740_0 *a2, struct s_141fcbb10_0 *a3)
{
    sub_140200e10(a2, a1, a3); return;
}

void sub_1402006c0(struct s_142bc9740_0 *a1, uint32_t a2, struct s_142bca870_0 *a3)
{
    struct s_144ea36f0_0 *v1;
    uint8_t local_68[16];

    if (a1 != NULL) {
        sub_142bca870(a3, ((struct s_142bca870_1 *)(local_68)));
        sub_142bc9740(a1, a2, ((struct s_140ac6850_1 *)(local_68)));
        v1 = ((struct s_14074e080_0 *)(*(ptr_u *)&local_68[8]));
        if (v1 != NULL) {
            sub_144ea36f0(v1);
        }
    }
    return;
}

void sub_140200710(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)a3 - 1;
    for (;;) {
        if ((int32_t)v1 < 0) break;
        v2 = *(uint32_u *)(((char *)(a1)) + (uint64_t)((uint32_t)v1 & 0x7fffffff) * 40 + 24);
        if ((uint8_t)sub_140006170(v2) != 0) {
            *(uint32_u *)a2 = v2;
            return;
        }
        v1 = v1 - 1;
    }
    sub_1403df4b0(a2, 1); return;
}

void sub_140200770(struct s_142bc9740_0 *a1, void *a2, void *a3, struct s_140200770_3 *a4)
{
    uint64_t v1;
    struct s_144ea36f0_0 *v2;
    uint8_t local_78[16];

    if (a1 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    sub_141fcba80(((struct s_141fcba80_0 *)(a4)), ((struct s_141fcba80_1 *)(local_78)));
    v1 = sub_142bc9740(a1, *(uint32_u *)a3, ((struct s_140ac6850_1 *)(local_78)));
    v2 = ((struct s_14074e080_0 *)(*(ptr_u *)&local_78[8]));
    if (v2 != NULL) {
        sub_144ea36f0(v2);
    }
    if ((uint8_t)v1 != 0) {
        sub_1403df4b0(a2, a4->f0x30_32); return;
    }
    *(uint32_u *)a2 = 0;
    return;
}

uint64_t sub_1402007f0(struct s_145584bc0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v2;

    v1 = a5;
    if (a6 != 0) {
        v2 = 0;
    } else {
        v2 = 0xbf800000;
    }
    return sub_14398de30(a1, a2, a3, a4, v1, v2);
}

int32_t sub_140200830(uint32_t a1)
{
    return a1 != 0xb9fcbe75 ? (uint32_t)(((uint64_t)(a1 == 0xadc2ccf8) << 1) - 1) : 0;
}

int32_t sub_140200850(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0xb62fb092))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

void sub_140200880(struct s_144d9e2f0_0 *a1, void *a2)
{
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2f0(a1, 0xee70feae));
    sub_140014c20(((struct s_140014c20_0 *)(local_18)), a2, 0);
    return;
}

void sub_1402008c0(struct s_144d9e2f0_0 *a1, void *a2)
{
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2f0(a1, 0x9d4017fa));
    sub_140014c20(((struct s_140014c20_0 *)(local_18)), a2, 0);
    return;
}

void *sub_140200900(struct s_144d9e2f0_0 *a1)
{
    struct s_140088f00_0 *v1;
    void *v2;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0xbec63cf4));
    v1 = (struct s_140088f00_0 *)local_10;
    if ((uint8_t)sub_140088f00(v1) == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)(((char *)(sub_140088ee0(v1))) + 16);
    }
    return v2;
}

int32_t sub_140200950(int32_t a1)
{
    if (a1 < 147294371) {
        if (a1 <= -816421461) {
            if (__builtin_expect(!!(a1 < -1223786007), 0)) {
                if (a1 == -1926761103) {
                    return 8;
                }
                if (a1 != -1885340195) {
                    return 0xffffffff;
                }
                return 3;
            }
            if (a1 == -1223786007) {
                return 9;
            }
            if (a1 == -1184641560) {
                return 5;
            }
            if (a1 == -910931556) {
                return 2;
            }
            return 0xffffffff;
        }
        if (__builtin_expect(!!(a1 < -531117247), 0)) {
            if (a1 == -816421460) {
                return 4;
            }
            if (a1 != -606015900) {
                return 0xffffffff;
            }
            return 0;
        }
        if (__builtin_expect(!!(a1 == -531117247), 0)) {
            return 0;
        }
        if (a1 == -12614188) {
            return 1;
        }
        if (a1 == 55216078) {
            return 6;
        }
        return 0xffffffff;
    }
    if (a1 < 908389722) {
        if (__builtin_expect(!!(a1 < 303108068), 0)) {
            if (a1 == 147294371) {
                return 4;
            }
            if (a1 != 237966776) {
                return 0xffffffff;
            }
            return 7;
        }
        if (a1 == 303108068) {
            return 3;
        }
        if (__builtin_expect(!!(a1 == 437301921), 0)) {
            return 10;
        }
        if (__builtin_expect(!!(a1 == 439665285), 0)) {
            return 0;
        }
        return 0xffffffff;
    }
    if (a1 > 1521225849) {
        if (__builtin_expect(!!(a1 == 1521225850), 0)) {
            return 4;
        }
        if (a1 == 2035994963) {
            return 2;
        }
        if (__builtin_expect(!!(a1 != 2111133388), 0)) {
            return 0xffffffff;
        }
        return 6;
    }
    if (a1 == 908389722) {
        return 10;
    }
    if (a1 == 1018938895) {
        return 4;
    }
    if (a1 == 1443990209) {
        return 1;
    }
    return 0xffffffff;
}

void sub_140200ac0(struct s_1402017b0_0 *a1, void *a2)
{
    uint32_t local_14;

    if (a2 != NULL) {
        *(uint64_u *)a2 = 0;
        local_14 = 0xffffffff;
        if ((uint8_t)sub_140200bd0(a1, ((struct s_14006eb50_1 *)(&local_14))) != 0) {
            sub_1402017b0(a1, a2, ((struct s_14006eb50_1 *)(&local_14)));
        }
        sub_1450267e0(((struct s_14006eb50_1 *)(&local_14)));
    }
    return;
}

struct s_140200b10_0 *sub_140200b10(struct s_140200b10_0 *a1, uint32_t a2, float a3, uint32_t a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    uint64_t r12;
    uint32_t v1, v6;
    uint8_t v2, v3, v4;
    struct s_140200b10_32 *v5;

    v1 = a6;
    v2 = a8;
    v3 = a9;
    v4 = a10;
    v5 = (struct s_140200b10_32 *)a5;
    v6 = (r12 & 0xffffffffffffff00) | a7;
    a1->f0x10_32 = v5->f0x10_32;
    *(uint128_u *)a1 = *(uint128_u *)v5;
    a1->f0x14_32 = 0;
    a1->f0x18_32 = (uint32_t)sub_144793bb0();
    a1->f0x1c_32 = a2;
    a1->f0x20_32 = 0;
    a1->f0x24_32 = insert128(insert128(insert128((uint128_t)v6, v2, 8, 8), v3, 16, 8), v4, 24, 8);
    a1->f0x28_32 = as_u32(a3);
    a1->f0x2c_32 = v1;
    if (a4 == 1) {
        a1->f0x20_32 = (uint32_t)sub_144793bc0();
    }
    return a1;
}

int32_t sub_140200bd0(void *a1, struct s_144fffa90_0 *a2)
{
    void *v1;
    struct s_140200bd0_32 *v2;
    uint64_t v3;
    uint16_t v4;

    v1 = ((char *)(a1)) + 456;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
        return 0;
    }
    v2 = (struct s_140200bd0_32 *)sub_145216f80(a1);
    v3 = sub_1443d2dc0(v2->f0x7e_8, v2->f0x128_16);
    v4 = *(uint16_u *)(sub_144da31b0(((struct s_140837590_37 *)(v1))) + 124);
    return sub_144fffa90(a2, ((struct s_144fffa90_1 *)(sub_145181e40(v4))), (uint32_t)v3);
}

void sub_140200c40(struct s_140200c40_0 *a1, uint128_t a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 3040;
    sub_140200ca0(((struct class_146563490 *)(v1)));
    if (__builtin_expect(!!(!(as_f32((uint32_t)a2) >= a1->f0xc34_f32)), 0)) {
        return;
    }
    sub_1401ffe80(((struct class_146563490 *)(v1)), a2); return;
}

void sub_140200ca0(struct s_140200ca0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1);
        v2 = (void *)a1->f0x20_64;
        VCALL(v2, 4)(v2);
    }
    return;
}

uint64_t sub_140200cf0(struct s_140200cf0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_9;

    a1->f0x588_8 = (a1->f0x588_8 & 0xfe) | a2;
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v1 = sub_144e6ea40(*(uint32_u *)(v1 + 156));
        if (v1 != 0) {
            v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
            local_9 = a2;
            v1 = sub_140264ac0(v2, 0x7f63a720e, &local_9, 0x8000);
        }
    }
    return v1;
}

uint64_t sub_140200d50(struct class_146337d60 *a1)
{
    struct s_140200d50_32 *v1;
    uint32_t v2, v5, v6, v8;
    uint64_t v3, v7;
    uint16_t v4;

    v1 = (struct s_140200d50_32 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_1402018a0(((struct s_1402018a0_0 *)(v1)), ((struct s_1402018a0_1 *)(((char *)((void *)a1)) + 704)));
    if ((uint32_t)(((int32_t)(a1->f0xd0_32 << 7) >> 25) - 1) < 2) {
        v2 = a1->f0xd4_32;
    } else {
        v2 = 0;
    }
    v3 = sub_140201b80(v1, a1->f0x274_32, a1->f0x26c_32, a1->f0xd8_32, v2);
    v4 = a1->f0x2ba_16;
    if ((uint8_t)v3 == 0) {
        v5 = v4;
    } else {
        v6 = (uint32_t)v4 | 0x80;
        a1->f0x2ba_16 = v6;
        if ((v1->f0x5_8 & 0x10) == 0) {
            v7 = v6;
            v1->f0x4_16 = v7;
            return v7;
        }
        v8 = (uint32_t)v4 | 0x1080;
        a1->f0x2ba_16 = v8;
        v5 = v8;
    }
    v7 = v5;
    v1->f0x4_16 = v7;
    return v7;
}

void sub_140200e10(struct s_142bc9740_0 *a1, void *a2, struct s_141fcbb10_0 *a3)
{
    struct s_144ea36f0_0 *v1;
    uint8_t local_68[16];

    if (a1 != NULL) {
        sub_141fcbb10(a3, ((struct s_141fcbb10_1 *)(local_68)));
        sub_142bc9740(a1, *(uint32_u *)a2, ((struct s_140ac6850_1 *)(local_68)));
        v1 = ((struct s_14074e080_0 *)(*(ptr_u *)&local_68[8]));
        if (v1 != NULL) {
            sub_144ea36f0(v1);
        }
    }
    return;
}

void sub_140200e60(struct s_140200e60_0 *a1, struct s_140200e60_1 *a2)
{
    struct s_140200e60_32 *v1, *v2, *v3, *v5, *v6, *v7, *v8;
    void *v4;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_140200e60_32 *)a2->f0x8_64;
    if ((uint8_t)sub_1401cfec0(((void *)(a2->f0x0_64)), ((void *)(v1->f0x0_64)), v1->f0x30_32, 0x8c7154f2, 0, ((uint64_t)(a1))) == 0) {
        v2 = (struct s_140200e60_32 *)a2->f0x8_64;
        if ((uint8_t)sub_1401cfec0(((void *)(a2->f0x0_64)), ((void *)(v2->f0x0_64)), v2->f0x30_32, 0x765c7d5f, 0, ((uint64_t)(a1))) == 0) {
            return;
        }
    }
    v3 = (struct s_140200e60_32 *)a2->f0x8_64;
    v4 = ((char *)((void *)a1)) + 16;
    if ((uint8_t)sub_1401cfec0(((void *)(a2->f0x0_64)), ((void *)(v3->f0x0_64)), v3->f0x30_32, 0x70977dd5, 0, ((uint64_t)(v4))) == 0) {
        return;
    }
    local_c8 = u128(0x3f80000000000000, 0x0);
    v5 = (struct s_140200e60_32 *)a2->f0x8_64;
    if ((uint8_t)sub_1401cfec0(((void *)(a2->f0x0_64)), ((void *)(v5->f0x0_64)), v5->f0x30_32, 0xbd8d191d, 0, ((uint64_t)(&local_c8))) == 0) {
        return;
    }
    v6 = (struct s_140200e60_32 *)a2->f0x8_64;
    if ((uint8_t)sub_1401cfec0(((void *)(a2->f0x0_64)), ((void *)(v6->f0x0_64)), v6->f0x30_32, 0xa8219307, 0, ((uint64_t)(&local_d8))) == 0) {
        return;
    }
    v7 = (struct s_140200e60_32 *)a2->f0x8_64;
    if ((uint8_t)sub_1401cfec0(((void *)(a2->f0x0_64)), ((void *)(v7->f0x0_64)), v7->f0x30_32, 0x70d27729, 0, ((uint64_t)(&local_e8))) == 0) {
        return;
    }
    v8 = (struct s_140200e60_32 *)a2->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_1401cfec0(((void *)(a2->f0x0_64)), ((void *)(v8->f0x0_64)), v8->f0x30_32, 0x2e9d4b33, 0, ((uint64_t)(local_f8))) != 0), 0)) {
        sub_14527f170(((char *)((void *)a1)) + 64, local_f8);
    }
    v9 = (uint128_t)as_u32(1.0f / (float)(int32_t)(uint32_t)(uint8_t)sub_140201750(*(uint32_u *)(a1->f0xa0_64 + 156)));
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    local_118 = v10;
    v11 = v_fmul32x4(v10, *(uint128_u *)v4);
    local_108 = v11;
    *(uint128_t *)v4 = v11;
    v12 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_c8);
    v13 = v_fmul32x4(v12, v12);
    v14 = v_shuffle32x4(v12, v12, 3, 3, 7, 7);
    v15 = v_fmuladd32x4(v12, v14, v_fmul32x4(v_shuffle32x4(v12, v12, 1, 0, 4, 4), v_shuffle32x4(v12, v12, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v16 = (uint32_t)v12;
    v17 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v15, v15)));
    v18 = rsqrtps(v17);
    v19 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v15, v15, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v20 = v_shuffle32x4(0, v19, 4, 1, 2, 3);
    v21 = v_select32x4(v20, v14, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v13, v_shuffle32x4(v13, v13, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17), 0, 5, 2, 3));
    v22 = v_select32x4(v20, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v15);
    v23 = rcpps(v21);
    v24 = v_fmul32x4(v22, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23));
    v25 = rcpps(v24);
    v26 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v27 = v_select32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25)), v24);
    v28 = v_fmul32x4(v27, v27);
    v29 = v_fmul32x4(v28, v28);
    v30 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v27, v28), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v27, v26 & ((v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
    v31 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v31, v21), v_select32x4(v_fcmp_olt32x4(0, v22), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v21, v31), v_fadd32x4(v30, v_select32x4(v_fcmp_olt32x4(v22, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v30)), v_select32x4(v19, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v32 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_d8);
    v33 = v_shuffle32x4(v32, v32, 3, 3, 7, 7);
    v34 = v_fmul32x4(v32, v32);
    v35 = v_fmuladd32x4(v32, v33, v_fmul32x4(v_shuffle32x4(v32, v32, 1, 0, 4, 4), v_shuffle32x4(v32, v32, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v36 = (uint32_t)v32;
    v37 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v35, v35)));
    v38 = rsqrtps(v37);
    v39 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v35, v35, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v40 = v_shuffle32x4(0, v39, 4, 1, 2, 3);
    local_128 = v39;
    v41 = v_select32x4(v40, v33, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v34)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37), 0, 5, 2, 3));
    v42 = v_select32x4(v40, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v35);
    v43 = rcpps(v41);
    v44 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43), v42);
    v45 = rcpps(v44);
    v46 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v47 = v_select32x4(v46, v_fmuladd32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000)), v45, v_fneg32x4(v45)), v44);
    v48 = v_fmul32x4(v47, v47);
    v49 = v_fmul32x4(v48, v48);
    v50 = v_fmuladd32x4(v_fmul32x4(v47, v_fmul32x4(v49, v49)), v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v47, v48), v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v47, v46 & ((v44 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
    v51 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
    v52 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_e8);
    v53 = v_shuffle32x4(v52, v52, 3, 3, 7, 7);
    v54 = v_fmul32x4(v52, v52);
    v55 = v_fmuladd32x4(v52, v53, v_fmul32x4(v_shuffle32x4(v52, v52, 1, 0, 4, 4), v_shuffle32x4(v52, v52, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v56 = (uint32_t)v52;
    v57 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v55, v55)));
    v58 = rsqrtps(v57);
    v59 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v55, v55, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v60 = v_shuffle32x4(0, v59, 4, 1, 2, 3);
    v61 = v_select32x4(v60, v53, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v54)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57), 0, 5, 2, 3));
    v62 = v_select32x4(v60, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v55);
    v63 = rcpps(v61);
    v64 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v61, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63), v62);
    v65 = rcpps(v64);
    v66 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v67 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
    v68 = v_select32x4(v66, v_fmuladd32x4(v_fmuladd32x4(v64, v65, u128(0xbf800000bf800000, 0xbf800000bf800000)), v65, v_fneg32x4(v65)), v64);
    v69 = v_fmul32x4(v68, v68);
    v70 = v_fmul32x4(v69, v69);
    v71 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v69, v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v64 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v66, v68)));
    v72 = local_108;
    v73 = v_select32x4(local_128, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v74 = v_fmul32x4(v_fmul32x4(v_select32x4(v59, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), local_118), v_select32x4(v_fcmp_oeq32x4(v61, v67), v_select32x4(v_fcmp_olt32x4(0, v62), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v61, v67), v_fadd32x4(v71, v_select32x4(v_fcmp_olt32x4(v62, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v71)));
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v74;
    v75 = v_fadd32x4(v72, *(uint128_u *)a1);
    *(uint128_t *)a1 = v75;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v_fmuladd32x4(v73, v_select32x4(v_fcmp_oeq32x4(v41, v51), v_select32x4(v_fcmp_olt32x4(0, v42), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v41, v51), v_fadd32x4(v50, v_select32x4(v_fcmp_olt32x4(v42, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v50)), v74);
    v76 = (uint128_t)as_u32(1.0f / (1.0f + *(float_u *)(a1->f0xa0_64 + 92)));
    v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
    v78 = rcpps(v77);
    v79 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v78, v77, u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, v78);
    *(uint128_t *)a1 = v_fmul32x4(v79, v75);
    *(uint128_t *)v4 = v_fmul32x4(v79, v72);
    a1->f0xa8_32 = *(uint32_u *)&g_14abbef40;
    a1->f0xac_8 = 1;
    return;
}

int32_t sub_140201750(uint32_t a1)
{
    uint64_t v1, v2;
    int32_t v3;
    uint8_t v4;
    uint32_t v5;

    v1 = sub_144d9fa40(a1);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
    v3 = 0xff000000;
    do {
        v4 = *(uint8_t *)(v1 + ((v3 >> 24) + v2) + 24);
        v3 = v3 + 16777216;
    } while (v4 == 30);
    v5 = *(uint32_u *)(*(uint64_u *)(v1 + ((uint64_t)v4 << 3) + 160) + 276);
    return v5 + ((uint8_t)v5 == 0);
}

void sub_1402017b0(struct s_1402017b0_0 *a1, void *a2, struct s_1402017b0_2 *a3)
{
    struct s_1402017b0_32 *v1;
    struct s_142a9b9a0_0 *v2;
    uint16_t v3;
    uint32_t v4;
    uint64_t v5, v8;
    struct s_1402017b0_34 *v6;
    void *v7;
    struct s_1402017b0_35 *v9;
    struct s_1402017b0_36 *v10;
    struct s_1402017b0_37 *v11;
    uint32_t local_34;

    v1 = (struct s_1402017b0_32 *)a1->f0x1c0_64;
    if (v1 == NULL || v1->f0x40_64 == 0) {
        *(uint64_u *)a2 = a1->f0x1e0_64;
        return;
    }
    if (__builtin_expect(!!(a1->f0x1d8_64 != 0), 0)) {
        *(uint64_u *)a2 = a1->f0x1e0_64;
        return;
    }
    local_34 = 0;
    v2 = (struct s_142a9b9a0_0 *)sub_144f13100(a3, 92, &local_34);
    if (v2 == NULL) {
        *(uint64_u *)a2 = a1->f0x1e0_64;
        return;
    }
    v3 = a3->f0x0_16;
    v4 = *(uint32_u *)(((char *)(sub_144f131b0(v3))) + 168);
    v5 = sub_144ee85e0(v3, a3->f0x2_16);
    v6 = (struct s_1402017b0_34 *)sub_142a9b9a0(v2, v4, (uint32_t)v5);
    a1->f0x1d8_64 = (uint64_t)v6;
    if (v6 == NULL) {
        *(uint64_u *)a2 = a1->f0x1e0_64;
        return;
    }
    v7 = (void *)v6->f0x48_64;
    v8 = 0;
    do {
        v9 = ((struct s_1402017b0_35 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3))));
        v8 = v8 + 1;
    } while (v9 == NULL);
    v10 = (struct s_1402017b0_36 *)v9->f0x8_64;
    if (v10 != NULL) {
        v11 = (struct s_1402017b0_37 *)v10->f0x68_64;
        if (v11 != NULL && v11->f0x58_16 != 0) {
            a1->f0x1e0_64 = (uint64_t)v10;
        }
    }
    *(uint64_u *)a2 = a1->f0x1e0_64;
    return;
}

void sub_1402018a0(struct s_1402018a0_0 *a1, struct s_1402018a0_1 *a2)
{
    struct s_1402019d0_0 *v1;
    float v2, v3;
    struct s_1402018a0_32 *v4, *v5;
    uint32_t v6, v8, v10, v11;
    struct s_1402018a0_33 *v7, *v9;
    uint32_t local_20;
    uint32_t local_1c;

    if (__builtin_expect(!!(0.0f >= a1->f0x1c_f32), 0)) {
        a1->f0x20_32 = 0;
        v1 = (struct s_1402019d0_0 *)a2->f0x50_64;
    } else {
        v1 = (struct s_1402019d0_0 *)a2->f0x50_64;
        if ((uint8_t)sub_1404c8fd0(v1, 0x919b3798, &local_1c, 1) != 0) {
            v2 = as_f32(local_1c);
            a1->f0x20_32 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2));
        }
    }
    if ((uint8_t)sub_1404c8fd0(v1, 0x919b3798, &local_20, 0) != 0) {
        v3 = as_f32(local_20);
        a1->f0x1c_32 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    }
    v4 = (struct s_1402018a0_32 *)sub_1402019d0(v1, 0xb8fbae00);
    v5 = (struct s_1402018a0_32 *)a1->f0x28_64;
    if (v5 == v4) {
        return;
    }
    if (v4 != NULL) {
        v6 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
        v7 = (struct s_1402018a0_33 *)v4->f0x18_64;
        if (v7 != NULL) {
            v8 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
        }
        v5 = (struct s_1402018a0_32 *)a1->f0x28_64;
    }
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        a1->f0x28_64 = (uint64_t)v4;
        return;
    }
    v9 = (struct s_1402018a0_33 *)v5->f0x18_64;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    if (v10 == 1) {
        VCALL(v5, 0)(v5, 1);
    }
    if (v9 != NULL) {
        v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
    }
    a1->f0x28_64 = (uint64_t)v4;
    return;
}

void *sub_1402019d0(struct s_1402019d0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t local_10;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        local_10 = 0;
        sub_140528240(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x78_32 * 48 + 128)), a2, &local_10);
        v1 = (void *)local_10;
    }
    return v1;
}

void sub_140201a10(struct s_140201a10_0 *a1, uint128_t a2, uint32_t a3, void *a4)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v19;
    void *v2, *v7, *v10;
    uint128_t v4, v8, v18;
    uint64_t v14;
    float v16, v17;

    v1 = *(uint32_u *)&g_14ab56ef8;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab56f00;
    v3 = v1 - 1;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 912;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 56) != a3) goto continue_140201a82;
                v13 = (v6 << 4) | v12;
                v14 = v13 != -1 ? (uint64_t)(v12 & 0xf) * 56 + ((uint64_t)v2 + (uint64_t)(v13 >> 4) * 912) + 16 : 0;
                if (v13 == -1) {
                    return;
                }
                v15 = *(uint32_u *)(a1->f0x20_64 + 612);
                if ((uint8_t)sub_144ead9e0(v15) == 0) {
                    return;
                }
                v16 = *(float_u *)(*(uint64_u *)(g_149e40720 + ((uint64_t)((*(uint8_t *)(sub_144e59150(a1->f0x9c_32) + 43) & 8) == 0) << 3)) + 16);
                v17 = as_f32((uint32_t)a2) * v16;
                v18 = insert128(a2, as_u32(v17), 0, 32);
                if (!(v17 > 0.0f)) {
                    return;
                }
                sub_1407df690(((struct s_1407df690_0 *)(v14 + 8)), a1, v18, a4); return;
            continue_140201a82:
                v19 = (v11 - 1) & v11;
                v11 = v19;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

uint64_t sub_140201b50(struct s_140201f60_0 *a1, uint128_t a2)
{
    uint128_t v1;
    int32_t v2;

    v1 = sub_140201f60(a1, a2);
    v2 = v_fcmp_ole32x4(0, v1) & v_fcmp_ole32x4(v1, 0x3f800000);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_140201b80(struct s_140201b80_0 *a1, uint128_t a2, float a3, float a4, uint32_t a5)
{
    float v1, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15;
    uint32_t v2, v16;
    void *v3, *v10;
    uint16_t v9;

    v1 = as_f32(a5);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(!((v2 >> 12) & 1)), 0)) {
        if (__builtin_expect(!!(!(v1 >= 0.0f) || !(v1 >= as_f32((uint32_t)a2))), 1)) {
            v3 = (void *)a1->f0x28_64;
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v4 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3));
                v5 = a1->f0x1c_f32;
                v6 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v4) & insert128(a2, as_u32(as_f32((uint32_t)a2) / v4), 0, 32))) * a1->f0x68_f32;
                if (!(v6 >= 1e-6f)) {
                    if (v5 >= v6 + a3) {
                        a1->f0x34_32 = 0x3f800000;
                        a1->f0x5_8 = a1->f0x5_8 | 0x10;
                    } else {
                        a1->f0x34_32 = 0;
                    }
                } else {
                    v7 = (v5 - a3) / v6;
                    if (0.0f > v7) {
                        a1->f0x34_32 = 0;
                    } else {
                        v8 = f32_min_x86(1.0f, v7);
                        a1->f0x34_f32 = v8;
                        if (v8 >= 1.0f) {
                            a1->f0x5_8 = a1->f0x5_8 | 0x10;
                        }
                    }
                }
            }
        } else {
            a1->f0x34_32 = 0x3f800000;
            a1->f0x4_16 = v2 | 0x1000;
        }
    }
    v9 = a1->f0x4_16;
    if (__builtin_expect(!!((int8_t)v9 > -1), 0)) {
        if (__builtin_expect(!!(!(a4 >= 0.0f) || !(a4 >= as_f32((uint32_t)a2))), 0)) {
            v10 = (void *)a1->f0x28_64;
            if (v10 == NULL) {
                return 0;
            }
            v11 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v10, 4))(v10));
            v12 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v11) & insert128(a2, as_u32(as_f32((uint32_t)a2) / v11), 0, 32))) * a1->f0x68_f32;
            v13 = a1->f0x1c_f32;
            if (__builtin_expect(!!(!(v12 >= 1e-6f)), 0)) {
                if (v13 >= v12 + a3) {
                    a1->f0x30_32 = 0x3f800000;
                    a1->f0x4_8 = a1->f0x4_8 | 0x80;
                    return 1;
                }
            } else {
                v14 = (v13 - a3) / v12;
                if (__builtin_expect(!!(!(0.0f > v14)), 1)) {
                    v15 = f32_min_x86(1.0f, v14);
                    a1->f0x30_f32 = v15;
                    if (v15 >= 1.0f) {
                        a1->f0x4_8 = a1->f0x4_8 | 0x80;
                        return 1;
                    }
                    return 0;
                }
            }
            a1->f0x30_32 = 0;
            return 0;
        }
        v16 = (uint32_t)v9 | 0x80;
        a1->f0x4_16 = v16;
        a1->f0x30_32 = 0x3f800000;
        a1 = (struct s_140201b80_0 *)(uint64_t)v16;
    } else {
        a1->f0x30_32 = 0x3f800000;
        a1 = (struct s_140201b80_0 *)(uint64_t)v9;
    }
    return 1;
}

void sub_140201d80(struct s_140201d80_0 *a1)
{
    uint64_t v1, v2, v3;
    void *v4, *v12, *v13;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v15;
    float v14;
    uint128_t v16, v17;
    uint32_t local_3c;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = sub_144d9fa40(*(uint32_u *)(v1 + 156));
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 == 30) {
        v6 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v6 != 30) {
            v7 = v6;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v7 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v7 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v7 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) {
                            return;
                        }
                        v7 = v11;
                    }
                }
            }
        }
    } else {
        v7 = v5;
    }
    v12 = *(ptr_u *)(v2 + ((uint64_t)v7 << 3) + 160);
    if (v12 == NULL) {
        return;
    }
    v13 = ((char *)(v12)) + 168;
    local_3c = 0;
    sub_144efd710(((struct s_1400716e0_0 *)(v13)), 0x833288fb4be7e868, &local_3c);
    v14 = as_f32(local_3c);
    v15 = a1->f0xeb0_8;
    if (__builtin_expect(!!(!(0.01f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))), v14))), 0)) {
        if ((v15 & 0x40) == 0) {
            __unknown("unlifted vcvtps2ph",   v14,   &v16);
            a1->f0x33a_16 = v16;
            a1->f0xeb0_8 = v15 | 0x40;
        }
        v17 = exp2f(*(float_u *)&g_14abbef4c * -8.0f);
        sub_144f82240(((struct s_1400716e0_0 *)(v13)), 0x833288fb4be7e868, insert128(v17, as_u32(as_f32((uint32_t)v17) * v14), 0, 32), 0);
    } else {
        a1->f0xeb0_8 = v15 & 0xbf;
    }
    return;
}

uint64_t sub_140201ee0(struct s_140201f10_0 *a1, uint128_t a2)
{
    uint128_t v1;
    int32_t v2;

    v1 = sub_140201f10(a1, a2);
    v2 = v_fcmp_ole32x4(0, v1) & v_fcmp_olt32x4(v1, 0x3f800000);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

float sub_140201f10(struct s_140201f10_0 *a1, uint128_t a2)
{
    uint128_t v1;
    uint32_t v2;

    ((int8_t (*)(FD_ANYARGS))sub_140201ff0)(a1,   &v1);
    if (!(as_f32((uint32_t)v1) > 0.0f)) {
        v2 = 0xbf800000;
    } else {
        v2 = as_u32(as_f32((uint32_t)a2) * a1->f0x10_f32 * a1->f0x7c_f32 / as_f32((uint32_t)v1));
    }
    return as_f32(v2);
}

float sub_140201f60(struct s_140201f60_0 *a1, uint128_t a2)
{
    uint128_t v1, v2;
    uint32_t v3;
    float v4, v5, v6;

    ((int8_t (*)(FD_ANYARGS))sub_140201ff0)(a1,   &v1);
    ((void (*)(FD_ANYARGS))sub_140202050)(a1,   &v2);
    if (!(as_f32((uint32_t)v1) > 0.0f)) {
        v3 = 0xbf800000;
    } else if (!(as_f32((uint32_t)v2) > 0.0f)) {
        v3 = 0xbf800000;
    } else {
        v4 = as_f32((uint32_t)v2) / a1->f0x80_f32;
        v5 = f32_fma(as_f32((uint32_t)a2), a1->f0x10_f32, -(as_f32((uint32_t)v1) / a1->f0x7c_f32));
        v6 = 1.0f / v4;
        v3 = as_u32(f32_fma(-v4, f32_round_trunc(v5 * v6), v5) * v6);
    }
    return as_f32(v3);
}

int8_t sub_140201ff0(struct s_140201ff0_0 *a1)
{
    uint8_t v1, v3, v5;
    void *v2;
    uint128_t v4;

    v1 = a1->f0x54_8;
    if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
        v2 = (void *)sub_140202110(((char *)((void *)a1)) + 24, a1->f0x5c_32);
        if (v2 == NULL) {
            v3 = a1->f0x54_8;
        } else {
            v4 = VCALL(v2, 4)(v2);
            v5 = a1->f0x54_8 & 0xfe;
            a1->f0x48_32 = v4;
            a1->f0x54_8 = v5;
            v3 = v5;
        }
    } else {
        v3 = v1;
    }
    return v3;
}

void sub_140202050(struct s_140202050_0 *a1)
{
    uint8_t v1, v3, v5;
    void *v2;
    uint128_t v4;

    v1 = a1->f0x54_8;
    if (__builtin_expect(!!((v1 & 2) != 0), 0)) {
        v2 = (void *)sub_140202110(((char *)((void *)a1)) + 40, a1->f0x64_32);
        if (v2 == NULL) {
            v3 = a1->f0x54_8;
        } else {
            v4 = VCALL(v2, 4)(v2);
            a1->f0x4c_32 = v4;
            v5 = a1->f0x54_8 & 0xfd;
            a1->f0x54_8 = v5;
            v3 = v5;
        }
    } else {
        v3 = v1;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1412d2ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/stats/stats_14544efc0.h"

int8_t sub_1412d2ad0(struct s_1412d2ad0_0 *a1, uint128_t a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v7, v8, v27, v28, v29, v49, v81, v82;
    void *v2, *v3, *v15, *v19, *v32, *v41, *v72;
    uint32_t v4, v6, v10, v11, v12, v13, v14, v17, v18, v21, v22, v23, v24, v26, v44, v50, v62, v70;
    struct s_1412d2ad0_32 *v5;
    struct s_1412d2ad0_34 *v9;
    uint128_t v16, v20, v31, v33, v34, v35, v38, v40, v63, v74, v75, v76;
    uint64_t v25, v51, v55, v79, v80;
    struct s_1412d2ad0_35 *v30;
    float v36, v39, v43, v46;
    bool v37, v45;
    struct s_1412d2ad0_39 *v42;
    struct s_1412d2ad0_41 *v47;
    int16_t v48, v65;
    v256_t v52, v53, v54, v56, v57, v58, v59, v60, v73, v77, v78;
    struct s_1412d2ad0_43 *v61;
    struct s_14017dc60_0 *v64;
    struct s_1412d2ad0_45 *v66;
    struct s_1412d2ad0_46 *v67, *v69;
    struct s_1412d2ad0_47 *v68;
    struct s_1412d2ad0_36 *v71;
    uint128_t local_f18;
    uint8_t local_f08[1360];
    uint8_t local_9b8[183];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[176];
    uint8_t local_3a8[224];
    uint8_t local_2c8[572];

    v1 = a5;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = v2 + 156;
    v4 = *(uint32_u *)v3;
    v5 = (struct s_1412d2ad0_32 *)sub_144fe37f0(v4);
    v6 = v5->f0x30_32;
    v7 = 1;
    if (v6 == 0) {
        v8 = 0;
        v9 = NULL;
    } else {
        v10 = v6 - 1;
        v11 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
        v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
        v14 = (v13 >> 16) ^ v13;
        v15 = (void *)v5->f0x38_64;
        v16 = (uint8_t)v14 & 0x7f;
        v17 = v14 >> 7;
        for (;;) {
            v18 = v17 & v10;
            v19 = v15 + (uint64_t)v18 * 144;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v21 != 0) {
                v22 = (uint16_t)v21;
                do {
                    v23 = ctz32(v22);
                    if (*(uint32_u *)(v19 + ((uint64_t)v23 << 3) + 16) != v11) goto continue_1412d2bc3;
                    v24 = (v18 << 4) | v23;
                    if (v24 == -1) {
                        v8 = 0;
                        v9 = NULL;
                        goto L_b11;
                    }
                    v25 = v23 & 0xf;
                    v9 = *(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(v15 + (uint64_t)(v24 >> 4) * 144 + (v25 << 3) + 20) << 3));
                    if (v9 == NULL) {
                        v8 = 0;
                        v9 = NULL;
                        goto L_b11;
                    }
                    v8 = (v9->f0xa0_8 & 0x40) >> 6;
                    v7 = 0;
                    goto L_b11;
                continue_1412d2bc3:
                    v26 = (v22 - 1) & v22;
                    v22 = v26;
                } while (v22 != 0);
            }
            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
            v17 = v18 + 1;
        }
        v8 = 0;
        v9 = NULL;
    }
L_b11:
    v27 = *(uint8_t *)(v2 + 250);
    v28 = v8 | v1;
    if (v27 != 0 && v27 != 2) {
        if ((~v28 & (v27 != 7)) != 0) {
            return 0 & 1;
        }
    }
    if (v7 == 0) {
        v29 = v9->f0xa0_32;
        if ((v29 & 4) != 0) {
            if (v28 == 0) {
                a1->f0x584_8 = (a1->f0x584_8 & 0xfb) | ((uint8_t)a4 << 2);
                return 0 & 1;
            }
        } else if ((((v29 & 1) == 0) | v28) == 0) {
            a1->f0x584_8 = (a1->f0x584_8 & 0xfb) | ((uint8_t)a4 << 2);
            return 0 & 1;
        }
    }
    if ((uint8_t)sub_144facb70(a1) == 0) {
        return 0 & 1;
    }
    v30 = (struct s_1412d2ad0_35 *)sub_145048680(v4);
    if (v30 != NULL) {
        if (sub_144eb3750(v4) == 0) {
            v31 = 0;
        } else {
            v31 = v30->f0x54_32;
        }
    } else {
        v31 = 0;
    }
    sub_1412d32d0(a1, &local_f18, a3);
    v32 = (void *)a1 + 1392;
    v33 = v_shuffle32x4(v_fmul32x4(local_f18, *(uint128_u *)v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = acosf(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
    v36 = a1->f0x55c_f32;
    v37 = f32_unordered(v36, as_f32((uint32_t)a2));
    v38 = v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (!f32_lessgreater(v36, as_f32((uint32_t)a2)) && !v37) {
        v39 = as_f32((uint32_t)v31) - a1->f0x564_f32;
        v40 = insert128(v31, as_u32(v39), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        if (((v28 | (uint8_t)(v_fcmp_olt32x4(0x3db2b8c2, v38) | v_fcmp_ugt32x4(insert128(v40, as_u32(f32_max_x86(as_f32((uint32_t)v40), v39)), 0, 32), 0x3c23d70a))) & 1) == 0) {
            return 0 & 1;
        }
    }
    v41 = v2 + 56;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v41 + 8) + 32) + 16) != 6) {
        return 0 & 1;
    }
    v42 = (struct s_1412d2ad0_39 *)sub_144e25990(*(uint32_u *)v3);
    v43 = a1->f0x560_f32;
    v44 = *(uint32_u *)&g_14abbef40;
    v45 = f32_unordered(v43, as_f32((uint32_t)a2));
    if (!f32_lessgreater(v43, as_f32((uint32_t)a2)) && !v45 && 0.08726646f >= as_f32((uint32_t)v38)) {
        v46 = as_f32((uint32_t)v31) - a1->f0x564_f32;
        if (0.01f >= f32_max_x86(as_f32((uint32_t)(insert128(v31, as_u32(v46), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v46)) {
            if (v44 - a1->f0x580_32 <= 499) {
                return a1->f0x584_8 & 1;
            }
        }
    }
    if (v36 > as_f32((uint32_t)a2)) {
        a1->f0x580_32 = v44;
        v47 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(v2 + 32) + 248);
        v48 = v47->f0x2_16;
        if (v48 == -1) {
            v49 = 1;
        } else {
            *(uint32_u *)&local_3a8[192] = 0;
            *(uint128_u *)&local_3a8[200] = 0;
            *(ptr_u *)&local_3a8[216] = local_2c8;
            *(uint32_u *)&local_3a8[208] = 6;
            *(uint64_u *)&local_2c8[48] = 128;
            *(uint32_u *)&local_2c8[568] = 0;
            sub_14544efc0(local_f08);
            if (*(uint8_t *)(*(uint64_u *)local_f08 + 30) != 3) {
                memcpy(local_8f8, local_f08, 1552);
            } else {
                v50 = *(uint32_u *)&local_f08[36];
                *(v256_u *)local_8f8 = *(v256_u *)local_f08;
                *(uint64_u *)&local_8f8[32] = 256;
                if (v50 != 0) {
                    v51 = (uint64_t)v50 << 2;
                    if (v50 >= 257) {
                        *(uint32_u *)&local_8f8[32] = v50;
                    }
                    memcpy(local_8d0, &local_f08[40], v51);
                    *(uint32_u *)&local_8f8[36] = v50;
                }
                v52 = *(v256_u *)&local_f08[1064];
                v53 = *(v256_u *)&local_f08[1141];
                v54 = *(v256_u *)&local_f08[1128];
                v55 = *(uint64_u *)&local_f08[1216];
                *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_f08[1096];
                v56 = *(v256_u *)&local_f08[1184];
                *(v256_u *)&local_8d0[1101] = v53;
                *(v256_u *)&local_8d0[1088] = v54;
                *(v256_u *)&local_8d0[1024] = v52;
                v57 = *(v256_u *)&local_f08[1232];
                *(uint64_u *)&local_458[32] = v55;
                *(v256_u *)local_458 = v56;
                v58 = *(v256_u *)&local_f08[1264];
                *(v256_u *)&local_458[48] = v57;
                v59 = *(v256_u *)&local_f08[1296];
                *(v256_u *)&local_458[80] = v58;
                v60 = *(v256_u *)&local_f08[1328];
                *(v256_u *)&local_458[112] = v59;
                *(v256_u *)&local_458[144] = v60;
                memcpy(local_3a8, local_9b8, 144);
                v61 = *(ptr_u *)&local_9b8[144];
                *(ptr_u *)&local_3a8[144] = v61;
                if (v61 != NULL) {
                    v62 = atomic_add32((uint64_t)&v61->f0x3c_32, 1);
                }
                v63 = *(uint128_u *)&local_9b8[152];
                *(uint128_u *)&local_3a8[167] = *(uint128_u *)&local_9b8[167];
                *(uint128_u *)&local_3a8[152] = v63;
            }
            *(ptr_u *)local_8f8 = local_458;
            v64 = *(ptr_u *)&local_9b8[144];
            if (v64 != NULL) {
                sub_14017dc60(v64, 1);
            }
            v65 = (uint16_t)sub_144e25cf0(v42->f0x18_64, (uint32_t)v48);
            if (v65 == -1) {
                v49 = 1;
            } else {
                v66 = *(ptr_u *)(v42->f0x18_64 + 424);
                v67 = *(ptr_u *)(v66->f0x28_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v66->f0x20_64 + (int64_t)v65 * 112 + 26) * 5) << 4) + 48);
                v68 = (struct s_1412d2ad0_47 *)sub_144febb80(local_8f8);
                v69 = (struct s_1412d2ad0_46 *)v68->f0x140_64;
                if (v69 != v67) {
                    if (v67 != NULL) {
                        v70 = atomic_add32((uint64_t)&v67->f0x3c_32, 1);
                        v69 = (struct s_1412d2ad0_46 *)v68->f0x140_64;
                    }
                    if (v69 != NULL) {
                        sub_14017dc60(v69, 1);
                    }
                    v68->f0x140_64 = (uint64_t)v67;
                }
                v71 = *(ptr_u *)v41;
                v72 = (void *)v71 + 80;
                v73 = *(v256_u *)v72;
                *(v256_u *)&local_f08[16] = *(v256_u *)((void *)v71 + 96);
                *(v256_u *)local_f08 = v73;
                v74 = *(uint128_t *)((void *)v71 + 128);
                v75 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v76 = v_fmuladd32x4(v_shuffle64x2(v75, v75, 1, 3), 0x4200000042000000, v74);
                v77 = *(v256_u *)v72;
                v68->f0x98_64 = v71->f0x78_64;
                v68->f0x90_64 = v71->f0x70_64;
                *(v256_u *)((void *)v68 + 112) = v77;
                *(uint128_t *)((void *)v68 + 160) = v76;
                v78 = *(v256_u *)local_f08;
                *(v256_u *)((void *)v68 + 64) = *(v256_u *)&local_f08[16];
                *(v256_u *)((void *)v68 + 48) = v78;
                *(uint128_t *)((void *)v68 + 96) = v76;
                v68->f0x15c_32 = 0;
                sub_144f64030(local_8f8, v2, 0);
                *(uint8_t *)&local_8d0[1130] = 1;
                *(uint64_u *)&local_8d0[1096] = 0x1002017ff3fe0;
                *(uint64_u *)&local_8d0[1104] = 0x20000c0;
                v79 = sub_1400d0610(local_8f8, 0);
                v49 = (uint8_t)v79 ^ 1;
            }
            *(uint64_u *)&local_2c8[48] = 128;
            *(uint32_u *)&local_3a8[212] = 0;
            v80 = *(uint64_u *)&local_3a8[216];
            if ((uint64_t)local_2c8 != v80 && v80 != 0) {
                sub_144d9c130(v80);
            }
            *(uint32_u *)&local_3a8[208] = 6;
            *(uint64_u *)&local_3a8[216] = 0;
            ((void (*)(FD_ANYARGS))sub_144f67c80)(local_8f8,   &v47);
        }
        v81 = (a1->f0x584_8 & 0xfe) | v49;
        a1->f0x584_8 = v81;
        a1->f0x560_32 = a2;
        a1->f0x564_32 = v31;
        *(uint128_t *)v32 = local_f18;
        if (v49 == 0) {
            return 0 & 1;
        }
        v82 = v81;
    } else {
        a1->f0x560_32 = a2;
        a1->f0x564_32 = v31;
        *(uint128_t *)v32 = local_f18;
        v82 = a1->f0x584_8;
    }
    a1->f0x55c_32 = a2;
    a1->f0x584_8 = (v82 & 0xfb) | ((uint8_t)a4 << 2);
    return 1 & 1;
}

void sub_1412d32d0(struct s_1412d32d0_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v54;
    void *v2;
    uint128_t v3, v4, v5, v11, v12, v13, v15, v16, v17, v18, v19, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78;
    struct s_1452eb880_0 *v6;
    struct s_1412d32d0_35 *v7;
    struct s_1412d32d0_33 *v8;
    struct s_1412d32d0_34 *v9;
    struct s_1412d32d0_32 *v10;
    float v14;
    uint32_t v20, v25, v26;
    struct s_144fbcfc0_1 *v21;
    uint8_t v22, v23, v24, v41;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(ptr_u *)(v1 + 56);
    v3 = *(uint128_t *)(v2 + 80);
    v4 = *(uint128_t *)(v2 + 96);
    v5 = *(uint128_t *)(v2 + 112);
    v6 = (struct s_1452eb880_0 *)sub_14515d910(*(uint32_u *)(v1 + 156));
    if (v6 == NULL) {
        v7 = NULL;
        v8 = NULL;
        v9 = NULL;
        v10 = NULL;
    } else {
        v10 = (struct s_1412d32d0_32 *)sub_1452eb880(v6, 30);
        v8 = (struct s_1412d32d0_33 *)sub_1452eb880(v6, 31);
        v9 = (struct s_1412d32d0_34 *)sub_1452eb880(v6, 32);
        v7 = (struct s_1412d32d0_35 *)sub_1452eb880(v6, 33);
    }
    if (v7 == NULL || v8 == NULL || v9 == NULL || v10 == NULL) {
        v11 = *(uint128_u *)&a1->f0x564_32;
        v12 = a1->f0x564_32;
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = as_f32((uint32_t)v_fmul32x4(v11, v11));
        v15 = v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0);
        v16 = v_fmul32x4(v15, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
        v17 = (uint128_t)as_u32(v14 * v14);
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = v_zext32to64x2((uint64_t)(v_shuffle32x4(v_fmuladd32x4(v_fmul32x4(v18, v16), u128(0xb92951deb92951de, 0xb92951deb92951de), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v16, v15)), u128(0x3c0658ee3c0658ee, 0x3c0658ee3c0658ee), v_fmuladd32x4(v_fneg32x4(v16), u128(0xbe2a84b5be2a84b5, 0xbe2a84b5be2a84b5), v13)))), v_fmuladd32x4(v_fmul32x4(v16, v16), u128(0xba72600cba72600c, 0xba72600cba72600c), v_fmuladd32x4(v18, u128(0x3d1eda813d1eda81, 0x3d1eda813d1eda81), v_fmuladd32x4(v15, u128(0xbefd9e41befd9e41, 0xbefd9e41befd9e41), u128(0x3f8000003f800000, 0x3f8000003f800000)))), 0, 4, 1, 5) ^ u128(0x8000000080000000, 0x8000000080000000)));
        *(uint128_t *)a2 = v19;
        return;
    }
    if (a3 == 0) {
        v11 = *(uint128_u *)&a1->f0x564_32;
        v12 = a1->f0x564_32;
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = as_f32((uint32_t)v_fmul32x4(v11, v11));
        v15 = v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0);
        v16 = v_fmul32x4(v15, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
        v17 = (uint128_t)as_u32(v14 * v14);
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = v_zext32to64x2((uint64_t)(v_shuffle32x4(v_fmuladd32x4(v_fmul32x4(v18, v16), u128(0xb92951deb92951de, 0xb92951deb92951de), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v16, v15)), u128(0x3c0658ee3c0658ee, 0x3c0658ee3c0658ee), v_fmuladd32x4(v_fneg32x4(v16), u128(0xbe2a84b5be2a84b5, 0xbe2a84b5be2a84b5), v13)))), v_fmuladd32x4(v_fmul32x4(v16, v16), u128(0xba72600cba72600c, 0xba72600cba72600c), v_fmuladd32x4(v18, u128(0x3d1eda813d1eda81, 0x3d1eda813d1eda81), v_fmuladd32x4(v15, u128(0xbefd9e41befd9e41, 0xbefd9e41befd9e41), u128(0x3f8000003f800000, 0x3f8000003f800000)))), 0, 4, 1, 5) ^ u128(0x8000000080000000, 0x8000000080000000)));
        *(uint128_t *)a2 = v19;
        return;
    }
    v20 = v10->f0xa0_32;
    v21 = (struct s_144fbcfc0_1 *)v10->f0x110_64;
    local_108 = (uint64_t)a1;
    local_100 = (uint64_t)a2;
    if ((uint8_t)sub_144fbcfc0(v20, v21, 0) == 0) {
        v22 = 0;
    } else {
        v22 = v10->f0x9d_8 ^ 1;
    }
    if ((uint8_t)sub_144fbcfc0(v8->f0xa0_32, v8->f0x110_64, 0) == 0) {
        v23 = 0;
    } else {
        v23 = v8->f0x9d_8 ^ 1;
    }
    if ((uint8_t)sub_144fbcfc0(v9->f0xa0_32, v9->f0x110_64, 0) == 0) {
        v24 = 0;
    } else {
        v24 = v9->f0x9d_8 ^ 1;
    }
    if ((uint8_t)sub_144fbcfc0(v7->f0xa0_32, v7->f0x110_64, 0) == 0) {
        v25 = 0;
    } else {
        v25 = ~(uint32_t)v7->f0x9d_8 & 1;
    }
    v26 = ((uint32_t)v24 & 1) + v25 + (((uint32_t)v23 & 1) + ((uint32_t)v22 & 1));
    if (v26 < 3) {
        sub_14051b850(v10, &local_c8);
        sub_14051b850(v8, &local_d8);
        sub_14051b850(v9, &local_e8);
        sub_14051b850(v7, &local_f8);
        v27 = local_d8;
        v28 = local_c8;
        v29 = local_f8;
        v30 = local_e8;
        v31 = v_fsub32x4(v_fadd32x4(v28, v27), v_fadd32x4(v29, v30));
        v32 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        v33 = v_fsub32x4(v_fadd32x4(v27, v29), v_fadd32x4(v28, v30));
        v34 = v_fmul32x4(v31, v32);
        v35 = v_fmul32x4(v33, v32);
    } else {
        v36 = *(uint128_t *)((void *)v10 + 176);
        v37 = *(uint128_t *)((void *)v8 + 176);
        v38 = *(uint128_t *)((void *)v9 + 176);
        v39 = *(uint128_t *)((void *)v7 + 176);
        if (v26 != 4) {
            v40 = v_fsub32x4(v37, v39);
            v41 = v22 & 1;
            if ((v24 & 1) != 0) {
                v34 = v_fsub32x4(v36, v38);
            } else {
                v34 = v40;
            }
            if (v41 == 0) {
                v34 = v40;
            }
            if ((v41 & v23) != 0) {
                v35 = v_fsub32x4(v37, v36);
            } else {
                v35 = v_fsub32x4(v39, v38);
            }
        } else {
            v42 = v_fsub32x4(v_fadd32x4(v37, v36), v_fadd32x4(v38, v39));
            v43 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            v44 = v_fadd32x4(v_fsub32x4(v37, v_fadd32x4(v36, v38)), v39);
            v34 = v_fmul32x4(v42, v43);
            v35 = v_fmul32x4(v44, v43);
        }
    }
    a2 = (void *)local_100;
    v45 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    v49 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v47), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v34), v4);
    v50 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = rsqrtps(v52);
    v54 = local_108 + 1380;
    v55 = *(uint32_u *)v54;
    v56 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v52), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v35), v3);
    v57 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7)), v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v_shuffle32x4(v49, v49, 1, 2, 4, 7)));
    v58 = (uint128_t)as_u32(*(float_u *)v54 * 0.63661975f);
    v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
    v60 = v_ftosi_rtz32x4(v_fadd32x4((v59 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v59));
    v61 = v_sitof32x4(v60);
    v62 = v_fmuladd32x4(v61, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v61, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v55, v55, 0, 0, 0, 0)));
    v63 = v_fmul32x4(v62, v62);
    v64 = v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v65 = v_fmuladd32x4(v_fmul32x4(v63, v62), v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v62);
    v66 = v60 & u128(0x100000001, 0x100000001);
    v67 = v_select32x4(v_eq32x4(v66, 0), v65, v64);
    v68 = v_select32x4(v_sub32x4(0, v66), v65, v64);
    v69 = v_shuffle32x4(v_fmul32x4(v5, v57), 0, 0, 1, 2, 7);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = v_fmuladd32x4(v56, v_select32x4(v_eq32x4(v60 & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fneg32x4(v_fmul32x4(v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v60, v_eq32x4(v67, v67)) & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000)), v57), v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)))));
    v72 = v_shuffle32x4(v_fmul32x4(v71, v5), 0, 0, 1, 2, 7);
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = acosf(v74 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    if (!(0.0f > as_f32((uint32_t)v74)) || !(0.6981317f > as_f32((uint32_t)v75))) {
        v19 = u128(0x80000000bf800000, 0x8000000080000000);
        *(uint128_t *)a2 = v19;
        return;
    }
    v76 = v_shuffle32x4(v3, v5, 0, 4, 1, 5);
    v77 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
    v78 = (uint32_t)v71;
    v19 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v5, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v76, v77, 2, 6, 3, 7), v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v76, v77, 0, 4, 1, 5))));
    *(uint128_t *)a2 = v19;
    return;
}

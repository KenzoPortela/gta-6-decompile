#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206f040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/task/ai_141825690.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"

void sub_14206f040(struct class_146523ca0 *a1, struct s_141825c70_0 *a2)
{
    void *v1, *v56, *v68;
    struct s_14206f040_32 *v2;
    uint128_t v3, v14, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v71, v72;
    uint32_t v4, v8, v9, v10, v12, v13, v48, v59, v63, v64, v65;
    uint64_t v5, v7, v49, v58, v60, v62, v69, v70, v73;
    struct s_14206f040_36 *v6;
    struct s_14206f040_37 *v11;
    float v15, v16, v20, v43;
    v256_t v50, v51, v52, v53, v54, v55;
    struct s_14206f040_34 *v57;
    struct s_14206f040_38 *v61;
    struct s_144f65500_0 *v66;
    uint16_t v67;
    uint8_t local_f48[48];
    uint8_t local_f18[16];
    uint8_t local_f08[16];
    uint128_t local_ef8;
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint8_t local_eb8[37];
    uint8_t local_e88[48];
    uint8_t local_e48[1264];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    if ((int8_t)a1->f0x972_8 < 0) {
        return;
    }
    v1 = (void *)a1 + 1232;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0) {
        *(uint128_t *)v1 = *(uint128_t *)((void *)a1 + 1216);
    } else {
        v2 = (struct s_14206f040_32 *)a1->f0x488_64;
        local_ed8 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_ed8, &local_ec8);
        v3 = local_ec8;
        v4 = v2->f0x328_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 == NULL) {
                *(uint128_t *)local_f08 = *(uint128_t *)((void *)v2 + 48);
                v7 = v4;
            } else {
                v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if (((v8 >> 17) & 0x3ff) != v4 >> 22) {
                    *(uint128_t *)local_f08 = *(uint128_t *)((void *)v2 + 48);
                    v7 = v4;
                } else {
                    v9 = v6->f0x30_32;
                    if ((v8 & v9) != v9) {
                        *(uint128_t *)local_f08 = *(uint128_t *)((void *)v2 + 48);
                        v7 = v4;
                    } else if (v6->f0x0_64 == 0) {
                        *(uint128_t *)local_f08 = *(uint128_t *)((void *)v2 + 48);
                        v7 = v4;
                    } else {
                        *(uint128_t *)local_958 = *(uint128_t *)((void *)v2 + 96);
                        sub_1417b1710(v4, v2->f0x330_64, local_f08, local_958);
                        v10 = v2->f0x328_32;
                        v5 = v10 & 0x1ffff;
                        v7 = v10;
                    }
                }
            }
        } else {
            *(uint128_t *)local_f08 = *(uint128_t *)((void *)v2 + 48);
            v7 = v4;
        }
        if ((uint32_t)v5 != 0x1ffff) {
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v7 >> 17) & 0x1f) << 3));
            if (v11 == NULL) {
                *(uint128_t *)local_f18 = *(uint128_t *)((void *)v2 + 64);
            } else {
                v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(uint32_t)v5 << 2));
                if (((v12 >> 17) & 0x3ff) != (uint32_t)v7 >> 22) {
                    *(uint128_t *)local_f18 = *(uint128_t *)((void *)v2 + 64);
                } else {
                    v13 = v11->f0x30_32;
                    if ((v12 & v13) != v13) {
                        *(uint128_t *)local_f18 = *(uint128_t *)((void *)v2 + 64);
                    } else if (v11->f0x0_64 == 0) {
                        *(uint128_t *)local_f18 = *(uint128_t *)((void *)v2 + 64);
                    } else {
                        *(uint128_t *)local_958 = *(uint128_t *)((void *)v2 + 112);
                        sub_141b40fc0(v7, v2->f0x330_64, local_f18, local_958);
                    }
                }
            }
        } else {
            *(uint128_t *)local_f18 = *(uint128_t *)((void *)v2 + 64);
        }
        v14 = *(uint128_t *)local_f08;
        v15 = v2->f0x224_f32;
        v16 = *(float_u *)&local_f08[8];
        v17 = v_fsub32x4(v3, v14);
        v18 = v_fmul32x4(v17, v17);
        v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)as_u128(atan2f((uint128_t)*(uint32_u *)local_f18 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_f18[4])));
        v21 = *(uint128_t *)v1;
        *(uint128_t *)&local_f48[32] = v3;
        v22 = v_fsub32x4(v21, v3);
        v23 = (uint128_t)as_u32(v20 * 0.63661975f);
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = v_fadd32x4(v24, (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
        v26 = v_ftosi_rtz32x4(v25);
        v27 = v_sitof32x4(v26);
        v28 = v_fmuladd32x4(v27, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v27, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0)));
        v29 = v_fmul32x4(v28, v28);
        v30 = v_fmuladd32x4(v_fmul32x4(v29, v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v28);
        v31 = v26 & u128(0x100000001, 0x100000001);
        v32 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = v_select32x4(v_sub32x4(0, v31), v30, v32);
        v34 = v_select32x4(v_eq32x4(v31, 0), v30, v32);
        v35 = *(uint128_t *)&local_f48[32];
        v36 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v26, v_eq32x4(v25, v25)) & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), v22);
        v37 = v_fmul32x4(v_select32x4(v_eq32x4(v26 & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)), v22);
        v38 = v_shuffle32x4(v36, v36, 1, 0, 7, 7);
        v39 = v_fadd32x4(v37, v38);
        v40 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v38, v37), v39, 0, 4, 1, 5), v_shuffle32x4(v22, v39, 2, 1, 5, 7), 2, 1, 4, 6), v35);
        v41 = v_shuffle32x4(v_fmul32x4(v17 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)local_f18), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) | (uint32_t)v_fcmp_ugt32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), (uint128_t)as_u32(v15 * v15))) & 1) != 0) {
            v14 = v40;
        }
        v43 = v16 + 0.4f;
        v44 = v_shuffle64x2(v35, v35, 1, 2);
        v45 = v_shuffle64x2(v40, v40, 1, 2);
        *(uint32_u *)&local_4b8[368] = 0;
        *(uint128_u *)&local_4b8[376] = 0;
        *(ptr_u *)&local_4b8[392] = local_328;
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_328[568] = 0;
        v46 = v_shuffle32x4(v35, insert128(v44, as_u32(f32_min_x86(as_f32((uint32_t)v44), v43)), 0, 32), 0, 1, 4, 3);
        v47 = v_shuffle32x4(v_shuffle32x4(v40, v14, 4, 5, 2, 3), insert128(v45, as_u32(f32_min_x86(as_f32((uint32_t)v45), v43)), 0, 32), 0, 1, 4, 3);
        sub_1451ae520(local_e48);
        if (*(uint8_t *)(*(uint64_u *)local_e48 + 30) != 3) {
            memcpy(local_958, local_e48, 1264);
        } else {
            v48 = *(uint32_u *)&local_e48[36];
            *(v256_u *)local_958 = *(v256_u *)local_e48;
            *(uint64_u *)&local_958[32] = 256;
            if (v48 != 0) {
                v49 = (uint64_t)v48 << 2;
                if (v48 >= 257) {
                    *(uint32_u *)&local_958[32] = v48;
                }
                memcpy(local_930, &local_e48[40], v49);
                *(uint32_u *)&local_958[36] = v48;
            }
            v50 = *(v256_u *)&local_e48[1064];
            v51 = *(v256_u *)&local_e48[1141];
            v52 = *(v256_u *)&local_e48[1128];
            *(v256_u *)&local_930[1056] = *(v256_u *)&local_e48[1096];
            v53 = *(v256_u *)&local_e48[1184];
            *(v256_u *)&local_930[1101] = v51;
            *(v256_u *)&local_930[1088] = v52;
            *(v256_u *)&local_930[1024] = v50;
            v54 = *(v256_u *)&local_e48[1216];
            *(v256_u *)local_4b8 = v53;
            v55 = *(v256_u *)&local_e48[1232];
            *(v256_u *)&local_4b8[32] = v54;
            *(v256_u *)&local_4b8[48] = v55;
        }
        *(ptr_u *)local_958 = local_4b8;
        v56 = (void *)sub_144febb80(local_958);
        local_ef8 = v47;
        local_ee8 = v46;
        sub_1451ae4b0(v56, &local_ee8, &local_ef8);
        *(uint64_u *)&local_930[1104] = 0x800200;
        *(uint64_u *)&local_930[1096] = 0x2004003e84;
        *(uint64_u *)&local_e48[8] = 0;
        sub_141825c30(a1, &local_e48[8]);
        *(ptr_u *)local_e48 = a1;
        sub_1451ae500(local_958, local_e48);
        v57 = *(ptr_u *)local_958;
        v57->f0x1f_8 = v57->f0x1f_8 | 0x20;
        *(uint32_u *)&local_328[568] = 128;
        v57->f0x1f_8 = (v57->f0x1f_8 & 0xf8) | 4;
        v57->f0x8_64 = sub_1452b3730(128);
        *(uint64_u *)&local_e48[192] = 0;
        *(v256_u *)&local_e48[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e48[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e48[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e48[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e48[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_e48 = v256(0, 0, 0, 0);
        v58 = sub_141825c70(a2, local_e48);
        v59 = *(uint32_u *)(a1->f0x488_64 + 808);
        v60 = (uint64_t)v59 & 0x1ffff;
        if (v60 != 0x1ffff) {
            v61 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v59 >> 17) & 0x1f) << 3));
            if (v61 == NULL) {
                v62 = 0;
            } else {
                v63 = v61->f0x30_32;
                v64 = *(uint32_u *)(v61->f0x28_64 + (v60 << 2));
                v62 = (((v59 >> 22) ^ ((v64 >> 17) & 0x3ff)) | ((v64 & v63) ^ v63)) == 0 ? v61->f0x8_32 * (uint32_t)v60 + v61->f0x0_64 : 0;
            }
            v35 = *(uint128_t *)&local_f48[32];
        } else {
            v62 = 0;
        }
        v65 = (uint32_t)v58 + 1;
        *(ptr_u *)&local_4b8[376] = local_eb8;
        *(uint64_u *)(local_f48 + ((int64_t)(int32_t)v58 << 3) + 256) = v62;
        *(ptr_u *)local_eb8 = local_e88;
        *(uint128_u *)&local_eb8[8] = 0;
        v66 = *(ptr_u *)local_958;
        *(uint64_u *)&local_eb8[24] = 0x1ffffffff;
        *(uint32_u *)&local_eb8[32] = 0;
        *(uint8_t *)&local_eb8[36] = 0;
        *(v256_u *)&local_e88[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_e88 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_e88[32] = 0xffffffff00000000;
        *(uint16_u *)&local_e88[40] = 0xffff;
        sub_144f65500(v66, local_e88, 1, 0);
        *(ptr_u *)(*(uint64_u *)local_958 + 16) = local_eb8;
        sub_1451ae770(local_958, local_e48, v65, 0);
        *(uint64_u *)&local_930[1112] = 0x2000083e00;
        if ((uint8_t)sub_1400d0610(local_958, 0) != 0) {
            v67 = *(uint16_u *)&local_eb8[30];
            if (v67 != 0) {
                v35 = *(uint128_t *)&local_f48[32];
                v68 = *(ptr_u *)local_eb8;
                v69 = (uint32_t)v67 << 6;
                v70 = 0;
                while ((v71 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)(v68 + v70 + 16)), 0, 0, 1, 2, 7), v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)), !(1.3f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)) & 0x7fffffff)))) {
                    v70 = v70 + 64;
                    if (v69 == v70) goto L_b17;
                }
                a1->f0x972_8 = a1->f0x972_8 | 0x80;
                goto L_b18;
            }
        }
    L_b17:
        *(uint128_t *)v1 = v35;
        *(uint128_t *)((void *)a1 + 1248) = v_fsub32x4(v35, *(uint128_u *)local_f08);
    L_b18:
        sub_144e510e0(local_eb8);
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_4b8[388] = 0;
        v73 = *(uint64_u *)&local_4b8[392];
        if ((uint64_t)local_328 != v73 && v73 != 0) {
            sub_144d9c130(v73);
        }
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_4b8[392] = 0;
        sub_144f67c80(local_958);
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144357620.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/renderer/renderer_1408afb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc380.h"
#include "americas/src/sub_story/game/renderer/renderer_144357e70.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_145258bd0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

void class_1465e38c0::vf10()
{
    uint32_t v1, v8, v28, v37, v47;
    uint128_t v2, v3, v4, v6, v7, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v46, v50, v54,
        v55, v57, v58, v59, v60, v62, v63, v65, v66, v67, v68, v69, v77;
    uint64_t v5, v9, v25, v27, v29, v38, v49, v52, v53, v64, v71, v76, v78;
    int32_t v10, v12;
    struct s_144357620_32 *v11;
    struct class_1463ce850 *v17;
    struct class_1463ce850 *v26;
    v256_t v30, v31, v32, v33, v34, v35, v39, v40, v41, v42, v43, v44;
    void *v36, *v45, *v48, *v56, *v61;
    struct class_1466228f0 *v51;
    struct class_1463ce850 *v70;
    struct class_1463ce850 *v72;
    uint8_t v73, v74;
    struct class_1463ce850 *v75;
    uint128_t local_cc8;
    uint8_t local_cb8[112];
    uint8_t local_c48[32];
    uint128_t local_c28;
    uint128_t local_c18;
    uint128_t local_c08;
    uint128_t local_bf8;
    uint128_t local_be8;
    uint128_t local_bd8;
    uint128_t local_bc8;
    uint8_t local_bb8[32];
    uint8_t local_b98[8];
    uint8_t local_b90[1133];
    uint8_t local_718[112];
    uint8_t local_5a8[40];
    uint8_t local_580[1256];

    v1 = this->f0xb8_32;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2);
    v4 = v_fround_rtz32x4(v_fmul32x4(v3, 0));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    v6 = v_shuffle32x4(v_fmul32x4(v4, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v5 << 64) | v5, 0, 1, -1, 4);
    if (v1 == 0) {
        v7 = v6;
        v8 = 0;
    } else {
        v9 = 0;
        v10 = 0xffffffff;
        v8 = 0;
        v7 = v6;
        do {
            v11 = ((struct s_144357620_32 *)(*(ptr_u *)(((char *)((void *)this)) + (v9 << 3) + 120)));
            v12 = v11->f0x18_32;
            if (v12 != v10) {
                if (v12 > v10) {
                    v10 = v12;
                    v8 = v11->f0x50_32;
                    v7 = *(uint128_t *)(((char *)((void *)v11)) + 64);
                }
            } else {
                v13 = *(uint128_t *)(((char *)((void *)v11)) + 64);
                if ((v_fcmp_une32x4(v13, v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v7 = v13;
                }
                v8 = as_u32(f32_max_x86(as_f32(v8), v11->f0x50_f32));
            }
            v9 = v9 + 1;
        } while (v1 != v9);
    }
    if ((v_fcmp_une32x4(v7, v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v7 = *(uint128_t *)(((char *)((void *)this)) + 272);
    }
    v14 = (uint128_t)as_u32(as_f32(v8) + 0.001f);
    *(uint128_t *)&local_cb8[96] = v_fadd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_shuffle32x4(v14, v14, 0, 0, 0, 0));
    v15 = v_shuffle32x4(v7, *(uint128_u *)&local_cb8[96], 0, 1, 6, 3);
    *(uint128_t *)&local_cb8[80] = v15;
    v16 = v_shuffle32x4(v_fadd32x4(v15, u128(0xc47a0000, 0x0)), *(uint128_u *)&local_cb8[80], 0, 1, 2, 7);
    v17 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v18 = v_fround_rtz32x4(v_fmul32x4(v16, v3));
    v19 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
    v20 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v18, u128(0xc2000000c2000000, 0xc2000000c2000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v16), 0, 1, 2, 7);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v20);
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v23, v23, 1, 3), v15);
    *(uint128_t *)local_c48 = v24;
    *(uint128_t *)&local_c48[16] = v22;
    v25 = v17->vt->vf39(v17, 13, v21, 8589936704.0);
    v26 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v27 = v26->vt->vf39(v26, 1);
    *(v256_u *)&local_cb8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_cb8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_cb8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_cb8[40] = 0xffff;
    if (0.0f >= as_f32(v8)) {
        sub_1451ae520(((struct s_14010a590_0 *)(local_5a8)));
        if (*(uint8_t *)(*(uint64_u *)local_5a8 + 30) != 3) {
            memcpy(local_bb8, local_5a8, 1264);
        } else {
            v28 = *(uint32_u *)&local_5a8[36];
            *(v256_u *)local_bb8 = *(v256_u *)local_5a8;
            *(uint64_u *)local_b98 = 256;
            if (v28 != 0) {
                v29 = (uint64_t)v28 << 2;
                if (v28 >= 257) {
                    *(uint32_u *)local_b98 = v28;
                }
                memcpy(local_b90, local_580, v29);
                *(uint32_u *)&local_b98[4] = v28;
            }
            v30 = *(v256_u *)&local_580[1024];
            v31 = *(v256_u *)&local_580[1101];
            v32 = *(v256_u *)&local_580[1088];
            *(v256_u *)&local_b90[1056] = *(v256_u *)&local_580[1056];
            v33 = *(v256_u *)&local_580[1144];
            *(v256_u *)&local_b90[1101] = v31;
            *(v256_u *)&local_b90[1088] = v32;
            *(v256_u *)&local_b90[1024] = v30;
            v34 = *(v256_u *)&local_580[1176];
            *(v256_u *)local_718 = v33;
            v35 = *(v256_u *)&local_580[1192];
            *(v256_u *)&local_718[32] = v34;
            *(v256_u *)&local_718[48] = v35;
        }
        *(ptr_u *)local_bb8 = local_718;
        v36 = (void *)sub_144febb80(local_bb8);
        local_c28 = v22;
        local_c18 = v24;
        sub_1451ae4b0(v36, &local_c18, &local_c28);
    } else {
        sub_144f63ee0(((struct s_14010a590_0 *)(local_5a8)));
        if (*(uint8_t *)(*(uint64_u *)local_5a8 + 30) != 3) {
            memcpy(local_bb8, local_5a8, 1296);
        } else {
            v37 = *(uint32_u *)&local_5a8[36];
            *(v256_u *)local_bb8 = *(v256_u *)local_5a8;
            *(uint64_u *)local_b98 = 256;
            if (v37 != 0) {
                v38 = (uint64_t)v37 << 2;
                if (v37 >= 257) {
                    *(uint32_u *)local_b98 = v37;
                }
                memcpy(local_b90, local_580, v38);
                *(uint32_u *)&local_b98[4] = v37;
            }
            v39 = *(v256_u *)&local_580[1056];
            v40 = *(v256_u *)&local_580[1088];
            v41 = *(v256_u *)&local_580[1024];
            *(v256_u *)&local_b90[1101] = *(v256_u *)&local_580[1101];
            *(v256_u *)&local_b90[1088] = v40;
            *(v256_u *)&local_b90[1056] = v39;
            v42 = *(v256_u *)&local_580[1144];
            v43 = *(v256_u *)&local_580[1176];
            *(v256_u *)&local_b90[1024] = v41;
            *(v256_u *)local_718 = v42;
            *(v256_u *)&local_718[32] = v43;
            v44 = *(v256_u *)&local_580[1224];
            *(v256_u *)&local_718[64] = *(v256_u *)&local_580[1208];
            *(v256_u *)&local_718[80] = v44;
        }
        *(ptr_u *)local_bb8 = local_718;
        v45 = (void *)sub_144febb80(local_bb8);
        v46 = v8;
        local_bc8 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        sub_1453159b0(v45, local_c48, &local_bc8);
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_bb8)), local_cb8, 1, 0);
    if ((uint64_t)this + 304 != (uint64_t)local_b98) {
        *(uint32_u *)&local_b98[4] = 0;
        v47 = this->f0x134_32;
        if (v47 != 0) {
            v48 = ((char *)((void *)this)) + 312;
            v49 = (uint64_t)v47 << 2;
            if (*(uint32_u *)local_b98 < v47) {
                *(uint32_u *)local_b98 = v47;
            }
            memcpy(local_b90, v48, v49);
            *(uint32_u *)&local_b98[4] = v47;
        }
    }
    *(uint64_u *)local_5a8 = 0;
    *(ptr_u *)&local_5a8[8] = (void *)sub_144357e70;
    *(uint64_u *)&local_b90[1104] = v25;
    *(uint64_u *)&local_b90[1096] = v27;
    *(uint8_t *)&local_b90[1124] = 14;
    *(uint64_u *)&local_b90[1112] = 0;
    sub_1451ae490(((struct s_140095710_0 *)(local_bb8)), local_5a8);
    if ((uint32_t)sub_145258cd0(((struct s_140095710_0 *)(local_bb8))) == 0) {
        sub_1408afb40(((struct s_1408afb40_0 *)(((char *)((void *)this)) + 192)));
    } else {
        v50 = *(uint128_t *)local_cb8;
        v51 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
        v52 = *(uint64_u *)&local_cb8[32];
        v53 = (uint32_t)(uint16_t)v52 << 4;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v54);
        local_bd8 = v50;
        sub_14026e850(&local_cc8, ((struct s_14002cd70_0 *)(*(uint64_u *)(v51->f0x28_64 + v53))), v52, ((uint64_t)(&local_bd8)), (uint32_t)(uint16_t)v54 | 0x10000);
        if (*(uint32_u *)&local_cb8[32] == this->f0x100_32) {
            v55 = *(uint128_t *)(((char *)((void *)this)) + 288);
        } else {
            v55 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        }
        v56 = ((char *)((void *)this)) + 288;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v55, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) == 0) {
            v57 = 0;
        } else {
            v58 = this->f0x70_32;
            v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
            v60 = rcpps(v59);
            v57 = v_fcmp_une32x4(v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v59, v60, u128(0xbf800000bf800000, 0xbf800000bf800000)), v60, v_fneg32x4(v60)), v_fsub32x4(v55, local_cc8));
        }
        v61 = ((char *)((void *)this)) + 192;
        *(uint128_t *)v56 = local_cc8;
        v62 = *(uint128_t *)local_cb8;
        v63 = v_fround_rtz32x4(v_fmul32x4(v62, v3));
        v64 = v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
        v65 = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v63, u128(0xc2000000c2000000, 0xc2000000c2000000), v62), 4, 5, 2, 3), ((uint128_t)v64 << 64) | v64, 0, 1, 2, 4);
        v66 = *(uint128_t *)(((char *)((void *)this)) + 272);
        *(uint128_t *)&local_cb8[64] = v_sub16x8(v66, v65);
        v67 = v_shuffle32x4(v_fsub32x4(v66, v65), *(uint128_u *)&local_cb8[64], 0, 1, 2, 7);
        v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v69 = v_fmuladd32x4(v_shuffle64x2(v68, v68, 1, 3), 0x4200000042000000, v67);
        if (3.0f > as_f32((uint32_t)v_shuffle64x2(v69, v69, 1, 2))) {
            v70 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            v71 = v70->vt->vf40(v70, local_cb8, 3.0f);
            v72 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            v73 = ((uint8_t (*)(FD_ANYARGS))v72->vt->vf41)(v72, local_cb8);
            v74 = v71;
        } else {
            v73 = 0;
            v74 = 0;
        }
        v75 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v76 = v75->vt->vf42(v75, local_cb8);
        v77 = *(uint128_t *)&local_cb8[16];
        v78 = *(uint64_u *)&local_cb8[32];
        local_be8 = v65;
        local_c08 = v57;
        local_bf8 = v77;
        sub_140ddc5d0(((struct s_1408afb40_0 *)(v61)), v78, &local_cc8, &local_c08, ((uint64_t)(&local_bf8)), ((uint64_t)(&local_be8)), v74, v73, (uint8_t)v76);
    }
    if (this->f0x10b_8 == 0) {
        *(uint64_u *)(((char *)((void *)this)) + 288) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)this)) + 296) = 0x7f7fffff7f7fffff;
    }
    sub_144f67c80(((struct s_140095710_0 *)(local_bb8)));
    return;
}

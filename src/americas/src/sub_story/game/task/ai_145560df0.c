#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145560df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/system/system_144e9b6c0.h"
#include "americas/src/sub_story/game/task/ai_144e9e390.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/scene/scene_1450df170.h"
#include "americas/src/sub_story/game/system/system_14511f970.h"
#include "americas/src/sub_story/game/task/ai_1453e3640.h"

void sub_145560df0(void *a1, struct s_145560df0_1 *a2, struct s_145560df0_2 *a3, void *a4)
{
    uint32_t v1, v3, v6, v7, v10, v11, v14, v15, v16, v19, v20, v23, v24, v29, v30, v57, v58, v60;
    uint64_t v2, v13, v17, v18, v26, v31, v32, v33, v44, v45, v48, v49, v51;
    struct s_145560df0_32 *v4;
    uint8_t v5, v25, v54;
    struct s_145560df0_44 *v8;
    struct s_145560df0_1 *v9;
    void *v12, *v21;
    struct s_145560df0_33 *v22;
    struct s_145560df0_34 *v27, *v34;
    float v28, v35, v38, v39, v41;
    uint128_t v36, v37;
    struct s_1450df170_2 *v40;
    uint16_t v42, v46, v56;
    bool v43;
    struct s_145560df0_38 *v47;
    struct s_144f0f480_1 *v50;
    struct s_144f0dea0_0 *v52;
    struct s_145560df0_40 *v53;
    struct s_145560df0_42 *v55;
    struct s_145560df0_43 *v59;
    uint8_t local_8b8[80];
    uint8_t local_868[12];
    uint8_t local_858[40];
    uint8_t local_830[1984];

    *(ptr_u *)&local_8b8[56] = a1;
    *(ptr_u *)&local_8b8[48] = a4;
    *(uint64_u *)&local_858[32] = 0;
    *(uint64_u *)&local_830[24] = 0;
    *(uint64_u *)&local_830[56] = 0;
    *(uint64_u *)&local_830[88] = 0;
    *(uint64_u *)&local_830[120] = 0;
    *(uint64_u *)&local_830[152] = 0;
    *(uint64_u *)&local_830[184] = 0;
    *(uint64_u *)&local_830[216] = 0;
    *(uint64_u *)&local_830[248] = 0;
    *(uint64_u *)&local_830[280] = 0;
    *(uint64_u *)&local_830[312] = 0;
    *(uint64_u *)&local_830[344] = 0;
    *(uint64_u *)&local_830[376] = 0;
    *(uint64_u *)&local_830[408] = 0;
    *(uint64_u *)&local_830[440] = 0;
    *(uint64_u *)&local_830[472] = 0;
    *(uint64_u *)&local_830[504] = 0;
    *(uint64_u *)&local_830[536] = 0;
    *(uint64_u *)&local_830[568] = 0;
    *(uint64_u *)&local_830[600] = 0;
    *(uint64_u *)&local_830[632] = 0;
    *(uint64_u *)&local_830[664] = 0;
    *(uint64_u *)&local_830[696] = 0;
    *(uint64_u *)&local_830[728] = 0;
    *(uint64_u *)&local_830[760] = 0;
    *(uint64_u *)&local_830[792] = 0;
    *(uint64_u *)&local_830[824] = 0;
    *(uint64_u *)&local_830[856] = 0;
    *(uint64_u *)&local_830[888] = 0;
    *(uint64_u *)&local_830[920] = 0;
    *(uint64_u *)&local_830[952] = 0;
    *(uint64_u *)&local_830[984] = 0;
    *(uint64_u *)&local_830[1016] = 0;
    *(uint64_u *)&local_830[1048] = 0;
    *(uint64_u *)&local_830[1080] = 0;
    *(uint64_u *)&local_830[1112] = 0;
    *(uint64_u *)&local_830[1144] = 0;
    *(uint64_u *)&local_830[1176] = 0;
    *(uint64_u *)&local_830[1208] = 0;
    *(uint64_u *)&local_830[1240] = 0;
    *(uint64_u *)&local_830[1272] = 0;
    *(uint64_u *)&local_830[1304] = 0;
    *(uint64_u *)&local_830[1336] = 0;
    *(uint64_u *)&local_830[1368] = 0;
    *(uint64_u *)&local_830[1400] = 0;
    *(uint64_u *)&local_830[1432] = 0;
    *(uint64_u *)&local_830[1464] = 0;
    *(uint64_u *)&local_830[1496] = 0;
    *(uint64_u *)&local_830[1528] = 0;
    *(uint64_u *)&local_830[1560] = 0;
    *(uint64_u *)&local_830[1592] = 0;
    *(uint64_u *)&local_830[1624] = 0;
    *(uint64_u *)&local_830[1656] = 0;
    *(uint64_u *)&local_830[1688] = 0;
    *(uint64_u *)&local_830[1720] = 0;
    *(uint64_u *)&local_830[1752] = 0;
    *(uint64_u *)&local_830[1784] = 0;
    *(uint64_u *)&local_830[1816] = 0;
    *(uint64_u *)&local_830[1848] = 0;
    *(uint64_u *)&local_830[1880] = 0;
    *(uint64_u *)&local_830[1912] = 0;
    *(uint64_u *)&local_830[1944] = 0;
    *(uint64_u *)&local_830[1976] = 0;
    v1 = *(uint32_u *)((uint64_t)a4 + 0x168060);
    v2 = sub_145120140(v1);
    v3 = a3->f0x20_32;
    *(uint64_u *)&local_8b8[64] = v2;
    if (((uint8_t)v3 & 0x3f) == 0) {
        return;
    }
    v4 = (struct s_145560df0_32 *)a2->f0x98_64;
    v5 = a3->f0x24_8;
    *(ptr_u *)&local_8b8[72] = a3;
    *(ptr_u *)&local_8b8[40] = a3;
    v6 = (uint32_t)(((uint64_t)a3 - *(uint64_u *)(v4->f0x10_64 + ((uint32_t)v5 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v4->f0x18_64 + ((uint64_t)v5 << 2));
    v7 = a2->f0xc8_32 + 6;
    *(uint32_u *)&local_8b8[36] = v6;
    if (v7 < 5) {
        v8 = (struct s_145560df0_44 *)sub_1453e3640(*(uint64_u *)(*(uint64_u *)&local_8b8[48] + 0x168068), v6);
        v9 = (struct s_145560df0_1 *)sub_144f0eb80(v8->f0x0_32, 0);
        v10 = v8->f0x4_16;
        v11 = ((v10 >> 2) * 0x5817) >> 21;
        v12 = *(ptr_u *)(*(uint64_u *)(v9->f0x98_64 + 16) + (v11 << 4));
        v13 = (uint64_t)(v11 * 0xfffffe8c + v10) * 44;
        *(ptr_u *)&local_8b8[40] = v12;
        v14 = *(uint32_u *)(v12 + v13 + 32);
        if (((uint8_t)v14 & 0x3f) == 0) {
            return;
        }
        *(uint64_u *)&local_8b8[40] = *(uint64_u *)&local_8b8[40] + v13;
        v15 = v14;
        v16 = *(uint32_u *)&local_8b8[36];
    } else {
        v15 = v3;
        v9 = a2;
        v16 = v6;
    }
    v17 = (v15 >> 5) & 0x3fffe;
    v18 = 0;
    v19 = v1;
    v20 = 0;
    do {
        v21 = (void *)(v9->f0xa8_64 + ((uint32_t)*(uint16_u *)(v9->f0xb0_64 + v17 + (v18 << 1)) << 5));
        if ((*(uint8_t *)(v21 + 24) & 4) != 0) goto continue_b14;
        v22 = (struct s_145560df0_33 *)sub_144f0f480(*(uint64_u *)&local_8b8[48], v21);
        if (v22 == NULL) goto continue_b14;
        v23 = *(uint32_u *)(v21 + 16);
        v24 = a2->f0xc8_32;
        v25 = v22->f0x0_32;
        if (((v25 & 1) == 0 ? v23 : v19) == v24) {
            if (v16 == v22->f0x4_16) {
                v26 = (uint64_t)local_8b8 + ((int64_t)(int32_t)v20 << 5);
                *(ptr_u *)(v26 + 128) = v21;
                *(uint8_t *)(v26 + 136) = 1;
                v27 = (struct s_145560df0_34 *)v9->f0xa0_64;
                v28 = f32_fma(v9->f0x68_f32, (float)(int32_t)(uint32_t)*(uint16_u *)(v21 + 4) * 1.5259022e-5f, v27->f0x8_f32);
                *(uint64_u *)(v26 + 112) = v_fmuladd32x4((uint128_t)v9->f0x60_64, v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)v21)), u128(0x3780008037800080, 0x3780008037800080)), (uint128_t)v27->f0x0_64);
                *(float_u *)(v26 + 120) = v28;
                v20 = v20 + 1;
                goto continue_b14;
            }
        }
        v29 = v19;
        if ((v25 & 2) != 0) {
            v30 = v29;
        } else {
            v30 = *(uint32_u *)(v21 + 20);
        }
        if (v30 != v24) goto continue_b14;
        if (v16 != v22->f0x6_16) goto continue_b14;
        v31 = (uint64_t)local_8b8 + ((int64_t)(int32_t)v20 << 5);
        v32 = v31 + 112;
        *(ptr_u *)(v31 + 128) = v21;
        *(uint8_t *)(v31 + 136) = 0;
        v33 = sub_144f0eb80(v23, 0);
        v34 = (struct s_145560df0_34 *)v9->f0xa0_64;
        v35 = v9->f0x68_f32;
        v36 = v9->f0x60_64;
        v37 = v34->f0x0_64;
        v38 = v34->f0x8_f32;
        if (v33 == 0) {
            v39 = f32_fma((float)(int32_t)(uint32_t)*(uint16_u *)(v21 + 10) * 1.5259022e-5f, v35, v38);
            *(uint64_u *)v32 = v_fmuladd32x4(v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(v21 + 6))), u128(0x3780008037800080, 0x3780008037800080)), v36, v37);
            *(float_u *)(v31 + 120) = v39;
        } else {
            v40 = *(ptr_u *)&local_8b8[72];
            v41 = f32_fma((float)(int32_t)(uint32_t)*(uint16_u *)(v21 + 4), v35 * 1.5259022e-5f, v38);
            *(uint64_u *)local_868 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)v21)), v_fmul32x4(v36, u128(0x3780008037800080, 0x3780008037800080)), v37);
            *(float_u *)&local_868[8] = v41;
            sub_1450df170(a2, local_868, v40, v32);
        }
        v19 = v29;
        v16 = *(uint32_u *)&local_8b8[36];
        v20 = v20 + 1;
    continue_b14:
        v18 = v18 + 1;
    } while ((uint32_t)v18 < (*(uint32_u *)(*(uint64_u *)&local_8b8[40] + 32) & 0x3f));
    v42 = *(uint16_u *)(*(uint64_u *)&local_8b8[56] + 0x60178);
    if (v42 == 0) {
        return;
    }
    v43 = v20 == 0;
    if (v43 || v43 | ((v20 >> 31) & 1)) {
        return;
    }
    v44 = (uint64_t)v20 << 5;
    v45 = 0;
    v46 = v42;
    do {
        v47 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_8b8[56] + 0x60170) + (v45 << 3));
        if (v47 == NULL) goto continue_b31;
        v48 = 0;
        do {
            v49 = (uint64_t)local_8b8 + v48;
            v50 = *(ptr_u *)(v49 + 128);
            if (v50 == NULL) goto continue_b24;
            v51 = (uint64_t)local_830 + v48;
            v52 = *(ptr_u *)&local_8b8[64];
            *(uint128_t *)local_858 = *(uint128_t *)(v51 - 24);
            if ((uint8_t)sub_144f0dea0(v52, local_858, v47->f0x4_32, 0.1f) == 0) goto continue_b24;
            v53 = (struct s_145560df0_40 *)sub_144f0f480(*(uint64_u *)&local_8b8[48], v50);
            if (v53 == NULL) goto continue_b24;
            v54 = v47->f0x24_8;
            v55 = *(ptr_u *)(*(uint64_u *)&local_8b8[64] + 152);
            v56 = (((uint32_t)(uint64_t)v47 - *(uint32_u *)(v55->f0x10_64 + ((uint32_t)v54 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v55->f0x18_64 + ((uint64_t)v54 << 2));
            v57 = v53->f0x0_32;
            if (*(uint8_t *)(v49 + 136) != 0) {
                v53->f0x4_16 = v56;
                v58 = v57 | 1;
            } else {
                v53->f0x6_16 = v56;
                v58 = v57 | 2;
            }
            v59 = *(ptr_u *)&local_8b8[40];
            v53->f0x0_32 = v58;
            v60 = (v47->f0x20_32 & 0xffffffc0) | (v59->f0x20_32 & 0x3f);
            v47->f0x20_32 = v60;
            v47->f0x20_32 = (v60 & 0xff80003f) | (v59->f0x20_32 & 0x7fffc0);
            *(uint64_u *)(v51 - 8) = 0;
            v20 = v20 - 1;
        continue_b24:
            v48 = v48 + 32;
        } while (v44 != v48);
        v46 = *(uint16_u *)(*(uint64_u *)&local_8b8[56] + 0x60178);
    continue_b31:
        v45 = v45 + 1;
    } while (v45 < v46 && v20 != 0);
    return;
}

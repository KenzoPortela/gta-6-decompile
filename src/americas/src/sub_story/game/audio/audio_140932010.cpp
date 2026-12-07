#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140054280.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/scene/scene_1403460b0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_141cd6410.h"
#include "americas/src/sub_story/game/audio/audio_1448584c0.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7af80.h"
#include "americas/src/sub_story/game/audio/audio_144ea6020.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/physics/physics_144f57960.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9e2b0.h"
#include "americas/src/sub_story/game/audio/audio_144fc44c0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/stats/stats_145064d90.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"
#include "americas/src/sub_story/game/scene/scene_14541f540.h"
#include "americas/src/sub_story/game/scene/scene_14541f560.h"
#include "americas/src/sub_story/game/scene/scene_14541f590.h"
#include "americas/src/sub_story/game/peds/peds_145f2bc50.h"

void sub_140932010(struct s_140932030_0 *a1, uint32_t a2, struct s_140934490_0 *a3, struct s_140934490_0 *a4)
{
    sub_140932030(a1, a2, a3, a4, 0);
    return;
}

void sub_140932030(struct s_140932030_0 *a1, uint32_t a2, struct s_140934490_0 *a3, struct s_140934490_0 *a4, uint8_t a5)
{
    uint64_t rbp;
    uint64_t v1, v2, v15, v17, v19, v21, v24, v25, v31, v36, v47, v48, v51, v54, v101, v102;
    uint32_t v3, v20, v22, v26, v35, v37, v40, v42, v45, v50, v61, v69, v77, v85;
    uint128_t v4, v5, v6, v9, v10, v29, v30, v32, v34, v38, v39, v58, v59, v66, v67, v74, v75, v82, v83,
        v92, v93, v94, v95, v98, v100, v103, v104;
    float v7, v8, v96, v97, v99;
    uint8_t v11, v55;
    struct s_140932030_32 *v12;
    struct s_140932030_34 *v13;
    struct s_140932030_33 *v14;
    struct s_145064d90_0 *v16;
    void *v18, *v23, *v46, *v53, *v56, *v62, *v64, *v70, *v72, *v78, *v80, *v86, *v88, *v89, *v90, *v91;
    struct s_140932030_35 *v27;
    uint32_t v28, v33, v41, v43, v44, v49;
    v256_t v52;
    struct s_140934490_0 *v57;
    struct s_140932030_36 *v60;
    struct s_140932030_37 *v63;
    struct s_140934490_0 *v65;
    struct s_140932030_38 *v68;
    struct s_140932030_39 *v71;
    struct s_140934490_0 *v73;
    struct s_140932030_40 *v76;
    struct s_140932030_41 *v79;
    struct s_140934490_0 *v81;
    struct s_140932030_42 *v84;
    struct s_140932030_43 *v87;
    uint8_t local_548[60];
    uint8_t local_50c[20];
    uint8_t local_4f8[80];
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint8_t local_468[964];
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];

    if (a3 == NULL || a4 == NULL) {
        return;
    }
    v1 = a2;
    sub_144ec37c0(local_78);
    v2 = ((uint64_t)(sub_145045040(local_78)));
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = *(uint128_t *)(v2 + 656);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v3 = (uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7);
    }
    a1->f0x25e8_32 = v3;
    sub_140932f20(a1);
    if (__builtin_expect(!!(*(uint32_u *)&g_149e70808 < a2), 0)) {
        *(uint32_u *)&g_149e70808 = a2 + 1000;
        ((__regs_t (*)(FD_ANYARGS))sub_140934360)(0,   &v9);
        *(uint32_u *)&g_146d82710 = v9;
        ((__regs_t (*)(FD_ANYARGS))sub_140934360)(4,   &v10);
        *(uint32_u *)&g_146d82714 = v10;
    }
    v11 = a5;
    *(uint128_t *)local_468 = 0;
    *(uint64_u *)&local_468[16] = 0x4cbebc2000000000;
    *(uint64_u *)&local_468[24] = 0;
    *(uint32_u *)&local_468[32] = 0xffffffff;
    *(uint128_t *)&local_468[48] = 0;
    *(uint64_u *)&local_468[64] = 0x4cbebc2000000000;
    *(uint64_u *)&local_468[72] = 0;
    *(uint32_u *)&local_468[80] = 0xffffffff;
    *(uint128_t *)&local_468[96] = 0;
    *(uint64_u *)&local_468[112] = 0x4cbebc2000000000;
    *(uint64_u *)&local_468[120] = 0;
    *(uint32_u *)&local_468[128] = 0xffffffff;
    *(uint128_t *)&local_468[144] = 0;
    *(uint64_u *)&local_468[160] = 0x4cbebc2000000000;
    *(uint64_u *)&local_468[168] = 0;
    *(uint32_u *)&local_468[176] = 0xffffffff;
    *(uint128_t *)&local_468[192] = 0;
    *(uint32_u *)&local_468[212] = 0x4cbebc20;
    *(uint32_u *)&local_468[208] = 0;
    *(uint64_u *)&local_468[216] = 0;
    *(uint32_u *)&local_468[224] = 0xffffffff;
    *(uint128_t *)&local_468[240] = 0;
    *(uint32_u *)&local_468[260] = 0x4cbebc20;
    *(uint32_u *)&local_468[256] = 0;
    *(uint64_u *)&local_468[264] = 0;
    *(uint32_u *)&local_468[272] = 0xffffffff;
    *(uint128_t *)&local_468[288] = 0;
    *(uint32_u *)&local_468[308] = 0x4cbebc20;
    *(uint32_u *)&local_468[304] = 0;
    *(uint64_u *)&local_468[312] = 0;
    *(uint32_u *)&local_468[320] = 0xffffffff;
    *(uint128_t *)&local_468[336] = 0;
    *(uint64_u *)&local_468[352] = 0x4cbebc2000000000;
    *(uint64_u *)&local_468[360] = 0;
    *(uint32_u *)&local_468[368] = 0xffffffff;
    *(uint128_t *)&local_468[384] = 0;
    *(uint32_u *)&local_468[404] = 0x4cbebc20;
    *(uint32_u *)&local_468[400] = 0;
    *(uint64_u *)&local_468[408] = 0;
    *(uint32_u *)&local_468[416] = 0xffffffff;
    *(uint128_t *)&local_468[432] = 0;
    *(uint32_u *)&local_468[452] = 0x4cbebc20;
    *(uint32_u *)&local_468[448] = 0;
    *(uint64_u *)&local_468[456] = 0;
    *(uint32_u *)&local_468[464] = 0xffffffff;
    *(uint128_t *)&local_468[480] = 0;
    *(uint32_u *)&local_468[500] = 0x4cbebc20;
    *(uint32_u *)&local_468[496] = 0;
    *(uint64_u *)&local_468[504] = 0;
    *(uint32_u *)&local_468[512] = 0xffffffff;
    *(uint128_t *)&local_468[528] = 0;
    *(uint64_u *)&local_468[544] = 0x4cbebc2000000000;
    *(uint64_u *)&local_468[552] = 0;
    *(uint32_u *)&local_468[560] = 0xffffffff;
    *(uint128_t *)&local_468[576] = 0;
    *(uint32_u *)&local_468[596] = 0x4cbebc20;
    *(uint32_u *)&local_468[592] = 0;
    *(uint64_u *)&local_468[600] = 0;
    *(uint32_u *)&local_468[608] = 0xffffffff;
    *(uint128_t *)&local_468[624] = 0;
    *(uint32_u *)&local_468[644] = 0x4cbebc20;
    *(uint32_u *)&local_468[640] = 0;
    *(uint64_u *)&local_468[648] = 0;
    *(uint32_u *)&local_468[656] = 0xffffffff;
    *(uint128_t *)&local_468[672] = 0;
    *(uint32_u *)&local_468[692] = 0x4cbebc20;
    *(uint32_u *)&local_468[688] = 0;
    *(uint64_u *)&local_468[696] = 0;
    *(uint32_u *)&local_468[704] = 0xffffffff;
    *(uint128_t *)&local_468[720] = 0;
    *(uint32_u *)&local_468[740] = 0x4cbebc20;
    *(uint32_u *)&local_468[736] = 0;
    *(uint64_u *)&local_468[744] = 0;
    *(uint32_u *)&local_468[752] = 0xffffffff;
    *(uint128_t *)&local_468[768] = 0;
    *(uint32_u *)&local_468[788] = 0x4cbebc20;
    *(uint32_u *)&local_468[784] = 0;
    *(uint64_u *)&local_468[792] = 0;
    *(uint32_u *)&local_468[800] = 0xffffffff;
    *(uint128_t *)&local_468[816] = 0;
    *(uint32_u *)&local_468[836] = 0x4cbebc20;
    *(uint32_u *)&local_468[832] = 0;
    *(uint64_u *)&local_468[840] = 0;
    *(uint32_u *)&local_468[848] = 0xffffffff;
    *(uint128_t *)&local_468[864] = 0;
    *(uint32_u *)&local_468[884] = 0x4cbebc20;
    *(uint32_u *)&local_468[880] = 0;
    *(uint64_u *)&local_468[888] = 0;
    *(uint32_u *)&local_468[896] = 0xffffffff;
    *(uint128_t *)&local_468[912] = 0;
    *(uint32_u *)&local_468[932] = 0x4cbebc20;
    *(uint32_u *)&local_468[928] = 0;
    *(uint64_u *)&local_468[936] = 0;
    *(uint32_u *)&local_468[944] = 0xffffffff;
    *(uint32_u *)&local_468[960] = 0;
    a1->f0x2360_32 = 0;
    v12 = ((struct s_140932030_32 *)(*(ptr_u *)&g_14aab84f8));
    if (v12 != NULL) {
        v13 = (struct s_140932030_34 *)v12->f0xc8_64;
        v14 = ((struct s_140088f00_0 *)(*(ptr_u *)&g_14aab8508));
        v15 = *(uint64_u *)&g_14aab8500;
        *(uint64_u *)&local_50c[4] = v1;
        if (__builtin_expect(!!(v13 == NULL), 0)) {
            v1 = *(uint64_u *)&local_50c[4];
        } else if (v14 == NULL) {
            v1 = *(uint64_u *)&local_50c[4];
        } else if ((v13->f0x3fc_8 & 4) == 0) {
            v1 = *(uint64_u *)&local_50c[4];
        } else if ((v14->f0x4_8 & 3) == 0) {
            *(uint64_u *)&local_50c[12] = v15;
            v16 = (struct s_145064d90_0 *)v13->f0x188_64;
            *(ptr_u *)&local_4f8[48] = v14;
            *(uint32_u *)&local_4f8[44] = (uint32_t)((void * (*)(FD_ANYARGS))sub_145064d90)(v16, 32, 0);
            v17 = *(uint32_u *)&g_14aab8594;
            v18 = (void *)v13->f0x118_64;
            *(uint64_u *)&local_4f8[32] = v17;
            v19 = v17 * 80;
            *(uint64_u *)&local_4f8[72] = v19;
            v20 = *(uint32_u *)(((char *)(v18)) + v19 + 44);
            *(uint32_u *)&local_4f8[24] = v20;
            if (__builtin_expect(!!(v20 == 0), 0)) {
                v21 = 0;
            } else {
                *(uint64_u *)&local_4f8[56] = 0;
                *(ptr_u *)&local_4f8[64] = v13;
                v22 = 0;
                for (;;) {
                    v23 = (void *)v13->f0x168_64;
                    v24 = (uint64_t)v18 + *(uint64_u *)&local_4f8[72] + 48;
                    v25 = v22;
                    for (;;) {
                        v26 = *(uint32_u *)(*(uint64_u *)v24 + (v25 << 2));
                        sub_144eba120(v18, v23, local_4f8, *(uint64_u *)&local_4f8[32], v26, 1);
                        if (*(uint32_u *)local_4f8 != 0 || (*(uint8_t *)(((char *)(v23)) + ((uint64_t)v26 << 3)) & 4) != 0) goto continue_140932722;
                        v27 = (struct s_140932030_35 *)sub_144f57960(((struct s_1401decb0_36 *)(*(uint64_u *)&local_4f8[64])), v26);
                        if (v27 != NULL && v27->f0x118_64 == 0) break;
                    continue_140932722:
                        v25 = v25 + 1;
                        if ((uint32_t)v25 >= *(uint32_u *)&local_4f8[24]) {
                            v28 = *(uint64_u *)&local_4f8[56];
                            v21 = v28;
                            rbp = v26;
                            goto L_b38;
                        }
                    }
                    ((struct class_1462061c0 *)((struct class_1462061c0 *)v27))->vf65(local_4f8);
                    v29 = *(uint128_t *)local_4f8;
                    sub_144ec37c0(&local_478);
                    v30 = local_478;
                    local_4a8 = v29;
                    local_498 = v30;
                    v31 = sub_144e7ade0(&local_498, &local_4a8);
                    sub_144ec37c0(&local_488);
                    v32 = v_fsub32x4(v29, local_488);
                    v33 = *(uint32_u *)&local_468[960];
                    v34 = *(uint128_t *)local_4f8;
                    *(uint32_u *)&local_468[960] = v33 + 1;
                    v35 = *(uint32_u *)&local_4f8[44];
                    v36 = (uint64_t)local_548 + (int64_t)v33 * 48;
                    *(uint32_u *)(v36 + 240) = v31;
                    *(uint32_u *)(v36 + 248) = v35;
                    v37 = *(uint64_u *)&local_4f8[32];
                    *(uint32_u *)(v36 + 252) = v26;
                    *(uint128_t *)(v36 + 224) = v34;
                    v38 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    *(uint32_u *)(v36 + 244) = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    *(uint32_u *)(v36 + 256) = v37;
                    v40 = *(uint32_u *)&local_468[960];
                    if (v40 == 20) {
                        v41 = v40;
                        break;
                    }
                    v42 = (uint32_t)v25 + 1;
                    if (v42 >= *(uint32_u *)&local_4f8[24]) {
                        v43 = v40;
                        v21 = v43;
                        rbp = v26;
                        goto L_b38;
                    }
                    v13 = ((struct s_140932030_34 *)(*(ptr_u *)&local_4f8[64]));
                    *(uint64_u *)&local_4f8[56] = v40;
                    v22 = v42;
                    v18 = (void *)v13->f0x118_64;
                }
                v21 = v41;
                rbp = v26;
            }
        L_b38:
            v1 = *(uint64_u *)&local_50c[4];
            qsort(local_468, v21, 48, sub_14485b4f0);
            v44 = *(uint32_u *)&local_468[960];
            if (v44 < 1) {
            } else {
                v45 = v44 - 1;
                v46 = ((char *)((void *)a1)) + 8864;
                v47 = (v45 < 3 ? (uint64_t)v45 : 3) * 48 + 48;
                v48 = 0;
                do {
                    v49 = a1->f0x2360_32;
                    v50 = v49 + 1;
                    a1->f0x2360_32 = v50;
                    v51 = (uint64_t)local_548 + v48;
                    v52 = *(v256_u *)(v51 + 224);
                    v48 = v48 + 48;
                    v53 = ((char *)(v46)) + (int64_t)v49 * 48;
                    *(v256_u *)(((char *)(v53)) + 16) = *(v256_u *)(v51 + 240);
                    *(v256_u *)v53 = v52;
                } while (v47 != v48);
            }
            v11 = a5;
            v14 = ((struct s_140088f00_0 *)(*(ptr_u *)&local_4f8[48]));
            v15 = *(uint64_u *)&local_50c[12];
        } else {
            v1 = *(uint64_u *)&local_50c[4];
        }
    } else {
        v14 = ((struct s_140088f00_0 *)(*(ptr_u *)&g_14aab8508));
        v15 = *(uint64_u *)&g_14aab8500;
    }
    if (__builtin_expect(!!(v11 != 0), 0)) {
        *(uint64_u *)&local_50c[12] = v15;
        *(uint64_u *)&local_50c[4] = v1;
        *(ptr_u *)&local_4f8[32] = ((char *)((void *)a1)) + 5664;
        *(ptr_u *)&local_4f8[24] = ((char *)((void *)a1)) + 8224;
        v54 = 0;
        v55 = 1;
        for (;;) {
            v56 = (void *)(v54 * 1280 + *(uint64_u *)&local_4f8[32]);
            if (sub_144da31b0(((struct s_140837590_37 *)(v56))) != 0) {
                v57 = ((struct s_140007f90_1 *)(*(ptr_u *)(((char *)(v56)) + 8)));
                v58 = sub_140934490(v57);
                v59 = sub_1409344c0(v57);
                *(uint32_u *)local_4f8 = 0xc2c80000;
                *(uint32_u *)local_50c = 0x46bb8000;
                sub_140934760(((struct s_140934760_0 *)(v56)), v58, v59, local_4f8, ((uint64_t)(local_50c)));
                v60 = (struct s_140932030_36 *)sub_144da31b0(((struct s_140837590_37 *)(v56)));
                v61 = *(uint32_u *)&g_14ab73a8c;
                v62 = *(ptr_u *)&g_14ab73aa0;
                sub_144e63040(((void *)(v60->f0xd4_16 * v61 + *(uint64_u *)(((char *)(v62)) + (uint64_t)v60->f0x7e_8 * 0x8ad0 + 0x8ac0))), *(uint32_u *)local_4f8);
                v63 = (struct s_140932030_37 *)sub_144da31b0(((struct s_140837590_37 *)(v56)));
                sub_145020b00(((void *)(v63->f0xd4_16 * v61 + *(uint64_u *)(((char *)(v62)) + (uint64_t)v63->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(*(float_u *)local_50c));
            }
            v64 = ((char *)(v56)) + 320;
            if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v64))) != 0), 1)) {
                v65 = ((struct s_140007f90_1 *)(*(ptr_u *)(((char *)(v56)) + 328)));
                v66 = sub_140934490(v65);
                v67 = sub_1409344c0(v65);
                *(uint32_u *)local_4f8 = 0xc2c80000;
                *(uint32_u *)local_50c = 0x46bb8000;
                sub_140934760(((struct s_140934760_0 *)(v64)), v66, v67, local_4f8, ((uint64_t)(local_50c)));
                v68 = (struct s_140932030_38 *)sub_144da31b0(((struct s_140837590_37 *)(v64)));
                v69 = *(uint32_u *)&g_14ab73a8c;
                v70 = *(ptr_u *)&g_14ab73aa0;
                sub_144e63040(((void *)(v68->f0xd4_16 * v69 + *(uint64_u *)(((char *)(v70)) + (uint64_t)v68->f0x7e_8 * 0x8ad0 + 0x8ac0))), *(uint32_u *)local_4f8);
                v71 = (struct s_140932030_39 *)sub_144da31b0(((struct s_140837590_37 *)(v64)));
                sub_145020b00(((void *)(v71->f0xd4_16 * v69 + *(uint64_u *)(((char *)(v70)) + (uint64_t)v71->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(*(float_u *)local_50c));
            }
            v72 = ((char *)(v56)) + 640;
            if (sub_144da31b0(((struct s_140837590_37 *)(v72))) != 0) {
                v73 = ((struct s_140007f90_1 *)(*(ptr_u *)(((char *)(v56)) + 648)));
                v74 = sub_140934490(v73);
                v75 = sub_1409344c0(v73);
                *(uint32_u *)local_4f8 = 0xc2c80000;
                *(uint32_u *)local_50c = 0x46bb8000;
                sub_140934760(((struct s_140934760_0 *)(v72)), v74, v75, local_4f8, ((uint64_t)(local_50c)));
                v76 = (struct s_140932030_40 *)sub_144da31b0(((struct s_140837590_37 *)(v72)));
                v77 = *(uint32_u *)&g_14ab73a8c;
                v78 = *(ptr_u *)&g_14ab73aa0;
                sub_144e63040(((void *)(v76->f0xd4_16 * v77 + *(uint64_u *)(((char *)(v78)) + (uint64_t)v76->f0x7e_8 * 0x8ad0 + 0x8ac0))), *(uint32_u *)local_4f8);
                v79 = (struct s_140932030_41 *)sub_144da31b0(((struct s_140837590_37 *)(v72)));
                sub_145020b00(((void *)(v79->f0xd4_16 * v77 + *(uint64_u *)(((char *)(v78)) + (uint64_t)v79->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(*(float_u *)local_50c));
            }
            v80 = ((char *)(v56)) + 960;
            if (sub_144da31b0(((struct s_140837590_37 *)(v80))) != 0) {
                v81 = ((struct s_140007f90_1 *)(*(ptr_u *)(((char *)(v56)) + 968)));
                v82 = sub_140934490(v81);
                v83 = sub_1409344c0(v81);
                *(uint32_u *)local_4f8 = 0xc2c80000;
                *(uint32_u *)local_50c = 0x46bb8000;
                sub_140934760(((struct s_140934760_0 *)(v80)), v82, v83, local_4f8, ((uint64_t)(local_50c)));
                v84 = (struct s_140932030_42 *)sub_144da31b0(((struct s_140837590_37 *)(v80)));
                v85 = *(uint32_u *)&g_14ab73a8c;
                v86 = *(ptr_u *)&g_14ab73aa0;
                sub_144e63040(((void *)(v84->f0xd4_16 * v85 + *(uint64_u *)(((char *)(v86)) + (uint64_t)v84->f0x7e_8 * 0x8ad0 + 0x8ac0))), *(uint32_u *)local_4f8);
                v87 = (struct s_140932030_43 *)sub_144da31b0(((struct s_140837590_37 *)(v80)));
                sub_145020b00(((void *)(v87->f0xd4_16 * v85 + *(uint64_u *)(((char *)(v86)) + (uint64_t)v87->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(*(float_u *)local_50c));
            }
            v88 = (void *)(v54 * 320 + *(uint64_u *)&local_4f8[24]);
            if (sub_144da31b0(((struct s_140837590_37 *)(v88))) != 0) {
                sub_14485b520(((struct s_141fb2080_34 *)(a1)), ((struct s_140837590_37 *)(v88)), *(uint64_u *)&local_50c[12], ((struct s_1400f3720_50 *)(v14)));
            }
            v89 = ((char *)(v88)) + 80;
            if (sub_144da31b0(((struct s_140837590_37 *)(v89))) != 0) {
                sub_14485b520(((struct s_141fb2080_34 *)(a1)), ((struct s_140837590_37 *)(v89)), *(uint64_u *)&local_50c[12], ((struct s_1400f3720_50 *)(v14)));
            }
            v90 = ((char *)(v88)) + 160;
            if (sub_144da31b0(((struct s_140837590_37 *)(v90))) != 0) {
                sub_14485b520(((struct s_141fb2080_34 *)(a1)), ((struct s_140837590_37 *)(v90)), *(uint64_u *)&local_50c[12], ((struct s_1400f3720_50 *)(v14)));
            }
            v91 = ((char *)(v88)) + 240;
            if (sub_144da31b0(((struct s_140837590_37 *)(v91))) != 0) {
                sub_14485b520(((struct s_141fb2080_34 *)(a1)), ((struct s_140837590_37 *)(v91)), *(uint64_u *)&local_50c[12], ((struct s_1400f3720_50 *)(v14)));
            }
            v1 = *(uint64_u *)&local_50c[4];
            if ((v55 & 1) != 0) {
                v54 = 1;
                v55 = 0;
            } else {
                break;
            }
        }
    } else {
        sub_14541f590(a1, 0, a3);
        sub_14541f590(a1, 1, a4);
    }
    sub_140933940(a1);
    sub_1409330c0(a1);
    if (!(*(float_u *)(g_149e70768 + ((uint64_t)*(uint8_t *)&g_149e70774 << 2)) > 0.0f)) {
        v92 = 0;
    } else {
        *(uint64_u *)&local_4f8[8] = 0x10001;
        *(uint64_u *)local_4f8 = 0x3f8000003f800000;
        *(uint64_u *)&local_4f8[16] = 0;
        sub_144ec37c0(local_98);
        sub_144f9e2b0(&local_88, local_98, ((struct s_1400fe7d0_3 *)(local_4f8)));
        v93 = local_88;
        v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)));
        v97 = as_f32(rsqrtss(as_u32(v96)));
        v98 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v96), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v97 * v97 * v96, -0.5f, 0.5f), v97, v97) * v96), 0, 32);
        v99 = as_f32((uint32_t)v98) / *(float_u *)(g_149e70768 + ((uint64_t)*(uint8_t *)&g_149e70774 << 2));
        v100 = ~insert128(v98, (uint32_t)-(int32_t)(v99 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v99)), 0, 32);
        if (*(uint64_u *)&g_149e70740 != 0) {
            v100 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e70720)), v100);
        }
        sub_140932e30(((struct s_140932e30_0 *)(((char *)((void *)a1)) + 9664)), (uint32_t)v1, v100);
        sub_140932dc0(a1->f0x25d0_32, local_4f8);
        v92 = *(uint128_t *)local_4f8;
    }
    v101 = ((uint64_t)(sub_144ea6020(0)));
    if (v101 != 0) {
        *(uint128_t *)(v101 + 672) = v92;
    }
    v102 = ((uint64_t)(sub_144ea6020(1)));
    if (v102 != 0) {
        *(uint128_t *)(v102 + 672) = v92;
    }
    ((void (*)(FD_ANYARGS))sub_140932d70)(a1,   &v103);
    sub_145213d30(0xcd89bafa, v103, 0);
    ((void (*)(FD_ANYARGS))sub_140932d60)(a1,   &v104);
    sub_145213d30(0x75427359, v104, 0);
    return;
}

void sub_140932d60(void *a1)
{
    sub_140932d90(((char *)(a1)) + 16); return;
}

void sub_140932d70(void *a1)
{
    return;
}

void sub_140932d90(void *a1)
{
    sub_1409337a0(*(uint32_u *)(((char *)(a1)) + 2040));
    return;
}

void sub_140932dc0(float a1, void *a2)
{
    float v1;
    uint128_t v2, v3;

    v1 = a1 * 0.017453292f;
    v2 = as_u128(cosf(v1)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = as_u128(sinf(v1)) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v3, v2, 0, 4, 1, 5), v3, 0, 1, -1, 4);
    return;
}

void sub_140932e30(struct s_140932e30_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint128_t v4, v5;

    if (__builtin_expect(!!(a1->f0x1c_32 < a2), 0)) {
        v1 = *(uint64_u *)&g_14ab7ef38;
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v2;
        a1->f0x14_f32 = (float)(int32_t)((uint32_t)v2 & 0x7fffff) * 4.2915344e-5f;
        if (__builtin_expect(!!(*(uint64_u *)&g_149e70898 == 0), 0)) {
            v3 = 1000;
        } else {
            v3 = f32_to_i64_trunc(as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e70878)), a3)));
        }
        a1->f0x1c_32 = v3 + a2;
        if (*(uint64_u *)&g_149e70860 != 0) {
            v4 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e70840)), a3);
            a1->f0x18_32 = v4;
            sub_144edcae0(a1, v4);
        }
    }
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(a1, a1->f0x14_32,   &v5);
    a1->f0x10_32 = v5;
    return;
}

void *class_1462061c0::vf65(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 224);
    return a2;
}

void sub_140932f20(void *a1)
{
    struct s_144dece10_1 *v1;
    float v2, v7, v8, v9, v11, v16;
    uint128_t v3, v4, v5, v6, v10, v12, v13, v14, v15;
    uint32_t local_60;
    uint8_t local_5c[4];

    if (*(uint64_u *)a1 == 0) {
        return;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    local_60 = 0;
    if (v1 != NULL) {
        sub_144dece10(local_5c, v1);
        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(*(uint16_u *)local_5c, *(uint16_u *)&local_5c[2]) != 0), 0)) {
            v2 = 0.0f;
            *(float_u *)(*(uint64_u *)a1 + 12) = v2;
            return;
        }
    }
    if ((uint8_t)sub_1450c5b80(0, &local_60) != 0 || !(0.0f >= as_f32(local_60))) {
        v2 = 0.0f;
    } else {
        v3 = sub_1450c5c20(0);
        v4 = sub_1450c5c20(1);
        v5 = sub_1450c5c20(2);
        v6 = sub_1450c5c20(3);
        v7 = as_f32((uint32_t)v5) + as_f32((uint32_t)v3);
        v8 = as_f32((uint32_t)v6) + as_f32((uint32_t)v4);
        v9 = v7 * 0.5f;
        v10 = insert128(v5, as_u32(v9), 0, 32);
        v11 = v8 * 0.5f;
        v12 = insert128(v6, as_u32(v11), 0, 32);
        if (v9 > 0.0f) {
            v13 = insert128(v5, as_u32(v7 * 0.25f), 0, 32);
            v10 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) <= 0.0f), 0, 32), v13, v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) <= 0.0f), 0, 32), v13, v10));
        }
        if (v11 > 0.0f) {
            v14 = insert128(v6, as_u32(v8 * 0.25f), 0, 32);
            v11 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) <= 0.0f), 0, 32), v14, v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) <= 0.0f), 0, 32), v14, v12)));
        }
        v2 = f32_max_x86(as_f32((uint32_t)v10), v11);
        v15 = insert128(v10, as_u32(v2), 0, 32);
        if (*(uint64_u *)&g_149e70350 != 0) {
            v16 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e70330)), v15));
            v2 = as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16)));
        }
    }
    *(float_u *)(*(uint64_u *)a1 + 12) = v2;
    return;
}

uint128_t sub_1409330c0(void *a1)
{
    uint128_t v1, v4, v8, v9, v10, v14, v15, v16, v20, v21, v22, v25, v26;
    uint32_t v2, v3, v7, v31, v50;
    void *v5, *v6, *v17, *v27, *v28, *v30, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45,
        *v46, *v47, *v48, *v49;
    int64_t v11, v13, v18;
    bool v12;
    float v19, v24, v32, v34;
    struct s_1409330c0_32 *v23;
    struct s_1409330c0_33 *v29;
    struct s_1409330c0_34 *v33;
    struct s_1409330c0_35 *v35;
    uint32_t local_4e4;
    uint32_t local_4e0;
    uint32_t local_4dc;
    uint64_t local_4d8;
    uint32_t local_4d0;
    uint32_t local_4cc;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint8_t local_498[16];
    uint8_t local_488[890];
    uint8_t local_10e[38];

    sub_144ec37c0(&local_4a8);
    local_4cc = 0;
    local_4d0 = 0;
    ((int32_t (*)(FD_ANYARGS))sub_144fc44c0)(&local_4cc, &local_4d0, 4,   &v1);
    v3 = local_4d0;
    v2 = local_4cc;
    if (v2 >= v3) {
        return v1;
    }
    v4 = local_4a8;
    v5 = ((char *)(a1)) + 16;
    v6 = ((char *)(a1)) + 9360;
    v7 = v2;
    do {
        local_4dc = 0x3f800000;
        local_4e0 = 0x3f800000;
        sub_140934050(v7, &local_4dc, &local_4e0);
        sub_14510d440(&local_4b8, v7);
        v8 = v_fmuladd32x4(local_4b8, u128(0x4120000041200000, 0x4120000041200000), v4);
        ((void (*)(FD_ANYARGS))sub_140933760)(v5, v7,   &v9);
        v10 = sub_1450c39c0(0, v7);
        v1 = sub_140933710(v7);
        v11 = (int32_t)v7;
        local_4e4 = 0x4cbebc20;
        if (__builtin_expect(!!(as_f32((uint32_t)v10) > 0.0f || as_f32((uint32_t)v1) > 0.0f), 1)) {
            v12 = !(as_f32((uint32_t)v1) > 0.0f);
            if (!v12) {
                v13 = ((int8_t (*)(FD_ANYARGS))sub_1409337e0)(v7, local_498, &local_4e4,   &v1);
                if ((uint8_t)v13 != 0) {
                    v14 = local_4e4;
                    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
                    v16 = ~insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32) & insert128(v15, rcpss(rsqrtss((uint32_t)v15)), 0, 32);
                    v1 = insert128(v16, (uint32_t)-(int32_t)(f32_fma(as_f32((uint32_t)v16), -0.02f, 1.0f) < 0.0f), 0, 32);
                }
            }
            v17 = ((char *)(v6)) + v11 * 40;
            if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v17))) == 0), 0)) {
                sub_1451fcd00(((struct s_1407e85d0_32 *)(*(uint64_u *)&g_149e70120)), *(uint32_u *)&g_149e7012c, ((struct s_140196350_32 *)(&local_4d8)), 0x5791780f);
                v18 = ((int8_t (*)(FD_ANYARGS))sub_145213e80)(&local_4d8, (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000,   &v1);
                if ((uint8_t)v18 != 0) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_488)));
                    ((int32_t (*)(FD_ANYARGS))sub_1404a75b0)(&g_14aa46bb0, local_4d8, v17, local_488,   &v1);
                    sub_144de1380(local_10e);
                }
            }
            if (sub_144da31b0(((struct s_140837590_37 *)(v17))) == 0) goto continue_b15;
            v19 = as_f32((uint32_t)v9) * *(float_u *)(g_149e707c8 + ((uint64_t)*(uint8_t *)&g_149e707d4 << 2));
            v20 = ~insert128(v9, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v19)), 0, 32);
            v21 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e71140)), v20);
            v22 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e71178)), v20);
            v23 = (struct s_1409330c0_32 *)sub_1451123f0(7);
            if (__builtin_expect(!!(v23 != NULL), 0)) {
                v24 = v23->f0x98_f32;
            } else {
                v24 = 1.0f;
            }
            ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)(v17)) + 8, insert128(v21, as_u32(as_f32((uint32_t)v21) * v24 * as_f32(local_4dc)), 0, 32),   &v25);
            ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)(v17)) + 24, insert128(v22, as_u32(as_f32((uint32_t)v22) * as_f32(local_4e0)), 0, 32),   &v26);
            v27 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v17)));
            v28 = *(ptr_u *)v27;
            VTCALL(v28, 3)(v27, 0x405c5c4a, v28);
            v29 = (struct s_1409330c0_33 *)sub_144da31b0(((struct s_140837590_37 *)(v17)));
            v30 = *(ptr_u *)&g_14ab73aa0;
            v31 = *(uint32_u *)&g_14ab73a8c;
            v32 = as_f32(((uint32_t)v25 & 0x7fffff) | 0x3f800000);
            sub_144e63040(((void *)(v29->f0xd4_16 * v31 + *(uint64_u *)(((char *)(v30)) + (uint64_t)v29->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v25) + -1e-5f), insert128(__clobbered_xmm3, as_u32(f32_fma(v32, f32_fma(v32, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v25 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
            v33 = (struct s_1409330c0_34 *)sub_144da31b0(((struct s_140837590_37 *)(v17)));
            if (!(as_f32((uint32_t)v26) > 0.0f)) {
                v34 = 0.0f;
            } else {
                v34 = as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v26), 11.513367f, -11.513367f)))) * 20000.0f;
            }
            sub_145020b00(((void *)(v33->f0xd4_16 * v31 + *(uint64_u *)(((char *)(v30)) + (uint64_t)v33->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(v34));
            v35 = (struct s_1409330c0_35 *)sub_144da31b0(((struct s_140837590_37 *)(v17)));
            v36 = (void *)(v35->f0xd4_16 * v31 + *(uint64_u *)(((char *)(v30)) + (uint64_t)v35->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_4c8 = v8;
            sub_145020110(((struct s_14501fd90_1 *)(v36)), &local_4c8, 1);
            v37 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v17)));
            v38 = *(ptr_u *)v37;
            VTCALL(v38, 3)(v37, 0xff1c4627, v38);
            if (!v12) {
                sub_14541f540(v7, 0);
                sub_14541f540(v7, 1);
                sub_14541f540(v7, 2);
                sub_14541f540(v7, 3);
                sub_14541f540(v7, 4);
                sub_14541f540(v7, 5);
                sub_14541f540(v7, 6);
                sub_14541f540(v7, 7);
            }
            v39 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v17)));
            v40 = *(ptr_u *)v39;
            VTCALL(v40, 3)(v39, 0xc69e76ef, v40);
            v41 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v17)));
            v42 = *(ptr_u *)v41;
            VTCALL(v42, 3)(v41, 0x3b1f3e2b, v42);
            v43 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v17)));
            v44 = *(ptr_u *)v43;
            VTCALL(v44, 3)(v43, 0xf5736068, v44);
            v45 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v17)));
            v46 = *(ptr_u *)v45;
            VTCALL(v46, 3)(v45, 0xcde947c3, v46);
            v47 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v17)));
            v48 = *(ptr_u *)v47;
            v1 = VTCALL(v48, 3)(v47, 0xf3ff3e9a, v48);
        } else {
            v49 = ((char *)(v6)) + v11 * 40;
            if (sub_144da31b0(((struct s_140837590_37 *)(v49))) != 0) {
                ((void (*)(FD_ANYARGS))sub_145f2bc50)(v49,   &v1);
            }
        }
    continue_b15:
        v50 = v7 + 1;
        v7 = v50;
    } while (v3 != v7);
    return v1;
}

float sub_140933710(int32_t a1)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7;

    v1 = (int64_t)a1 * 48;
    v2 = *(uint128_t *)(g_149e56570 + v1);
    v3 = *(uint128_t *)(g_149e56580 + v1);
    v4 = *(uint128_u *)(g_149e56560 + v1);
    v5 = v_fadd32x4(v_shuffle32x4(v2, v4, 0, 2, 4, 6), v_shuffle32x4(v2, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return f32_min_x86(1.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))));
}

void sub_140933760(void *a1, uint64_t a2)
{
    sub_1409337a0(*(uint32_u *)(((char *)(a1)) + 2040));
    return;
}

int32_t sub_1409337a0(uint32_t a1)
{
    uint32_t v1, v2, v3;

    v1 = f32_to_i64_trunc(*(float_u *)(g_149e707f8 + ((uint64_t)*(uint8_t *)&g_149e70804 << 2)));
    v2 = (v1 > 30 ? 0 : 30 - v1) + a1;
    v3 = v2 / 30;
    return (v3 << 1) - (v3 << 5) + v2;
}

int8_t sub_1409337e0(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4;
    int64_t v2;
    uint64_t v5, v6, v8, v10, v15;
    uint128_t v7, v11, v12, v13;
    float v9, v14;
    uint128_t local_98;
    uint128_t local_78;

    v1 = a1 - 1;
    if (v1 > 2) {
        v2 = 0;
        v3 = 7;
        v4 = 1;
    } else {
        v5 = (uint64_t)v1 << 2;
        v2 = (uint32_t)(((uint64_t)v1 << 1) + 2);
        v3 = *(uint32_u *)(g_1466825a4 + v5);
        v4 = *(uint32_u *)(g_146682598 + v5);
    }
    local_98 = 0;
    if ((uint8_t)sub_14541f560(v2, &local_98) == 0) {
        v6 = 0;
    } else {
        local_78 = local_98;
        v6 = 1;
    }
    local_98 = 0;
    if ((uint8_t)sub_14541f560(v3, &local_98) != 0) {
        *(uint128_t *)(((char *)((void *)&local_78)) + ((uint32_t)v6 << 4)) = local_98;
        v6 = (uint32_t)(v6 + 1);
    }
    local_98 = 0;
    if (__builtin_expect(!!((uint8_t)sub_14541f560(v4, &local_98) != 0), 1)) {
        *(uint128_t *)(((char *)((void *)&local_78)) + ((uint32_t)v6 << 4)) = local_98;
        v6 = (uint32_t)(v6 + 1);
    } else if ((uint32_t)v6 == 0) {
        return 0;
    }
    sub_144ec37c0(&local_98);
    *(uint32_u *)a3 = 0x4cbebc20;
    v7 = local_98;
    v8 = (uint64_t)&local_78;
    v9 = 100000000.0f;
    v10 = (uint32_t)v6;
    for (;;) {
        v11 = v_fsub32x4(v7, *(uint128_u *)v8);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        if (v9 > v14) {
            *(float_u *)a3 = v14;
            *(uint128_t *)a2 = *(uint128_t *)v8;
            v9 = v14;
        }
        v15 = v10 - 1;
        if (__builtin_expect(!!(v10 != 1), 0)) {
            v8 = v8 + 16;
            v10 = v15;
        } else {
            break;
        }
    }
    return 1;
}

void sub_140933940(void *a1)
{
    float v1, v2, v5, v6, v9, v10, v17, v18, v19, v20, v26, v47, v51;
    uint128_t v3, v15, v16, v22, v23, v24, v28, v39;
    uint32_t v4, v7, v8, v11, v12, v14, v31, v35, v36, v38, v46, v58;
    void *v13, *v27, *v40, *v41, *v42, *v43, *v45, *v49, *v52, *v53, *v54, *v56, *v57;
    uint64_t v21, v32, v33, v37;
    struct s_140933940_32 *v25;
    struct s_1409519a0_0 *v29;
    struct s_1451fcdb0_0 *v30;
    struct s_1451fcd90_0 *v34;
    struct s_140933940_33 *v44;
    struct s_140933940_34 *v48;
    struct s_140933940_35 *v50;
    struct s_1409519a0_0 *v55;
    uint32_t local_508;
    uint32_t local_504;
    uint8_t local_500[16];
    uint8_t local_4f0[16];
    uint32_t local_4e0;
    uint32_t local_4dc;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a8[16];
    uint32_t local_490;
    uint8_t local_488[8];
    uint8_t local_10e[38];

    sub_144ec37c0(local_4a8);
    v1 = *(float_u *)&local_4a8[4];
    v2 = *(float_u *)&g_149ed84a4;
    v3 = *(uint128_t *)local_4a8;
    if (!(v1 >= v2)) {
        v4 = 0xffffffff;
    } else {
        v5 = *(float_u *)&g_149ed84b4;
        if (!(f32_fma(v5, (float)(int64_t)(uint64_t)*(uint32_u *)&g_149ed84ac, v2) > v1)) {
            v4 = 0xffffffff;
        } else {
            v4 = f32_to_i64_trunc(f32_fma(f32_round_floor(v1 * 100.0f), 0.01f, -v2) / v5);
        }
    }
    v6 = *(float_u *)&g_149ed84a0;
    v7 = *(uint32_u *)&g_149ed84a8;
    if (!(as_f32((uint32_t)v3) >= v6)) {
        v8 = 0xffffffff;
    } else {
        v9 = *(float_u *)&g_149ed84b0;
        if (!(f32_fma(v9, (float)(int64_t)(uint64_t)v7, v6) > as_f32((uint32_t)v3))) {
            v8 = 0xffffffff;
        } else {
            v8 = f32_to_i64_trunc(f32_fma(f32_round_floor(as_f32((uint32_t)v3) * 100.0f), 0.01f, -v6) / v9);
        }
    }
    v10 = *(float_u *)&local_4a8[8];
    sub_144e7af80(v7 <= v8 ? 0xffffffff : (*(uint32_u *)&g_149ed84ac <= v4 ? 0xffffffff : v7 * v4 + v8));
    local_4dc = 0;
    local_4e0 = 0;
    sub_144fc44c0(&local_4dc, &local_4e0, 4);
    v11 = local_4dc;
    v12 = local_4e0;
    if (v11 >= v12) {
        return;
    }
    v13 = ((char *)(a1)) + 9200;
    v14 = v11;
    do {
        sub_14510d440(&local_4b8, v14);
        v15 = local_4b8;
        local_504 = 0x3f800000;
        local_508 = 0x3f800000;
        v16 = v_fmuladd32x4(v15, u128(0x4120000041200000, 0x4120000041200000), v3);
        sub_140934050(v14, &local_504, &local_508);
        sub_1450c4eb0(((struct s_14005d3e0_0 *)(local_488)), 6, v14);
        v17 = *(float_u *)local_488;
        sub_1450c4eb0(((struct s_14005d3e0_0 *)(local_488)), 7, v14);
        v18 = *(float_u *)local_488;
        v19 = f32_max_x86(v18, v17);
        if (!(v18 > 0.0f) || *(uint64_u *)&g_149e70628 == 0) {
            v20 = v19;
        } else {
            v20 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e70608)), v18));
        }
        if (__builtin_expect(!!(v17 > 0.0f && *(uint64_u *)&g_149e70660 != 0), 0)) {
            v20 = f32_max_x86(v20, as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e70640)), v17)));
        }
        v21 = (int32_t)v14;
        if (__builtin_expect(!!(v19 > 0.0f), 0)) {
            ((void (*)(FD_ANYARGS))sub_144de4b40)(v16, v_shuffle32x4(v16, v16, 1, 1, 3, 3), __noarg, __noarg,   &v22);
            v23 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e70560)), v10 - as_f32((uint32_t)v22));
            v24 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e704f0)), sub_1450c39c0(0, v14));
            v25 = (struct s_140933940_32 *)sub_1451123f0(7);
            if (v25 != NULL) {
                v26 = v25->f0x98_f32;
            } else {
                v26 = 1.0f;
            }
            v27 = ((char *)(v13)) + v21 * 40;
            ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)(v27)) + 8, insert128(v23, as_u32(as_f32((uint32_t)v23) * v20 * (as_f32((uint32_t)v24) * v26) * as_f32(local_504)), 0, 32),   &v28);
            v29 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v27)));
            if (__builtin_expect(!!(as_f32((uint32_t)v28) > 1e-5f), 0)) {
                if (__builtin_expect(!!(v29 == NULL), 0)) {
                    v30 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_149e70108));
                    *(ptr_u *)&local_500[8] = v30;
                    v31 = (uint32_t)sub_1451fcdb0(v30);
                    if (__builtin_expect(!!(v31 != 0 && *(uint64_u *)&local_500[8] != 0), 1)) {
                        v32 = 0;
                        v33 = v31 - 1;
                        do {
                            v34 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&local_500[8]));
                            *(uint64_u *)&local_4f0[8] = v33;
                            v35 = (uint32_t)(v32 + v33) >> 1;
                            v36 = (uint32_t)sub_1451fcd90(v34, v35);
                            if (!(v36 < 0xb640a778)) {
                                if (v36 == 0xb640a778) {
                                    sub_145213f90(((struct s_140196350_32 *)(local_500)), ((struct s_1407e85d0_32 *)(*(uint64_u *)&local_500[8])), *(uint32_u *)&g_149e70114, v35);
                                    goto L_b38;
                                }
                                v33 = v35 - 1;
                            } else {
                                v32 = v35 + 1;
                                v33 = *(uint64_u *)&local_4f0[8];
                            }
                        } while ((int32_t)v32 <= (int32_t)v33);
                    }
                    *(uint64_u *)local_500 = 0xffffffffffffffff;
                L_b38:
                    v37 = *(uint32_u *)&g_14ab4344c;
                    sub_145213ee0(((struct s_140196350_32 *)(local_500)), ((struct s_140196350_32 *)(local_488)));
                    if (*(uint32_u *)local_488 - 1 <= 0xfffffffc) {
                        *(uint64_u *)local_488 = v37 | 0xffffffff00000000;
                        sub_145213ee0(((struct s_140196350_32 *)(local_488)), ((struct s_140196350_32 *)(local_4f0)));
                        v38 = *(uint32_u *)local_4f0;
                        sub_145213ee0(((struct s_140196350_32 *)(local_500)), ((struct s_140196350_32 *)(&local_490)));
                        if (v38 != local_490) {
                            sub_1452b3070(((struct s_1402232b0_2 *)(local_488)));
                            sub_1404a75b0(((struct class_1465fb480 *)(&g_14aa46bb0)), *(uint64_u *)local_500, ((struct s_1409d8bb0_32 *)(v27)), ((uint64_t)(local_488)));
                            sub_144de1380(local_10e);
                        }
                    }
                }
                if (sub_144da31b0(((struct s_140837590_37 *)(v27))) == 0) goto continue_b19;
                ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)(v27)) + 24, local_508,   &v39);
                local_4c8 = v16;
                *(uint32_u *)local_488 = 0;
                *(uint32_u *)local_4f0 = 0;
                sub_1409341a0(&local_4c8, 7, local_4f0, local_488);
                v40 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v27)));
                v41 = *(ptr_u *)v40;
                VTCALL(v41, 3)(v40, 0x283bccce, v41);
                v42 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v27)));
                v43 = *(ptr_u *)v42;
                VTCALL(v43, 3)(v42, 0x6a114eb8, v43);
                v44 = (struct s_140933940_33 *)sub_144da31b0(((struct s_140837590_37 *)(v27)));
                v45 = *(ptr_u *)&g_14ab73aa0;
                v46 = *(uint32_u *)&g_14ab73a8c;
                v47 = as_f32(((uint32_t)v28 & 0x7fffff) | 0x3f800000);
                sub_144e63040(((void *)(v44->f0xd4_16 * v46 + *(uint64_u *)(((char *)(v45)) + (uint64_t)v44->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v28) + -1e-5f), insert128(__clobbered_xmm3, as_u32(f32_fma(v47, f32_fma(v47, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v28 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
                v48 = (struct s_140933940_34 *)sub_144da31b0(((struct s_140837590_37 *)(v27)));
                v49 = (void *)(v48->f0xd4_16 * v46 + *(uint64_u *)(((char *)(v45)) + (uint64_t)v48->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_4d8 = v16;
                sub_145020110(((struct s_14501fd90_1 *)(v49)), &local_4d8, 1);
                v50 = (struct s_140933940_35 *)sub_144da31b0(((struct s_140837590_37 *)(v27)));
                if (!(as_f32((uint32_t)v39) > 0.0f)) {
                    v51 = 0.0f;
                } else {
                    v51 = as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v39), 11.513367f, -11.513367f)))) * 20000.0f;
                }
                sub_145020b00(((void *)(v46 * v50->f0xd4_16 + *(uint64_u *)(((char *)(v45)) + (uint64_t)v50->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(v51));
            } else if (v29 != NULL) {
                sub_1409519a0(v29, 1, 0x7585d45d);
                v52 = ((char *)(v27)) + 20;
                *(uint8_t *)v52 = *(uint8_t *)v52 | 2;
                v53 = ((char *)(v27)) + 36;
                *(uint8_t *)v53 = *(uint8_t *)v53 | 2;
            }
        } else {
            v54 = ((char *)(v13)) + v21 * 40;
            v55 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v54)));
            if (v55 != NULL) {
                sub_1409519a0(v55, 1, 0x7585d45d);
                v56 = ((char *)(v54)) + 20;
                *(uint8_t *)v56 = *(uint8_t *)v56 | 2;
                v57 = ((char *)(v54)) + 36;
                *(uint8_t *)v57 = *(uint8_t *)v57 | 2;
            }
        }
    continue_b19:
        v58 = v14 + 1;
        v14 = v58;
    } while (v14 != v12);
    return;
}

void sub_140934050(uint32_t a1, void *a2, void *a3)
{
    struct s_140934050_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5;
    float v6;
    uint32_t local_3c;

    v1 = ((struct s_140934050_32 *)(*(ptr_u *)&g_14aab8508));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x4_32;
        if (__builtin_expect(!!((((v2 & 3) != 1) & ((v2 & 0xc) != 4)) != 0), 0)) {
            v3 = sub_1450c5a40(a1, 1.0f, 1.0f, 0);
            if (*(uint64_u *)&g_149e706d0 != 0) {
                v4 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e706b0)), v3);
                *(float_u *)a2 = as_f32((uint32_t)v4) * v1->f0x64_f32 * *(float_u *)a2;
            }
            if (*(uint64_u *)&g_149e70708 == 0) {
                return;
            }
            v5 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e706e8)), v3);
        } else {
            local_3c = 0;
            sub_1450c5b80(0, &local_3c);
            v6 = as_f32(local_3c);
            v5 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + -1.0f) & insert128(0x3f800000, as_u32(1.0f - f32_max_x86(0.0f, v6)), 0, 32);
            *(float_u *)a2 = *(float_u *)a2 * v1->f0x64_f32 * as_f32((uint32_t)v5);
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_140934170)(a1,   &v5);
    }
    *(float_u *)a3 = as_f32((uint32_t)v5) * *(float_u *)a3;
    return;
}

void sub_140934170(uint32_t a1)
{
    sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e70528)), sub_1450c5a40(a1, 1.0f, 1.0f, 0)); return;
}

uint64_t sub_1409341a0(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140935640_2 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v11;
    float v10;
    uint32_t local_a0;
    uint32_t local_9c;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14759a0a0)));
    *(uint32_u *)a3 = 0x3727c5ac;
    *(uint32_u *)a4 = 0;
    v1 = *(uint32_u *)&g_14aa4cb70;
    v2 = 0;
    v3 = (struct s_140935640_2 *)&g_14aa4bc38;
    do {
        if (__builtin_expect(!!((v1 >> ((uint32_t)v2 & 0x1f)) & 1 && *(uint64_u *)(((char *)((void *)v3)) - 56) != 0), 0)) {
            v4 = *(uint128_t *)a1;
            v5 = *(uint128_t *)(((char *)((void *)v3)) - 72);
            local_9c = 0;
            local_a0 = 0;
            v6 = v_fsub32x4(v_shuffle32x4(v4, 0, 0, 1, 6, 3), v_shuffle32x4(v5, 0, 0, 1, 6, 3));
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32(rsqrtss((uint32_t)v9));
            v11 = v_fsub32x4(v4, v5);
            sub_140935640((uint32_t)v2, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v9, as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * as_f32((uint32_t)v9), 0.5f), v10, v10) * as_f32((uint32_t)v9)), 0, 32), v3, ((struct s_140004c80_0 *)(((char *)((void *)v3)) + 56)), a2, (uint32_t)v_shuffle64x2(v11, v11, 1, 2) & 0x7fffffff, ((uint64_t)(&local_9c)), ((uint64_t)(&local_a0)), 0);
            *(float_u *)a3 = f32_max_x86(as_f32(local_9c), *(float_u *)a3);
            *(float_u *)a4 = f32_max_x86(as_f32(local_a0), *(float_u *)a4);
        }
        v2 = v2 + 1;
        v3 = ((struct s_140004c80_0 *)(((char *)((void *)v3)) + 496));
    } while (v2 != 8);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14759a0a0)))));
}

__regs_t sub_140934360(uint32_t a1)
{
    void *v1;
    int32_t v2;
    uint128_t v3, v7;
    float v4, v5, v6;

    v1 = (void *)sub_1451123f0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return __regs(  (uint64_t)v1,   0x3f800000);
    }
    v1 = *(ptr_u *)v1;
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   0x3f800000);
    }
    v1 = *(ptr_u *)(((char *)(v1)) + 32);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   0x3f800000);
    }
    if (__builtin_expect(!!(a1 == 4), 0)) {
        v2 = *(uint32_u *)(((char *)(v1)) + 136);
        if (v2 == 0) {
            v1 = (void *)(uint64_t)v2;
            v3 = 0;
        } else {
            v4 = (float)(int64_t)(uint64_t)v2 * 5e-5f;
            v5 = as_f32((as_u32(v4) & 0x7fffff) | 0x3f800000);
            v1 = (void *)(uint64_t)as_u32(v5);
            v3 = insert128(0x3db1e155, as_u32(f32_fma(f32_fma(v5, f32_fma(v5, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v4) >> 23) - 127) + -1.6749035f), 0.08685557f, 1.0f)), 0, 32);
        }
    } else if (a1 != 0) {
        v3 = 0x3f800000;
    } else {
        v6 = *(float_u *)(((char *)(v1)) + 132);
        ((float (*)(FD_ANYARGS))exp2f)(v6 * 0.1660964f,   &v7);
        v1 = (void *)__clobbered_rax;
        v3 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + 99.0f) & v7;
    }
    return __regs(  (uint64_t)v1,   v3);
}

float sub_140934440(void)
{
    return *(float_u *)&g_14ab46198;
}

float sub_140934450(uint32_t a1)
{
    uint128_t v1;
    float v2;

    v1 = sub_1450c39c0(8, a1);
    v2 = as_f32((uint32_t)sub_1450c39c0(7, a1)) * as_f32((uint32_t)v1);
    return v2;
}

float sub_140934490(struct s_140934490_0 *a1)
{
    uint32_t v1;
    float v2;

    if (a1 == NULL) {
        v1 = 0x3f800000;
    } else {
        v2 = *(float_u *)&g_146d82710;
        v1 = as_u32(f32_fma(1.0f - a1->f0x1c_f32, 1.0f - v2, v2));
    }
    return as_f32(v1);
}

float sub_1409344c0(struct s_1409344c0_0 *a1)
{
    uint32_t v1;
    float v2;

    if (a1 == NULL) {
        v1 = 0x3f800000;
    } else {
        v2 = *(float_u *)&g_146d82714;
        v1 = as_u32(f32_fma(1.0f - a1->f0x1c_f32, 1.0f - v2, v2));
    }
    return as_f32(v1);
}

void sub_1409344f0(void *a1, uint32_t a2)
{
    uint128_t local_48;
    uint128_t local_38;

    sub_144ec37c0(&local_38);
    sub_14510d440(&local_48, a2);
    *(uint128_t *)a1 = v_fmuladd32x4(local_48, u128(0x40a0000040a00000, 0x40a0000040a00000), local_38);
    return;
}

void sub_140934540(struct s_140934540_0 *a1)
{
    uint128_t xmm0;
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(a1)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1409519a0)(v1, 1, 0x7585d45d,   &xmm0);
    }
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(a1)), 0);
    a1->f0x8_64 = 0;
    a1->f0x120_32 = 0;
    a1->f0x128_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = v_eq32x4(xmm0, xmm0);
    *(uint128_u *)(((char *)((void *)a1)) + 304) = 0;
    return;
}

int8_t sub_1409345b0(void *a1, int32_t a2, float a3)
{
    float v1;
    uint8_t local_28[12];

    *(uint32_u *)&local_28[8] = 0;
    *(uint64_u *)local_28 = 0;
    sub_1409346e0(((struct s_1409346e0_0 *)(((char *)(a1)) + 16)), (uint32_t)a2, ((struct s_140005a50_0 *)(local_28)));
    v1 = *(float_u *)&local_28[4];
    return (v1 >= a3) & (uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)*(uint32_u *)local_28, (uint128_t)as_u32(v1)) & (uint32_t)v_fcmp_olt32x4((uint128_t)*(uint32_u *)&local_28[8], (uint128_t)as_u32(v1)));
}

float sub_140934620(struct s_140934620_0 *a1, int32_t a2)
{
    uint8_t v1;
    uint32_t v2, v6;
    uint64_t v3, v5;
    struct s_140934620_32 *v4;

    v1 = a1->f0x28_8;
    if (v1 != 1) {
        v2 = 0;
    } else {
        v3 = a1->f0x20_64;
        if (__builtin_expect(!!((uint8_t)sub_1454207f0(v3) == 0), 0)) {
            v2 = 0;
        } else {
            v2 = as_u32(f32_max_x86(0.0f, f32_fma(a1->f0x10_f32, -0.06666667f, 1.0f)));
        }
        if (v1 != 0) {
            if (v3 != 0) {
                v4 = (struct s_140934620_32 *)sub_1450dd360(v3);
                if (__builtin_expect(!!(v4 != NULL), 0)) {
                    v5 = a2;
                    *(uint32_u *)(g_149e70820 + (v5 << 3)) = a1->f0x10_32;
                    v6 = v4->f0x1ed_8;
                    *(uint32_u *)(g_149e70824 + (v5 << 3)) = v6;
                    return as_f32(v2);
                }
            }
        }
    }
    v5 = a2;
    *(uint32_u *)(g_149e70820 + (v5 << 3)) = 0x4cbebc20;
    v6 = 0;
    *(uint32_u *)(g_149e70824 + (v5 << 3)) = v6;
    return as_f32(v2);
}

void sub_1409346e0(struct s_1409346e0_0 *a1, int32_t a2, struct s_1409346e0_2 *a3)
{
    int32_t v1, v3, v5;
    uint64_t v2;
    uint32_t v4, v6, v7;

    v1 = a1->f0x7f8_32;
    v2 = (uint64_t)a1 + ((int64_t)a2 << 2) + 1440;
    v3 = v1 - 2;
    v4 = v3 > -1 ? v3 : v1 + 28;
    if (v4 <= 29) {
        a3->f0x0_32 = *(uint32_u *)(v2 + ((uint64_t)v4 << 4));
    }
    v5 = v1 - 1;
    v6 = v5 > -1 ? v5 : v1 + 29;
    if (v6 <= 29) {
        a3->f0x4_32 = *(uint32_u *)(v2 + ((uint64_t)v6 << 4));
    }
    v7 = v1 > -1 ? v1 : v1 + 30;
    if (v7 <= 29) {
        a3->f0x8_32 = *(uint32_u *)(v2 + ((uint64_t)v7 << 4));
    }
    return;
}

void sub_140934760(struct s_140934760_0 *a1, uint128_t a2, float a3, void *a4, uint64_t a5)
{
    uint128_t xmm4;
    struct s_140934760_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v9, v10, v11, v12, v17;
    struct s_144d9ff70_0 *v7, *v13;
    float v8, v14, v16, v18;
    void *v15;
    uint32_t local_7c;

    if (a1 == NULL) {
        return;
    }
    v1 = ((struct s_140934050_32 *)(*(ptr_u *)&g_14aab8508));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x4_32;
        if (__builtin_expect(!!((((v2 & 3) != 1) & ((v2 & 0xc) != 4)) != 0), 0)) {
            if (a1->f0x8_64 == 0) {
                v3 = 0x3f800000;
                v4 = 0x3f800000;
            } else {
                v5 = sub_1450c5a40(a1->f0x130_32, 1.0f, 0.125f, 0);
                if (a1->f0x40_64 == 0) {
                    v4 = 0x3f800000;
                } else {
                    v6 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 32)), v5);
                    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 144, insert128(v6, as_u32(as_f32((uint32_t)v6) * as_f32((uint32_t)a2) * v1->f0x64_f32), 0, 32),   &v4);
                }
                if (a1->f0x78_64 == 0) {
                    v3 = 0x3f800000;
                    xmm4 = __clobbered_xmm4;
                } else {
                    v7 = ((struct s_140004c80_0 *)(((char *)((void *)a1)) + 88));
                    v3 = sub_144d9ff70(v7, v5);
                    xmm4 = __clobbered_xmm4;
                }
            }
        } else {
            local_7c = 0;
            sub_1450c5b80(0, &local_7c);
            v8 = as_f32(local_7c);
            v9 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 + -1.0f) & insert128(0x3f800000, as_u32(1.0f - f32_max_x86(0.0f, v8)), 0, 32);
            ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 144, insert128(a2, as_u32(as_f32((uint32_t)a2) * v1->f0x64_f32 * as_f32((uint32_t)v9)), 0, 32),   &v4);
            ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 160, insert128(v9, as_u32(as_f32((uint32_t)v9) * a3), 0, 32),   &v3);
        }
    } else {
        v10 = sub_1450c5a40(a1->f0x130_32, 1.0f, 1.0f, 0);
        v11 = insert128(v10, as_u32(f32_max_x86(as_f32((uint32_t)v10), as_f32((uint32_t)sub_1450c5c20(a1->f0x130_32)))), 0, 32);
        v12 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e702f8)), v11);
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 144, insert128(v12, as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)a2)), 0, 32),   &v4);
        v13 = (struct s_144d9ff70_0 *)&g_149e702c0;
        v3 = sub_144d9ff70(v13, v11);
        xmm4 = __clobbered_xmm4;
    }
    if (*(uint8_t *)&g_149e70e30 == 1) {
        v14 = as_f32((uint32_t)sub_1448584c0(v4, 0));
        xmm4 = __clobbered_xmm4;
    } else {
        v14 = as_f32((uint32_t)v4);
    }
    v15 = (void *)a5;
    v16 = as_f32((as_u32(v14) & 0x7fffff) | 0x3f800000);
    *(uint32_u *)a4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14 + -1e-5f), insert128(xmm4, as_u32(f32_fma(v16, f32_fma(v16, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v14) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 160, insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), a3)), 0, 32),   &v17);
    if (!(as_f32((uint32_t)v17) > 0.0f)) {
        v18 = 0.0f;
    } else {
        v18 = as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v17), 11.513367f, -11.513367f)))) * 20000.0f;
    }
    *(float_u *)v15 = v18;
    return;
}

__regs_t sub_140934a30(struct s_140934a30_0 *a1, struct s_140934a30_1 *a2, uint64_t a3, uint128_t a4)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    float v1, v2, v5, v6, v7, v12, v13, v14, v16, v19, v21, v22, v23, v24, v25, v30, v31, v32, v33;
    struct s_140934a30_32 *v3;
    uint128_t v4, v8, v11, v20, v28;
    uint64_t v9, v10, v35, v36;
    struct s_140934a30_33 *v15;
    struct s_140934a30_34 *v17;
    uint8_t v18;
    uint32_t v26, v29, v34, v39, v41, v43;
    int32_t v27;
    struct s_140934a30_35 *v37;
    void *v38, *v40, *v42;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint8_t local_d8[12];
    uint8_t local_c8[40];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_38 = xmm11;
    local_48 = xmm10;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    sub_144ec37c0(local_d8);
    v1 = *(float_u *)&local_d8[8];
    v2 = *(float_u *)&g_14a9f49a4;
    v3 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9f4900));
    ((void (*)(FD_ANYARGS))sub_144de4b40)(*(uint32_u *)local_d8, *(uint32_u *)&local_d8[4], __noarg, a4,   &v4);
    v5 = f32_max_x86(as_f32((uint32_t)v4), 0.0f);
    if (*(uint64_u *)&g_149e703c0 == 0) {
        v6 = 0.0f;
    } else {
        v6 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e703a0)), v1));
    }
    v7 = v1 - v5;
    if (*(uint64_u *)&g_149e703f8 == 0) {
        v8 = 0;
    } else {
        v8 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e703d8)), v7);
    }
    if (v3 != NULL) {
        v9 = sub_144e66270(v3->f0xac_32);
        if (!(v2 > 0.0f) || (uint32_t)v9 == 0) {
            v10 = (uint64_t)local_d8;
        } else {
            sub_144f86dc0(((struct s_140004c80_0 *)(local_c8)));
            sub_144dd3330(((void *)(v3->f0xac_32)), &local_ec);
            sub_144f86e10(((struct s_140004c80_0 *)(local_c8)), local_ec);
            if (*(uint64_u *)&local_c8[32] == 0) {
                v10 = (uint64_t)local_c8;
                v3 = (struct s_140934a30_32 *)&local_ec;
            } else {
                v11 = sub_144d9ff70(((struct s_140004c80_0 *)(local_c8)), v7);
                v12 = -v2;
                v8 = insert128(v8, as_u32(f32_fma(v12, f32_fma(v12, as_f32((uint32_t)v11), as_f32((uint32_t)v8)), as_f32((uint32_t)v8))), 0, 32);
                v10 = (uint64_t)local_c8;
                v3 = (struct s_140934a30_32 *)&local_ec;
            }
        }
        v13 = f32_max_x86(*(float_u *)&g_14a9f49a0, as_f32((uint32_t)v8));
        v14 = 0.0f;
    } else {
        if ((uint8_t)sub_1451e3e00() != 0) {
            v15 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
            if (v15 == NULL) {
                v16 = 1.0f;
                v10 = (uint64_t)local_d8;
            } else {
                v17 = (struct s_140934a30_34 *)sub_144dd7510(v15->f0x9c_32);
                if (v17 == NULL) {
                    v16 = 1.0f;
                    v10 = (uint64_t)local_d8;
                } else {
                    v18 = v17->f0xfa_8;
                    if (v18 > 6) {
                        v16 = 1.0f;
                        v10 = (uint64_t)local_d8;
                    } else if (((uint32_t)98 >> ((uint32_t)v18 & 0x1f)) & 1) {
                        local_e8 = *(uint128_t *)(((char *)((void *)v17)) + 112);
                        sub_144dc3790(&local_e8, local_c8);
                        v19 = *(float_u *)&local_c8[8];
                        ((void (*)(FD_ANYARGS))sub_144f46f40)(*(uint32_u *)local_c8, *(uint32_u *)&local_c8[4], __noarg, __noarg,   &v20);
                        v21 = (v19 - as_f32((uint32_t)v20)) * 0.02f;
                        v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v21)), 0, 32)));
                        v16 = v22 * v22;
                        v10 = (uint64_t)local_c8;
                    } else {
                        v16 = 1.0f;
                        v10 = (uint64_t)local_d8;
                    }
                }
            }
        } else {
            v16 = 1.0f;
            v10 = (uint64_t)local_d8;
        }
        v13 = 0.0f;
        v14 = v16 * f32_max_x86(as_f32((uint32_t)v8), v6);
    }
    v23 = as_f32((uint32_t)sub_145420db0());
    a1->f0x25e0_f32 = v23;
    if (v23 > 0.0f) {
        v24 = v23 * 0.33333334f;
        a1->f0x25e0_f32 = v24;
        v25 = v24 * as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e70480)), v8));
        a1->f0x25e0_f32 = v25;
        v26 = *(uint32_u *)&g_14aabbdec;
        v27 = 0;
        v28 = 0;
        while (v26 != (uint32_t)v27) {
            v28 = insert128(v28, as_u32(as_f32((uint32_t)v28) + *(float_u *)(g_14aabbba0 + ((int64_t)v27 << 2))), 0, 32);
            v29 = v27 + 1;
            v27 = v29;
        }
        v30 = v25 * as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e70448)), v28));
        a1->f0x25e0_f32 = v30;
    } else {
        v30 = 0.0f;
    }
    v31 = f32_max_x86(v13, 0.0f);
    v32 = f32_max_x86(v30, v31);
    v33 = f32_max_x86(0.0f, v32);
    a2->f0x0_f32 = f32_max_x86(v14, v33);
    if (!(v7 >= *(float_u *)(g_149e707e8 + ((uint64_t)*(uint8_t *)&g_149e707f4 << 2)))) {
        return __regs(  (uint64_t)g_149e707e8,   (uint128_t)as_u32(v33));
    }
    v34 = !(0.0f > v32) ? (!(v30 > v31) ? (uint32_t)((uint64_t)!(v13 > 0.0f) * 3) : 1) : 2;
    v35 = !(v14 > v33) ? v34 : 3;
    v36 = *(int32_u *)(g_14676e0e0 + (v35 << 2)) + (uint64_t)g_14676e0e0;
    switch (v35) {
    case 0:
        v37 = ((struct s_1404f0ed0_32 *)(*(ptr_u *)&g_14a9f4900));
        if (v37 == NULL) break;
        a2->f0x4_64 = v37->f0x7c_64;
    case 3:
        v38 = (void *)&g_146682870;
        v39 = *(uint32_u *)v38;
        a2->f0xc_32 = v39;
        v37 = (struct s_140934a30_35 *)(uint64_t)v39;
        break;
    case 1:
        v40 = (void *)&g_146682874;
        v41 = *(uint32_u *)v40;
        a2->f0xc_32 = v41;
        v37 = (struct s_140934a30_35 *)(uint64_t)v41;
        break;
    case 2:
        v42 = (void *)&g_14617d570;
        v43 = *(uint32_u *)v42;
        a2->f0xc_32 = v43;
        v37 = (struct s_140934a30_35 *)(uint64_t)v43;
        break;
    default:
        __indirect_jump(__undef64(),   v34,   v36,   g_14676e0e0,   v10,   a2,   a1,   v3);
    }
    if (*(int32_u *)&g_14aaf3020 >= 1) {
        sub_1453cee00(&local_f0, 0, 1);
        v37 = (struct s_140934a30_35 *)(uint64_t)local_f0;
        a2->f0x4_64 = (uint64_t)v37 | 0xffffffff00000000;
    }
    return __regs(  (uint64_t)v37,   (uint128_t)as_u32(v33));
}

void sub_140934e00(struct s_140934e00_0 *a1, uint32_t a2, struct s_140934e00_2 *a3, uint128_t a4)
{
    struct s_140934e00_32 *v1;
    struct s_140934e00_33 *v2;
    uint64_t v3, v4, v5, v8, v9, v13, v26, v37, v42, v54;
    struct s_1451fcd90_0 *v6;
    uint32_t v7, v10, v11, v12, v15, v17, v18, v24, v27, v33, v41, v44;
    uint8_t v14, v16, v28, v43, v45;
    void *v19, *v20, *v21, *v22, *v23, *v25, *v30, *v35, *v38, *v47, *v52, *v58, *v59, *v60, *v61, *v62;
    int64_t v29, v31, v34, v46, v48, v51;
    v256_t v32, v36, v39, v49, v53, v55;
    struct s_1404a78e0_0 *v40;
    int32_t v50;
    struct s_1404a78e0_0 *v56;
    struct s_14485b520_3 *v57;
    uint32_t local_45c;
    uint8_t local_458[32];
    uint8_t local_438[20];
    uint8_t local_420[8];
    uint32_t local_418;
    uint32_t local_410;
    uint128_t local_408;
    uint8_t local_3f8[8];
    uint8_t local_7e[38];

    v1 = ((struct s_140934e00_32 *)(*(ptr_u *)&g_14aab84f8));
    local_45c = a2;
    if (v1 != NULL) {
        v2 = (struct s_140934e00_33 *)v1->f0xc8_64;
    } else {
        v2 = NULL;
    }
    v3 = *(uint64_u *)&g_14aab8500;
    v4 = *(uint64_u *)&g_14aab8508;
    *(uint64_u *)local_438 = 0;
    *(uint64_u *)local_458 = 0xffffffffffffffff;
    *(uint64_u *)&local_438[8] = 0xffffffff00000000;
    *(uint32_u *)&local_438[16] = 0;
    *(uint64_u *)&local_458[8] = v3;
    *(uint64_u *)&local_458[16] = v4;
    if (__builtin_expect(!!(a3 != NULL), 1)) {
        if ((uint32_t)sub_144e66270(a3->f0x50_32) != 0) {
            v5 = (uint64_t)&a3->f0x50_32;
            goto L_b5;
        }
    }
    local_408 = *(uint128_t *)&g_149e70810;
    sub_1450864d0(((struct s_14007c4d0_32 *)(&local_408)), local_420);
    *(uint32_u *)&local_420[4] = 0xffffffff;
    v5 = (uint64_t)local_420;
L_b5:
    if ((uint8_t)sub_1453c08a0(((struct s_14132ad80_0 *)(local_438)), *(uint64_u *)v5) != 0) {
        v6 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_438));
        v7 = (uint32_t)sub_1451fcdb0(v6);
        if (__builtin_expect(!!(v7 != 0 && v6 != NULL), 1)) {
            v8 = 0;
            v9 = v7 - 1;
            do {
                v10 = (uint32_t)(v8 + v9) >> 1;
                v11 = (uint32_t)sub_1451fcd90(v6, v10);
                if (__builtin_expect(!!(v11 < 0x216993ea), 1)) {
                    v8 = v10 + 1;
                } else {
                    if (v11 == 0x216993ea) {
                        sub_145213f90(((struct s_140196350_32 *)(local_3f8)), v6, *(uint32_u *)&local_438[12], v10);
                        goto L_b16;
                    }
                    v9 = v10 - 1;
                }
            } while ((int32_t)v8 <= (int32_t)v9);
        }
        *(uint64_u *)local_3f8 = 0xffffffffffffffff;
    L_b16:
        *(uint64_u *)local_458 = *(uint64_u *)local_3f8;
    }
    v12 = a1->f0x2360_32;
    v13 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(local_458)), ((struct s_140196350_32 *)(local_3f8)));
    if (__builtin_expect(!!(*(uint32_u *)local_3f8 - 1 > 0xfffffffc), 0)) {
        v14 = 0;
    } else {
        *(uint64_u *)local_3f8 = v13 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_3f8)), ((struct s_140196350_32 *)(&local_410)));
        v15 = local_410;
        sub_145213ee0(((struct s_140196350_32 *)(local_458)), ((struct s_140196350_32 *)(&local_418)));
        v14 = v15 != local_418;
        v13 = v15;
    }
    if (v2 != NULL) {
        v16 = (v2->f0x3fc_8 & 4) >> 2;
    } else {
        v16 = 0;
    }
    if (__builtin_expect(!!(v12 != 0), 0)) {
        if (((*(uint64_u *)&local_458[16] != 0) & v16 & ((*(uint64_u *)&local_458[8] != 0) & v14)) == 1) {
            *(ptr_u *)&local_458[24] = v2;
            v17 = a1->f0x22b8_32;
            v18 = a1->f0x22c0_32;
            v19 = ((char *)((void *)a1)) + (uint64_t)local_45c * 320;
            v20 = ((char *)(v19)) + 8224;
            if (sub_144da31b0(((struct s_140837590_37 *)(v20))) != 0 && (*(uint32_u *)(((char *)(v19)) + 8264) != v17 || *(uint32_u *)(((char *)(v19)) + 8272) != v18)) {
                sub_141cd6410(((struct s_141cd6410_0 *)(v20)));
            }
            v21 = ((char *)(v19)) + 8304;
            if (sub_144da31b0(((struct s_140837590_37 *)(v21))) != 0 && (*(uint32_u *)(((char *)(v19)) + 8344) != v17 || *(uint32_u *)(((char *)(v19)) + 8352) != v18)) {
                sub_141cd6410(((struct s_141cd6410_0 *)(v21)));
            }
            v22 = ((char *)(v19)) + 8384;
            if (sub_144da31b0(((struct s_140837590_37 *)(v22))) != 0 && (*(uint32_u *)(((char *)(v19)) + 8424) != v17 || *(uint32_u *)(((char *)(v19)) + 8432) != v18)) {
                sub_141cd6410(((struct s_141cd6410_0 *)(v22)));
            }
            v23 = ((char *)(v19)) + 8464;
            if (sub_144da31b0(((struct s_140837590_37 *)(v23))) != 0 && (*(uint32_u *)(((char *)(v19)) + 8504) != v17 || *(uint32_u *)(((char *)(v19)) + 8512) != v18)) {
                sub_141cd6410(((struct s_141cd6410_0 *)(v23)));
            }
            v24 = a1->f0x2360_32;
            v25 = ((char *)((void *)a1)) + 8864;
            if (__builtin_expect(!!(v24 != 0), 0)) {
                if (local_45c == 0) {
                    if (!(0.0f >= as_f32((uint32_t)a4))) goto L_b64;
                    v26 = 8224;
                } else {
                    if (!(as_f32((uint32_t)a4) > 0.0f)) goto L_b64;
                    v26 = 8544;
                }
                if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + v26))) == 0), 1)) {
                    v13 = 0;
                } else {
                    if ((int32_t)v24 >= 1) {
                        v27 = *(uint32_u *)(((char *)(v19)) + 8268);
                        if (v27 != a1->f0x22bc_32) {
                            v28 = 1;
                            for (;;) {
                                v29 = v28;
                                if (v24 <= v28) goto L_b100;
                                v30 = ((char *)(v25)) + ((uint32_t)(v29 * 3) << 4);
                                if (v27 == *(uint32_u *)(((char *)(v30)) + 28)) {
                                    v31 = v29;
                                    break;
                                }
                                v28 = v29 + 1;
                            }
                        } else {
                            v30 = v25;
                            v29 = 0;
                            v31 = 0;
                        }
                        v32 = *(v256_u *)v30;
                        v33 = v24 - 1;
                        *(v256_u *)(((char *)(v19)) + 8256) = *(v256_u *)(((char *)(v30)) + 16);
                        *(v256_u *)(((char *)(v19)) + 8240) = v32;
                        if ((uint32_t)v29 >= v33) {
                            v34 = v33;
                        } else {
                            v35 = ((char *)((void *)a1)) + ((uint32_t)(v31 * 3) << 4) + 8912;
                            do {
                                v36 = *(v256_u *)v35;
                                v31 = v31 + 1;
                                *(v256_u *)(((char *)(v35)) - 32) = *(v256_u *)(((char *)(v35)) + 16);
                                *(v256_u *)(((char *)(v35)) - 48) = v36;
                                v34 = (int64_t)(int32_t)a1->f0x2360_32 - 1;
                                v35 = ((char *)(v35)) + 48;
                            } while (v31 < v34);
                        }
                        a1->f0x2360_32 = v34;
                        goto L_b86;
                    }
                L_b100:
                    sub_141cd6410(((struct s_141cd6410_0 *)(v20)));
                    v13 = (v13 & 0xffffffffffffff00) | (uint8_t)(a1->f0x2360_32 == 0);
                }
                if (sub_144da31b0(((struct s_140837590_37 *)(v20))) == 0 && (uint8_t)v13 == 0) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
                    sub_140f29110(((struct class_1465fb480 *)(&g_14aa46bb0)), *(uint64_u *)local_458, ((struct s_1409d8bb0_32 *)(v20)), local_3f8);
                    if (sub_144da31b0(((struct s_140837590_37 *)(v20))) != 0) {
                        v37 = (int64_t)(int32_t)a1->f0x2360_32 - 1;
                        v38 = ((char *)(v25)) + v37 * 48;
                        v39 = *(v256_u *)v38;
                        *(v256_u *)(((char *)(v19)) + 8256) = *(v256_u *)(((char *)(v38)) + 16);
                        *(v256_u *)(((char *)(v19)) + 8240) = v39;
                        a1->f0x2360_32 = v37;
                        *(uint8_t *)(((char *)(v19)) + 8288) = 1;
                        v40 = (struct s_1404a78e0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v20)));
                        sub_1404a78e0(v40, 0, 0, 0);
                    }
                    sub_144de1380(local_7e);
                    v13 = (uint64_t)local_3f8;
                }
            L_b86:
                if (sub_144da31b0(((struct s_140837590_37 *)(v20))) == 0) goto L_b66;
                v13 = *(uint64_u *)&local_458[16];
                sub_14485b520(((struct s_141fb2080_34 *)(a1)), ((struct s_140837590_37 *)(v20)), *(uint64_u *)&local_458[8], ((struct s_1400f3720_50 *)(v13)));
                sub_14485b970(((struct s_141fb2080_34 *)(a1)), ((struct s_1401decb0_36 *)(*(uint64_u *)&local_458[24])), ((struct s_14485b970_2 *)(v13)), ((struct s_14485b970_3 *)(a3)), ((uint64_t)(((char *)(v19)) + 8240)));
                goto L_b66;
            }
        L_b64:
            if (sub_144da31b0(((struct s_140837590_37 *)(v20))) != 0) {
                sub_141cd6410(((struct s_141cd6410_0 *)(v20)));
            }
        L_b66:
            v41 = a1->f0x2360_32;
            if (v41 != 0) {
                if (__builtin_expect(!!(local_45c == 0), 0)) {
                    if (!(0.25f >= as_f32((uint32_t)a4))) goto L_b78;
                    v42 = 8224;
                } else {
                    if (!(as_f32((uint32_t)a4) > 0.25f)) goto L_b78;
                    v42 = 8544;
                }
                if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + v42 + 80))) == 0) {
                    v43 = 0;
                } else {
                    if ((int32_t)v41 >= 1) {
                        v44 = *(uint32_u *)(((char *)(v19)) + 8348);
                        if (__builtin_expect(!!(v44 != a1->f0x22bc_32), 0)) {
                            v45 = 1;
                            for (;;) {
                                v46 = v45;
                                if (v41 <= v45) goto L_b105;
                                v47 = ((char *)(v25)) + ((uint32_t)(v46 * 3) << 4);
                                if (v44 == *(uint32_u *)(((char *)(v47)) + 28)) {
                                    v25 = v47;
                                    v48 = v46;
                                    break;
                                }
                                v45 = v46 + 1;
                            }
                        } else {
                            v46 = 0;
                            v48 = 0;
                        }
                        v49 = *(v256_u *)v25;
                        *(v256_u *)(((char *)(v19)) + 8336) = *(v256_u *)(((char *)(v25)) + 16);
                        *(v256_u *)(((char *)(v19)) + 8320) = v49;
                        v50 = a1->f0x2360_32 - 1;
                        if ((int32_t)v46 >= v50) {
                            v51 = (uint32_t)v50;
                        } else {
                            v52 = ((char *)((void *)a1)) + ((uint32_t)(v48 * 3) << 4) + 8912;
                            do {
                                v53 = *(v256_u *)v52;
                                v48 = v48 + 1;
                                *(v256_u *)(((char *)(v52)) - 32) = *(v256_u *)(((char *)(v52)) + 16);
                                *(v256_u *)(((char *)(v52)) - 48) = v53;
                                v51 = (int64_t)(int32_t)a1->f0x2360_32 - 1;
                                v52 = ((char *)(v52)) + 48;
                            } while (v48 < v51);
                        }
                        a1->f0x2360_32 = v51;
                        goto L_b94;
                    }
                L_b105:
                    sub_141cd6410(((struct s_141cd6410_0 *)(v21)));
                    v43 = a1->f0x2360_32 == 0;
                }
                if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v21))) == 0 && v43 == 0), 1)) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
                    sub_140f29110(((struct class_1465fb480 *)(&g_14aa46bb0)), *(uint64_u *)local_458, ((struct s_1409d8bb0_32 *)(v21)), local_3f8);
                    if (sub_144da31b0(((struct s_140837590_37 *)(v21))) != 0) {
                        v54 = (int64_t)(int32_t)a1->f0x2360_32 * 48 + (uint64_t)v25;
                        v55 = *(v256_u *)(v54 - 48);
                        *(v256_u *)(((char *)(v19)) + 8336) = *(v256_u *)(v54 - 32);
                        *(v256_u *)(((char *)(v19)) + 8320) = v55;
                        a1->f0x2360_32 = a1->f0x2360_32 - 1;
                        *(uint8_t *)(((char *)(v19)) + 8368) = 1;
                        v56 = (struct s_1404a78e0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v21)));
                        sub_1404a78e0(v56, 0, 0, 0);
                    }
                    sub_144de1380(local_7e);
                }
            L_b94:
                if (sub_144da31b0(((struct s_140837590_37 *)(v21))) == 0) {
                    return;
                }
                v57 = ((struct s_1400f3720_50 *)(*(ptr_u *)&local_458[16]));
                sub_14485b520(((struct s_141fb2080_34 *)(a1)), ((struct s_140837590_37 *)(v21)), *(uint64_u *)&local_458[8], v57);
                sub_14485b970(((struct s_141fb2080_34 *)(a1)), ((struct s_1401decb0_36 *)(*(uint64_u *)&local_458[24])), ((struct s_14485b970_2 *)(v57)), ((struct s_14485b970_3 *)(a3)), ((uint64_t)(((char *)(v19)) + 8320)));
                return;
            }
        L_b78:
            if (sub_144da31b0(((struct s_140837590_37 *)(v21))) == 0) {
                return;
            }
            sub_141cd6410(((struct s_141cd6410_0 *)(v21)));
            return;
        }
    }
    v58 = ((char *)((void *)a1)) + (uint64_t)local_45c * 320;
    v59 = ((char *)(v58)) + 8224;
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v59))) != 0), 0)) {
        sub_141cd6410(((struct s_141cd6410_0 *)(v59)));
    }
    v60 = ((char *)(v58)) + 8304;
    if (sub_144da31b0(((struct s_140837590_37 *)(v60))) != 0) {
        sub_141cd6410(((struct s_141cd6410_0 *)(v60)));
    }
    v61 = ((char *)(v58)) + 8384;
    if (sub_144da31b0(((struct s_140837590_37 *)(v61))) != 0) {
        sub_141cd6410(((struct s_141cd6410_0 *)(v61)));
    }
    v62 = ((char *)(v58)) + 8464;
    if (sub_144da31b0(((struct s_140837590_37 *)(v62))) != 0) {
        sub_141cd6410(((struct s_141cd6410_0 *)(v62))); return;
    }
    return;
}

void sub_140935640(uint32_t a1, uint128_t a2, struct s_140935640_2 *a3, struct s_140935640_2 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    float v1, v11, v12, v13, v14, v18, v19, v21;
    struct s_140935640_33 *v2;
    void *v3, *v4;
    int32_t v5;
    int64_t v6, v15;
    struct s_140935640_32 *v7;
    uint32_t v8;
    bool v9;
    uint128_t v10, v16, v17, v20;

    v1 = as_f32(a6);
    v2 = (struct s_140935640_33 *)a9;
    v3 = (void *)a8;
    v4 = (void *)a7;
    v5 = a5;
    *(uint32_u *)v4 = 0x3727c5ac;
    *(uint32_u *)v3 = 0;
    if (((a1 > 7) | (v5 > 10)) != 0) {
        return;
    }
    v6 = (uint64_t)a1 * 496;
    v7 = ((struct s_140935640_32 *)(*(ptr_u *)(g_14aa4bc00 + v6)));
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x44_32;
    if (!((*(uint32_u *)(g_14759a0e0 + ((int64_t)v5 << 2)) >> (v8 & 0x1f)) & 1)) {
        return;
    }
    v9 = v2 == NULL;
    if (!v9 && (*(uint32_u *)(g_14759a0e0 + ((uint64_t)v2->f0x70_8 << 2)) & ((uint32_t)1 << ((uint8_t)v8 & 0x1f))) == 0) {
        return;
    }
    v10 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_147599f88)), f32_min_x86(v1 / *(float_u *)(g_147599ff8 + ((uint64_t)*(uint8_t *)&g_14759a004 << 2)), 1.0f));
    v11 = *(float_u *)(g_14aa4bc10 + v6);
    if (v9) {
        v12 = v11;
    } else {
        v13 = v2->f0xac_f32;
        if (v13 != 1.0f) {
            v14 = v7->f0xc_f32;
            v12 = v11 * f32_min_x86(v14 * v13, 1.0f) / v14;
        } else {
            v12 = v11;
        }
    }
    if ((v7->f0x4_32 & 3) != 1) {
        if (a3->f0x20_64 == 0 || a4->f0x20_64 == 0) {
            return;
        }
        v15 = v6 + (uint64_t)g_14aa4bc08;
        v16 = insert128(a2, as_u32(as_f32((uint32_t)a2) - *(float_u *)v15), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v17 = insert128(v16, as_u32(as_f32((uint32_t)v16) / (v7->f0x14_f32 * 0.5f)), 0, 32);
        v18 = v12 * as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(v6 + 0x14aa4bd88)), v17));
        *(float_u *)v3 = v18;
        v19 = v18 * (as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(!(as_f32((uint32_t)a2) >= *(float_u *)v15) ? (uint64_t)a4 : (uint64_t)a3)), v17)) * as_f32((uint32_t)v10));
    } else {
        if (__builtin_expect(!!(*(uint64_u *)(g_14aa4bc58 + v6) == 0), 1)) {
            return;
        }
        v20 = insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2) / *(float_u *)(g_14aa4bc08 + v6), 1.0f)), 0, 32);
        *(uint32_u *)v4 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)&g_14aa4bc38)) + v6)), v20);
        *(float_u *)v3 = v12 * as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(v6 + 0x14aa4bd88)), v20));
        v21 = as_f32((uint32_t)v10) * *(float_u *)v4;
        *(float_u *)v4 = v21;
        v19 = v21 * *(float_u *)v3;
    }
    *(float_u *)v4 = v19;
    return;
}

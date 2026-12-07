#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ad8d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/task/ai_14014a510.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/peds/peds_1401ea5c0.h"
#include "americas/src/sub_story/game/peds/peds_140264220.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_1405e5c30.h"
#include "americas/src/sub_story/game/system/system_140673090.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b8090.h"
#include "americas/src/sub_story/game/peds/peds_14082ad00.h"
#include "americas/src/sub_story/game/audio/audio_14115bde0.h"
#include "americas/src/sub_story/game/system/system_14213e230.h"
#include "americas/src/sub_story/game/stats/stats_14435b750.h"
#include "americas/src/sub_story/game/audio/audio_144986900.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/peds/peds_144dad2c0.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bf10.h"
#include "americas/src/sub_story/game/audio/audio_144eb8b20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3d510.h"
#include "americas/src/sub_story/game/system/system_144fd2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd37b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd37c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3880.h"
#include "americas/src/sub_story/game/system/system_14500c5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1450985c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1e20.h"
#include "americas/src/sub_story/game/network/network_145125940.h"
#include "americas/src/sub_story/game/system/system_1452e44b0.h"
#include "americas/src/sub_story/game/system/system_1453b1b60.h"
#include "americas/src/sub_story/game/frontend/frontend_1453db640.h"
#include "americas/src/sub_story/game/script/script_1454a6f30.h"
#include "americas/src/sub_story/game/audio/audio_1454fb9c0.h"
#include "americas/src/sub_story/game/audio/audio_1455a5ba0.h"
#include "americas/src/sub_story/game/system/system_1455a5cb0.h"
#include "americas/src/sub_story/game/network/network_1455d89b0.h"
#include "americas/src/sub_story/game/network/network_1455d9940.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144ad8d90(struct s_144ad8d90_0 *a1, struct s_144ad8d90_1 *a2, struct s_144fd2f00_2 *a3, uint128_t a4)
{
    void *v1;
    uint8_t v2;
    uint8_t local_48[16];

    v1 = (void *)sub_144daa2b0(local_48);
    if (a1->f0x380_32 != 0) {
        return (uint64_t)v1;
    }
    v2 = a2->f0x2c2_8;
    sub_14017fcf0(a1->f0x90_64, a2, a1, a3, (uint32_t)a4);
    if (v2 != 1) {
        sub_144fd2f00(a1, a2, a3, a4);
    } else {
        sub_14213e230(a1);
    }
    v1 = (void *)sub_144ad8e20(a1, a2, a3, a4);
    return (uint64_t)v1;
}

uint64_t sub_144ad8e20(struct s_144ad8e20_0 *a1, struct s_144ad8e20_1 *a2, void *a3, uint128_t a4)
{
    int32_t v1, v4, v12, v13, v21, v26, v27, v32, v33, v34, v41, v42, v43, v50, v51, v52, v60, v103;
    void *v2, *v3, *v19, *v22, *v29, *v31, *v37, *v38, *v40, *v44, *v49, *v53, *v62, *v63, *v64, *v66,
        *v68, *v71, *v104, *v105, *v108;
    v256_t v5, v6, v9, v10, v65, v67, v69, v75, v76, v77, v78, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v94, v96, v97, v100, v101;
    uint16_t v7, v11, v79, v80, v92, v95, v98, v102;
    uint64_t v8, v15, v23, v24, v25, v28, v30, v35, v36, v39, v45, v54, v58, v61, v74, v81, v93, v99;
    struct s_144ad8e20_34 *v14;
    struct s_1454fb9c0_0 *v16;
    struct s_144ad8e20_35 *v17;
    uint8_t v18;
    uint32_t v20, v70, v73, v110;
    uint128_t v46, v47, v48, v55, v56, v57, v107, v109;
    struct s_144ad8e20_36 *v59;
    float v72;
    struct s_144ad8e20_40 *v106;
    uint8_t local_41c[20];
    uint8_t local_408[48];
    uint8_t local_3d8[138];
    uint8_t local_348[174];
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[12];
    uint8_t local_268[174];
    uint8_t local_1b8[174];
    uint8_t local_108[174];

    v1 = a1->f0x3a8_32;
    v2 = (void *)a1 + 912;
    *(uint32_u *)local_41c = v1;
    if (__builtin_expect(!!(a1->f0x70_32 == 3), 1)) {
        v3 = (void *)a1 + ((int64_t)*(int32_u *)&g_146dcc3a4 << 2);
        *(uint32_u *)(v3 + 988) = 0xffffffff;
        *(uint32_u *)(v3 + 996) = 0;
        if (v1 < 1) {
            return sub_1455a5ba0(v2);
        }
        v4 = v1 + 1;
        do {
            v5 = *(v256_u *)&g_14a924b20;
            v6 = *(v256_u *)&g_14a924ae0;
            v7 = *(uint16_u *)&g_14a924b48;
            v8 = *(uint64_u *)&g_14a924b40;
            *(v256_u *)&local_108[64] = *(v256_u *)&g_14a924b00;
            v9 = *(v256_u *)&g_14a924ac0;
            *(v256_u *)&local_108[96] = v5;
            *(v256_u *)&local_108[32] = v6;
            *(v256_u *)local_108 = v9;
            *(uint16_u *)&local_108[136] = v7;
            *(uint64_u *)&local_108[128] = v8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(v256_u *)&g_14a924b4c;
            *(uint16_u *)&local_108[138] = *(uint16_u *)&g_14a924b4a;
            v11 = *(uint16_u *)&g_14a924b6c;
            *(uint16_u *)&local_108[172] = v11;
            *(v256_u *)&local_108[140] = v10;
            sub_144fd3880(v2, local_108);
            v12 = v4 - 1;
            v4 = v12;
        } while (v4 > 1);
        return sub_1455a5ba0(v2);
    }
    sub_144dad2f0(local_348, v2);
    v13 = *(uint32_u *)&local_348[8];
    if ((a1->f0x74_8 & 1) != 0) {
        sub_1454a6f30(a1, a2, (uint32_t)v13, local_41c, a3, (uint32_t)a4);
    }
    v14 = (struct s_144ad8e20_34 *)a1->f0x90_64;
    *(ptr_u *)&local_41c[12] = a3;
    if (v14->f0x411_8 == 2) {
        sub_144dad2f0(local_348, v2);
        v15 = *(int32_u *)&local_348[8];
        v16 = *(ptr_u *)local_348;
        sub_1454fb9c0(v16, (void *)v16 + v15 * 176, v15);
    }
    v17 = (struct s_144ad8e20_35 *)sub_144fd37b0(a1);
    v18 = v17->f0x0_64;
    if ((v18 & 0x20) != 0) {
        v19 = (void *)v17->f0xc8_64;
        v20 = v17->f0xd0_32;
        sub_144dad2f0(local_348, v2);
        v21 = *(uint32_u *)&local_348[8];
        if (v21 >= 1) {
            v22 = *(ptr_u *)local_348;
            v23 = (int64_t)v21 * 176;
            v24 = 0;
            do {
                v25 = (uint64_t)v22 + v24 + 139;
                *(uint8_t *)v25 = *(uint8_t *)v25 & 0xbf;
                v24 = v24 + 176;
            } while (v23 != v24);
        }
        v26 = v20 << 5;
        v27 = v26 >= v21 ? v21 : v26;
        if (v27 >= 1) {
            v28 = 0;
            v29 = (void *)(*(uint64_u *)local_348 + 138);
            do {
                v30 = v28 + 1;
                *(uint16_u *)v29 = ((uint32_t)*(uint16_u *)v29 & 0xffffbfff) | ((uint32_t)((*(uint32_u *)(v19 + ((uint64_t)((uint32_t)v28 >> 5) << 2)) >> ((uint32_t)v28 & 0x1f)) & 1) << 14);
                v28 = v30;
                v29 = v29 + 176;
            } while ((uint32_t)v27 != v28);
        }
        v18 = v17->f0x0_64;
    }
    if ((v18 & 4) != 0) {
        v31 = (void *)v17->f0x98_64;
        v32 = v17->f0xa0_32;
        sub_144dad2f0(local_348, v2);
        v33 = *(uint32_u *)&local_348[8];
        v34 = v32 < v33 ? v32 : v33;
        if (v34 >= 1) {
            v35 = ((uint64_t)(uint32_t)v34 << 2) + ((uint64_t)(uint32_t)v34 << 3);
            v36 = 0;
            v37 = (void *)(*(uint64_u *)local_348 + 16);
            do {
                v38 = v31 + v36;
                v39 = *(uint64_u *)(v38 + 4);
                v36 = v36 + 12;
                *(uint128_t *)v37 = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)v38, v39, 64, 64), (uint128_t)v39, 0, 2, 5, 7), *(uint128_u *)v37, 0, 1, 2, 7);
                v37 = v37 + 176;
            } while (v35 != v36);
        }
        v18 = v17->f0x0_64;
    }
    if ((v18 & 8) != 0) {
        v40 = (void *)v17->f0xa8_64;
        v41 = v17->f0xb0_32;
        sub_144dad2f0(local_348, v2);
        v42 = *(uint32_u *)&local_348[8];
        v43 = v41 < v42 ? v41 : v42;
        if (__builtin_expect(!!(v43 >= 1), 0)) {
            v44 = (void *)(*(uint64_u *)local_348 + 88);
            v45 = 0;
            do {
                v46 = *(uint32_u *)(v40 + (v45 << 2));
                v45 = v45 + 1;
                __unknown("unlifted vcvtph2ps",   *(uint64_u *)v44,   &v47);
                __unknown("unlifted vcvtps2ph",   v_fmul32x4(v47, v_shuffle32x4(v46, v46, 0, 0, 0, 0)),   0,   &v48);
                *(uint64_u *)v44 = v48;
                v44 = v44 + 176;
            } while ((uint32_t)v43 != v45);
        }
        v18 = v17->f0x0_64;
    }
    if ((v18 & 0x10) != 0) {
        v49 = (void *)v17->f0xb8_64;
        v50 = v17->f0xc0_32;
        sub_144dad2f0(local_348, v2);
        v51 = *(uint32_u *)&local_348[8];
        v52 = v50 < v51 ? v50 : v51;
        if (v52 >= 1) {
            v53 = (void *)(*(uint64_u *)local_348 + 96);
            v54 = 0;
            do {
                v55 = *(uint32_u *)(v49 + (v54 << 2));
                v54 = v54 + 1;
                __unknown("unlifted vcvtph2ps",   *(uint64_u *)v53,   &v56);
                __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v56, v_fmul32x4(v56, v_shuffle32x4(v55, v55, 0, 0, 0, 0)), 0, 1, 2, 7),   0,   &v57);
                *(uint64_u *)v53 = v57;
                v53 = v53 + 176;
            } while ((uint32_t)v52 != v54);
        }
    }
    if (*(uint8_t *)(a1->f0x90_64 + 1041) != 2) {
        v58 = v13;
    } else {
        *(uint64_u *)&local_41c[4] = v13;
        v59 = (struct s_144ad8e20_36 *)sub_145037a40(a1);
        sub_144dad2f0(local_278, v2);
        v60 = *(uint32_u *)&local_278[8];
        v61 = *(uint64_u *)local_278 + (int64_t)v60 * 176;
        v62 = (void *)(v61 - 176);
        sub_1401803e0(a1->f0x90_64, a2, a1, v59, v60 > 0 ? (uint64_t)v62 : 0, *(uint64_u *)&local_41c[12], (uint32_t)a4, 0);
        if (v60 >= 1) {
            v63 = (void *)(v61 - 38);
            if ((*(uint16_u *)v63 & 0x6000) != 0x4000) {
                v64 = (void *)v59 + 32;
                v65 = *(v256_u *)v64;
                v66 = (void *)v59 + 64;
                v67 = *(v256_u *)v66;
                v68 = (void *)v59 + 96;
                v69 = *(v256_u *)v68;
                *(v256_u *)local_3d8 = *(v256_u *)v59;
                *(v256_u *)&local_3d8[32] = v65;
                *(v256_u *)&local_3d8[64] = v67;
                *(uint64_u *)&local_3d8[128] = v59->f0x80_64;
                *(v256_u *)&local_3d8[96] = v69;
                *(uint16_u *)&local_3d8[136] = v59->f0x88_16;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v70 = v59->f0x8a_16;
                *(uint16_u *)&local_408[32] = v59->f0xac_16;
                v71 = (void *)v59 + 140;
                *(v256_u *)local_408 = *(v256_u *)v71;
                if (1.0f >= a1->f0x60_f32) {
                    v72 = a1->f0x268_f32;
                    if (v72 > 1.0f) goto L_b46;
                    if (0.0f > v72) goto L_b46;
                }
                v73 = a1->f0x74_32;
                if (((((uint8_t)~v73 & 0x30) != 0) & (((uint8_t)v73 & 8) == 0)) == 0) {
                L_b46:
                    v74 = *(uint64_u *)&local_41c[12];
                    *(ptr_u *)&local_408[40] = v62;
                    sub_144ad9960(a1, local_348, a2, v59, v74);
                    v75 = *(v256_u *)local_348;
                    v76 = *(v256_u *)&local_348[32];
                    v77 = *(v256_u *)&local_348[64];
                    v78 = *(v256_u *)&local_348[96];
                    v79 = *(uint16_u *)&local_348[138];
                    v80 = *(uint16_u *)&local_348[136];
                    v81 = *(uint64_u *)&local_348[128];
                    *(uint16_u *)&local_408[32] = *(uint16_u *)&local_348[172];
                    *(v256_u *)local_3d8 = v75;
                    v82 = *(v256_u *)&local_348[140];
                    v62 = *(ptr_u *)&local_408[40];
                    *(v256_u *)&local_3d8[96] = v78;
                    *(v256_u *)&local_3d8[64] = v77;
                    *(v256_u *)&local_3d8[32] = v76;
                    *(uint16_u *)&local_3d8[136] = v80;
                    *(uint64_u *)&local_3d8[128] = v81;
                    *(v256_u *)local_408 = v82;
                    if (__builtin_expect(!!((v79 >> 13) & 1), 1)) {
                        v83 = *(v256_u *)v59;
                        v84 = *(v256_u *)v64;
                        v85 = *(v256_u *)v66;
                        *(v256_u *)&local_3d8[96] = *(v256_u *)v68;
                        *(v256_u *)&local_3d8[64] = v85;
                        *(v256_u *)&local_3d8[32] = v84;
                        *(v256_u *)local_3d8 = v83;
                        *(uint16_u *)&local_3d8[136] = v59->f0x88_16;
                        *(uint64_u *)&local_3d8[128] = v59->f0x80_64;
                        v70 = v59->f0x8a_16;
                        *(uint16_u *)&local_408[32] = v59->f0xac_16;
                        *(v256_u *)local_408 = *(v256_u *)v71;
                    } else {
                        v70 = v79;
                    }
                }
                if (*(int32_u *)local_41c < 1) {
                    v86 = *(v256_u *)local_3d8;
                    v87 = *(v256_u *)&local_3d8[32];
                    v88 = *(v256_u *)&local_3d8[64];
                    *(v256_u *)(v62 + 96) = *(v256_u *)&local_3d8[96];
                    *(v256_u *)(v62 + 64) = v88;
                    *(v256_u *)(v62 + 32) = v87;
                    *(v256_u *)v62 = v86;
                    *(uint16_u *)(v61 - 40) = *(uint16_u *)&local_3d8[136];
                    *(uint64_u *)(v61 - 48) = *(uint64_u *)&local_3d8[128];
                    *(uint16_u *)v63 = v70;
                    *(v256_u *)(v61 - 36) = *(v256_u *)local_408;
                    *(uint16_u *)(v61 - 4) = *(uint16_u *)&local_408[32];
                } else {
                    v89 = *(v256_u *)local_3d8;
                    v90 = *(v256_u *)&local_3d8[32];
                    v91 = *(v256_u *)&local_3d8[64];
                    v92 = *(uint16_u *)&local_3d8[136];
                    v93 = *(uint64_u *)&local_3d8[128];
                    *(v256_u *)&local_268[96] = *(v256_u *)&local_3d8[96];
                    *(v256_u *)&local_268[64] = v91;
                    *(v256_u *)&local_268[32] = v90;
                    *(v256_u *)local_268 = v89;
                    *(uint64_u *)&local_268[128] = v93;
                    *(uint16_u *)&local_268[136] = v92;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v70 = v70;
                    }
                    v94 = *(v256_u *)local_408;
                    v95 = *(uint16_u *)&local_408[32];
                    *(uint16_u *)&local_268[138] = v70;
                    *(uint16_u *)&local_268[172] = v95;
                    *(v256_u *)&local_268[140] = v94;
                    sub_144fd37c0(v2, local_268);
                }
                v58 = *(uint64_u *)&local_41c[4];
                goto L_b54;
            }
        }
        v58 = *(uint64_u *)&local_41c[4];
        if (*(int32_u *)local_41c >= 1) {
            v96 = *(v256_u *)&g_14a924b20;
            v97 = *(v256_u *)&g_14a924ae0;
            v99 = *(uint64_u *)&g_14a924b40;
            v98 = *(uint16_u *)&g_14a924b48;
            v100 = *(v256_u *)&g_14a924ac0;
            *(v256_u *)&local_1b8[64] = *(v256_u *)&g_14a924b00;
            *(v256_u *)&local_1b8[96] = v96;
            *(v256_u *)&local_1b8[32] = v97;
            *(v256_u *)local_1b8 = v100;
            *(uint64_u *)&local_1b8[128] = v99;
            *(uint16_u *)&local_1b8[136] = v98;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v101 = *(v256_u *)&g_14a924b4c;
            *(uint16_u *)&local_1b8[138] = *(uint16_u *)&g_14a924b4a;
            v102 = *(uint16_u *)&g_14a924b6c;
            *(uint16_u *)&local_1b8[172] = v102;
            *(v256_u *)&local_1b8[140] = v101;
            sub_144fd3880(v2, local_1b8);
        }
    }
L_b54:
    sub_144dad2f0(local_348, v2);
    v103 = *(uint32_u *)&local_348[8];
    if (v103 >= 1) {
        v104 = (void *)(*(uint64_u *)local_348 + v58 * 176);
        sub_1453b1b60(a1->f0x90_64, a2, a1, v104, v103 - (uint32_t)v58, (int32_t)v58 > 0 ? (uint64_t)v104 - 176 : 0);
    }
    sub_1455a5ba0(v2);
    a1->f0x270_8 = a1->f0x270_8 & 0xfb;
    sub_144f3d510(a1, a2, *(uint64_u *)&local_41c[12], a4);
    sub_144de5390(a1, local_3d8);
    sub_144dad2c0(a1, local_408);
    v105 = (void *)a1 + 576;
    if (a2->f0xc57_8 == 0) {
        sub_1450e1e20(a1->f0x90_64, a2, a1, v105);
    }
    v106 = (struct s_144ad8e20_40 *)a1->f0x88_64;
    if (v106->f0x2f1_8 == 1) {
        v107 = *(uint128_t *)((void *)v106 + 736);
        local_298 = *(uint128_t *)((void *)a1 + 560);
        local_288 = v107;
        sub_1455d9940(&local_288, &local_298, v105);
    }
    v108 = (void *)a1 + 592;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v105, *(uint128_u *)v108)) & 7) != 0) {
        v109 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 560), 4, 5, 6, 3);
        *(uint128_t *)v105 = v109;
        *(uint128_t *)v108 = v109;
    }
    sub_145125a50(a1);
    sub_1451259d0(a1);
    if ((*(uint64_u *)&g_14a942ef0 | *(uint64_u *)&g_14a942ee0) != 0 && a1->f0x384_8 == 1) {
        *(v256_u *)local_348 = *(v256_u *)&g_14a942ee0;
        ((fn_t)*(uint64_u *)&local_348[24])(local_348, a1);
    }
    v110 = *(uint32_u *)&local_3d8[8] + *(uint32_u *)&local_408[8];
    if (v110 == 0 && a2->f0x2c3_8 != 1) {
        a1->f0x70_32 = 3;
    }
    a1->f0x74_8 = a1->f0x74_8 & 0x81;
    *(uint128_t *)((void *)a1 + 1008) = 0;
    *(uint64_u *)((void *)a1 + 1024) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 1032) = 0;
    *(uint64_u *)((void *)a1 + 1040) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 1048) = 0;
    *(uint64_u *)((void *)a1 + 1056) = 0;
    *(uint64_u *)((void *)a1 + 1064) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 1072) = 0;
    *(uint64_u *)((void *)a1 + 1088) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 1096) = 0;
    *(uint64_u *)((void *)a1 + 1104) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 1112) = 0;
    *(uint64_u *)((void *)a1 + 1120) = 0;
    *(uint64_u *)((void *)a1 + 1128) = 0x3f800000;
    *(v256_u *)((void *)a1 + 1200) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1136) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1168) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1216) = v256(0, 0, 0, 0);
    return v110;
}

void sub_144ad9960(struct s_144ad9960_0 *a1, struct s_144ad9960_1 *a2, struct s_1455a5cb0_1 *a3, struct s_144ad9960_3 *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2, v8;
    v256_t v3;
    struct s_144ad9960_35 *v4;
    uint32_t v5;
    struct s_144ad9960_36 *v6;
    void *v7;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    a2->f0x88_16 = 0;
    a2->f0x80_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a5;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x8a_16 = 0;
    }
    v2 = sub_1455a5cb0(a1, a3);
    v3 = *(v256_u *)((void *)a3 + 560);
    *(v256_u *)local_68 = *(v256_u *)((void *)a3 + 528);
    *(v256_u *)&local_68[32] = v3;
    local_78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_88 = 0;
    sub_144ad9dd0(a1, a3, a2, v1, &local_88, (uint32_t)v2, &local_78, local_68, 1, 0);
    v4 = (struct s_144ad9960_35 *)a1->f0x90_64;
    v5 = v4->f0x180_64;
    if ((v5 >> 17) & 1) {
        v6 = *(ptr_u *)(v4->f0x188_64 + ((uint64_t)popcnt32(v5 & 0x1ffff) << 3));
        if (v6 != NULL) {
            if (v6->f0x48_32 - 1 <= 2) {
                v7 = (void *)a2 + 64;
                v8 = v_shuffle32x4(*(uint128_t *)v7, *(uint128_u *)((void *)a4 + 64), 0, 1, 2, 7);
                a2->f0x7a_16 = a4->f0x7a_16;
                *(uint128_t *)v7 = v8;
            }
        }
    }
    return;
}

void sub_144ad9ac0(struct s_144ad9ac0_0 *a1, uint32_t a2, struct s_144ad9ac0_2 *a3, struct s_144ad9ac0_3 *a4)
{
    uint32_t v1, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v30, v31,
        v32;
    float v2, v3, v9, v10, v28, v29;
    uint8_t v7;
    int32_t v23, v24, v26, v27;
    uint128_t v25;

    a1->f0x10_32 = 0;
    v1 = a3->f0x10_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 0)) {
        v2 = a4->f0x0_f32;
        v3 = a3->f0x0_f32;
        a1->f0x10_32 = 1;
        v4 = a2 * 0x19660d + 0x2158e921;
        v5 = a2 * 0x17385ca9 + 0xfce4caf7;
        v6 = ((v5 >> 16) ^ v5) * 0x19660d + ((v4 >> 16) ^ v4);
        a1->f0x0_f32 = f32_fma(v2 - v3, as_f32(((v6 >> 9) ^ (v6 >> 25)) | 0x3f800000) + -1.0f, v3);
        v7 = a3->f0x10_32;
        v8 = 1;
    } else {
        v7 = v1;
        v8 = 0;
    }
    if (__builtin_expect(!!((v7 & 2) != 0), 0)) {
        v9 = a4->f0x4_f32;
        v11 = v8 | 2;
        v10 = a3->f0x4_f32;
        a1->f0x10_32 = v11;
        v12 = a2 * 0x19660d + 0xd161188d;
        v13 = a2 * 0x17385ca9 + 0xbed9d98f;
        v14 = ((v13 >> 16) ^ v13) * 0x19660d + ((v12 >> 16) ^ v12);
        a1->f0x4_f32 = f32_fma(v9 - v10, as_f32(((v14 >> 9) ^ (v14 >> 25)) | 0x3f800000) + -1.0f, v10);
        v7 = a3->f0x10_32;
        v8 = v11;
    }
    if (__builtin_expect(!!((v7 & 4) != 0), 0)) {
        v15 = v8 | 4;
        v16 = a2 * 0x19660d + 0xf4799672;
        v17 = a2 * 0x17385ca9 + 0x601e1569;
        v18 = (v17 >> 16) ^ v17;
        v19 = v18 * 0x19660d + ((v16 >> 16) ^ v16);
        v20 = v19 * 0x19660d + v18;
        v22 = a4->f0x8_32;
        v21 = a3->f0x8_32;
        a1->f0x10_32 = v15;
        v23 = v21 & 0xff;
        v24 = (v21 >> 8) & 0xff;
        v25 = v_fadd32x4(v_lshr32x4((uint128_t)(((uint64_t)((v20 >> 16) ^ v20) << 32) | ((v19 >> 16) ^ v19)), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v26 = (v21 >> 16) & 0xff;
        v27 = v21 >> 24;
        a1->f0x8_32 = (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3)), (float)(int32_t)((v22 >> 24) - v27), (float)v27)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v25), (float)(int32_t)((v22 & 0xff) - v23), (float)v23)) & 0xff) | (uint16_t)(f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v25), (float)(int32_t)(((v22 >> 8) & 0xff) - v24), (float)v24)) << 8) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v25), (float)(int32_t)(((v22 >> 16) & 0xff) - v26), (float)v26)) & 0xff) << 16);
        v7 = a3->f0x10_32;
        v8 = v15;
    }
    if ((v7 & 8) != 0) {
        v28 = a3->f0xc_f32;
        v29 = a4->f0xc_f32;
        a1->f0x10_32 = v8 | 8;
        v30 = a2 * 0x19660d + 0xc3a3d102;
        v31 = a2 * 0x17385ca9 + 0x7e48ff89;
        v32 = ((v31 >> 16) ^ v31) * 0x19660d + ((v30 >> 16) ^ v30);
        a1->f0xc_f32 = f32_fma(v29 - v28, as_f32(((v32 >> 9) ^ (v32 >> 25)) | 0x3f800000) + -1.0f, v28);
    }
    return;
}

void sub_144ad9dd0(struct s_144ad9dd0_0 *a1, void *a2, struct s_144ad9dd0_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10)
{
    uint128_t v1, v4, v5, v6, v9, v17, v18, v19, v20, v22, v23, v28, v35, v39, v40, v41, v46, v47, v48,
        v53, v54, v55, v56, v58, v59, v64, v66, v71, v74, v75, v81, v82, v83, v86, v87, v88, v98, v99,
        v100, v101, v102, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v148, v149, v150, v151, v153, v154, v159, v165, v168, v169, v173;
    void *v2, *v3, *v25, *v27, *v29, *v61, *v63, *v65, *v80, *v103, *v104, *v105, *v156, *v158, *v160;
    uint32_t v7, v8, v21, v30, v31, v32, v37, v38, v42, v43, v44, v45, v57, v67, v68, v73, v78, v79, v90,
        v91, v92, v93, v94, v109, v152, v161, v162, v167, v170, v171, v172;
    struct s_144e36e50_0 *v10;
    struct s_144ad9dd0_32 *v11, *v143;
    struct s_144ad9dd0_33 *v12;
    struct s_144ad9dd0_34 *v13;
    struct s_144ad9dd0_35 *v14;
    uint16_t v15, v51, v146;
    struct s_144ad9dd0_36 *v16;
    uint64_t v24, v26, v36, v60, v62, v72, v76, v77, v108, v141, v155, v157, v166;
    struct s_144ad9dd0_37 *v33;
    struct s_144e4bf10_0 *v34;
    struct s_144ad9dd0_38 *v49;
    struct s_144ad9dd0_39 *v50;
    struct s_144ad9dd0_40 *v52;
    struct s_144ad9dd0_41 *v69;
    struct s_144e4bf10_0 *v70;
    struct s_144ad9dd0_42 *v84, *v107, *v142;
    uint8_t v85, v89, v96;
    uint64_t v95;
    struct s_144ad9dd0_43 *v97;
    bool v106;
    struct s_144ad9dd0_44 *v110;
    struct s_144ad9dd0_45 *v140;
    struct s_144ad9dd0_46 *v144;
    struct s_144ad9dd0_47 *v145;
    struct s_144ad9dd0_48 *v147;
    struct s_144ad9dd0_49 *v163;
    struct s_144e4bf10_0 *v164;
    uint128_t local_248;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[32];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[12];

    local_228 = (uint64_t)a2;
    local_220 = a4;
    *(uint128_t *)&a3->f0x80_64 = 0;
    __unknown("unlifted vcvtps2ph",   u128(0x3f80000000000000, 0x0),   u128(0x3f80000000000000, 0x0),   &v1);
    a3->f0x90_64 = v1;
    *(uint64_u *)&a3->f0x98_32 = 0x3f800000;
    *(uint64_u *)((void *)a3 + 160) = 0x3f800000;
    a3->f0xa8_32 = 0xffffffff;
    a3->f0xac_16 = 0x3c00;
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    v2 = (void *)a3 + 16;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a3 + 48) = 0;
    *(uint64_u *)((void *)a3 + 56) = 0x7fc0000000000000;
    v3 = (void *)a3 + 64;
    *(uint128_t *)v3 = 0;
    local_188 = u128(0x3f800000, 0x0);
    sub_1455d89b0(a3, &local_188);
    __unknown("unlifted vcvtps2ph",   u128(0x3f8000003f800000, 0x3f8000003f800000),   u128(0x3f8000003f800000, 0x3f8000003f800000),   &v4);
    v5 = (uint64_t)v4;
    *(uint128_u *)((void *)a3 + 88) = v_shuffle64x2(v5, v5, 0, 0);
    __unknown("unlifted vcvtps2ph",   0.0,   0,   &v6);
    a3->f0x70_64 = 0xffff000000000000;
    a3->f0x68_64 = v6;
    a3->f0x78_32 = 0xffff;
    a3->f0x7c_8 = 0;
    v7 = atomic_add32((uint64_t)&a1->f0x3d8_32, 1);
    v8 = (a1->f0x10_32 >> 1) + v7;
    a3->f0x8c_32 = v8;
    v9 = a1->f0x268_32;
    v10 = (struct s_144e36e50_0 *)a1->f0x98_64;
    v11 = (struct s_144ad9dd0_32 *)a1->f0x88_64;
    local_248 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = (struct s_144ad9dd0_33 *)sub_144e36e50(v10);
    v13 = (struct s_144ad9dd0_34 *)v11->f0x2c8_64;
    v14 = (struct s_144ad9dd0_35 *)v13->f0x10_64;
    v15 = v14->f0x10_16;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = (struct s_144ad9dd0_36 *)v14->f0x8_64;
        v17 = *(uint128_t *)((void *)v16 + ((uint64_t)(uint32_t)((uint64_t)v15 + 0xffffffff) << 5) + 16);
        if (v15 != 1) {
            v18 = v16->f0x20_32;
            v19 = *(uint128_t *)&v16->f0x20_32;
            v20 = *(uint128_t *)((void *)v16 + 48);
            if ((v_fcmp_uge32x4(local_248, v_shuffle32x4(v18, v18, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v21 = *(uint128_t *)v16;
                v22 = v20;
                v20 = *(uint128_t *)((void *)v16 + 16);
            } else {
                v23 = local_248;
                v24 = (uint64_t)v15 - 1;
                v25 = (void *)v16 + 80;
                v21 = v19;
                for (;;) {
                    v26 = v24 - 1;
                    if (v24 == 1) goto L_b4;
                    v27 = v25 - 16;
                    v28 = *(uint32_u *)v27;
                    v19 = *(uint128_t *)v27;
                    v22 = *(uint128_t *)v25;
                    v25 = v25 + 32;
                    if ((v_fcmp_uge32x4(v23, v_shuffle32x4(v28, v28, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v24 = v26;
                    v21 = v19;
                    v20 = v22;
                }
            }
            v17 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fsub32x4(local_248, v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0))), v_fsub32x4(v22, v20), v20);
        }
    } else {
        v29 = (void *)v14->f0x20_64;
        if (__builtin_expect(!!(v29 == NULL), 1)) {
            v17 = 0;
        } else {
            v17 = *(uint128_t *)v29;
        }
    }
L_b4:
    v30 = a6;
    local_230 = local_228 + 944;
    if (__builtin_expect(!!(v12 != NULL), 1)) {
        v31 = v12->f0x28_32;
        if (__builtin_expect(!!(v31 != 0), 1)) {
            v32 = v14->f0x28_32;
            v33 = *(ptr_u *)(v12->f0x20_64 + ((uint64_t)(v32 % v31) << 3));
            for (; v33 != NULL; v33 = v33->f0x10_64) {
                if (v32 != v33->f0x0_32) continue;
                v34 = (struct s_144e4bf10_0 *)v33->f0x8_64;
                if (v34 == NULL) break;
                v35 = local_248;
                v36 = local_230;
                *(uint128_t *)local_208 = v35;
                local_1e8 = v17;
                sub_144e4bf10(v34, &local_1d8, &local_1e8, local_208, v36);
                v17 = local_1d8;
                goto L_b13;
            }
        }
    }
    local_1d8 = v17;
L_b13:
    v37 = v8 * 0x19660d;
    v38 = v8 * 0x17385ca9;
    v39 = (uint32_t)v17;
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = v_shuffle32x4((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0);
    v42 = v37 + 0x17fba00b;
    v43 = v38 + 0x27ba82eb;
    v44 = (v42 >> 16) ^ v42;
    v45 = ((v43 >> 16) ^ v43) * 0x19660d + v44;
    v46 = (uint128_t)as_u32(as_f32(((v45 >> 9) ^ (v45 >> 25)) | 0x3f800000) + -1.0f);
    v47 = rcpps(v41);
    v48 = v_fmax_x86_32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v47, v41, u128(0xbf800000bf800000, 0xbf800000bf800000)), v47, v_fneg32x4(v47)), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0)), v_fsub32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v40), v_fneg32x4(v40))));
    v49 = (struct s_144ad9dd0_38 *)((void * (*)(FD_ANYARGS))sub_144e36e50)(v10, (uint8_t)v44);
    v50 = (struct s_144ad9dd0_39 *)v13->f0x20_64;
    v51 = v50->f0x10_16;
    if (v51 != 0) {
        v52 = (struct s_144ad9dd0_40 *)v50->f0x8_64;
        v53 = *(uint128_t *)((void *)v52 + ((uint64_t)(uint32_t)((uint64_t)v51 + 0xffffffff) << 5) + 16);
        if (__builtin_expect(!!(v51 != 1), 0)) {
            v54 = v52->f0x20_32;
            v55 = *(uint128_t *)&v52->f0x20_32;
            v56 = *(uint128_t *)((void *)v52 + 48);
            if ((v_fcmp_uge32x4(local_248, v_shuffle32x4(v54, v54, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v57 = *(uint128_t *)v52;
                v58 = v56;
                v56 = *(uint128_t *)((void *)v52 + 16);
            } else {
                v59 = local_248;
                v60 = (uint64_t)v51 - 1;
                v61 = (void *)v52 + 80;
                v57 = v55;
                for (;;) {
                    v62 = v60 - 1;
                    if (v60 == 1) goto L_b17;
                    v63 = v61 - 16;
                    v64 = *(uint32_u *)v63;
                    v55 = *(uint128_t *)v63;
                    v58 = *(uint128_t *)v61;
                    v61 = v61 + 32;
                    if ((v_fcmp_uge32x4(v59, v_shuffle32x4(v64, v64, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v60 = v62;
                    v57 = v55;
                    v56 = v58;
                }
            }
            v53 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fsub32x4(local_248, v_shuffle32x4((uint128_t)v57, (uint128_t)v57, 0, 0, 0, 0))), v_fsub32x4(v58, v56), v56);
        }
    } else {
        v65 = (void *)v50->f0x20_64;
        if (v65 == NULL) {
            v53 = 0;
        } else {
            v53 = *(uint128_t *)v65;
        }
    }
L_b17:
    v66 = rcpps(v48);
    if (v49 != NULL) {
        v67 = v49->f0x28_32;
        if (v67 != 0) {
            v68 = v50->f0x28_32;
            v69 = *(ptr_u *)(v49->f0x20_64 + ((uint64_t)(v68 % v67) << 3));
            for (; v69 != NULL; v69 = v69->f0x10_64) {
                if (v68 != v69->f0x0_32) continue;
                v70 = (struct s_144e4bf10_0 *)v69->f0x8_64;
                if (v70 == NULL) break;
                v71 = local_248;
                v72 = local_230;
                *(uint128_t *)local_208 = v71;
                local_1e8 = v53;
                sub_144e4bf10(v70, &local_108, &local_1e8, local_208, v72);
                v53 = local_108;
                goto L_b26;
            }
        }
    }
L_b26:
    v73 = v37 + 0x1e10967e;
    v74 = (uint32_t)v53;
    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
    v76 = local_228;
    v77 = local_220;
    local_210 = v37;
    local_218 = v38;
    v78 = v38 + 0x83b10741;
    *(uint64_u *)local_118 = 0;
    *(uint64_u *)&local_118[8] = 0x3f800000;
    v79 = ((v78 >> 16) ^ v78) * 0x19660d + ((v73 >> 16) ^ v73);
    v80 = (void *)a8;
    v81 = (uint128_t)as_u32(as_f32(((v79 >> 9) ^ (v79 >> 25)) | 0x3f800000) + -1.0f);
    sub_1453db640(a1, &local_128, v76, v80, v7, v8, v77, local_118);
    local_148 = local_128;
    v82 = *(uint128_t *)local_118;
    sub_1452e44b0(a1, &local_138, v76, v80, &local_148, v8, v77);
    v83 = local_128;
    v84 = (struct s_144ad9dd0_42 *)a1->f0x90_64;
    v85 = v84->f0x411_8;
    v86 = v_fsub32x4(local_138, v83);
    v87 = *(uint32_u *)&local_118[12];
    v88 = v_fmuladd32x4(v82, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v86, v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v75), v75)));
    if (v85 != 2) {
        if (v85 == 1) {
            sub_14082ad00(v84, local_f8);
            v89 = (uint8_t)sub_144adab50(*(uint64_u *)local_f8, *(uint32_u *)&local_f8[8], a3->f0x8c_32);
            goto L_b32;
        }
        if (__builtin_expect(!!(v85 != 0), 1)) {
            v89 = 0;
            goto L_b32;
        }
    }
    v90 = v84->f0x170_32;
    v91 = v84->f0x174_32;
    v92 = (uint32_t)local_210 + 0xf53ec95b;
    v93 = (uint32_t)local_218 + 0x104bc68b;
    v94 = ((v93 >> 16) ^ v93) * 0x19660d + ((v92 >> 16) ^ v92);
    v95 = v91 - (uint64_t)v90;
    v89 = ((v94 >> 16) ^ v94) % ((uint32_t)(v95 < 0 ? v90 - (uint64_t)v91 : (uint64_t)v95) + 1) + (v90 < v91 ? v90 : v91);
L_b32:
    v96 = a9;
    v97 = (struct s_144ad9dd0_43 *)local_228;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v88, 0)) & 7) != 0) {
        local_198 = v88;
        sub_144eb9160(a3, &local_198);
    } else {
        v98 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v101 = rsqrtps(v100);
        local_1a8 = v_fcmp_olt32x4(0, v100) & v_fmul32x4(v86, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101));
        sub_1455d89b0(a3, &local_1a8);
    }
    __unknown("unlifted vcvtps2ph",   u128(0x3f8000003f800000, 0x3f8000003f800000),   &v102);
    *(uint128_t *)v2 = v_shuffle32x4(v83, *(uint128_u *)v2, 0, 1, 2, 7);
    *(uint128_t *)a3 = v_shuffle32x4(v83, *(uint128_u *)a3, 0, 1, 2, 7);
    v103 = (void *)a3 + 32;
    *(uint128_t *)v103 = v_shuffle32x4(v83, *(uint128_u *)v103, 0, 1, 2, 7);
    a3->f0x1c_32 = 0;
    a3->f0x9c_32 = a1->f0x268_32;
    a3->f0xa0_32 = v30;
    a3->f0x98_32 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v66, v66);
    a3->f0x7c_8 = v89;
    a3->f0x7a_8 = v89;
    a3->f0x7b_8 = v89;
    a3->f0x8a_16 = ((uint32_t)a3->f0x8a_16 & 0xffffbfff) | ((uint32_t)v96 << 14);
    a3->f0xac_16 = v102;
    if ((*(uint64_u *)&g_14a942cb0 | *(uint64_u *)&g_14a942ca0) != 0) {
        *(v256_u *)local_208 = *(v256_u *)&g_14a942ca0;
        ((fn_t)*(uint64_u *)&local_208[24])(local_208, a3->f0xa8_16, v97->f0xc54_16);
    }
    v104 = (void *)a7;
    v105 = (void *)a5;
    a3->f0xa8_16 = v97->f0xc54_16;
    if (*(uint8_t *)(a1->f0x90_64 + 1041) == 0) {
        v106 = a10 != 0;
        if (v106) {
            v82 = v88;
        }
        *(uint128_t *)v3 = v_shuffle32x4(v82, *(uint128_u *)v3, 0, 1, 2, 7);
        v107 = (struct s_144ad9dd0_42 *)a1->f0x90_64;
        if (v107->f0x411_8 == 0) {
            v108 = v107->f0x180_64;
            v109 = (uint32_t)v108 & 0x38000000;
            if (popcnt32(v109) == 1) {
                v110 = *(ptr_u *)(v107->f0x188_64 + (popcnt64(((uint64_t)v109 - 1) & v108) << 3));
                if (v110 != NULL && v110->f0x1c_32 == 10) {
                    sub_14014a510(local_208);
                    v111 = *(uint128_t *)v2;
                    sub_1401ea5c0(&local_158);
                    v112 = v_fsub32x4(v111, local_158);
                    v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                    v116 = rsqrtps(v115);
                    v117 = *(uint128_t *)local_208;
                    v118 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v115) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v112);
                    v119 = v_shuffle32x4(v118, v118, 1, 2, 4, 7);
                    v120 = v_shuffle32x4(v118, v118, 2, 0, 5, 7);
                    v121 = v_fneg32x4(v120);
                    v122 = v_fmuladd32x4(v121, v_shuffle32x4(v117, v117, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v117, v117, 2, 0, 5, 7), v119));
                    v123 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
                    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                    v126 = rsqrtps(v125);
                    v127 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v125) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v122);
                    if (!v106) {
                        v88 = u128(0x3f800000, 0x0);
                    }
                    v128 = v_fmuladd32x4(v121, v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7), v119));
                    v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
                    v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                    v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                    v132 = rsqrtps(v131);
                    v133 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v131), v_fmul32x4(v128, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132)), 0x3f800000);
                    v134 = v_shuffle32x4(v_fmul32x4(v133, v127), 0, 0, 1, 2, 7);
                    v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                    v136 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v119), v_shuffle32x4(v133, v133, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v133, v133, 1, 2, 4, 7), v120)), v127), 0, 0, 1, 2, 7);
                    v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                    v138 = (uint32_t)as_u128(atan2f(v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7))));
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v138, v138, 0, 0, 0, 0),   &v139);
                    a3->f0x90_16 = v139;
                }
            }
        }
    }
    v140 = (struct s_144ad9dd0_45 *)local_230;
    v141 = a8;
    a3->f0x88_16 = v140->f0x8_16;
    v142 = (struct s_144ad9dd0_42 *)a1->f0x90_64;
    a3->f0x80_64 = v140->f0x0_64;
    local_1b8 = *(uint128_t *)v104;
    local_168 = *(uint128_t *)v105;
    sub_1450985c0(v142, v97, a1, a3, local_220, &local_1b8, v141, &local_168);
    v143 = (struct s_144ad9dd0_32 *)a1->f0x88_64;
    v144 = (struct s_144ad9dd0_46 *)sub_144e36e50(a1->f0x98_64);
    v145 = *(ptr_u *)(v143->f0x2c8_64 + 72);
    v146 = v145->f0x10_16;
    if (__builtin_expect(!!(v146 != 0), 0)) {
        v147 = (struct s_144ad9dd0_48 *)v145->f0x8_64;
        v148 = *(uint128_t *)((void *)v147 + ((uint64_t)((uint32_t)v146 - 1) << 5) + 16);
        if (__builtin_expect(!!(v146 != 1), 1)) {
            v149 = v147->f0x20_32;
            v150 = *(uint128_t *)&v147->f0x20_32;
            v151 = *(uint128_t *)((void *)v147 + 48);
            if (!((v_fcmp_uge32x4(local_248, v_shuffle32x4(v149, v149, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                v154 = local_248;
                v155 = (uint64_t)v146 - 1;
                v156 = (void *)v147 + 80;
                v152 = v150;
                for (;;) {
                    v157 = v155 - 1;
                    if (v155 == 1) goto L_b51;
                    v158 = v156 - 16;
                    v159 = *(uint32_u *)v158;
                    v150 = *(uint128_t *)v158;
                    v153 = *(uint128_t *)v156;
                    v156 = v156 + 32;
                    if ((v_fcmp_uge32x4(v154, v_shuffle32x4(v159, v159, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v155 = v157;
                    v152 = v150;
                    v151 = v153;
                }
            } else {
                v152 = *(uint128_t *)v147;
                v153 = v151;
                v151 = *(uint128_t *)((void *)v147 + 16);
            }
            v148 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v150, v150, 1, 1, 5, 5), v_fsub32x4(local_248, v_shuffle32x4((uint128_t)v152, (uint128_t)v152, 0, 0, 0, 0))), v_fsub32x4(v153, v151), v151);
        }
    } else {
        v160 = (void *)v145->f0x20_64;
        if (v160 == NULL) {
            v148 = 0;
        } else {
            v148 = *(uint128_t *)v160;
        }
    }
L_b51:
    if (v144 != NULL) {
        v161 = v144->f0x28_32;
        if (v161 != 0) {
            v162 = v145->f0x28_32;
            v163 = *(ptr_u *)(v144->f0x20_64 + ((uint64_t)(v162 % v161) << 3));
            for (; v163 != NULL; v163 = v163->f0x10_64) {
                if (v162 != v163->f0x0_32) continue;
                v164 = (struct s_144e4bf10_0 *)v163->f0x8_64;
                if (v164 == NULL) break;
                v165 = local_248;
                v166 = local_230;
                *(uint128_t *)local_208 = v165;
                local_1e8 = v148;
                sub_144e4bf10(v164, &local_178, &local_1e8, local_208, v166);
                v148 = local_178;
                break;
            }
        }
    }
    v167 = a3->f0x8c_32;
    v168 = (uint32_t)v148;
    v169 = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
    v170 = v167 * 0x19660d + 0xf778f69;
    v171 = v167 * 0x17385ca9 + 0x3d7aa207;
    v172 = ((v171 >> 16) ^ v171) * 0x19660d + ((v170 >> 16) ^ v170);
    v173 = (uint128_t)as_u32(as_f32(((v172 >> 9) ^ (v172 >> 25)) | 0x3f800000) + -1.0f);
    sub_14500d270(v97, local_208);
    local_1c8 = v_fmul32x4(v_fmul32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)local_208), v_fmuladd32x4(v_shuffle32x4(v173, v173, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v148, v148, 1, 1, 5, 5), v169), v169));
    sub_144eb9130(a3, &local_1c8);
    return;
}

uint64_t sub_144adab50(void *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint64_t v1, v3, v4, v5, v7, v27;
    v256_t v2, v6, v10, v11, v12, v13, v15, v18, v19, v20;
    uint128_t v8, v9, v14, v16, v17, v23, v24;
    uint32_t v21, v22, v25;
    float v26, v28, v29;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = concat256_128(ymm5h, xmm5);
    v3 = v1 + 0x3fffffffffffffff;
    v4 = v3 & 0x3fffffffffffffff;
    v5 = v4 - ((uint32_t)v3 & 7) + 8;
    v6 = or256(v_shuffle64x4(zext256_64(v4), zext256_64(v4), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v7 = 0;
    v8 = 0;
    v9 = 0;
    do {
        v10 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
        v11 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)));
        v12 = v_shuffle64x4(v11, v11, 0, 2, 1, 3);
        v13 = xor256(v12, v_eq32x8(v2, v2));
        v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
        v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=read",   a1,   v7,   trunc128_256(v15),   extract128_256(v15, 128),   &v16,   &v17);
        v7 = v7 + 8;
        v18 = concat256_128(v9, v8);
        v19 = v_fadd32x8(concat256_128(v16, v17), v18);
        v8 = trunc128_256(v19);
        v9 = extract128_256(v19, 128);
    } while (v5 != v7);
    v20 = v_select32x8(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v18, v19);
    v21 = a3 * 0x19660d + 0xf2e6ce3d;
    v22 = a3 * 0x17385ca9 + 0xd39183ef;
    v23 = v_fadd32x4(v_shuffle32x4(extract128_256(v20, 128), trunc128_256(v20), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v20, 128), trunc128_256(v20), 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = ((v22 >> 16) ^ v22) * 0x19660d + ((v21 >> 16) ^ v21);
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    if (1e-5 >= (double)v26) {
        return ((v25 >> 16) ^ v25) % a2;
    }
    v27 = 0;
    v28 = (as_f32(((v25 >> 9) ^ (v25 >> 25)) | 0x3f800000) + -1.0f) * v26;
    do {
        v29 = *(float_u *)(a1 + (v27 << 2));
        if (v29 >= v28) {
            return v27;
        }
        v27 = v27 + 1;
        v28 = v28 - v29;
    } while (v1 != v27);
    return 0;
}

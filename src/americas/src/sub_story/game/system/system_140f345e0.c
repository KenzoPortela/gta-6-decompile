#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"
#include "americas/src/sub_story/game/task/ai_1406b7e20.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3720.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/streaming/streaming_140947c80.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/peds/peds_140a5bdf0.h"
#include "americas/src/sub_story/game/task/ai_140ac59d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d940.h"
#include "americas/src/sub_story/game/streaming/streaming_140c166c0.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/system/system_1420fd4a0.h"
#include "americas/src/sub_story/game/system/system_14241e7d0.h"
#include "americas/src/sub_story/game/audio/audio_142428a60.h"
#include "americas/src/sub_story/game/audio/audio_1443e1d60.h"
#include "americas/src/sub_story/game/system/system_14454cf50.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1a1a0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/scene/scene_145254c50.h"
#include "americas/src/sub_story/game/system/system_1452f7100.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"
#include "americas/src/sub_story/game/frontend/frontend_14588a9f0.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e15900.h"

void sub_140f345e0(struct s_140f345e0_0 *a1, struct s_140f35de0_0 *a2)
{
    uint8_t v1, v3, v35, v36, v37, v39, v40, v41, v42, v44, v47, v49, v54, v55, v56, v57, v59, v62, v65,
        v66, v68, v70, v71, v72, v73, v76, v95;
    void *v2, *v15, *v82, *v92;
    uint64_t v4, v10, v11, v20, v24, v50, v52, v53, v61, v74, v87, v94, v96, v99, v100, v113, v114, v124,
        v128, v129, v130, v134, v135, v146, v147, v148, v150, v151, v158;
    bool v5, v58, v67;
    uint16_t v6, v63;
    struct s_140f35a50_0 *v7, *v8;
    uint128_t v9, v21, v27, v29, v30, v31, v32, v33, v75, v98, v101, v103, v104, v132, v143, v144;
    uint32_t v12, v13, v17, v19, v22, v23, v25, v26, v34, v43, v46, v48, v60, v64, v78, v81, v83, v84,
        v85, v86, v88, v89, v90, v91, v93, v110, v122, v131, v139, v149, v155;
    struct s_140f345e0_32 *v14;
    struct s_140f345e0_33 *v16, *v18;
    float v28, v77, v97, v105, v107, v126, v127, v142;
    struct s_140f345e0_34 *v38;
    struct s_140f345e0_35 *v45;
    struct s_140f345e0_36 *v51;
    struct s_140f35720_1 *v69;
    struct s_140f356a0_0 *v79;
    struct s_140f345e0_37 *v80;
    struct s_140f345e0_38 *v102;
    int32_t v106;
    v256_t v108, v109, v111, v112, v115, v116, v133, v136, v137, v138, v140, v141, v152, v153, v154, v156,
        v157;
    struct s_140f345e0_39 *v117;
    struct s_140f35ff0_0 *v118;
    struct s_140f35ff0_1 *v119;
    struct s_140f345e0_40 *v120;
    struct s_140f355f0_1 *v121;
    struct s_144dd3550_0 *v123;
    struct s_140f345e0_44 *v125;
    struct s_140f345e0_41 *v145;
    struct s_14588adf0_0 *v159;
    uint8_t local_211;
    uint32_t local_210;
    uint8_t local_20c[4];
    uint32_t local_208;
    uint8_t local_204[4];
    uint64_t local_200;
    uint64_t local_1f8;
    uint8_t local_1f0[16];
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint8_t local_1d8[208];
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[48];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (__builtin_expect(!!((uint8_t)sub_140f35b90(a1, a2) == 0), 1)) {
        return;
    }
    v1 = a1->f0x230_8;
    v2 = (void *)a1 + 576;
    *(uint32_u *)local_204 = a1->f0x1f0_32;
    v3 = v1 & 0x10;
    v4 = v3 != 0 ? (uint64_t)v2 : 0;
    *(uint64_u *)&local_f8[32] = v4;
    v5 = v3 == 0;
    if (v5) {
        v6 = *(uint16_u *)local_204;
        v7 = (struct s_140f35a50_0 *)a1->f0x1b8_64;
        local_210 = (v4 & 0xffffffffffffff00) | 1;
        if (v6 > -1) {
            v8 = NULL;
            v9 = 0;
        } else {
            v8 = NULL;
            v9 = *(uint128_t *)((void *)a1 + 144);
        }
    } else {
        v8 = (struct s_140f35a50_0 *)sub_140f356d0(v2);
        local_210 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v8 == NULL);
        if (v8 != NULL) {
            v7 = v8;
        } else {
            v7 = (struct s_140f35a50_0 *)a1->f0x1b8_64;
        }
        sub_1406b8080(v2, local_1d8);
        v9 = *(uint128_t *)local_1d8;
    }
    local_200 = (uint64_t)v8;
    *(ptr_u *)&local_1d8[200] = v7;
    local_1dc = 0;
    local_1e0 = 0x4e20;
    local_88 = v9;
    v10 = sub_140f35a50(v7, &local_88);
    local_c8 = v9;
    if (__builtin_expect(!!((uint8_t)sub_140f35940(&local_1dc, &local_1e0, (uint8_t)v10, &local_c8) == 0), 1)) {
        return;
    }
    v11 = sub_140f35de0(a2);
    v12 = a1->f0x190_32;
    v13 = a1->f0x194_32;
    local_1f8 = v11;
    *(uint64_u *)&local_f8[40] = sub_140f355d0(v12, v13);
    v14 = (struct s_140f345e0_32 *)sub_1452f7100(v12, v13);
    v15 = (void *)sub_140b7d930(v13);
    if (v14 != NULL) {
        v16 = (struct s_140f345e0_33 *)v14->f0x10_64;
        if (__builtin_expect(!!(v16->f0x1c_32 == 5), 0)) {
            v17 = ((uint64_t)v16 & 0xffffffffffffff00) | 1;
            local_208 = v17;
            goto L_b12;
        }
    }
    if (v15 == NULL) {
        local_208 = 0;
    } else {
        v18 = (struct s_140f345e0_33 *)sub_1450e1330(v15, 45);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v18 != 0), 0)) {
            v19 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
            local_208 = v19;
        } else {
            v20 = sub_1450e1330(v15, 44);
            local_208 = v20;
        }
    }
L_b12:
    v21 = *(uint128_t *)a1;
    if (!(v5)) {
        sub_1406b7e20(v2, local_f8);
        v22 = a1->f0x190_32;
        v23 = a1->f0x194_32;
    } else {
        *(uint64_u *)local_f8 = 0;
        *(uint64_u *)&local_f8[8] = 0x3f800000;
        v22 = v12;
        v23 = v13;
    }
    *(ptr_u *)&local_f8[24] = a2;
    local_211 = (uint8_t)sub_140f35670(a1);
    v24 = sub_140f355a0(v22, v23, 0xb7bbd827);
    v25 = a1->f0x1f0_32;
    *(uint64_u *)&local_1f0[8] = 0;
    if (((uint8_t)v25 & 4) != 0) {
        *(uint64_u *)&local_1f0[8] = f32_to_i64_trunc(*(float_u *)(g_1475914b0 + ((uint64_t)*(uint8_t *)&g_1475914bc << 2)));
    }
    v26 = v25 & 0x40;
    sub_140f358a0(local_1d8);
    v27 = *(uint128_t *)local_f8;
    *(uint128_t *)local_1d8 = v9;
    *(uint128_t *)&local_1d8[16] = v27;
    v28 = as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2));
    *(float_u *)&local_1d8[140] = f32_max_x86(v28 - *(float_u *)&g_14ab75f24, 0.0f);
    v29 = v_fsub32x4(v9, v21);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    *(uint128_t *)&local_1d8[48] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
    *(uint128_t *)&local_1d8[32] = *(uint128_t *)((void *)a1 + 160);
    v34 = a1->f0xcc_32;
    *(uint8_t *)&local_1d8[184] = (uint8_t)sub_140f35580(v34);
    *(uint32_u *)local_20c = v25;
    v35 = a1->f0xe9_8;
    v36 = (*(uint8_t *)&local_1d8[187] & 0xf8) | ((v35 >> 2) & 4);
    v37 = *(uint8_t *)&local_1d8[186] & 0xe6;
    *(uint8_t *)&local_1d8[185] = ((uint8_t)v25 & 1) == 0 ? (uint32_t)(uint8_t)(2 - (v26 == 0)) : 0;
    v38 = *(ptr_u *)&local_1d8[200];
    v39 = (((v35 >> 1) & 3) | v36) ^ 1;
    v40 = v39;
    *(uint8_t *)&local_1d8[187] = v39;
    v41 = (((uint8_t)v25 >> 1) & 8) | ((v35 >> 3) & 1) | (v37 | (((uint8_t)v25 >> 3) & 0x10));
    v42 = v41;
    *(uint8_t *)&local_1d8[186] = v41;
    if (__builtin_expect(!!(v38 == NULL), 1)) {
        v43 = 0x1ffff;
    } else {
        v44 = v38->f0x30_8;
        v45 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v44 << 3));
        v46 = (uint32_t)(((uint64_t)v38 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
        v43 = (((uint32_t)v44 & 0x1f) << 17) | v46 | ((*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) << 5) & 0xffc00000);
    }
    v47 = *(uint8_t *)&local_1d8[188];
    *(uint32_u *)&local_1d8[108] = v43;
    *(uint8_t *)&local_1d8[188] = (v47 & 0xfd) | ((v35 >> 6) & 2);
    *(uint32_u *)&local_1d8[164] = a1->f0x138_32;
    if (v5) {
        if (*(int16_u *)local_204 <= -1) {
            *(uint64_u *)&local_1d8[120] = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 696);
        }
        v48 = *(uint32_u *)local_20c;
    } else {
        *(uint64_u *)&local_1d8[120] = a1->f0x3a0_64;
        sub_1453752a0(v2, local_1f0);
        *(uint64_u *)&local_1d8[112] = *(uint64_u *)local_1f0;
        v48 = a1->f0x1f0_32;
        v42 = *(uint8_t *)&local_1d8[186];
        v40 = *(uint8_t *)&local_1d8[187];
    }
    v49 = *(uint8_t *)local_20c & 1;
    *(uint32_u *)&local_1d8[148] = *(uint64_u *)&local_1f0[8];
    v50 = v49 == 0 ? (uint64_t)(v26 >> 6 << 4) + 0xfa90 : 0xfa80;
    v51 = *(ptr_u *)&local_f8[40];
    v52 = v50 + (uint64_t)&g_149d17640;
    v53 = *(uint8_t *)(g_149d1764c + v50);
    v54 = (uint8_t)(v48 >> 7) & 0x60;
    v55 = (uint8_t)(v48 >> 3) & 0x80;
    v56 = (v40 & 0xbf) | ((uint8_t)v24 << 6);
    v57 = (v42 & 0x1f) | v54 | v55;
    *(uint32_u *)&local_1d8[132] = a1->f0xc0_32;
    *(float_u *)&local_1d8[136] = f32_max_x86(*(float_u *)(v52 + (v53 << 2)), a1->f0xc4_f32);
    *(uint8_t *)&local_1d8[186] = v57;
    *(uint8_t *)&local_1d8[187] = v56;
    v58 = v51 == NULL;
    if (v58) {
        v59 = 0;
    } else {
        v60 = v51->f0x20_32;
        v61 = ((int8_t (*)(FD_ANYARGS))sub_140f35570)(v60, 64);
        v59 = (uint8_t)v61 << 7;
        v52 = v60;
    }
    v62 = v56 & 0x7f;
    v63 = *(uint32_u *)local_204;
    if (*(int8_t *)&local_1d8[184] <= -1 && !((v48 >> 14) & 1) && !sub_overflow_s8(0, v55 | v54)) {
        v64 = v48 & 0x800;
        if (v64 != 0) {
            *(uint8_t *)&local_1d8[184] = 5;
            v52 = f32_to_i64_trunc(*(float_u *)(g_149d271a0 + ((uint64_t)*(uint8_t *)&g_149d271ac << 2)));
            *(uint32_u *)&local_1d8[148] = (uint32_t)*(uint64_u *)&local_1f0[8] + (uint32_t)v52;
            goto L_b27;
        }
        v52 = v64;
    }
    if ((v48 >> 11) & 1) {
        v52 = f32_to_i64_trunc(*(float_u *)(g_149d271a0 + ((uint64_t)*(uint8_t *)&g_149d271ac << 2)));
        *(uint32_u *)&local_1d8[148] = (uint32_t)*(uint64_u *)&local_1f0[8] + (uint32_t)v52;
    }
L_b27:
    v65 = v59 | v62;
    v66 = local_211;
    v67 = v63 < 0;
    if ((v67 | v66) != 0) {
        v68 = v65 & 0xf7;
        if (v63 <= -1) {
            v69 = (struct s_140f35720_1 *)local_200;
            v70 = 0;
            goto L_b35;
        }
        v71 = a1->f0xe9_8 & 0x20;
        v69 = (struct s_140f35720_1 *)local_200;
    } else {
        v72 = a1->f0xe9_8 & 0x20;
        v71 = v72;
        if (v72 != 0 || v57 > 31) {
            v68 = v65 & 0xf7;
            v69 = (struct s_140f35720_1 *)local_200;
        } else {
            if ((v48 & 0x4800) == 0) {
                v73 = 8;
            } else {
                v73 = 0;
            }
            v71 = 0;
            v68 = (v65 & 0xf7) | v73;
            v69 = (struct s_140f35720_1 *)local_200;
        }
    }
    if ((v71 | v54) != 0) {
        v70 = 0;
    } else {
        v70 = ((v48 & 0x4800) == 0) << 4;
    }
L_b35:
    v74 = local_1f8;
    *(uint8_t *)&local_1d8[187] = (v68 & 0xef) | v70;
    local_98 = v9;
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_98,   &v75);
    *(uint32_u *)&local_1d8[128] = v75;
    v76 = *(uint8_t *)local_20c & 1;
    v77 = *(float_u *)&local_1d8[132] + as_f32(local_1dc);
    *(float_u *)&local_1d8[132] = v77;
    if (v76 == 0) {
        *(float_u *)&local_1d8[132] = v77 + *(float_u *)(g_149d27190 + ((uint64_t)*(uint8_t *)&g_149d2719c << 2));
    }
    *(uint32_u *)&local_1d8[144] = local_1e0;
    *(uint64_u *)&local_1d8[168] = v74;
    v78 = a1->f0x234_32;
    if (v78 == 0x1ffff) {
        *(uint32_u *)&local_1d8[104] = 0x1ffff;
        v79 = NULL;
    } else {
        v80 = *(ptr_u *)&g_14abbe940;
        v81 = v78 & 0x1ffff;
        v82 = (void *)v80->f0x28_64;
        v83 = *(uint32_u *)(v82 + ((uint64_t)v81 << 2));
        if ((v78 ^ v83) > 0x1ffff) {
            *(uint32_u *)&local_1d8[104] = 0x1ffff;
            v79 = NULL;
        } else {
            v84 = v80->f0x30_32;
            if ((v83 & v84) != v84) {
                *(uint32_u *)&local_1d8[104] = 0x1ffff;
                v79 = NULL;
            } else if (v80->f0x0_64 == 0) {
                *(uint32_u *)&local_1d8[104] = 0x1ffff;
                v79 = NULL;
            } else {
                v85 = v80->f0x8_32;
                v86 = (v81 * v85 / v85) & 0x1ffff;
                v87 = (uint64_t)v86 << 2;
                v88 = *(uint32_u *)(v82 + v87);
                v89 = (v88 & 0xfffe0000) | v86;
                *(uint32_u *)&local_1d8[104] = v89;
                if (v89 == 0x1ffff) {
                    v79 = NULL;
                } else {
                    v90 = *(uint32_u *)(v80->f0x28_64 + v87);
                    if ((v88 ^ v90) > 0x1ffff) {
                        v79 = NULL;
                    } else {
                        v91 = v80->f0x30_32;
                        if ((v90 & v91) != v91) {
                            v79 = NULL;
                        } else {
                            v79 = (struct s_140f356a0_0 *)(v80->f0x8_32 * v86 + v80->f0x0_64);
                        }
                    }
                }
            }
        }
    }
    v92 = (void *)a1->f0x228_64;
    if (v92 != NULL) {
        v93 = local_210;
        local_210 = ((uint64_t)v93 & 0xffffffffffffff00) | ((uint8_t)v93 | (v69 == v92));
    } else {
        local_210 = 0;
    }
    v94 = sub_140f35820(v79);
    v95 = local_210;
    if (!((v48 >> 11) & 1) && v79 != NULL) {
        if (__builtin_expect(!!((a1->f0x1f0_8 & 8) != 0), 0)) {
            v96 = *(uint64_u *)&g_14a9b33c0 + 696;
        } else {
            v96 = (uint64_t)&local_1d8[120];
        }
        if (__builtin_expect(!!((uint8_t)sub_140f356a0(v79, *(uint64_u *)v96) == 0), 0)) {
            if (v66 != 0) {
                v97 = *(float_u *)(g_149d271d0 + ((uint64_t)*(uint8_t *)&g_149d271dc << 2));
                v98 = sub_144f1a900(&g_149d273f8, v97, *(uint32_u *)(g_149d271e0 + ((uint64_t)*(uint8_t *)&g_149d271ec << 2)), 0.0f, 0x42c80000, *(uint32_u *)&local_1d8[128]);
                v99 = *(uint64_u *)&g_14ab7ef38;
                v100 = (uint64_t)(uint32_t)v99 * 0x5cdcfaa7 + (v99 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v100;
                *(uint32_u *)&local_1d8[148] = *(uint32_u *)&local_1d8[148] + (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v100 & 0x7fffff), (as_f32((uint32_t)v98) - v97) * 1.1920929e-7f, v97));
            }
        } else if ((v95 & ((uint64_t)v69 == v94)) == 0) {
            *(uint32_u *)&local_1d8[160] = 0;
        }
    }
    v101 = *(uint128_t *)local_f8;
    v102 = *(ptr_u *)&g_14aab7e28;
    *(uint8_t *)&local_1d8[187] = (*(uint8_t *)&local_1d8[187] & 0xdf) | ((uint8_t)local_208 << 5);
    *(uint32_u *)&local_1d8[152] = 0xbf800000;
    v103 = v_shuffle32x4(v_fmul32x4(v101, *(uint128_u *)&local_1d8[48]), 0, 0, 1, 2, 7);
    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    *(float_u *)&local_1d8[156] = 1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)) & 0x7fffffff);
    if (v102 != NULL) {
        v105 = *(float_u *)((void *)v102 + ((uint64_t)v102->f0xb664_8 << 2) + 0xb658);
        if (__builtin_expect(!!(v105 != 0.0f && *(uint8_t *)&local_1d8[185] == 2), 0)) {
            v106 = (uint32_t)sub_14241e7d0(v102, a1->f0x48_64);
            if (v106 != -1) {
                v107 = 1.0f - (float)v106 / (float)(int64_t)(uint64_t)v102->f0xd234_32;
                *(uint32_u *)&local_1d8[152] = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v107 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v107)), 0, 32);
            }
        }
    }
    if (__builtin_expect(!!(v95 != 0), 1)) {
        v108 = *(v256_u *)local_1d8;
        v109 = *(v256_u *)&local_1d8[32];
        v110 = *(uint32_u *)&g_149d18e54;
        v111 = *(v256_u *)&local_1d8[64];
        v112 = *(v256_u *)&local_1d8[157];
        v113 = (uint64_t)v110 * 192;
        *(uint32_u *)&g_149d18e54 = v110 + 1;
        v114 = *(uint64_u *)&local_1d8[96];
        *(v256_u *)(g_149d18e80 + v113) = v109;
        *(v256_u *)(g_149d18e60 + v113) = v108;
        v115 = *(v256_u *)&local_1d8[108];
        v116 = *(v256_u *)&local_1d8[140];
        *(v256_u *)(g_149d18ea0 + v113) = v111;
        *(uint64_u *)(g_149d18ec0 + v113) = v114;
        *(uint32_u *)(g_149d18ec8 + v113) = *(uint32_u *)&local_1d8[104];
        *(v256_u *)(g_149d18efd + v113) = v112;
        *(v256_u *)(g_149d18ecc + v113) = v115;
        *(v256_u *)(g_149d18eec + v113) = v116;
    } else {
        local_100 = 0xffffffffffffffff;
        local_108 = 0xffffffffffffffff;
        if (v67) {
            v117 = (struct s_140f345e0_39 *)sub_145124a90(0, *(uint64_u *)&local_1d8[120], 0xffffffff00000000);
            *(uint8_t *)&local_1d8[188] = *(uint8_t *)&local_1d8[188] | 1;
            *(uint32_u *)&local_1d8[140] = 0x4cbebc20;
        } else {
            v118 = *(ptr_u *)&local_f8[32];
            v119 = *(ptr_u *)&local_1d8[200];
            local_a8 = v9;
            v117 = (struct s_140f345e0_39 *)sub_140f35ff0(v118, v119, &local_a8, &local_100, &local_108);
        }
        v120 = (struct s_140f345e0_40 *)local_1f8;
        if (__builtin_expect(!!(v117 != NULL), 0)) {
            if (v120 == NULL) {
                v121 = NULL;
            } else if ((uint32_t)sub_144e66270(v120->f0x18_32) != 0) {
                v122 = v120->f0x18_32;
                v123 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(v122, local_1f0);
                v121 = (struct s_140f355f0_1 *)sub_144dd3550(v123, *(uint32_u *)local_1f0, 230);
            } else {
                v121 = NULL;
            }
            v124 = sub_140f355f0(v117, v121);
            if ((*(uint8_t *)local_20c & 0x20) == 0 || (uint8_t)v124 != 0) {
                if (__builtin_expect(!!((a1->f0x1f0_8 & 8) != 0), 0)) {
                    v125 = (struct s_140f345e0_44 *)sub_145124a90(0, *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 696), 0xffffffff00000000);
                    v126 = a1->f0x98_f32;
                    *(uint8_t *)&local_1d8[188] = *(uint8_t *)&local_1d8[188] | 1;
                    v127 = f32_max_x86(v126 - v28, 0.0f);
                    *(float_u *)&local_1d8[140] = v127;
                    *(ptr_u *)&local_1d8[176] = v125;
                    v128 = v125->f0xc8_64;
                    v129 = sub_144e66270((uint32_t)v128);
                    sub_145213fe0((uint8_t)v128, (uint32_t)(v128 >> 32), local_1f0);
                    v130 = *(uint64_u *)local_1f0;
                    *(uint64_u *)&local_1d8[64] = 0xffffffffffffffff;
                    *(uint32_u *)&local_1d8[72] = v129;
                    *(uint32_u *)&local_1d8[76] = (uint32_t)(v128 >> 32);
                    *(uint64_u *)&local_1d8[80] = v130;
                    v131 = *(uint32_u *)&g_149d18e54;
                    v132 = *(uint128_t *)((void *)a1 + 144);
                    v133 = *(v256_u *)&local_1d8[32];
                    v134 = (uint64_t)v131 * 192;
                    *(uint32_u *)&g_149d18e54 = v131 + 1;
                    *(uint128_t *)local_1d8 = v132;
                    v135 = *(uint64_u *)&local_1d8[96];
                    *(v256_u *)(g_149d18e80 + v134) = v133;
                    v136 = *(v256_u *)&local_1d8[64];
                    *(uint64_u *)(g_149d18ec0 + v134) = v135;
                    v138 = *(v256_u *)&local_1d8[108];
                    v137 = *(v256_u *)local_1d8;
                    v139 = *(uint32_u *)&local_1d8[104];
                    *(v256_u *)(g_149d18ea0 + v134) = v136;
                    v140 = *(v256_u *)&local_1d8[140];
                    *(v256_u *)(g_149d18e60 + v134) = v137;
                    v141 = *(v256_u *)&local_1d8[157];
                    *(uint32_u *)(g_149d18ec8 + v134) = v139;
                    *(v256_u *)(g_149d18ecc + v134) = v138;
                    *(v256_u *)(g_149d18efd + v134) = v141;
                    *(v256_u *)(g_149d18eec + v134) = v140;
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e6bf20)((uint8_t)v139, 64)   == 0) {
                        v142 = *(float_u *)(g_149d271c0 + ((uint64_t)*(uint8_t *)&g_149d271cc << 2));
                        if (v127 > v142) {
                            *(uint8_t *)&local_1d8[184] = 3;
                            *(uint8_t *)&local_1d8[187] = *(uint8_t *)&local_1d8[187] & 0xe7;
                            *(uint8_t *)&local_1d8[188] = *(uint8_t *)&local_1d8[188] & 0xfe;
                            v69 = (struct s_140f35720_1 *)local_200;
                            *(uint32_u *)&local_1d8[140] = 0;
                            goto L_b73;
                        }
                        v143 = sub_144d9ff70(&g_149d273c0, v127);
                        *(uint32_u *)&local_1d8[148] = *(uint32_u *)&local_1d8[148] + (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v143));
                        v144 = sub_144f1a900(&g_149d27388, -100.0f, 0.0, 0.0, v142, v127);
                        *(float_u *)&local_1d8[132] = as_f32((uint32_t)v144) + *(float_u *)&local_1d8[132];
                    }
                    *(uint8_t *)&local_1d8[184] = 3;
                    *(uint8_t *)&local_1d8[187] = *(uint8_t *)&local_1d8[187] & 0xe7;
                    *(uint8_t *)&local_1d8[188] = *(uint8_t *)&local_1d8[188] & 0xfe;
                    v69 = (struct s_140f35720_1 *)local_200;
                    *(uint32_u *)&local_1d8[140] = 0;
                }
                if (*(uint32_u *)&g_149d18e54 != *(uint32_u *)&g_149d18e50) {
                    *(ptr_u *)&local_1d8[176] = v117;
                    if ((uint32_t)sub_144e66270(v117->f0xc8_32) == 0) {
                        v145 = (struct s_140f345e0_41 *)sub_145124a90(0, *(uint64_u *)&local_1d8[120], 0xffffffff00000000);
                        if (v145 == NULL) goto L_140f34ea6;
                        v146 = v145->f0xc8_64;
                    } else {
                        v146 = v117->f0xc8_64;
                    }
                    v147 = sub_144e66270((uint32_t)v146);
                    sub_145213fe0((uint8_t)v146, (uint32_t)(v146 >> 32), local_1f0);
                    v148 = *(uint64_u *)local_1f0;
                    *(uint64_u *)&local_1d8[64] = 0xffffffffffffffff;
                    *(uint32_u *)&local_1d8[72] = v147;
                    *(uint32_u *)&local_1d8[76] = (uint32_t)(v146 >> 32);
                    *(uint64_u *)&local_1d8[80] = v148;
                L_140f34ea6:
                    v149 = *(uint32_u *)&g_149d18e54;
                    *(uint64_u *)&local_1d8[88] = local_100;
                    v150 = local_108;
                    *(uint32_u *)&g_149d18e54 = v149 + 1;
                    v151 = (uint64_t)v149 * 192;
                    *(uint64_u *)&local_1d8[96] = v150;
                    *(uint64_u *)(g_149d18ec0 + v151) = v150;
                    v152 = *(v256_u *)local_1d8;
                    v154 = *(v256_u *)&local_1d8[108];
                    v153 = *(v256_u *)&local_1d8[64];
                    v155 = *(uint32_u *)&local_1d8[104];
                    *(v256_u *)(g_149d18e80 + v151) = *(v256_u *)&local_1d8[32];
                    *(v256_u *)(g_149d18e60 + v151) = v152;
                    v156 = *(v256_u *)&local_1d8[140];
                    v157 = *(v256_u *)&local_1d8[157];
                    *(v256_u *)(g_149d18ea0 + v151) = v153;
                    *(uint32_u *)(g_149d18ec8 + v151) = v155;
                    *(v256_u *)(g_149d18ecc + v151) = v154;
                    *(v256_u *)(g_149d18efd + v151) = v157;
                    *(v256_u *)(g_149d18eec + v151) = v156;
                }
            } else if (!v58) {
                v158 = *(uint64_u *)&local_1d8[112];
                v159 = *(ptr_u *)&local_f8[24];
                local_b8 = v9;
                sub_14241e7f0(v117, v159, v51, &local_b8, v69, v158);
            }
        }
    }
L_b73:
    *(uint32_u *)&g_147591480 = 0;
    sub_140f35720(v79, v69);
    return;
}

int8_t sub_140f35570(uint32_t a1)
{
    return a1 == 0x7ee6caa1;
}

int32_t sub_140f35580(int32_t a1)
{
    if (a1 != -1803537555) {
        return sub_140f35780((uint32_t)a1);
    }
    return 0xffffffff;
}

int8_t sub_140f355a0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_140f35620_1 *v1;

    v1 = (struct s_140f35620_1 *)sub_140f355d0(a1, a2);
    return sub_140f35620(sub_1452f7180(a2), v1, a3);
}

void *sub_140f355d0(uint32_t a1, uint32_t a2)
{
    struct s_140f355d0_32 *v1;
    void *v2;

    v1 = (struct s_140f355d0_32 *)sub_1452f7100(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x28_64;
    }
    return v2;
}

int32_t sub_140f355f0(struct s_140f355f0_0 *a1, struct s_140f355f0_1 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    if (*(uint8_t *)&g_149d171e1 != 0 && a1 != NULL && (a2->f0x4_32 & 0xc000) != 0) {
        v1 = (a1->f0x6_8 & 0xc) != 0;
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_140f35620(struct s_140f35620_0 *a1, struct s_140f35620_1 *a2, uint32_t a3)
{
    struct s_140f35620_32 *v1;
    struct s_140f35620_34 *v2;
    struct s_140f35620_35 *v3;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (struct s_140f35620_32 *)a1->f0x10_64;
        if (v1->f0x2c_32 == a3) {
            return 1;
        }
    }
    if (a2 != NULL) {
        v2 = (struct s_140f35620_34 *)sub_1401a1810(*(uint32_u *)(a2->f0x10_64 + 36));
        if (v2 != NULL) {
            v3 = (struct s_140f35620_35 *)v2->f0x10_64;
            return v3->f0x2c_32 == a3;
        }
    }
    return 0;
}

int8_t sub_140f35670(struct s_140f35670_0 *a1)
{
    if ((a1->f0x1f0_8 & 2) != 0) {
        return 1;
    }
    return sub_140f355a0(a1->f0x190_32, a1->f0x194_32, 0x33431399);
}

int8_t sub_140f356a0(struct s_140f356a0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a1->f0x678_64;
    a1->f0x678_64 = a2;
    return (v1 != a2) & (a2 - 1 < 0xfffffffffffffffe);
}

void *sub_140f356d0(struct s_1453752a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1450bb7f0_0 *v3;
    uint32_t local_10;

    sub_1453752a0(a1, &local_10);
    v1 = local_10;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)), 0)) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)v2;
    }
    return (void *)sub_144f8c2c0(v3);
}

void sub_140f35720(struct s_140f35720_0 *a1, struct s_140f35720_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_140f35720_32 *v3;

    if (a1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x670_32 = v1;
    return;
}

int32_t sub_140f35780(int32_t a1)
{
    if (__builtin_expect(!!(a1 < 1403605605), 0)) {
        if (__builtin_expect(!!(a1 < 588724972), 0)) {
            if (a1 == -9435268) {
                return 3;
            }
            if (a1 == -667505495) {
                return 5;
            }
        } else {
            if (__builtin_expect(!!(a1 == 588724972), 1)) {
                return 2;
            }
            if (a1 == 1232459058) {
                return 4;
            }
        }
    } else if (a1 < 1681312043) {
        if (__builtin_expect(!!(a1 == 1403605605), 1)) {
            return 6;
        }
        if (a1 == 1663863439) {
            return 7;
        }
    } else {
        if (__builtin_expect(!!(a1 == 1759661734), 1)) {
            return 0;
        }
        if (a1 == 1681312043) {
            return 1;
        }
    }
    return (uint64_t)(a1 == 1838514158) * 9 - 1;
}

void *sub_140f35820(struct s_140f35820_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140f35820_32 *v3;

    if (a1 != NULL) {
        v1 = a1->f0x670_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                return (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

struct s_140f358a0_0 *sub_140f358a0(struct s_140f358a0_0 *a1)
{
    v256_t v1;

    *(uint128_t *)a1 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 48) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 56) = 0;
    a1->f0x40_64 = 0xffffffffffffffff;
    a1->f0x48_64 = 0;
    a1->f0x60_64 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 80) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 88) = 0xffffffffffffffff;
    v1 = *(v256_t *)&g_14615b880;
    a1->f0x68_64 = 0x1ffff0001ffff;
    a1->f0x70_64 = 0xffffffff00000000;
    *(uint128_u *)((void *)a1 + 120) = 0;
    *(v256_u *)((void *)a1 + 136) = v1;
    a1->f0xa8_64 = 0;
    a1->f0xb8_32 = 255;
    a1->f0xbc_8 = a1->f0xbc_8 & 0xf8;
    return a1;
}

int32_t sub_140f35940(void *a1, uint64_t a2, uint8_t a3, void *a4)
{
    uint64_t rsi;
    uint128_t v1, v4;
    uint64_t v2;
    uint32_t v3;
    float v5, v6;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = *(uint128_t *)a4;
    v2 = *(uint64_u *)&g_14aab7e28;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    local_4c = 0x3f800000;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return v3;
    }
    if ((uint8_t)sub_145254c50(0) != 0) {
        local_48 = v1;
        ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_48,   &v4);
        if ((uint8_t)sub_142428a60(*(uint64_u *)&g_14aab7e28, 3, f32_sqrt(as_f32((uint32_t)v4)), a3, &local_4c, a2) == 0) {
            v3 = 0;
        } else {
            v5 = as_f32(local_4c);
            v6 = as_f32((as_u32(v5) & 0x7fffff) | 0x3f800000);
            *(uint32_u *)a1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5 + -1e-5f), insert128(__clobbered_xmm1, as_u32(f32_fma(v6, f32_fma(v6, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v5) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        }
    }
    return v3;
}

int32_t sub_140f35a50(struct s_140f35a50_0 *a1, void *a2)
{
    uint64_t v1, v9;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    uint8_t v10;
    uint32_t v11, v13;
    struct s_140f35a50_32 *v12;
    uint128_t local_68;
    uint8_t local_58[64];

    if (a1 == NULL) {
        v1 = sub_14520bce0(local_58);
        v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)&local_58[48]);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2), *(uint128_u *)&local_58[16]), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = (v1 & 0xffffffffffffff00) | (uint8_t)(v_fcmp_olt32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) != 0);
    } else {
        v10 = a1->f0x30_8;
        if (((uint32_t)28 >> ((uint32_t)v10 & 0x1f)) & 1) {
            v11 = (a1->f0xb4_32 >> 1) & 0x1f;
            if (v11 != 23 && v11 != 27) {
                v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
                v13 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v12->f0x8_32) << 2;
                return ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v10 << 4)) + ((uint64_t)(v13 >> 5) << 2)) >> (v13 & 0x1f)) & 1);
            }
        }
        if (a1->f0x20_64 == 0) {
            v9 = 0;
        } else {
            *(uint128_t *)local_58 = 0;
            VCALL(a1, 68)(a1, local_58, v10);
            local_68 = *(uint128_t *)local_58;
            v9 = sub_1453e1030(&local_68);
        }
    }
    return v9;
}

int8_t sub_140f35b90(struct s_140f35b90_0 *a1, struct s_140f35de0_0 *a2)
{
    int16_t v1;
    bool v2, v9;
    uint8_t v3, v7, v8, v11, v15, v19;
    struct s_140f35b90_32 *v4;
    uint32_t v5, v25;
    float v6, v10, v23, v24;
    uint64_t v12, v13, v14;
    struct s_140f35b90_33 *v16;
    struct s_140f35b90_34 *v17;
    uint128_t v18, v20, v21, v22;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x1f0_32;
    v2 = v1 < 0;
    if (a2 == NULL) {
        return 0;
    }
    v3 = a1->f0x230_8 & 0x10;
    if (((v3 >> 4) | v2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140b7d940((void *)a1 + 400) == 0) {
        return 0;
    }
    if (sub_140f35de0(a2) == 0) {
        return 0;
    }
    v4 = (struct s_140f35b90_32 *)a1->f0x228_64;
    if (v4 != NULL) {
        if ((uint8_t)sub_140f35f20(v4->f0x20_64, v4->f0x30_8) == 0) {
            return 0;
        }
    }
    v5 = a1->f0x1f0_32;
    v6 = *(float_u *)(g_149d27130 + ((uint64_t)*(uint8_t *)&g_149d2713c << 2));
    v7 = (v5 & 0x211) != 0;
    v8 = (*(uint64_u *)&g_149e25f50 == 0) | v7 | (!f32_lessgreater(0.0f, v6) & !f32_unordered(0.0f, v6));
    v9 = (int8_t)a1->f0xe9_8 < 0;
    if (__builtin_expect(!!((v9 | v7) == 0), 0)) {
        v10 = *(float_u *)&g_149d27430;
        if (v10 >= 1.0f) {
            v11 = 1;
        } else {
            v12 = *(uint64_u *)&g_14ab7ef38;
            v13 = v12 >> 32;
            v14 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + v13;
            *(uint64_u *)&g_14ab7ef38 = v14;
            v11 = v10 > (float)(int32_t)((uint32_t)v14 & 0x7fffff) * 1.1920929e-7f;
        }
        v15 = v8 & v11;
    } else {
        v15 = v8;
    }
    v16 = *(ptr_u *)&g_14aab7e28;
    if (__builtin_expect(!!(v16 == NULL), 0)) {
        v17 = NULL;
    } else {
        v17 = (struct s_140f35b90_34 *)v16->f0xb010_64;
    }
    sub_144ec37c0(&local_68);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        if (v1 > -1) {
            v18 = 0;
        } else {
            v18 = *(uint128_t *)((void *)a1 + 144);
        }
    } else {
        sub_1406b8080((void *)a1 + 576, &local_58);
        v18 = local_58;
    }
    v19 = 1;
    if (!v9 && (v5 & 1) == 0 && v17 != NULL) {
        v20 = v_fsub32x4(local_68, v18);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
        v24 = as_f32(rsqrtss(as_u32(v23)));
        v19 = !(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v23), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23), 0, 32))) > v17->f0x94_f32);
    }
    if ((v15 & v19) == 1) {
        v25 = *(uint32_u *)&g_149d18e54;
        return v25 != *(uint32_u *)&g_149d18e50;
    }
    return 0;
}

uint64_t sub_140f35de0(struct s_140f35de0_0 *a1)
{
    uint64_t v1, v5, v6, v9, v12;
    struct s_1451e3ff0_1 *v2;
    int32_t v3;
    uint32_t v4, v7, v8, v10, v11;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_50;
    uint8_t local_48[20];

    if ((uint32_t)sub_144e66270(a1->f0x8_32) == 0) {
        return 0;
    }
    v1 = a1->f0x8_32;
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0xffffffff00000000;
    *(uint32_u *)&local_48[16] = 0;
    sub_145412a40(local_48, v1 | 0xffffffff00000000);
    v2 = *(ptr_u *)local_48;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (uint32_t)sub_145352f90(v2);
    if (v3 < 1) {
        v4 = 0xffffffff;
    } else {
        v5 = 0;
        v6 = (uint32_t)(v3 - 1);
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = (uint32_t)sub_145352f70(v2, v7);
            if (v8 < 0xdd9382de) {
                v5 = v7 + 1;
            } else {
                if (v8 == 0xdd9382de) {
                    sub_1451e3fc0(&local_5c, v2, v7);
                    v4 = local_5c;
                    goto L_b11;
                }
                v6 = v7 - 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
        v4 = 0xffffffff;
    }
L_b11:
    v9 = *(uint32_u *)&g_149e2d230;
    *(uint32_u *)local_70 = v4;
    *(uint32_u *)&local_70[4] = 0xffffffff;
    sub_145213ee0(local_70, local_68);
    if (*(uint32_u *)local_68 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_68 = v9 | 0xffffffff00000000;
        sub_145213ee0(local_68, &local_50);
        v10 = local_50;
        sub_145213ee0(local_70, &local_58);
        if (__builtin_expect(!!(v10 != local_58), 1)) {
            v11 = *(uint32_u *)local_70;
            v12 = sub_144dd3550(sub_144ddb100(0), v11, 261);
            return v12;
        }
    }
    return 0;
}

int8_t sub_140f35f20(struct s_140f35f20_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint64_t v1;
    bool v2;
    uint64_t v3;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if ((uint8_t)a2 != 3) {
        return (uint8_t)v1 & 1;
    }
    v2 = a1 == NULL;
    if (!v2) {
        v1 = a1->f0x60_64;
        if (v1 > 4700037322414265521) {
            if (v1 > 6639264074504468809) {
                if (v1 == 6639264074504468810) {
                    a2 = 0;
                    return (uint8_t)(((uint64_t)v1 & 0xffffffffffffff00) | (v2 | (uint8_t)a2)) & 1;
                }
                v3 = 0x669280337599ef83;
            } else {
                if (v1 == 4700037322414265522) {
                    a2 = 0;
                    return (uint8_t)(((uint64_t)v1 & 0xffffffffffffff00) | (v2 | (uint8_t)a2)) & 1;
                }
                v3 = 0x5640fc525a6c67c8;
            }
        } else if (v1 > 879687761080555900) {
            if (v1 == 879687761080555901) {
                a2 = 0;
                return (uint8_t)(((uint64_t)v1 & 0xffffffffffffff00) | (v2 | (uint8_t)a2)) & 1;
            }
            v3 = 0x372f027e73771625;
        } else {
            if (v1 == -6082483902242403276) {
                a2 = 0;
                return (uint8_t)(((uint64_t)v1 & 0xffffffffffffff00) | (v2 | (uint8_t)a2)) & 1;
            }
            v3 = 0xff2c0baff73f3582;
        }
        if ((uint64_t)v1 != v3) {
            a2 = 1;
        } else {
            a2 = 0;
        }
    }
    return (uint8_t)(((uint64_t)v1 & 0xffffffffffffff00) | (v2 | (uint8_t)a2)) & 1;
}

void *sub_140f35ff0(struct s_140f35ff0_0 *a1, struct s_140f35ff0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t rax;
    void *v1;
    uint16_t v2, v32;
    struct s_140f35ff0_32 *v3, *v8;
    uint8_t v4;
    int32_t v5, v6, v17, v18, v40, v42, v45, v46, v48, v49, v50, v52, v55, v56, v58, v59;
    struct s_14030b6b0_0 *v7;
    uint64_t v9, v10, v11, v13, v14, v15, v16, v23, v24, v26, v30, v31, v43, v44, v47, v53, v54, v57;
    struct s_145352f90_0 *v12;
    struct s_14454d070_0 *v19;
    struct s_144dd33e0_1 *v20;
    uint8_t v21;
    struct s_144e7e0f0_0 *v22;
    struct class_14651c7e0 *v25;
    uint32_t v27;
    bool v28;
    struct class_1463ce850 *v29;
    struct s_140f35ff0_33 *v33, *v37, *v39;
    uint128_t v34, v35, v36;
    struct s_140f35ff0_34 *v38;
    struct s_1451fcd90_0 *v41;
    struct s_1451fcd90_0 *v51;
    uint64_t local_d0;
    uint8_t local_c8[20];
    uint32_t local_b4;
    uint8_t local_b0[20];
    uint8_t local_98[32];
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    v1 = (void *)a5;
    if (a2 == NULL) {
        v2 = a1->f0x160_16;
        if (v2 >= *(uint16_u *)&g_149e8d7c8) {
            return NULL;
        }
        v3 = *(ptr_u *)(*(uint64_u *)&g_149e8d7c0 + ((uint64_t)v2 << 3));
        if (v3 == NULL) {
            return NULL;
        }
    } else {
        v4 = a2->f0x30_8;
        v3 = (struct s_140f35ff0_32 *)((rax & 0xffffffffffffff00) | v4);
        if (v4 == 4) {
            if (a1 != NULL) {
                v5 = a2->f0xb0_32 & 0x10;
                if (v5 == 0) {
                    v3 = (struct s_140f35ff0_32 *)(uint64_t)v5;
                } else {
                    sub_1453752a0(a1, local_78);
                    sub_140302820(local_b0, *(uint64_u *)local_78);
                    v6 = *(uint32_u *)local_b0;
                    *(uint128_t *)local_c8 = 0;
                    v7 = (struct s_14030b6b0_0 *)sub_144ddb100(0);
                    v8 = (struct s_140f35ff0_32 *)a2->f0x20_64;
                    if (v8 == NULL) {
                        v9 = 0;
                    } else {
                        v9 = v8->f0x60_64;
                    }
                    v3 = (struct s_140f35ff0_32 *)sub_14030b680(v7, v9, local_c8, 0xffffffff);
                    if ((uint8_t)(uint64_t)v3 != 0) {
                        v3 = (struct s_140f35ff0_32 *)sub_144dd33e0(*(uint64_u *)local_c8, *(uint64_u *)&local_c8[8], 2, 0);
                        if ((uint8_t)(uint64_t)v3 != 0) {
                            v3 = (struct s_140f35ff0_32 *)a2->f0x20_64;
                            if (v3 != NULL) {
                                v10 = v3->f0x60_64;
                                if (v10 != 0) {
                                    v3 = (struct s_140f35ff0_32 *)sub_140258b20(sub_144ddb100(0), v10, 2);
                                    if (v3 != NULL) {
                                        *(uint64_u *)local_b0 = 0;
                                        *(uint64_u *)&local_b0[8] = 0xffffffff00000000;
                                        *(uint32_u *)&local_b0[16] = 0;
                                        v3 = (struct s_140f35ff0_32 *)sub_145412a40(local_b0, (uint64_t)v3->f0xc_32 | 0xffffffff00000000);
                                        if ((uint8_t)(uint64_t)v3 != 0) {
                                            *(uint32_u *)&local_c8[16] = v6;
                                            *(uint128_t *)local_98 = 0;
                                            v11 = sub_144ddb100(0);
                                            v12 = *(ptr_u *)local_b0;
                                            *(uint64_u *)&local_78[8] = v11;
                                            v13 = sub_145352f90(v12);
                                            *(ptr_u *)&local_98[24] = v12;
                                            if (__builtin_expect(!!(v12 == NULL), 0)) {
                                                local_b4 = 0xffffffff;
                                                v14 = 0xffffffff;
                                            } else if ((int32_t)v13 < 1) {
                                                local_b4 = 0xffffffff;
                                                v14 = 0xffffffff;
                                            } else {
                                                v15 = 0;
                                                v16 = (uint32_t)v13 - 1;
                                                do {
                                                    v17 = (uint32_t)(v15 + v16) >> 1;
                                                    v18 = (uint32_t)sub_145352f70(*(uint64_u *)&local_98[24], v17);
                                                    if (v18 < 0x86618e11) {
                                                        v15 = v17 + 1;
                                                    } else {
                                                        if (v18 == 0x86618e11) {
                                                            sub_1451e3fc0(&local_b4, *(uint64_u *)&local_98[24], v17);
                                                            v14 = local_b4;
                                                            goto L_b25;
                                                        }
                                                        v16 = v17 - 1;
                                                    }
                                                } while ((int32_t)v15 <= (int32_t)v16);
                                                local_b4 = 0xffffffff;
                                                v14 = 0xffffffff;
                                            }
                                        L_b25:
                                            v3 = (struct s_140f35ff0_32 *)sub_144dd3360(*(uint64_u *)&local_78[8], v14, local_98);
                                            if ((uint8_t)(uint64_t)v3 != 0) {
                                                v19 = *(ptr_u *)local_98;
                                                v20 = *(ptr_u *)&local_98[8];
                                                v3 = (struct s_140f35ff0_32 *)sub_144dd33e0(v19, v20, 0xfffffffd, 0);
                                                if ((uint8_t)(uint64_t)v3 != 0) {
                                                    v21 = a2->f0x100_8;
                                                    if ((v21 & 0x40) != 0 && (a2->f0x101_8 & 0x40) != 0) {
                                                        if (v21 < 0) {
                                                            v22 = (struct s_144e7e0f0_0 *)sub_144ddb100(0);
                                                            v23 = 0x1dd2dac7;
                                                        } else {
                                                            v24 = a1->f0x160_16;
                                                            v25 = *(ptr_u *)&g_14a9b33c0;
                                                            if (v24 == v25->f0x220_64) {
                                                                v22 = (struct s_144e7e0f0_0 *)sub_144ddb100(0);
                                                                v23 = 0x1dd2dac7;
                                                            } else if (v24 != v25->f0x298_64) {
                                                                v22 = (struct s_144e7e0f0_0 *)sub_144ddb100(0);
                                                                v23 = 0xb0e9d664;
                                                            } else {
                                                                v22 = (struct s_144e7e0f0_0 *)sub_144ddb100(0);
                                                                v23 = 0x1dd2dac7;
                                                            }
                                                        }
                                                        v3 = (struct s_140f35ff0_32 *)sub_144e7e0f0(v22, v23, 10);
                                                        if (v3 != NULL) {
                                                            return (void *)v3;
                                                        }
                                                    }
                                                    v3 = (struct s_140f35ff0_32 *)sub_144dd33e0(v19, v20, 1, 0);
                                                    if (((v19 != NULL) & (uint8_t)(uint64_t)v3) == 1) {
                                                        v3 = (struct s_140f35ff0_32 *)sub_14454d070(v19, *(uint32_u *)&local_c8[16], 1);
                                                        if (v3 != NULL) {
                                                            return (void *)v3;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v3 = (struct s_140f35ff0_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | a2->f0x30_8);
        }
        if (((a1 == NULL) | ((uint8_t)(uint64_t)v3 != 2)) == 0) {
            sub_1453752a0(a1, local_b0);
            v26 = *(uint64_u *)local_b0;
            sub_140302820(local_b0, v26);
            v27 = *(uint32_u *)local_b0;
            v28 = v27 == 0;
            if (v27 > -1) {
                if (v28 || v27 == 1995448846) goto L_b39;
            } else if (v27 == -1881441541 || v27 == -1201880741) goto L_b39;
            v29 = *(ptr_u *)&g_14a9b1b48;
            v30 = a1->f0x160_64;
            v31 = v29->vt->vf36(v29, v26);
            if ((uint32_t)v31 != -1 || v27 == 567436820 || v27 == 211434404) {
                v3 = (struct s_140f35ff0_32 *)sub_140947c80(a2, (uint32_t)v27, v30, (uint32_t)v31);
                if (v3 != NULL) {
                    return (void *)v3;
                }
            }
            v3 = (struct s_140f35ff0_32 *)sub_1420fd4a0(a2);
            if (v3 != NULL) {
                if ((*(uint32_u *)((void *)v3 + 4) & 0xc00000) == 0x400000) {
                    return (void *)v3;
                }
            }
        }
    L_b39:
        v32 = a1->f0x160_16;
        if (v32 >= *(uint16_u *)&g_149e8d7c8) {
            return NULL;
        }
        v33 = *(ptr_u *)(*(uint64_u *)&g_149e8d7c0 + ((uint64_t)v32 << 3));
        if ((uint8_t)sub_14530d6e0(a2->f0xb0_32) == 0) {
            if ((uint8_t)sub_14093f7f0(a2, 0) != 0) {
                v3 = *(ptr_u *)&g_147591498;
                if (__builtin_expect(!!(v3 != NULL && *(uint64_u *)&g_147591490 == (uint64_t)v33), 1)) {
                    v34 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)&g_1475914a0);
                    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    if (2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) goto L_b59;
                }
                local_58 = *(uint128_t *)a3;
                v37 = (struct s_140f35ff0_33 *)sub_145e15900(&local_58, v33);
                if (v37 != v33) {
                    *(ptr_u *)&g_147591490 = v33;
                    *(ptr_u *)&g_147591498 = v37;
                    *(uint128_t *)&g_1475914a0 = *(uint128_t *)a3;
                    v33 = v37;
                }
            }
        } else {
            sub_1453752a0(a1, &local_60);
            v38 = (struct s_140f35ff0_34 *)sub_145124b40(a2, local_60);
            if (v38 != NULL) {
                *(uint64_u *)a4 = v38->f0x5c_64;
                *(uint64_u *)v1 = v38->f0x64_64;
                sub_1453752a0(a1, &local_68);
                v33 = (struct s_140f35ff0_33 *)sub_145124ac0(a2, v33, local_68);
            }
        }
        if (v33 == NULL) {
            return NULL;
        }
        v3 = (struct s_140f35ff0_32 *)v33;
    L_b59:
        if ((uint8_t)sub_140372ff0(a2) != 0) {
            v39 = (struct s_140f35ff0_33 *)sub_1443e1d60(v3);
            v3 = v39 != NULL ? (struct s_140f35ff0_32 *)v39 : v3;
        }
    }
    *(uint64_u *)local_b0 = 0;
    *(uint64_u *)&local_b0[8] = 0xffffffff00000000;
    *(uint32_u *)&local_b0[16] = 0;
    sub_1453c08a0(local_b0, *(uint64_u *)((void *)v3 + 200));
    v40 = (uint32_t)sub_144e66270(*(uint32_u *)v1);
    if (v40 == 0 || v40 == 0xe38fcf16) {
        v41 = *(ptr_u *)local_b0;
        v42 = (uint32_t)sub_1451fcdb0(v41);
        if (__builtin_expect(!!(v42 == 0), 0)) {
            local_d0 = 0xffffffffffffffff;
        } else if (v41 == NULL) {
            local_d0 = 0xffffffffffffffff;
        } else {
            v43 = 0;
            v44 = v42 - 1;
            do {
                v45 = (uint32_t)(v43 + v44) >> 1;
                v46 = (uint32_t)sub_1451fcd90(v41, v45);
                if (v46 < 0x6d957fee) {
                    v43 = v45 + 1;
                } else {
                    if (v46 == 0x6d957fee) {
                        sub_145213f90(&local_d0, v41, *(uint32_u *)&local_b0[12], v45);
                        goto L_b75;
                    }
                    v44 = v45 - 1;
                }
            } while ((int32_t)v43 <= (int32_t)v44);
            local_d0 = 0xffffffffffffffff;
        }
    L_b75:
        v47 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(&local_d0, local_c8);
        if (*(uint32_u *)local_c8 - 1 <= 0xfffffffc) {
            *(uint64_u *)local_c8 = v47 | 0xffffffff00000000;
            sub_145213ee0(local_c8, local_98);
            v48 = *(uint32_u *)local_98;
            sub_145213ee0(&local_d0, local_78);
            if (v48 != *(uint32_u *)local_78) goto L_b78;
        }
        v49 = (uint32_t)sub_144e66270(*(uint32_u *)((void *)v3 + 328));
        *(uint64_u *)v1 = *(uint64_u *)((void *)v3 + (v49 == 0 ? 120 : (v49 == 0xe38fcf16 ? (uint64_t)120 : 328)));
    }
L_b78:
    v50 = (uint32_t)sub_144e66270(*(uint32_u *)a4);
    if (v50 != 0 && v50 != 0xe38fcf16) {
        return (void *)v3;
    }
    v51 = *(ptr_u *)local_b0;
    v52 = (uint32_t)sub_1451fcdb0(v51);
    if (__builtin_expect(!!(v52 == 0), 0)) {
        local_d0 = 0xffffffffffffffff;
    } else if (v51 == NULL) {
        local_d0 = 0xffffffffffffffff;
    } else {
        v53 = 0;
        v54 = v52 - 1;
        do {
            v55 = (uint32_t)(v53 + v54) >> 1;
            v56 = (uint32_t)sub_1451fcd90(v51, v55);
            if (v56 < 0x6d957fee) {
                v53 = v55 + 1;
            } else {
                if (v56 == 0x6d957fee) {
                    sub_145213f90(&local_d0, v51, *(uint32_u *)&local_b0[12], v55);
                    goto L_b90;
                }
                v54 = v55 - 1;
            }
        } while ((int32_t)v53 <= (int32_t)v54);
        local_d0 = 0xffffffffffffffff;
    }
L_b90:
    v57 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(&local_d0, local_c8);
    if (*(uint32_u *)local_c8 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_c8 = v57 | 0xffffffff00000000;
        sub_145213ee0(local_c8, local_98);
        v58 = *(uint32_u *)local_98;
        sub_145213ee0(&local_d0, local_78);
        if (v58 != *(uint32_u *)local_78) {
            return (void *)v3;
        }
    }
    v59 = (uint32_t)sub_144e66270(*(uint32_u *)((void *)v3 + 320));
    *(uint64_u *)a4 = *(uint64_u *)((void *)v3 + (v59 == 0 ? 112 : (v59 == 0xe38fcf16 ? (uint64_t)112 : 320)));
    return (void *)v3;
}

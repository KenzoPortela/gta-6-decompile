#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054280.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7aff0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6020.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144fc44c0.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451adfc0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/scene/scene_145254030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1452f7930.h"
#include "americas/src/sub_story/game/peds/peds_1455d4000.h"
#include "americas/src/sub_story/game/peds/peds_1455d4030.h"

int8_t sub_140545f80(void)
{
    sub_140545fa0(0);
    return 1;
}

void sub_140545fa0(uint32_t a1)
{
    if ((uint8_t)sub_1451adfc0() == 0) {
        return;
    }
    sub_140545fd0(a1); return;
}

void sub_140545fd0(int32_t a1)
{
    float v1, v4, v5, v6, v7, v8, v9, v11, v13, v14, v16, v18, v19, v21, v23, v24, v26, v29, v31, v33,
        v35, v41, v74, v82, v87, v92, v98, v103;
    uint64_t v2, v12, v17, v22, v27, v37, v38, v39, v40, v42, v79, v84, v89, v95, v100, v106, v107;
    void *v3, *v75, *v76;
    uint32_t v10, v15, v20, v25, v28, v30, v32, v34, v36, v44, v45, v46, v47, v49, v50, v51, v52, v54,
        v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v70, v71, v78, v88, v93, v94, v99;
    uint8_t v43, v69;
    bool v48, v83;
    uint128_t v53, v57, v68, v72, v80, v81, v85, v86, v90, v91, v96, v97, v101, v102;
    struct s_140545fd0_32 *v73;
    struct s_140545fd0_33 *v77;
    v256_t v104, v105;
    uint8_t local_408[36];
    uint8_t local_3e4[36];
    uint32_t local_3c0;
    uint8_t local_3bc[160];
    uint32_t local_31c;
    uint8_t local_318[80];
    uint8_t local_2c8[16];
    uint8_t local_2b8[16];
    uint8_t local_2a8[44];
    uint8_t local_278[80];
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint8_t local_208[44];
    uint8_t local_1d8[80];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[44];
    uint8_t local_138[80];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[44];
    uint8_t local_98[64];

    local_31c = 0;
    local_3c0 = 0;
    sub_144fc44c0(&local_31c, &local_3c0, 2);
    if ((int32_t)local_31c > a1 || (int32_t)local_3c0 <= a1) {
        return;
    }
    v1 = *(float_u *)&g_14aa31c58;
    sub_1450c1870(local_2c8);
    sub_1450c1870(local_2b8);
    sub_1450c1870(local_2a8);
    *(uint64_u *)&local_2a8[16] = 0xc2c8000000000000;
    *(uint64_u *)&local_2a8[24] = 0;
    *(uint64_u *)&local_2a8[32] = 0x64469c4000;
    *(uint32_u *)&local_2a8[40] = 0xffffffff;
    sub_144f86dc0(local_278);
    *(uint128_t *)&local_318[64] = 0;
    sub_1450c1870(local_228);
    sub_1450c1870(local_218);
    sub_1450c1870(local_208);
    *(uint64_u *)&local_208[16] = 0xc2c8000000000000;
    *(uint64_u *)&local_208[24] = 0;
    *(uint64_u *)&local_208[32] = 0x64469c4000;
    *(uint32_u *)&local_208[40] = 0xffffffff;
    sub_144f86dc0(local_1d8);
    *(uint128_t *)&local_278[64] = 0;
    sub_1450c1870(local_188);
    sub_1450c1870(local_178);
    sub_1450c1870(local_168);
    *(uint64_u *)&local_168[16] = 0xc2c8000000000000;
    *(uint64_u *)&local_168[24] = 0;
    *(uint64_u *)&local_168[32] = 0x64469c4000;
    *(uint32_u *)&local_168[40] = 0xffffffff;
    sub_144f86dc0(local_138);
    *(uint128_t *)&local_1d8[64] = 0;
    sub_1450c1870(local_e8);
    sub_1450c1870(local_d8);
    sub_1450c1870(local_c8);
    *(uint64_u *)&local_c8[16] = 0xc2c8000000000000;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[32] = 0x64469c4000;
    *(uint32_u *)&local_c8[40] = 0xffffffff;
    sub_144f86dc0(local_98);
    *(uint128_t *)&local_138[64] = 0;
    v2 = (uint64_t)(uint32_t)a1 * 6480;
    *(v256_u *)local_318 = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[16] = v256(0, 0, 0, 0);
    v3 = (void *)g_149e68a40 + v2;
    sub_140546a60(v3);
    sub_140547000(v3);
    *(uint64_u *)local_3bc = 0xaaaaaaaaffffffff;
    *(uint64_u *)&local_3bc[12] = 0x447a000000000000;
    *(uint32_u *)&local_3bc[8] = 0xffffffff;
    *(uint64_u *)&local_3bc[20] = 0xc00000003f800000;
    *(uint64_u *)&local_3bc[28] = 0x46bab800;
    *(uint64_u *)&local_3bc[36] = 0xffffffff461c4000;
    *(uint64_u *)&local_3bc[44] = 0xffffffffaaaaaaaa;
    *(uint64_u *)&local_3bc[52] = 0x447a000000000000;
    *(uint64_u *)&local_3bc[60] = 0xc00000003f800000;
    *(uint64_u *)&local_3bc[68] = 0x46bab800;
    *(uint64_u *)&local_3bc[76] = 0xffffffff461c4000;
    *(uint64_u *)&local_3bc[84] = 0xffffffffaaaaaaaa;
    *(uint64_u *)&local_3bc[92] = 0x447a000000000000;
    *(uint64_u *)&local_3bc[100] = 0xc00000003f800000;
    *(uint64_u *)&local_3bc[108] = 0x46bab800;
    *(uint64_u *)&local_3bc[116] = 0xffffffff461c4000;
    *(uint64_u *)&local_3bc[124] = 0xffffffffaaaaaaaa;
    *(uint64_u *)&local_3bc[132] = 0x447a000000000000;
    *(uint64_u *)&local_3bc[140] = 0xc00000003f800000;
    *(uint64_u *)&local_3bc[148] = 0x46bab800;
    *(uint32_u *)&local_3bc[156] = 0x461c4000;
    sub_140546af0(v3, local_3bc);
    v4 = *(float_u *)&local_3bc[12];
    v5 = *(float_u *)&local_3bc[16];
    v6 = v1 * *(float_u *)&local_3bc[20];
    v7 = v1 * *(float_u *)&local_3bc[60];
    v8 = v1 * *(float_u *)&local_3bc[100];
    v9 = v1 * *(float_u *)&local_3bc[140];
    *(uint128_u *)&local_3e4[16] = 0;
    if (!(v5 > v4)) {
        *(uint64_u *)&local_3bc[12] = 0x447a000000000000;
        v4 = 0.0f;
    }
    v10 = *(uint32_u *)(g_149e68aa0 + v2);
    *(uint32_u *)&local_2a8[20] = *(uint32_u *)&local_3bc[24];
    if (__builtin_expect(!!(v10 == 0), 0)) {
        v11 = 200.0f;
    } else {
        v11 = *(float_u *)(g_149e68a90 + v2) / (float)(int64_t)(uint64_t)v10;
    }
    v12 = v2 + (uint64_t)g_149e68a80;
    v13 = *(float_u *)&local_3bc[56];
    *(float_u *)v12 = v11;
    *(float_u *)local_3e4 = f32_max_x86(v4, v11 * 1000.0f / v6);
    v14 = *(float_u *)&local_3bc[52];
    *(uint32_u *)&local_3e4[4] = 0;
    if (!(v13 > v14)) {
        *(uint64_u *)&local_3bc[52] = 0x447a000000000000;
        v14 = 0.0f;
    }
    v15 = *(uint32_u *)(g_149e68aa4 + v2);
    *(uint32_u *)&local_208[20] = *(uint32_u *)&local_3bc[64];
    if (__builtin_expect(!!(v15 == 0), 0)) {
        v16 = 200.0f;
    } else {
        v16 = *(float_u *)(g_149e68a94 + v2) / (float)(int64_t)(uint64_t)v15;
    }
    v17 = v2 + (uint64_t)g_149e68a84;
    v18 = *(float_u *)&local_3bc[96];
    *(float_u *)v17 = v16;
    *(float_u *)&local_3e4[8] = f32_max_x86(v14, v16 * 1000.0f / v7);
    v19 = *(float_u *)&local_3bc[92];
    *(uint32_u *)&local_3e4[12] = 1;
    if (!(v18 > v19)) {
        *(uint64_u *)&local_3bc[92] = 0x447a000000000000;
        v19 = 0.0f;
    }
    v20 = *(uint32_u *)(g_149e68aa8 + v2);
    *(uint32_u *)&local_168[20] = *(uint32_u *)&local_3bc[104];
    if (v20 == 0) {
        v21 = 200.0f;
    } else {
        v21 = *(float_u *)(g_149e68a98 + v2) / (float)(int64_t)(uint64_t)v20;
    }
    v22 = v2 + (uint64_t)g_149e68a88;
    *(float_u *)v22 = v21;
    v23 = *(float_u *)&local_3bc[136];
    v24 = *(float_u *)&local_3bc[132];
    *(float_u *)&local_3e4[16] = f32_max_x86(v19, v21 * 1000.0f / v8);
    *(uint32_u *)&local_3e4[20] = 2;
    if (!(v23 > v24)) {
        *(uint64_u *)&local_3bc[132] = 0x447a000000000000;
        v24 = 0.0f;
    }
    v25 = *(uint32_u *)(g_149e68aac + v2);
    *(uint32_u *)&local_c8[20] = *(uint32_u *)&local_3bc[144];
    if (v25 == 0) {
        v26 = 200.0f;
    } else {
        v26 = *(float_u *)(g_149e68a9c + v2) / (float)(int64_t)(uint64_t)v25;
    }
    v27 = v2 + (uint64_t)g_149e68a8c;
    *(float_u *)v27 = v26;
    *(float_u *)&local_3e4[24] = f32_max_x86(v24, v26 * 1000.0f / v9);
    *(uint64_u *)&local_3e4[28] = 0x400000003;
    v28 = *(uint32_u *)(g_149e68b10 + v2);
    if (v28 == 0) {
        v29 = 200.0f;
    } else {
        v29 = *(float_u *)(g_149e68b00 + v2) / (float)(int64_t)(uint64_t)v28;
    }
    *(float_u *)(g_149e68af0 + v2) = v29;
    v30 = *(uint32_u *)(g_149e68b14 + v2);
    if (v30 == 0) {
        v31 = 200.0f;
    } else {
        v31 = *(float_u *)(g_149e68b04 + v2) / (float)(int64_t)(uint64_t)v30;
    }
    *(float_u *)(g_149e68af4 + v2) = v31;
    v32 = *(uint32_u *)(g_149e68b18 + v2);
    if (v32 == 0) {
        v33 = 200.0f;
    } else {
        v33 = *(float_u *)(g_149e68b08 + v2) / (float)(int64_t)(uint64_t)v32;
    }
    *(float_u *)(g_149e68af8 + v2) = v33;
    v34 = *(uint32_u *)(g_149e68b1c + v2);
    if (v34 == 0) {
        v35 = 200.0f;
    } else {
        v35 = *(float_u *)(g_149e68b0c + v2) / (float)(int64_t)(uint64_t)v34;
    }
    *(float_u *)(g_149e68afc + v2) = v35;
    qsort(local_3e4, 4, 8, sub_1455d4000);
    v36 = *(uint32_u *)&local_3e4[32];
    if (v36 == 1) {
        v37 = 1;
    } else {
        v38 = 0;
        v39 = v36;
        do {
            v40 = (uint64_t)local_408 + (v38 << 3);
            v41 = *(float_u *)(v40 + 36);
            if (!(v41 > 0.0f)) goto continue_b27;
            v42 = v40 + 44;
            if (25.0f > *(float_u *)v42 - v41) {
                *(float_u *)v42 = v41 + 25.0f;
                v39 = *(uint32_u *)&local_3e4[32];
            }
        continue_b27:
            v38 = v38 + 1;
        } while (v38 < (uint32_t)(v39 - 1));
        v37 = (int32_t)v39;
    }
    qsort(local_3e4, v37, 8, sub_1455d4030);
    v43 = *(uint8_t *)(g_149e6a384 + v2);
    v44 = f32_to_i64_trunc(*(float_u *)&local_3bc[16]);
    v45 = f32_to_i64_trunc(*(float_u *)local_3e4);
    v46 = v44 < v45 ? v44 : v45;
    v47 = v46 > 999 ? 1000 : v46;
    *(uint32_u *)&local_2a8[36] = v47;
    *(uint32_u *)(g_149e68b70 + v2) = v47;
    v48 = v43 == 0;
    if (v48) {
        v49 = f32_to_i64_trunc(*(float_u *)&local_3bc[56]);
        v50 = f32_to_i64_trunc(*(float_u *)&local_3e4[8]);
        v51 = v49 < v50 ? v49 : v50;
        v52 = v51 > 999 ? 1000 : v51;
    } else {
        v53 = *(uint128_t *)(g_149e68ab0 + v2);
        v54 = f32_to_i64_trunc(*(float_u *)&local_3bc[56]);
        v55 = f32_to_i64_trunc(*(float_u *)&local_3e4[8]);
        v56 = *(uint32_u *)(g_149e68b64 + v2);
        *(uint32_u *)&local_2a8[16] = *(uint32_u *)(g_149e68b60 + v2);
        *(uint128_t *)&local_318[64] = v53;
        v57 = *(uint128_t *)(g_149e68ac0 + v2);
        *(uint32_u *)&local_208[16] = v56;
        v58 = v54 < v55 ? v54 : v55;
        *(uint128_t *)&local_278[64] = v57;
        v52 = v58 > 999 ? 1000 : v58;
    }
    *(uint32_u *)&local_208[36] = v52;
    *(uint32_u *)(g_149e68b74 + v2) = v52;
    v59 = f32_to_i64_trunc(*(float_u *)&local_3bc[96]);
    v60 = f32_to_i64_trunc(*(float_u *)&local_3e4[16]);
    v61 = v59 < v60 ? v59 : v60;
    v62 = v61 > 999 ? 1000 : v61;
    *(uint32_u *)&local_168[36] = v62;
    *(uint32_u *)(g_149e68b78 + v2) = v62;
    if (v48) {
        v63 = f32_to_i64_trunc(*(float_u *)&local_3bc[136]);
        v64 = f32_to_i64_trunc(*(float_u *)&local_3e4[24]);
        v65 = v63 < v64 ? v63 : v64;
        *(uint32_u *)(g_149e68b7c + v2) = v65 > 999 ? 1000 : v65;
    } else {
        v66 = f32_to_i64_trunc(*(float_u *)&local_3bc[136]);
        v67 = f32_to_i64_trunc(*(float_u *)&local_3e4[24]);
        v68 = *(uint128_t *)(g_149e68ad0 + v2);
        v69 = 1;
        *(uint32_u *)&local_168[16] = *(uint32_u *)(g_149e68b68 + v2);
        *(uint128_t *)&local_1d8[64] = v68;
        v70 = v66 < v67 ? v66 : v67;
        v71 = v70 > 999 ? 1000 : v70;
        *(uint32_u *)(g_149e68b7c + v2) = v71;
        *(uint32_u *)&local_c8[36] = v71;
        v72 = *(uint128_t *)(g_149e68ae0 + v2);
        *(uint32_u *)&local_c8[16] = *(uint32_u *)(g_149e68b6c + v2);
        *(uint128_t *)&local_138[64] = v72;
        v73 = *(ptr_u *)&g_14ab56e38;
        if (v73 == NULL) {
            v74 = -1.0f;
        } else {
            v75 = (void *)sub_144dd30b0(v73->f0x9c_32);
            if (v75 == NULL) {
                v74 = -1.0f;
            } else {
                v76 = *(ptr_u *)v75;
                v77 = (struct s_140545fd0_33 *)VTCALL(v76, 20)(v75, 0, v76);
                if (v77 == NULL) {
                    v74 = -1.0f;
                } else {
                    v74 = v77->f0x2ac_f32;
                    if (__builtin_expect(!!(v74 >= 0.0f), 1)) {
                        if ((*(uint32_u *)&local_3bc[4] & 3) == 1) {
                            v78 = *(uint32_u *)&local_3bc[32];
                            *(float_u *)&local_2a8[24] = v74;
                            *(uint32_u *)&local_2a8[28] = v78;
                        }
                        v69 = 0;
                    }
                }
            }
        }
        v79 = sub_144e66270(*(uint32_u *)&local_3bc[8]);
        v80 = *(uint32_u *)v12;
        *(uint32_u *)&local_2a8[40] = v79;
        v81 = sub_144d9ff70(&g_149e50540, v80);
        v82 = *(float_u *)&local_3bc[36];
        *(float_u *)&local_2a8[32] = f32_fma(as_f32((uint32_t)v81), *(float_u *)&local_3bc[28] - v82, v82);
        v83 = v69 != 0;
        if (__builtin_expect(!!(v83), 0)) {
            v84 = sub_144e66270(*(uint32_u *)&local_3bc[48]);
            v85 = *(uint32_u *)v17;
            *(uint32_u *)&local_208[40] = v84;
            v86 = sub_144d9ff70(&g_149e50540, v85);
            v87 = *(float_u *)&local_3bc[76];
            *(float_u *)&local_208[32] = f32_fma(as_f32((uint32_t)v86), *(float_u *)&local_3bc[68] - v87, v87);
        } else {
            if ((*(uint32_u *)&local_3bc[44] & 3) == 1) {
                v88 = *(uint32_u *)&local_3bc[72];
                *(float_u *)&local_208[24] = v74;
                *(uint32_u *)&local_208[28] = v88;
            }
            v89 = sub_144e66270(*(uint32_u *)&local_3bc[48]);
            v90 = *(uint32_u *)v17;
            *(uint32_u *)&local_208[40] = v89;
            v91 = sub_144d9ff70(&g_149e50540, v90);
            v92 = *(float_u *)&local_3bc[76];
            v93 = *(uint32_u *)&local_3bc[84] & 3;
            *(float_u *)&local_208[32] = f32_fma(as_f32((uint32_t)v91), *(float_u *)&local_3bc[68] - v92, v92);
            if (v93 == 1) {
                v94 = *(uint32_u *)&local_3bc[112];
                *(float_u *)&local_168[24] = v74;
                *(uint32_u *)&local_168[28] = v94;
            }
        }
        v95 = sub_144e66270(*(uint32_u *)&local_3bc[88]);
        v96 = *(uint32_u *)v22;
        *(uint32_u *)&local_168[40] = v95;
        v97 = sub_144d9ff70(&g_149e50540, v96);
        v98 = *(float_u *)&local_3bc[116];
        *(float_u *)&local_168[32] = f32_fma(as_f32((uint32_t)v97), *(float_u *)&local_3bc[108] - v98, v98);
        if (!v83 && (*(uint32_u *)&local_3bc[124] & 3) == 1) {
            v99 = *(uint32_u *)&local_3bc[152];
            *(float_u *)&local_c8[24] = v74;
            *(uint32_u *)&local_c8[28] = v99;
        }
        v100 = sub_144e66270(*(uint32_u *)&local_3bc[128]);
        v101 = *(uint32_u *)v27;
        *(uint32_u *)&local_c8[40] = v100;
        v102 = sub_144d9ff70(&g_149e50540, v101);
        v103 = *(float_u *)&local_3bc[156];
        v104 = *(v256_u *)v3;
        v105 = *(v256_u *)(g_149e68a60 + v2);
        *(float_u *)&local_c8[32] = f32_fma(as_f32((uint32_t)v102), *(float_u *)&local_3bc[148] - v103, v103);
        *(v256_u *)local_318 = v104;
        *(v256_u *)&local_318[32] = v105;
        v106 = sub_144ea6020(0);
        if (__builtin_expect(!!(v106 != 0), 1)) {
            memcpy(v106 + 3408, local_318, 704);
        }
        v107 = sub_144ea6020(1);
        if (v107 != 0) {
            memcpy(v107 + 3408, local_318, 704);
        }
    }
    memcpy((void *)&g_149e6bce0 + v2, v3, 6480);
    return;
}

void sub_140546a60(struct s_140546a60_0 *a1)
{
    uint32_t v1;

    sub_140546aa0(a1);
    v1 = a1->f0x1940_32;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        sub_1452f7d80(a1); return;
    }
    if (v1 != 0) {
        return;
    }
    sub_1452f7930(a1); return;
}

void sub_140546aa0(void *a1)
{
    *(v256_u *)(a1 + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 64) = v256(0, 0, 0, 0);
    return;
}

void sub_140546af0(void *a1, struct s_140546af0_1 *a2)
{
    struct s_140546af0_32 *v1;
    struct s_140546af0_33 *v2;
    void *v3, *v5, *v7;
    struct s_140546af0_34 *v4;
    struct s_140546af0_35 *v6;
    uint128_t local_28;

    local_28 = *(uint128_t *)(a1 + 112);
    v1 = (struct s_140546af0_32 *)sub_140546cc0(&local_28);
    if (v1 != NULL) {
        a2->f0x20_64 = v1->f0x20_64;
        *(v256_u *)a2 = *(v256_u *)v1;
        sub_140546bf0(a2);
    }
    local_28 = *(uint128_t *)(a1 + 128);
    v2 = (struct s_140546af0_33 *)sub_140546cc0(&local_28);
    if (v2 != NULL) {
        v3 = (void *)a2 + 40;
        a2->f0x48_64 = v2->f0x20_64;
        *(v256_u *)v3 = *(v256_u *)v2;
        sub_140546bf0(v3);
    }
    local_28 = *(uint128_t *)(a1 + 144);
    v4 = (struct s_140546af0_34 *)sub_140546cc0(&local_28);
    if (v4 != NULL) {
        v5 = (void *)a2 + 80;
        a2->f0x70_64 = v4->f0x20_64;
        *(v256_u *)v5 = *(v256_u *)v4;
        sub_140546bf0(v5);
    }
    local_28 = *(uint128_t *)(a1 + 160);
    v6 = (struct s_140546af0_35 *)sub_140546cc0(&local_28);
    if (v6 == NULL) {
        return;
    }
    v7 = (void *)a2 + 120;
    a2->f0x98_64 = v6->f0x20_64;
    *(v256_u *)v7 = *(v256_u *)v6;
    sub_140546bf0(v7); return;
}

void sub_140546bf0(struct s_140546bf0_0 *a1)
{
    if (__builtin_expect(!!((uint32_t)sub_144e66270(*(uint32_u *)&g_149e58380) != 0), 0)) {
        a1->f0x8_32 = *(uint32_u *)&g_149e58380;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149e58364 != 0), 0)) {
        a1->f0xc_32 = *(uint32_u *)&g_149e58344;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149e58368 != 0), 0)) {
        a1->f0x10_32 = *(uint32_u *)&g_149e58348;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149e5836c != 0), 0)) {
        a1->f0x14_32 = *(uint32_u *)&g_149e5834c;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149e58370 != 0), 0)) {
        a1->f0x18_32 = *(uint32_u *)&g_149e58350;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149e58374 != 0), 0)) {
        a1->f0x1c_32 = *(uint32_u *)&g_149e58354;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149e58378 != 0), 0)) {
        a1->f0x20_32 = *(uint32_u *)&g_149e58358;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149e5837c != 0), 0)) {
        a1->f0x24_32 = *(uint32_u *)&g_149e5835c;
    }
    return;
}

void *sub_140546cc0(struct s_140546cc0_0 *a1)
{
    struct s_140546cc0_32 *v1;
    int32_t v2, v3, v4, v14, v17, v18, v20, v29;
    struct s_1450864d0_0 *v5;
    struct s_140546cc0_33 *v6, *v9;
    struct s_140546cc0_34 *v7;
    void *v8;
    struct s_144dd3550_0 *v10;
    float v11, v12, v13, v15, v16, v19;
    struct s_140546cc0_35 *v21;
    uint128_t v22, v23;
    uint64_t v24, v25;
    struct s_1450864d0_0 *v26, *v27, *v28;
    struct s_144dd3550_0 *v30;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_140546cc0_32 *)sub_145110600();
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0xdd0_32;
        if (__builtin_expect(!!((uint8_t)sub_144db0d70(v2) == 0), 0)) {
            if ((uint8_t)sub_144db0da0(v2) == 0) {
                if ((uint8_t)sub_144db0d40(v2) == 0) goto L_b4;
            }
        }
        v3 = v2 - 2;
        if (__builtin_expect(!!(v3 > 7), 1)) {
            v4 = 0xffffffff;
            goto L_b27;
        }
        switch ((uint64_t)v3) {
        case 0:
            v5 = (struct s_1450864d0_0 *)&g_149e505f0;
            break;
        case 1: case 2:
            v4 = 0xffffffff;
            goto L_b27;
        case 3:
            v5 = (struct s_1450864d0_0 *)&g_149e505c0;
            break;
        case 4:
            v5 = (struct s_1450864d0_0 *)&g_149e505d0;
            break;
        case 5:
            v5 = (struct s_1450864d0_0 *)&g_149e505e0;
            break;
        case 6:
            v5 = (struct s_1450864d0_0 *)&g_149e50600;
            break;
        case 7:
            v5 = (struct s_1450864d0_0 *)&g_149e50610;
            break;
        default:
            __unreachable();
        }
        sub_1450864d0(v5, &local_40);
        v4 = local_40;
        goto L_b27;
    }
L_b4:
    v6 = *(ptr_u *)&g_14aab8530;
    if (__builtin_expect(!!(((v6 != NULL) & *(uint8_t *)&g_14aab85a4) == 1), 0)) {
        v4 = v6->f0x7c_32;
    } else {
        if ((uint8_t)sub_1450c5b80(0, 0) == 0) {
            v7 = (struct s_140546cc0_34 *)((void * (*)(FD_ANYARGS))sub_1451123f0)(2, 0);
            if (__builtin_expect(!!(v7 == NULL), 1)) {
                v8 = NULL;
                goto L_b28;
            }
            v8 = (void *)v7->f0x10_64;
            goto L_b28;
        }
        if (*(uint64_u *)&g_14aab8500 == 0) {
            v8 = NULL;
            goto L_b28;
        }
        v9 = *(ptr_u *)&g_14aab8508;
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            v8 = NULL;
            goto L_b28;
        }
        v4 = v9->f0x7c_32;
    }
L_b27:
    v10 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(v4, &local_40);
    v8 = (void *)sub_144dd3550(v10, local_40, 173);
L_b28:
    if (v8 != NULL) {
        return v8;
    }
    sub_1450864d0(&g_149e505b0, &local_3c);
    v11 = a1->f0x4_f32;
    v12 = *(float_u *)&g_149ed84a4;
    v13 = a1->f0x0_f32;
    if (!(v11 >= v12)) {
        v14 = 0xffffffff;
    } else {
        v15 = *(float_u *)&g_149ed84b4;
        if (!(f32_fma(v15, (float)(int64_t)(uint64_t)*(uint32_u *)&g_149ed84ac, v12) > v11)) {
            v14 = 0xffffffff;
        } else {
            v14 = f32_to_i64_trunc(f32_fma(f32_round_floor(v11 * 100.0f), 0.01f, -v12) / v15);
        }
    }
    v16 = *(float_u *)&g_149ed84a0;
    v17 = *(uint32_u *)&g_149ed84a8;
    if (!(v13 >= v16)) {
        v18 = 0xffffffff;
    } else {
        v19 = *(float_u *)&g_149ed84b0;
        if (!(f32_fma(v19, (float)(int64_t)(uint64_t)v17, v16) > v13)) {
            v18 = 0xffffffff;
        } else {
            v18 = f32_to_i64_trunc(f32_fma(f32_round_floor(v13 * 100.0f), 0.01f, -v16) / v19);
        }
    }
    if (v17 > v18) {
        if (*(uint32_u *)&g_149ed84ac > v14) {
            v20 = v18 + v17 * v14;
            if (v20 != -1) {
                v21 = (struct s_140546cc0_35 *)sub_144e7a630(v20);
                if (v21 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_145254bb0)(v20,   &v22);
                    ((void (*)(FD_ANYARGS))sub_145254c00)(v20,   &v23);
                    if (__builtin_expect(!!(!(as_f32((uint32_t)v22) > 0.0f)), 0)) {
                        v24 = v21->f0x8_64;
                        if ((uint8_t)sub_144e7aff0(0, v24) == 0) {
                            v25 = sub_144e7aff0(5, v24);
                            if ((float)(int32_t)(uint32_t)(uint8_t)v25 >= *(float_u *)(g_149e50598 + ((uint64_t)*(uint8_t *)&g_149e505a4 << 2))) {
                                v26 = (struct s_1450864d0_0 *)&g_149e50640;
                                sub_1450864d0(v26, &local_3c);
                            }
                        }
                    } else if (as_f32((uint32_t)v22) >= *(float_u *)(g_149e50578 + ((uint64_t)*(uint8_t *)&g_149e50584 << 2)) && as_f32((uint32_t)v23) >= *(float_u *)(g_149e50588 + ((uint64_t)*(uint8_t *)&g_149e50594 << 2))) {
                        v27 = (struct s_1450864d0_0 *)&g_149e50620;
                        sub_1450864d0(v27, &local_3c);
                    } else {
                        v28 = (struct s_1450864d0_0 *)&g_149e50630;
                        sub_1450864d0(v28, &local_3c);
                    }
                }
            }
        }
    }
    v29 = local_3c;
    v30 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(v29, &local_40);
    return sub_144dd3550(v30, local_40, 173);
}

void sub_140547000(struct s_140547000_0 *a1)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v72;
    void *v4;
    uint64_t v18, v20, v35, v37, v52, v54, v71;
    uint8_t local_98[64];

    if (a1->f0x1944_8 != 1) {
        return;
    }
    sub_14520bce0(local_98);
    v1 = v_shuffle32x4(0, *(uint128_u *)&local_98[48], 4, 5, 2, 7);
    v2 = *(uint128_t *)local_98;
    v3 = *(uint128_t *)&local_98[16];
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)&local_98[32];
    *(v256_u *)a1 = *(v256_u *)local_98;
    v4 = (void *)a1 + 288;
    v5 = *(uint128_t *)v4;
    if (a1->f0x60_32 != 0) {
        v6 = v_fsub32x4(v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 112), 4, 5, 2, 7), v1);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v3), 0, 0, 1, 2, 7);
        v13 = v_shuffle32x4(v_fmul32x4(v11, v2), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) >= 0.0f)), 1)) {
            if (__builtin_expect(!!(!(as_f32((uint32_t)v16) >= 0.0f)), 0)) {
                if (f32_lessgreater(as_f32((uint32_t)v16), -0.5f) || f32_unordered(as_f32((uint32_t)v16), -0.5f)) {
                    v17 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    if (!(-0.5f > as_f32((uint32_t)v16))) {
                        v18 = v_shuffle32x4(insert128(v17, as_u32(as_f32((uint32_t)v17) + 0.5f), 0, 32), insert128(0x3f000000, as_u32(0.5f - as_f32((uint32_t)v17)), 0, 32), 0, 4, -1, -1);
                        v19 = insert128(0, v18, 64, 64);
                    } else {
                        v19 = v_shuffle32x4(insert128(v17, as_u32(as_f32((uint32_t)v17) + -0.5f), 0, 32), insert128(0x3fc00000, as_u32(1.5f - as_f32((uint32_t)v17)), 0, 32), 0, -1, 4, -1);
                    }
                } else {
                    v19 = u128(0x3f800000, 0x0);
                }
            } else if (f32_lessgreater(as_f32((uint32_t)v16), 0.5f) || f32_unordered(as_f32((uint32_t)v16), 0.5f)) {
                if (!(as_f32((uint32_t)v16) > 0.5f)) {
                    v20 = v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f - as_f32((uint32_t)v16)), 0, 32), insert128(v16, as_u32(as_f32((uint32_t)v16) + 0.5f), 0, 32), 0, 4, -1, -1);
                    v19 = insert128(0, v20, 64, 64);
                } else {
                    v19 = v_shuffle32x4(v_shuffle32x4(0, insert128(v16, as_u32(as_f32((uint32_t)v16) + -0.5f), 0, 32), 4, 1, 2, 3), v_shuffle32x4(0, insert128(0x3fc00000, as_u32(1.5f - as_f32((uint32_t)v16)), 0, 32), 4, 1, 2, 3), 1, 0, 5, 4);
                }
            } else {
                v19 = u128(0x3f80000000000000, 0x0);
            }
        } else if (as_f32((uint32_t)v16) >= 0.0f) {
            if (f32_lessgreater(as_f32((uint32_t)v16), 0.5f) || f32_unordered(as_f32((uint32_t)v16), 0.5f)) {
                if (as_f32((uint32_t)v16) > 0.5f) {
                    v19 = v_shuffle32x4(v_shuffle32x4(0, insert128(0x3fc00000, as_u32(1.5f - as_f32((uint32_t)v16)), 0, 32), 4, 1, 2, 3), v_shuffle32x4(0, insert128(v16, as_u32(as_f32((uint32_t)v16) + -0.5f), 0, 32), 4, 1, 2, 3), 1, 0, 5, 4);
                } else {
                    v19 = v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f - as_f32((uint32_t)v16)), 0, 32), insert128(v16, as_u32(as_f32((uint32_t)v16) + 0.5f), 0, 32), 0, 4, -1, -1);
                }
            } else {
                v19 = 0x3f80000000000000;
            }
        } else if (f32_lessgreater(as_f32((uint32_t)v16), -0.5f) || f32_unordered(as_f32((uint32_t)v16), -0.5f)) {
            v21 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (__builtin_expect(!!(-0.5f > as_f32((uint32_t)v16)), 0)) {
                v19 = v_shuffle32x4(insert128(0x3fc00000, as_u32(1.5f - as_f32((uint32_t)v21)), 0, 32), insert128(v21, as_u32(as_f32((uint32_t)v21) + -0.5f), 0, 32), 0, -1, 4, -1);
            } else {
                v19 = v_shuffle32x4(insert128(v21, as_u32(as_f32((uint32_t)v21) + 0.5f), 0, 32), insert128(0x3f000000, as_u32(0.5f - as_f32((uint32_t)v21)), 0, 32), 0, 4, -1, -1);
            }
        } else {
            v19 = 0x3f800000;
        }
        v22 = v_fadd32x4(v5, v19);
        v5 = v_fcmp_uge32x4(v22, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22);
        *(uint128_t *)v4 = v5;
    }
    if (a1->f0x64_32 != 0) {
        v23 = v_fsub32x4(v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 128), 4, 5, 2, 7), v1);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v28 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v3), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v_fmul32x4(v28, v2), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) >= 0.0f)), 1)) {
            if (__builtin_expect(!!(!(as_f32((uint32_t)v33) >= 0.0f)), 1)) {
                if (f32_lessgreater(as_f32((uint32_t)v33), -0.5f) || f32_unordered(as_f32((uint32_t)v33), -0.5f)) {
                    v34 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    if (__builtin_expect(!!(!(-0.5f > as_f32((uint32_t)v33))), 0)) {
                        v35 = v_shuffle32x4(insert128(v34, as_u32(as_f32((uint32_t)v34) + 0.5f), 0, 32), insert128(0x3f000000, as_u32(0.5f - as_f32((uint32_t)v34)), 0, 32), 0, 4, -1, -1);
                        v36 = insert128(0, v35, 64, 64);
                    } else {
                        v36 = v_shuffle32x4(insert128(v34, as_u32(as_f32((uint32_t)v34) + -0.5f), 0, 32), insert128(0x3fc00000, as_u32(1.5f - as_f32((uint32_t)v34)), 0, 32), 0, -1, 4, -1);
                    }
                } else {
                    v36 = u128(0x3f800000, 0x0);
                }
            } else if (f32_lessgreater(as_f32((uint32_t)v33), 0.5f) || f32_unordered(as_f32((uint32_t)v33), 0.5f)) {
                if (!(as_f32((uint32_t)v33) > 0.5f)) {
                    v37 = v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f - as_f32((uint32_t)v33)), 0, 32), insert128(v33, as_u32(as_f32((uint32_t)v33) + 0.5f), 0, 32), 0, 4, -1, -1);
                    v36 = insert128(0, v37, 64, 64);
                } else {
                    v36 = v_shuffle32x4(v_shuffle32x4(0, insert128(v33, as_u32(as_f32((uint32_t)v33) + -0.5f), 0, 32), 4, 1, 2, 3), v_shuffle32x4(0, insert128(0x3fc00000, as_u32(1.5f - as_f32((uint32_t)v33)), 0, 32), 4, 1, 2, 3), 1, 0, 5, 4);
                }
            } else {
                v36 = u128(0x3f80000000000000, 0x0);
            }
        } else if (as_f32((uint32_t)v33) >= 0.0f) {
            if (f32_lessgreater(as_f32((uint32_t)v33), 0.5f) || f32_unordered(as_f32((uint32_t)v33), 0.5f)) {
                if (as_f32((uint32_t)v33) > 0.5f) {
                    v36 = v_shuffle32x4(v_shuffle32x4(0, insert128(0x3fc00000, as_u32(1.5f - as_f32((uint32_t)v33)), 0, 32), 4, 1, 2, 3), v_shuffle32x4(0, insert128(v33, as_u32(as_f32((uint32_t)v33) + -0.5f), 0, 32), 4, 1, 2, 3), 1, 0, 5, 4);
                } else {
                    v36 = v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f - as_f32((uint32_t)v33)), 0, 32), insert128(v33, as_u32(as_f32((uint32_t)v33) + 0.5f), 0, 32), 0, 4, -1, -1);
                }
            } else {
                v36 = 0x3f80000000000000;
            }
        } else if (f32_lessgreater(as_f32((uint32_t)v33), -0.5f) || f32_unordered(as_f32((uint32_t)v33), -0.5f)) {
            v38 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (__builtin_expect(!!(-0.5f > as_f32((uint32_t)v33)), 0)) {
                v36 = v_shuffle32x4(insert128(0x3fc00000, as_u32(1.5f - as_f32((uint32_t)v38)), 0, 32), insert128(v38, as_u32(as_f32((uint32_t)v38) + -0.5f), 0, 32), 0, -1, 4, -1);
            } else {
                v36 = v_shuffle32x4(insert128(v38, as_u32(as_f32((uint32_t)v38) + 0.5f), 0, 32), insert128(0x3f000000, as_u32(0.5f - as_f32((uint32_t)v38)), 0, 32), 0, 4, -1, -1);
            }
        } else {
            v36 = 0x3f800000;
        }
        v39 = v_fadd32x4(v5, v36);
        v5 = v_fcmp_uge32x4(v39, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39);
        *(uint128_t *)v4 = v5;
    }
    if (a1->f0x68_32 != 0) {
        v40 = v_fsub32x4(v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 144), 4, 5, 2, 7), v1);
        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = rsqrtps(v43);
        v45 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
        v46 = v_shuffle32x4(v_fmul32x4(v45, v3), 0, 0, 1, 2, 7);
        v47 = v_shuffle32x4(v_fmul32x4(v45, v2), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) >= 0.0f)), 1)) {
            if (__builtin_expect(!!(!(as_f32((uint32_t)v50) >= 0.0f)), 0)) {
                if (f32_lessgreater(as_f32((uint32_t)v50), -0.5f) || f32_unordered(as_f32((uint32_t)v50), -0.5f)) {
                    v51 = v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    if (!(-0.5f > as_f32((uint32_t)v50))) {
                        v52 = v_shuffle32x4(insert128(v51, as_u32(as_f32((uint32_t)v51) + 0.5f), 0, 32), insert128(0x3f000000, as_u32(0.5f - as_f32((uint32_t)v51)), 0, 32), 0, 4, -1, -1);
                        v53 = insert128(0, v52, 64, 64);
                    } else {
                        v53 = v_shuffle32x4(insert128(v51, as_u32(as_f32((uint32_t)v51) + -0.5f), 0, 32), insert128(0x3fc00000, as_u32(1.5f - as_f32((uint32_t)v51)), 0, 32), 0, -1, 4, -1);
                    }
                } else {
                    v53 = u128(0x3f800000, 0x0);
                }
            } else if (f32_lessgreater(as_f32((uint32_t)v50), 0.5f) || f32_unordered(as_f32((uint32_t)v50), 0.5f)) {
                if (!(as_f32((uint32_t)v50) > 0.5f)) {
                    v54 = v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f - as_f32((uint32_t)v50)), 0, 32), insert128(v50, as_u32(as_f32((uint32_t)v50) + 0.5f), 0, 32), 0, 4, -1, -1);
                    v53 = insert128(0, v54, 64, 64);
                } else {
                    v53 = v_shuffle32x4(v_shuffle32x4(0, insert128(v50, as_u32(as_f32((uint32_t)v50) + -0.5f), 0, 32), 4, 1, 2, 3), v_shuffle32x4(0, insert128(0x3fc00000, as_u32(1.5f - as_f32((uint32_t)v50)), 0, 32), 4, 1, 2, 3), 1, 0, 5, 4);
                }
            } else {
                v53 = u128(0x3f80000000000000, 0x0);
            }
        } else if (as_f32((uint32_t)v50) >= 0.0f) {
            if (f32_lessgreater(as_f32((uint32_t)v50), 0.5f) || f32_unordered(as_f32((uint32_t)v50), 0.5f)) {
                if (as_f32((uint32_t)v50) > 0.5f) {
                    v53 = v_shuffle32x4(v_shuffle32x4(0, insert128(0x3fc00000, as_u32(1.5f - as_f32((uint32_t)v50)), 0, 32), 4, 1, 2, 3), v_shuffle32x4(0, insert128(v50, as_u32(as_f32((uint32_t)v50) + -0.5f), 0, 32), 4, 1, 2, 3), 1, 0, 5, 4);
                } else {
                    v53 = v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f - as_f32((uint32_t)v50)), 0, 32), insert128(v50, as_u32(as_f32((uint32_t)v50) + 0.5f), 0, 32), 0, 4, -1, -1);
                }
            } else {
                v53 = 0x3f80000000000000;
            }
        } else if (f32_lessgreater(as_f32((uint32_t)v50), -0.5f) || f32_unordered(as_f32((uint32_t)v50), -0.5f)) {
            v55 = v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (__builtin_expect(!!(-0.5f > as_f32((uint32_t)v50)), 0)) {
                v53 = v_shuffle32x4(insert128(0x3fc00000, as_u32(1.5f - as_f32((uint32_t)v55)), 0, 32), insert128(v55, as_u32(as_f32((uint32_t)v55) + -0.5f), 0, 32), 0, -1, 4, -1);
            } else {
                v53 = v_shuffle32x4(insert128(v55, as_u32(as_f32((uint32_t)v55) + 0.5f), 0, 32), insert128(0x3f000000, as_u32(0.5f - as_f32((uint32_t)v55)), 0, 32), 0, 4, -1, -1);
            }
        } else {
            v53 = 0x3f800000;
        }
        v56 = v_fadd32x4(v5, v53);
        v5 = v_fcmp_uge32x4(v56, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v56);
        *(uint128_t *)v4 = v5;
    }
    if (a1->f0x6c_32 == 0) {
        return;
    }
    v57 = v_fsub32x4(v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 160), 4, 5, 2, 7), v1);
    v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = rsqrtps(v60);
    v62 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57);
    v63 = v_shuffle32x4(v_fmul32x4(v62, v3), 0, 0, 1, 2, 7);
    v64 = v_shuffle32x4(v_fmul32x4(v62, v2), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) >= 0.0f)) {
        if (!(as_f32((uint32_t)v67) >= 0.0f)) {
            if (!f32_lessgreater(as_f32((uint32_t)v67), -0.5f) && !f32_unordered(as_f32((uint32_t)v67), -0.5f)) {
                v68 = u128(0x3f800000, 0x0);
                v69 = v_fadd32x4(v5, v68);
                *(uint128_t *)v4 = v_fcmp_uge32x4(v69, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69);
                return;
            }
            v70 = v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (-0.5f > as_f32((uint32_t)v67)) {
                v68 = v_shuffle32x4(insert128(v70, as_u32(as_f32((uint32_t)v70) + -0.5f), 0, 32), insert128(0x3fc00000, as_u32(1.5f - as_f32((uint32_t)v70)), 0, 32), 0, -1, 4, -1);
                v69 = v_fadd32x4(v5, v68);
                *(uint128_t *)v4 = v_fcmp_uge32x4(v69, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69);
                return;
            }
            v71 = v_shuffle32x4(insert128(v70, as_u32(as_f32((uint32_t)v70) + 0.5f), 0, 32), insert128(0x3f000000, as_u32(0.5f - as_f32((uint32_t)v70)), 0, 32), 0, 4, -1, -1);
        } else {
            if (!f32_lessgreater(as_f32((uint32_t)v67), 0.5f) && !f32_unordered(as_f32((uint32_t)v67), 0.5f)) {
                v68 = u128(0x3f80000000000000, 0x0);
                v69 = v_fadd32x4(v5, v68);
                *(uint128_t *)v4 = v_fcmp_uge32x4(v69, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69);
                return;
            }
            if (as_f32((uint32_t)v67) > 0.5f) {
                v68 = v_shuffle32x4(v_shuffle32x4(0, insert128(v67, as_u32(as_f32((uint32_t)v67) + -0.5f), 0, 32), 4, 1, 2, 3), v_shuffle32x4(0, insert128(0x3fc00000, as_u32(1.5f - as_f32((uint32_t)v67)), 0, 32), 4, 1, 2, 3), 1, 0, 5, 4);
                v69 = v_fadd32x4(v5, v68);
                *(uint128_t *)v4 = v_fcmp_uge32x4(v69, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69);
                return;
            }
            v71 = v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f - as_f32((uint32_t)v67)), 0, 32), insert128(v67, as_u32(as_f32((uint32_t)v67) + 0.5f), 0, 32), 0, 4, -1, -1);
        }
        v68 = insert128(0, v71, 64, 64);
    } else if (as_f32((uint32_t)v67) >= 0.0f) {
        if (f32_lessgreater(as_f32((uint32_t)v67), 0.5f) || f32_unordered(as_f32((uint32_t)v67), 0.5f)) {
            if (as_f32((uint32_t)v67) > 0.5f) {
                v68 = v_shuffle32x4(v_shuffle32x4(0, insert128(0x3fc00000, as_u32(1.5f - as_f32((uint32_t)v67)), 0, 32), 4, 1, 2, 3), v_shuffle32x4(0, insert128(v67, as_u32(as_f32((uint32_t)v67) + -0.5f), 0, 32), 4, 1, 2, 3), 1, 0, 5, 4);
            } else {
                v68 = v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f - as_f32((uint32_t)v67)), 0, 32), insert128(v67, as_u32(as_f32((uint32_t)v67) + 0.5f), 0, 32), 0, 4, -1, -1);
            }
        } else {
            v68 = 0x3f80000000000000;
        }
    } else if (f32_lessgreater(as_f32((uint32_t)v67), -0.5f) || f32_unordered(as_f32((uint32_t)v67), -0.5f)) {
        v72 = v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (-0.5f > as_f32((uint32_t)v67)) {
            v68 = v_shuffle32x4(insert128(0x3fc00000, as_u32(1.5f - as_f32((uint32_t)v72)), 0, 32), insert128(v72, as_u32(as_f32((uint32_t)v72) + -0.5f), 0, 32), 0, -1, 4, -1);
        } else {
            v68 = v_shuffle32x4(insert128(v72, as_u32(as_f32((uint32_t)v72) + 0.5f), 0, 32), insert128(0x3f000000, as_u32(0.5f - as_f32((uint32_t)v72)), 0, 32), 0, 4, -1, -1);
        }
    } else {
        v68 = 0x3f800000;
    }
    v69 = v_fadd32x4(v5, v68);
    *(uint128_t *)v4 = v_fcmp_uge32x4(v69, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c8a320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/frontend/frontend_14078ac80.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"
#include "americas/src/sub_story/game/script/script_141f9a270.h"
#include "americas/src/sub_story/game/control/control_1426b14e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"

int32_t sub_141c8a320(struct s_141c8a320_0 *a1, struct s_141c8a320_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint8_t v2;
    struct s_141c8a320_32 *v3;
    uint64_t v4, v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x4_32 != 0) {
        return v1;
    }
    if ((a1->f0xdd7_8 & 1) != 0) {
        return v1;
    }
    v2 = a1->f0xdd5_8;
    if (v2 > 2) {
        a1->f0xdd8_8 = 0;
        return 0;
    }
    v3 = (void *)a1 + (uint64_t)v2 * 400 + 2312;
    v4 = v2;
    for (;;) {
        if ((uint8_t)sub_140b1d310(v3->f0x188_32) != 0) break;
        v5 = v4 + 1;
        a1->f0xdd5_8 = v5;
        if (v4 == 2) {
            a1->f0xdd8_8 = 0;
            return 0;
        }
        v3 = (void *)v3 + 400;
        v4 = v5;
    }
    a1->f0xdd5_8 = (uint8_t)v4 + 1;
    sub_141c8a420(a1, a2->f0x8_64, v3);
    if (a1->f0x4_32 != 0) {
        sub_141c8a400(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1976), a2);
    }
    if (a1->f0xdd5_8 < 3) {
        return v1;
    }
    a1->f0xdd8_8 = 0;
    return 0;
}

void sub_141c8a400(struct s_140054d50_0 *a1, void *a2)
{
    struct s_141c8a400_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499aac80;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}

void sub_141c8a420(struct s_141c8a420_0 *a1, void *a2, struct s_141c8a420_2 *a3)
{
    struct s_141c8a420_32 *v1;
    uint64_t v2, v29, v64, v65, v66, v67, v69, v76, v78;
    void *v3, *v4, *v32, *v49, *v50, *v51, *v52, *v54, *v55, *v59, *v62, *v63, *v71, *v74;
    uint128_t v5, v6, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v73;
    struct s_141c8a420_33 *v7;
    float v12, v31;
    struct s_141c8a420_34 *v19;
    uint32_t v46, v48, v53, v79;
    uint8_t v47;
    v256_t v56, v57, v58, v60, v61;
    uint16_t v68;
    struct s_141c8a420_39 *v70, *v72;
    struct s_141c8a420_37 *v75;
    struct s_141c8a420_38 *v77;
    uint64_t local_ed0;
    uint64_t local_ec8;
    uint64_t local_ec0;
    uint64_t local_eb8;
    uint64_t local_eb0;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[40];
    uint8_t local_e00[1024];
    uint8_t local_a00[80];
    uint8_t local_988[400];
    uint8_t local_7f8[572];
    uint8_t local_5b8[40];
    uint8_t local_590[1024];
    uint8_t local_190[120];
    uint8_t local_118[80];

    v1 = *(ptr_u *)&g_14a9ec958;
    v2 = (a3->f0x188_32 & 0x1ffff) * v1->f0x8_32;
    v3 = (void *)v1->f0x0_64;
    local_ed0 = (uint64_t)v3;
    v4 = v3 + v2;
    v5 = *(uint128_t *)(v4 + 96);
    v6 = *(uint128_t *)(v4 + 112);
    v7 = *(ptr_u *)(v4 + 224);
    v8 = *(uint128_t *)(v4 + 64);
    v9 = *(uint128_t *)(v4 + 80);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v6);
    v12 = f32_min_x86(v7->f0xc_f32, 50.0f);
    v13 = *(uint128_t *)((void *)v7 + 32);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (as_f32((uint32_t)v16) > 1.0f) {
        v17 = rsqrtps(v16);
        v13 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    }
    v18 = (uint32_t)v13;
    v19 = (struct s_141c8a420_34 *)v7->f0x50_64;
    local_ed0 = local_ed0 + v2;
    v20 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v5, v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v9, v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v8)));
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fcmp_olt32x4(0, v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
    v26 = v_fmuladd32x4(v25, v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v11);
    v27 = tanf(v19->f0x4_f32 * 0.017453292f);
    if (0.9f > as_f32((uint32_t)v25 & 0x7fffffff)) {
        v28 = 0x3f800000;
    } else {
        v28 = 0x3f80000000000000;
    }
    v29 = local_ed0;
    local_e38 = v26;
    local_e48 = v11;
    sub_141f9a270(a2, v29, &local_e48, &local_e38, a3);
    if (a3->f0x4_32 == 0) {
        return;
    }
    if (a3->f0x18d_8 == 0) {
        return;
    }
    v30 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v31 = v12 * as_f32((uint32_t)v27);
    v32 = (void *)a1 + 8;
    local_ec8 = (uint64_t)a3;
    local_eb0 = (uint64_t)local_a00;
    v33 = v_fneg32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7));
    v34 = v_fmuladd32x4(v33, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v30));
    local_eb8 = (uint64_t)local_190;
    local_ec0 = (uint64_t)local_118;
    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    v39 = v_fcmp_olt32x4(0, v37) & v_fmul32x4(v34, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38));
    v40 = v_fmuladd32x4(v33, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v30));
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = v_fcmp_olt32x4(0, v43) & v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44));
    v46 = 0;
    do {
        local_e68 = v26;
        v47 = a1->f0xa95_8;
        local_e78 = v39;
        local_e88 = v45;
        sub_1426b14e0(v47, &local_e58, v46, &local_e68, &local_e78, &local_e88, v31);
        v48 = a1->f0x4_32;
        a1->f0x4_32 = v48 + 1;
        v49 = v32 + (uint64_t)v48 * 48;
        *(uint128_u *)v49 = 0;
        *(uint64_u *)(v49 + 16) = 0;
        v50 = v49 + 24;
        *(uint64_u *)v50 = 0x1ffffffff;
        v51 = v49 + 32;
        *(uint32_u *)v51 = 0;
        v52 = v49 + 36;
        *(uint8_t *)v52 = 0;
        *(uint8_t *)(v49 + 40) = a3->f0x18c_8;
        *(uint32_u *)&local_988[368] = 0;
        *(uint128_u *)&local_988[376] = 0;
        *(ptr_u *)&local_988[392] = local_7f8;
        *(uint32_u *)&local_988[384] = 6;
        *(uint64_u *)&local_7f8[48] = 128;
        *(uint32_u *)&local_7f8[568] = 0;
        sub_1451ae520(local_5b8);
        if (*(uint8_t *)(*(uint64_u *)local_5b8 + 30) != 3) {
            memcpy(local_e28, local_5b8, 1264);
        } else {
            v53 = *(uint32_u *)&local_5b8[36];
            *(v256_u *)local_e28 = *(v256_u *)local_5b8;
            *(uint64_u *)&local_e28[32] = 256;
            if (v53 != 0) {
                if (v53 >= 257) {
                    *(uint32_u *)&local_e28[32] = v53;
                }
                memcpy(local_e00, local_590, (uint64_t)v53 << 2);
                *(uint32_u *)&local_e28[36] = v53;
            }
            v54 = (void *)local_eb8;
            v55 = (void *)local_ec0;
            a3 = (struct s_141c8a420_2 *)local_ec8;
            v56 = *(v256_u *)v54;
            v57 = *(v256_u *)(v54 + 32);
            v58 = *(v256_u *)(v54 + 64);
            v59 = (void *)local_eb0;
            *(v256_u *)(v59 + 77) = *(v256_u *)(v54 + 77);
            *(v256_u *)(v59 + 64) = v58;
            *(v256_u *)(v59 + 32) = v57;
            *(v256_u *)v59 = v56;
            v60 = *(v256_u *)v55;
            v61 = *(v256_u *)(v55 + 32);
            *(v256_u *)&local_988[48] = *(v256_u *)(v55 + 48);
            *(v256_u *)&local_988[32] = v61;
            *(v256_u *)local_988 = v60;
        }
        *(ptr_u *)local_e28 = local_988;
        *(ptr_u *)&local_988[376] = v49;
        if (*(uint32_u *)v51 == 3) {
            sub_144e71130(*(uint32_u *)v50);
            *(uint16_u *)(v49 + 30) = 0;
            *(uint32_u *)v51 = 0;
            v62 = *(ptr_u *)v49;
            if (v62 == NULL) goto L_b27;
            v63 = v49 + 28;
            memset(v62, 0, (uint32_t)*(uint16_u *)v63 << 6);
            if (*(uint16_u *)v63 != 0) {
                v64 = 0;
                v65 = 42;
                do {
                    v64 = v64 + 1;
                    v66 = *(uint64_u *)v49 + v65;
                    *(uint64_u *)(v66 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v66 = 0;
                    *(uint16_u *)(v66 - 2) = 0xffff;
                    v65 = v65 + 64;
                } while (v64 < *(uint16_u *)v63);
            }
        }
        v67 = *(uint64_u *)v49;
        if (v67 == 0) {
        L_b27:
            sub_144ec6720();
            v68 = *(uint16_u *)(v49 + 28);
            v69 = (uint32_t)v68 << 6;
            v70 = (struct s_141c8a420_39 *)sub_144f97130(v69);
            if (v68 != 0 && v70 != NULL) {
                v71 = (void *)v70 + v69;
                v72 = v70;
                do {
                    *(v256_u *)((void *)v72 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v72 = v256(0, 0, 0, 0);
                    v72->f0x20_64 = 0xffffffff00000000;
                    v72->f0x28_16 = 0xffff;
                    v72 = (void *)v72 + 64;
                } while (v72 != v71);
            }
            *(ptr_u *)v49 = v70;
            sub_144ec6670();
            *(uint8_t *)v52 = 1;
            v67 = *(uint64_u *)v49;
            a3 = (struct s_141c8a420_2 *)local_ec8;
        }
        sub_144f65500(*(uint64_u *)local_e28, v67, *(uint16_u *)(v49 + 28), 0);
        *(ptr_u *)(*(uint64_u *)local_e28 + 16) = v49;
        v73 = local_e58;
        v74 = (void *)sub_144febb80(local_e28);
        local_ea8 = v73;
        local_e98 = v11;
        ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v74, &local_e98, &local_ea8, 0);
        *(uint64_u *)&local_a00[72] = 0xc112b44;
        *(uint32_u *)&local_7f8[568] = 2;
        v75 = *(ptr_u *)local_e28;
        v75->f0x1f_8 = v75->f0x1f_8 & 0xfc;
        v76 = sub_1452b3730(2);
        v77 = (struct s_141c8a420_38 *)local_ed0;
        v75->f0x8_64 = v76;
        sub_144f64030(local_e28, v77->f0xe8_64, 0);
        sub_1400d0610(local_e28, 1);
        *(uint64_u *)&local_7f8[48] = 128;
        *(uint32_u *)&local_988[388] = 0;
        v78 = *(uint64_u *)&local_988[392];
        if ((uint64_t)local_7f8 != v78 && v78 != 0) {
            sub_144d9c130(v78);
        }
        *(uint32_u *)&local_988[384] = 6;
        *(uint64_u *)&local_988[392] = 0;
        sub_144f67c80(local_e28);
        v79 = v46 + 1;
        v46 = v79;
    } while (v46 < a3->f0x18d_8);
    return;
}

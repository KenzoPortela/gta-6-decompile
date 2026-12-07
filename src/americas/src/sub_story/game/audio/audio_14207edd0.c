#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14207edd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_1400c2e10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e9fd0.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/audio/audio_14115c8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141407d00.h"
#include "americas/src/sub_story/game/physics/physics_143ba25b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_14207edd0(struct class_146530210 *a1, struct s_14207edd0_1 *a2, int32_t a3, struct s_141407d00_2 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v10, v11, v13;
    uint64_t v2, v6, v14, v31, v32, v35, v42, v43, v57, v60, v71, v72, v73;
    v256_t v3, v4, v5, v7, v8, v15, v16, v17, v18, v19, v20, v45, v47, v49, v67, v68, v69;
    struct s_14207edd0_33 *v9;
    void *v12, *v26, *v27, *v28, *v37, *v40, *v44, *v46, *v48, *v50, *v51, *v62, *v66, *v70;
    uint128_t v21, v22, v23, v24, v25, v29, v39, v52, v53, v54, v55, v64;
    bool v30;
    int64_t v33, v58;
    uint16_t v34, v59;
    struct s_14207edd0_38 *v36, *v38;
    struct s_14207edd0_36 *v41;
    struct s_144f65500_0 *v56;
    struct s_14207edd0_39 *v61, *v63;
    uint8_t v65;
    uint8_t local_1788[209];
    uint8_t local_16a8[40];
    uint8_t local_1680[1133];
    uint8_t local_1208[40];
    uint8_t local_11d8[352];
    uint8_t local_1078[572];
    uint8_t local_e38[40];
    uint8_t local_e10[1256];
    uint8_t local_928[40];
    uint8_t local_900[1133];
    uint8_t local_488[400];
    uint8_t local_2f8[572];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    if (a3 < 2) {
        return 0;
    }
    *(uint32_u *)&local_11d8[320] = 0;
    *(uint128_u *)&local_11d8[328] = 0;
    *(ptr_u *)&local_11d8[344] = local_1078;
    *(uint32_u *)&local_11d8[336] = 6;
    *(uint64_u *)&local_1078[48] = 128;
    *(uint32_u *)&local_1078[568] = 0;
    sub_14115f7c0(local_928);
    if (*(uint8_t *)(*(uint64_u *)local_928 + 30) != 3) {
        memcpy(local_16a8, local_928, 1424);
    } else {
        v1 = *(uint32_u *)&local_928[36];
        *(v256_u *)local_16a8 = *(v256_u *)local_928;
        *(uint64_u *)&local_16a8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_16a8[32] = v1;
            }
            memcpy(local_1680, local_900, v2);
            *(uint32_u *)&local_16a8[36] = v1;
        }
        v3 = *(v256_u *)&local_900[1024];
        v4 = *(v256_u *)&local_900[1101];
        v5 = *(v256_u *)&local_900[1088];
        v6 = *(uint64_u *)&local_488[32];
        *(v256_u *)&local_1680[1056] = *(v256_u *)&local_900[1056];
        v7 = *(v256_u *)local_488;
        *(v256_u *)&local_1680[1101] = v4;
        *(v256_u *)&local_1680[1088] = v5;
        *(v256_u *)&local_1680[1024] = v3;
        *(uint64_u *)&local_1208[32] = v6;
        *(v256_u *)local_1208 = v7;
        memcpy(local_11d8, &local_488[48], 144);
        v8 = *(v256_u *)&local_488[204];
        *(v256_u *)&local_11d8[144] = *(v256_u *)&local_488[192];
        *(v256_u *)&local_11d8[156] = v8;
    }
    *(ptr_u *)local_16a8 = local_1208;
    sub_1400e9fd0(local_488);
    if (a8 == 1) {
        sub_143ba25b0(sub_144febb80(local_16a8));
    } else {
        __chkstk();
        v9 = (struct s_14207edd0_33 *)sub_144febb80(local_16a8);
        *(uint128_t *)local_1788 = 0;
        *(uint128_u *)&local_1788[10] = 0;
        *(v256_u *)&local_1788[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1788[65] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_1788[30] = 6;
        *(uint128_t *)&local_1788[112] = 0;
        *(uint128_u *)&local_1788[122] = 0;
        *(v256_u *)&local_1788[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1788[177] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_1788[142] = 6;
        v9->f0xd0_32 = 6;
        v9->f0xc8_32 = 112;
        v9->f0xc0_64 = (uint64_t)local_1788;
        v9->f0xe9_8 = 2;
        v9->f0xd8_64 = 0;
        v9->f0xe0_32 = 0;
    }
    v10 = a7;
    v11 = a6;
    v12 = (void *)a5;
    sub_141407d00(a1, local_16a8, a4, 0x80044192184);
    *(uint32_u *)&local_488[368] = 0;
    *(uint128_u *)&local_488[376] = 0;
    *(ptr_u *)&local_488[392] = local_2f8;
    *(uint32_u *)&local_488[384] = 6;
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_2f8[568] = 0;
    sub_144f63ee0(local_e38);
    if (*(uint8_t *)(*(uint64_u *)local_e38 + 30) != 3) {
        memcpy(local_928, local_e38, 1296);
    } else {
        v13 = *(uint32_u *)&local_e38[36];
        *(v256_u *)local_928 = *(v256_u *)local_e38;
        *(uint64_u *)&local_928[32] = 256;
        if (v13 != 0) {
            v14 = (uint64_t)v13 << 2;
            if (v13 >= 257) {
                *(uint32_u *)&local_928[32] = v13;
            }
            memcpy(local_900, local_e10, v14);
            *(uint32_u *)&local_928[36] = v13;
        }
        v15 = *(v256_u *)&local_e10[1056];
        v16 = *(v256_u *)&local_e10[1088];
        v17 = *(v256_u *)&local_e10[1024];
        *(v256_u *)&local_900[1101] = *(v256_u *)&local_e10[1101];
        *(v256_u *)&local_900[1088] = v16;
        *(v256_u *)&local_900[1056] = v15;
        v18 = *(v256_u *)&local_e10[1144];
        v19 = *(v256_u *)&local_e10[1176];
        *(v256_u *)&local_900[1024] = v17;
        *(v256_u *)local_488 = v18;
        *(v256_u *)&local_488[32] = v19;
        v20 = *(v256_u *)&local_e10[1224];
        *(v256_u *)&local_488[64] = *(v256_u *)&local_e10[1208];
        *(v256_u *)&local_488[80] = v20;
    }
    v21 = v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0);
    v22 = v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0);
    *(ptr_u *)local_928 = local_488;
    v23 = a1->f0x70_32;
    v24 = a1->f0x74_32;
    v25 = a1->f0x28_32;
    v26 = v12 + 48;
    v27 = v12 + 16;
    v28 = v12 + 32;
    v29 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0)), *(uint128_u *)v28, v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)v27, v_fmuladd32x4(*(uint128_t *)v12, v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)v26)));
    *(ptr_u *)&local_488[376] = a2;
    v30 = a2 == NULL;
    if (v30) {
        v31 = (uint64_t)local_488;
        v32 = 0;
        v33 = 0;
    } else {
        if (a2->f0x20_32 == 3) {
            sub_144e710b0(a2);
        }
        v32 = a2->f0x0_64;
        if (v32 == 0) {
            sub_144ec6720();
            v34 = a2->f0x1c_16;
            v35 = (uint32_t)v34 << 6;
            v36 = (struct s_14207edd0_38 *)sub_144f97130(v35);
            if (v34 != 0 && v36 != NULL) {
                v37 = (void *)v36 + v35;
                v38 = v36;
                do {
                    *(v256_u *)((void *)v38 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v38 = v256(0, 0, 0, 0);
                    v38->f0x20_64 = 0xffffffff00000000;
                    v38->f0x28_16 = 0xffff;
                    v38 = (void *)v38 + 64;
                } while (v38 != v37);
            }
            a2->f0x0_64 = (uint64_t)v36;
            sub_144ec6670();
            a2->f0x24_8 = 1;
            v32 = a2->f0x0_64;
        }
        v31 = *(uint64_u *)local_928;
        v33 = a2->f0x1c_16;
    }
    sub_144f65500(v31, v32, v33, 0);
    *(ptr_u *)(*(uint64_u *)local_928 + 16) = a2;
    v39 = a1->f0x2c_32;
    v40 = (void *)sub_144febb80(local_928);
    *(uint128_t *)local_e38 = v_fmuladd32x4(v_fneg32x4(v22), u128(0x80000000bf800000, 0x8000000080000000), v29);
    local_b8 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    *(uint128_t *)&local_e38[16] = v_fmuladd32x4(v21, u128(0x80000000bf800000, 0x8000000080000000), v29);
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v40, local_e38, &local_b8, 0);
    v41 = (struct s_14207edd0_36 *)sub_144febb80(local_16a8);
    v42 = sub_14010a570(local_928);
    v43 = v41->f0xe8_8;
    v44 = (void *)v41->f0xc0_64;
    v41->f0xe8_8 = v43 + 1;
    v45 = *(v256_u *)v42;
    v46 = (void *)(v42 + 32);
    v47 = *(v256_u *)v46;
    v48 = (void *)(v42 + 64);
    v49 = *(v256_u *)v48;
    v50 = (void *)(v42 + 80);
    v51 = v44 + v43 * 112;
    *(v256_u *)(v51 + 80) = *(v256_u *)v50;
    *(v256_u *)(v51 + 64) = v49;
    *(v256_u *)(v51 + 32) = v47;
    *(v256_u *)v51 = v45;
    if (*(uint8_t *)&local_900[1126] == 1 && v41->f0xe0_32 != 0) {
        *(uint128_u *)(v41->f0xd8_64 + ((uint64_t)((uint32_t)v41->f0xe8_8 - 1) << 4)) = *(uint128_u *)&local_900[1032];
    }
    v52 = a1->f0x80_32;
    v53 = a1->f0x84_32;
    v54 = a1->f0x28_32;
    v55 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0)), *(uint128_u *)v28, v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)v27, v_fmuladd32x4(*(uint128_t *)v12, v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)v26)));
    *(ptr_u *)&local_488[376] = (void *)a2 + 40;
    if (v30) {
        v56 = *(ptr_u *)local_928;
        v57 = 0;
        v58 = 0;
    } else {
        if (a2->f0x48_32 == 3) {
            sub_144e710b0((void *)a2 + 40);
        }
        v57 = a2->f0x28_64;
        if (v57 == 0) {
            sub_144ec6720();
            v59 = a2->f0x44_16;
            v60 = (uint32_t)v59 << 6;
            v61 = (struct s_14207edd0_39 *)sub_144f97130(v60);
            if (v59 != 0 && v61 != NULL) {
                v62 = (void *)v61 + v60;
                v63 = v61;
                do {
                    *(v256_u *)((void *)v63 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v63 = v256(0, 0, 0, 0);
                    v63->f0x20_64 = 0xffffffff00000000;
                    v63->f0x28_16 = 0xffff;
                    v63 = (void *)v63 + 64;
                } while (v63 != v62);
            }
            a2->f0x28_64 = (uint64_t)v61;
            sub_144ec6670();
            a2->f0x4c_8 = 1;
            v57 = a2->f0x28_64;
        }
        v56 = *(ptr_u *)local_928;
        v58 = a2->f0x44_16;
    }
    sub_144f65500(v56, v57, v58, 0);
    *(ptr_u *)(*(uint64_u *)local_928 + 16) = (void *)a2 + 40;
    v64 = a1->f0x2c_32;
    *(uint128_t *)local_e38 = v_fmuladd32x4(u128(0x3f800000, 0x0), v22, v55);
    *(uint128_t *)&local_e38[16] = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v21, v55);
    local_b8 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v40, local_e38, &local_b8, 0);
    v65 = v41->f0xe8_8;
    v66 = (void *)v41->f0xc0_64;
    v41->f0xe8_8 = v65 + 1;
    v67 = *(v256_u *)v42;
    v68 = *(v256_u *)v46;
    v69 = *(v256_u *)v48;
    v70 = v66 + (uint64_t)v65 * 112;
    *(v256_u *)(v70 + 80) = *(v256_u *)v50;
    *(v256_u *)(v70 + 64) = v69;
    *(v256_u *)(v70 + 32) = v68;
    *(v256_u *)v70 = v67;
    if (*(uint8_t *)&local_900[1126] == 1 && v41->f0xe0_32 != 0) {
        *(uint128_u *)(v41->f0xd8_64 + ((uint64_t)((uint32_t)v41->f0xe8_8 - 1) << 4)) = *(uint128_u *)&local_900[1032];
    }
    v71 = sub_1400d0610(local_16a8, a8);
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_488[388] = 0;
    v72 = *(uint64_u *)&local_488[392];
    if ((uint64_t)local_2f8 != v72 && v72 != 0) {
        sub_144d9c130(v72);
    }
    *(uint32_u *)&local_488[384] = 6;
    *(uint64_u *)&local_488[392] = 0;
    sub_144f67c80(local_928);
    *(uint64_u *)&local_1078[48] = 128;
    *(uint32_u *)&local_11d8[340] = 0;
    v73 = *(uint64_u *)&local_11d8[344];
    if ((uint64_t)local_1078 != v73 && v73 != 0) {
        sub_144d9c130(v73);
    }
    *(uint32_u *)&local_11d8[336] = 6;
    *(uint64_u *)&local_11d8[344] = 0;
    sub_144f67c80(local_16a8);
    return v71;
}

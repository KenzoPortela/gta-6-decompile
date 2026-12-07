#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a6f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b8280.h"

uint64_t sub_1424a6f80(struct s_1424a6f80_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_1424a6f80_32 *v1;
    v256_t v2;
    struct s_1424a7060_0 *v3;
    uint128_t v4, v5;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint8_t local_98[112];

    v1 = (struct s_1424a6f80_32 *)sub_144e258f0(a1);
    if (v1 == NULL) {
        v1 = (struct s_1424a6f80_32 *)a1->f0x38_64;
    }
    v2 = *(v256_u *)(((char *)((void *)v1)) + 80);
    v3 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v1->f0x8_64 + 32)));
    *(v256_u *)&local_d8[16] = *(v256_u *)(((char *)((void *)v1)) + 96);
    *(v256_u *)local_d8 = v2;
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 128);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_e8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    ((struct class_14667b090 *)((struct class_14667b090 *)local_98))->ctor(&local_e8);
    local_f8 = *(uint128_t *)a3;
    local_108 = *(uint128_t *)a2;
    return sub_1424a7060(v3, local_d8, ((struct s_140005a50_0 *)(&local_108)), ((uint64_t)(&local_f8)), 12, a4);
}

uint64_t sub_1424a7060(struct s_1424a7060_0 *a1, void *a2, struct s_1424a7060_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint8_t v1;
    int32_t v2;
    void *v3, *v7, *v11, *v60;
    uint64_t v4, v5, v9, v10, v18;
    struct s_1424a7060_32 *v6;
    uint32_t v8, v58;
    uint16_t v12;
    struct s_1424a7060_33 *v13;
    v256_t v14;
    uint128_t v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v59;
    struct s_1424a7060_34 *v39;
    uint64_t local_6c0;
    uint8_t local_6b8[64];
    uint128_t local_678;
    uint128_t local_668;
    uint128_t local_658;
    uint8_t local_648[32];
    uint8_t local_628[64];
    uint8_t local_5e8[1280];

    v1 = a1->f0x10_8;
    local_6c0 = a4;
    if (v1 != 6) {
        return 0;
    }
    if (a1->f0x9a_16 == 0) {
        return 0;
    }
    v2 = a5;
    v3 = (void *)a6;
    v4 = 0;
    do {
        if (v2 != 0) {
            if (v2 < 1) {
                v5 = 0;
            } else {
                v5 = 0;
                v6 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                for (;;) {
                    v7 = ((char *)(v3)) + (v5 << 3);
                    v8 = *(uint32_u *)v7;
                    v9 = ((uint64_t)v8 & 0xffffffffffff0000) | 0xffff;
                    v10 = v6->f0x28_64 + ((uint32_t)(uint16_t)v8 << 4);
                    if (*(uint16_u *)(v10 + 8) == (uint16_t)(v8 >> 16)) {
                        v11 = *(ptr_u *)v10;
                        if (v11 != NULL) {
                            v12 = *(uint16_u *)(((char *)(v7)) + 4);
                            if (v12 == 0xfffe) {
                                v9 = ((uint64_t)v8 & 0xffffffffffff0000) | 0xfffe;
                            } else {
                                v9 = ((uint64_t)(sub_1403dc2f0(v11, v12)));
                                v6 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                            }
                        }
                    }
                    if (v4 == (uint16_t)v9) break;
                    v5 = v5 + 1;
                    if ((uint32_t)v2 == v5) goto continue_b18;
                }
            }
            if ((uint32_t)v5 == (uint32_t)v2) goto continue_b18;
        }
        v13 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a1->f0x70_64 + (v4 << 3))));
        if (v13 == NULL) goto continue_b18;
        v14 = *(v256_u *)(((char *)(a2)) + 32);
        *(v256_u *)local_6b8 = *(v256_u *)a2;
        *(v256_u *)&local_6b8[32] = v14;
        v15 = *(uint128_t *)local_6b8;
        v16 = *(uint128_t *)&local_6b8[16];
        v17 = *(uint128_t *)&local_6b8[32];
        v18 = a1->f0x78_64 + (v4 << 6);
        v19 = *(uint32_u *)v18;
        v20 = *(uint32_u *)(v18 + 4);
        v21 = *(uint32_u *)(v18 + 8);
        v22 = *(uint32_u *)(v18 + 24);
        v23 = *(uint32_u *)(v18 + 36);
        v24 = *(uint32_u *)(v18 + 40);
        v25 = *(uint32_u *)(v18 + 16);
        v26 = v_fmuladd32x4(v17, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
        v27 = *(uint32_u *)(v18 + 20);
        v28 = *(uint32_u *)(v18 + 32);
        v29 = v_fmuladd32x4(v17, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
        v30 = *(uint32_u *)(v18 + 48);
        v31 = v_fmuladd32x4(v15, v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)&local_6b8[48]);
        v32 = *(uint32_u *)(v18 + 52);
        v33 = v_fmuladd32x4(v17, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
        v34 = *(uint32_u *)(v18 + 56);
        *(uint128_t *)local_6b8 = v26;
        *(uint128_t *)&local_6b8[16] = v29;
        *(uint128_t *)&local_6b8[32] = v33;
        v35 = v_fmuladd32x4(v17, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v31));
        *(uint128_t *)&local_6b8[48] = v35;
        if (v13->f0x10_8 != 6) {
            v36 = v_shuffle32x4(v26, v33, 0, 4, 1, 5);
            v37 = v_shuffle32x4(v29, 0, 0, 4, 1, 5);
            v38 = a3->f0x0_32;
            v39 = (struct s_1424a7060_34 *)local_6c0;
            v40 = v_shuffle32x4(v_shuffle32x4(v26, v33, 2, 6, 3, 7), v_shuffle32x4(v29, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v41 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
            v42 = v_shuffle32x4(v36, v37, 2, 6, 3, 7);
            v43 = (uint32_t)v35;
            v44 = v39->f0x8_32;
            v45 = a3->f0x8_32;
            v46 = v_fmuladd32x4(v40, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v41)));
            v47 = a3->f0x4_32;
            v48 = v_fneg32x4(v41);
            v49 = v_fneg32x4(v42);
            v50 = v39->f0x0_32;
            v51 = v_fmuladd32x4(v40, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v49, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v48, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v46))));
            v52 = v39->f0x4_32;
            v53 = v_fsub32x4(v_fmuladd32x4(v40, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v49, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v48, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v46)))), v51);
            v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = rsqrtps(v56);
            v58 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v56);
            sub_1405ca410(((struct s_14010a590_0 *)(local_5e8)));
            v59 = v58;
            *(uint128_t *)local_648 = v51;
            *(uint128_t *)&local_648[16] = v_fmuladd32x4(v53, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v51);
            v60 = (void *)sub_144febb80(local_5e8);
            local_678 = u128(0x3eb333333eb33333, 0x3eb333333eb33333);
            sub_1453159b0(v60, local_648, &local_678);
            *(uint64_u *)local_628 = 0x3f800000;
            *(uint64_u *)&local_628[8] = 0;
            *(uint64_u *)&local_628[16] = 0x3f80000000000000;
            *(uint64_u *)&local_628[24] = 0;
            *(uint64_u *)&local_628[32] = 0;
            *(uint64_u *)&local_628[40] = 0x3f800000;
            *(uint128_t *)&local_628[48] = 0;
            if ((uint32_t)sub_1456b8280(((struct s_140140bc0_0 *)(local_5e8)), v13, 0, local_628) != 0) {
                return (uint64_t)v13;
            }
        } else {
            local_658 = *(uint128_t *)local_6c0;
            local_668 = *(uint128_t *)a3;
            v13 = (struct s_1424a7060_33 *)sub_1424a7060(v13, local_6b8, ((struct s_140005a50_0 *)(&local_668)), ((uint64_t)(&local_658)), 0, 0);
            if (v13 != NULL) {
                return (uint64_t)v13;
            }
        }
    continue_b18:
        v4 = v4 + 1;
    } while (v4 < a1->f0x9a_16);
    return 0;
}

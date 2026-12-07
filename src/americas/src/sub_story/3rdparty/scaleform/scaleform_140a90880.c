#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1417872d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"

void sub_140a90880(void)
{
    sub_140a90890(); return;
}

void sub_140a90890(void)
{
    uint16_t v1;
    uint128_t v2, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69;
    uint32_t v3, v8, v11, v13, v14, v70, v71, v73;
    uint8_t v4;
    int32_t v5, v75;
    void *v6, *v7, *v16, *v29, *v72, *v74;
    uint64_t v9, v15, v17;
    struct s_140a90890_32 *v10;
    struct s_140a90890_33 *v12;
    uint8_t local_148[48];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    sub_140004b40(&g_1476d5b90);
    v1 = *(uint16_u *)&g_149096d00;
    if (v1 == 0) {
        sub_144d9dab0(&g_1476d5b90);
        return;
    }
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(ptr_u *)&g_149096cf8;
        v7 = v6 + ((uint64_t)v3 << 6);
        v8 = *(uint32_u *)v7;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
            if (v10 != NULL) {
                v11 = v10->f0x30_32;
                v12 = *(ptr_u *)(v7 + 8);
                v13 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                v14 = (v13 & v11) ^ v11;
                v15 = (((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | v14) != 0 ? 0 : v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64;
                if (v12 != NULL && v15 != 0) {
                    v16 = v7 + 49;
                    if (*(uint8_t *)v16 != 1) {
                        local_108 = *(uint128_t *)(v15 + 112);
                        sub_144dc3790(&local_108, local_148);
                        local_f8 = v_fadd32x4(*(uint128_t *)local_148, *(uint128_u *)(v7 + 16));
                        v17 = (uint64_t)&local_f8;
                    } else {
                        v18 = *(uint32_u *)(v7 + 16);
                        v19 = *(uint128_t *)(v15 + 112);
                        v20 = *(uint32_u *)(v7 + 20);
                        v21 = *(uint32_u *)(v7 + 24);
                        v22 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(v15 + 96), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(v15 + 80), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(v15 + 64), v19)));
                        v23 = v_shuffle32x4(v22, v19, 0, 1, 2, 7);
                        v24 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), v23));
                        v25 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
                        v26 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v19), 0, 1, 2, 7);
                        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        local_118 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26);
                        v17 = (uint64_t)&local_118;
                    }
                    VCALL(v12, 16)(v12, v17, v10, v14);
                    v28 = *(uint128_t *)(v7 + 32);
                    if (*(uint8_t *)v16 == 1) {
                        v29 = (void *)(v15 + 64);
                        v30 = *(uint128_t *)v29;
                        v31 = *(uint128_t *)(v15 + 80);
                        v32 = *(uint128_t *)(v15 + 96);
                        v33 = *(uint32_u *)(v15 + 104);
                        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                        v35 = v_shuffle32x4(v32, v_shuffle32x4(v30, v31, 0, 5, 2, 3), 4, 5, 2, 3);
                        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 6), v_shuffle32x4(v35, v35, 1, 2, 4, 5));
                        v37 = v_fadd32x4(v36, v_shuffle32x4(v35, v35, 0, 1, 6, 4));
                        v38 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v35, v36), v37, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v39 = (uint32_t)v_fcmp_olt32x4(0, v37);
                        v40 = rsqrtps(v38);
                        v41 = v_shuffle32x4(v_shuffle32x4(v31, v32, 4, 5, 2, 3), v30, 2, 0, 5, 4);
                        v42 = v_shuffle32x4(v_shuffle32x4(v30, v31, 4, 5, 2, 3), v32, 0, 5, 2, 3);
                        v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 4);
                        v44 = v_fadd32x4(v41, v43);
                        v45 = v_fsub32x4(v41, v43);
                        v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v47 = v_shuffle32x4(v44, v45, 4, 1, 2, 3);
                        v48 = v_shuffle32x4(v44, v45, 0, 5, 2, 3);
                        v49 = (uint32_t)v46;
                        v50 = *(uint32_u *)v29;
                        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
                        v52 = *(uint32_u *)(v15 + 84);
                        v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
                        v54 = v_select32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v_shuffle32x4(v45, v38, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v53, v34) & v_fcmp_olt32x4(v51, v34), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v44, v45, 1, 0, 6, 6), v38, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v51, v53), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v48, v48, 1, 2), v38, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 2, 5, 4), v38, 4, 1, 2, 3), v_shuffle32x4(v49, v49, 0, 0, 0, 0)))));
                        v55 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v56 = v_shuffle32x4(v55, v28, 0, 5, 2, 7);
                        v57 = (uint32_t)v54;
                        v58 = v_shuffle32x4(v55, v28, 4, 1, 2, 7);
                        v28 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_shuffle32x4(v58, v58, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle64x2(v28, v55, 1, 2), v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), v28))));
                    }
                    v59 = v_fadd32x4(v28, v28);
                    v60 = v_shuffle32x4(v28, v28, 3, 3, 7, 7);
                    v61 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
                    v62 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
                    v63 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
                    v64 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
                    v65 = v_fmuladd32x4(v62, v59, v_fmul32x4(v63, v60));
                    v66 = v_fmuladd32x4(v_fneg32x4(v60), v64, v_fmul32x4(v61, v59));
                    v67 = v_fmuladd32x4(v_fneg32x4(v64), v62, v_fneg32x4(v_fmuladd32x4(v61, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v68 = v_shuffle32x4(v65, v66, 0, 5, 2, 3);
                    v69 = v_shuffle32x4(v65, v_shuffle32x4(v66, v67, 0, 5, 2, 3), 4, 5, 2, 3);
                    *(uint128_t *)local_148 = v_shuffle32x4(v66, v_shuffle32x4(v67, v65, 0, 5, 2, 3), 4, 5, 2, 3);
                    *(uint128_t *)&local_148[16] = v69;
                    *(uint128_t *)&local_148[32] = v_shuffle32x4(v67, v68, 4, 5, 2, 3);
                    VCALL(v12, 19)(v12, local_148, v68, v69);
                    sub_140a90e20(v12);
                    v4 = v4 | *(uint8_t *)(v7 + 48);
                    goto continue_b11;
                }
            }
        }
        v70 = v3 & 0xffff;
        v71 = *(uint32_u *)&g_149096d00 - 1;
        v72 = v6 + (v70 << 6);
        *(uint16_u *)&g_149096d00 = v71;
        v73 = v71 & 0xffff;
        v74 = v6 + (v73 << 6);
        *(uint32_u *)v72 = *(uint32_u *)v74;
        if (v70 != v73) {
            sub_140872980(v72 + 8, *(uint64_u *)(v74 + 8));
        }
        *(uint16_u *)(v72 + 48) = *(uint16_u *)(v74 + 48);
        *(v256_u *)(v72 + 16) = *(v256_u *)(v74 + 16);
        v3 = v3 - 1;
        v5 = v5 - 1;
    continue_b11:
        v75 = v3 + 1;
        v3 = v75;
    } while ((int32_t)v3 < v5);
    if ((v4 & 1) != 0) {
        sub_141416e80();
    }
    sub_144d9dab0(&g_1476d5b90);
    return;
}

int8_t sub_140a90de0(struct s_144ea70d0_0 *a1, void *a2)
{
    *(uint128_t *)((void *)a1 + 128) = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 144) = *(uint128_t *)(a2 + 16);
    *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)(a2 + 32);
    sub_144ea70d0(a1);
    return 1;
}

void sub_140a90e20(struct s_140a90e20_0 *a1)
{
    int32_t v1, v5;
    uint32_t v2, v3, v11;
    uint64_t v4, v6, v7, v10;
    uint128_t v8, v9;
    uint32_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1)   != 0) {
        v1 = a1->f0x68_32;
        if (v1 < 1) {
            return;
        }
        v2 = v1;
        v3 = 0;
        do {
            v4 = sub_14057d280(a1->f0x60_64, v2, v3);
            if (v4 != 0) {
                sub_140a90e20(v4);
                v2 = a1->f0x68_32;
            }
            v5 = v3 + 1;
            v3 = v5;
        } while ((int32_t)v3 < (int32_t)v2);
    } else {
        if (*(uint16_u *)&g_149096d18 == 0) {
            return;
        }
        v6 = 0;
        v7 = 0;
        for (;;) {
            if (*(uint64_u *)(*(uint64_u *)&g_149096d10 + v6) == (uint64_t)a1) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 31))(a1, &local_48, &local_58, &local_68)   != 0) {
                    v8 = local_48;
                    v9 = local_68;
                    v10 = *(uint64_u *)&g_149096d10 + v6;
                    v11 = *(uint32_u *)(v10 + 12);
                    local_28 = local_58;
                    local_38 = v8;
                    sub_141787340(*(uint32_u *)(v10 + 8), &local_38, &local_28, v9, v11);
                }
            }
            v7 = v7 + 1;
            v6 = v6 + 16;
            if (v7 >= *(uint16_u *)&g_149096d18) break;
        }
    }
    return;
}

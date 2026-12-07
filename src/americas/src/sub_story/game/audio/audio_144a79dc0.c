#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a79dc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140135d00.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"

void sub_144a79dc0(struct s_144a79dc0_0 *a1, uint64_t a2, void *a3)
{
    struct s_144a79dc0_32 *v1;
    int32_t v2;
    void *v3, *v6, *v7, *v10, *v13;
    uint64_t v4, v5, v8, v9, v11, v12;
    uint64_t local_68;
    uint32_t local_54;
    uint8_t local_50[16];

    *(ptr_u *)local_50 = a1;
    *(uint64_u *)&local_50[8] = a2;
    v1 = (struct s_144a79dc0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_32;
    if (a3 == NULL) {
        if (v2 < 1) {
            return;
        }
        v3 = (void *)v1->f0x0_64;
        v4 = ((uint64_t)(uint32_t)v2 << 2) + ((uint64_t)(uint32_t)v2 << 3);
        v5 = 0;
        do {
            if (*(uint32_u *)(a1->f0x0_64 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + v5 + 10) << 2)) != -1) {
                v6 = v3 + v5;
                sub_144a79ed0(local_50, v6, a1, *(uint16_u *)(v6 + 10));
            }
            v5 = v5 + 12;
        } while (v4 != v5);
    } else {
        if (v2 < 1) {
            return;
        }
        v7 = (void *)v1->f0x0_64;
        v8 = ((uint64_t)(uint32_t)v2 << 2) + ((uint64_t)(uint32_t)v2 << 3);
        v9 = 0;
        do {
            local_54 = 0x3f800000;
            if (*(uint32_u *)(a1->f0x0_64 + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + v9 + 10) << 2)) == -1) goto continue_b7;
            v10 = v7 + v9;
            v11 = *(uint32_u *)v10;
            v12 = *(uint32_u *)(v10 + 4);
            v13 = *(ptr_u *)a3;
            local_68 = (uint64_t)&local_54;
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v13, 5))(a3, v12, v11)   != 0) {
                sub_144a79ed0(local_50, v10, a1, *(uint16_u *)(v10 + 10));
            }
        continue_b7:
            v9 = v9 + 12;
        } while (v8 != v9);
    }
    return;
}

void sub_144a79ed0(struct s_144a79ed0_0 *a1, struct s_144a79ed0_1 *a2, void *a3, uint64_t a4)
{
    int32_t v1, v4, v36;
    struct s_144a79ed0_32 *v2, *v31, *v34;
    int32_t v3, v35, v68, v69, v71;
    void *v5, *v6, *v7, *v11, *v37, *v38, *v43, *v59, *v61;
    uint64_t v8, v32, v33;
    uint128_t v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v41, v44, v45, v46, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v62, v63,
        v64, v65, v66, v67;
    uint16_t v10, v42, v52;
    uint16_t v39, v60;
    bool v40;
    struct s_144a79ed0_33 *v70;
    struct s_144a79ed0_34 *v72;
    uint32_t local_80;
    uint32_t local_7c;

    v1 = a2->f0x4_32;
    if (v1 <= 1888976340) {
        if (v1 == -1730054900) {
            v2 = (struct s_144a79ed0_32 *)a1->f0x8_64;
            v3 = a2->f0x0_32;
            if ((uint8_t)sub_140047dc0(v2, v3, &local_7c) == 0) {
                return;
            }
            v4 = local_7c;
            v5 = (void *)v2->f0x28_64;
            v6 = v5 + (int64_t)v4 * 80;
            if ((*(uint8_t *)(v6 + 64) & 7) == 0) {
                return;
            }
            v7 = *(ptr_u *)a3;
            v8 = (uint16_t)a4;
            v9 = *(uint128_t *)v6;
            v10 = *(uint16_u *)(v6 + 76);
            v11 = v7 + (v8 << 2);
            v12 = *(uint32_u *)(v11 + 12);
            v13 = *(uint32_u *)v11;
            v14 = *(uint32_u *)(v11 + 4);
            v15 = *(uint32_u *)(v11 + 8);
            v16 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
            v17 = v_shuffle32x4(v16, v9, 0, 1, 2, 7);
            v18 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
            v19 = v_shuffle32x4(v18, v17, 0, 5, 2, 7);
            v20 = v_shuffle32x4(v18, v17, 4, 1, 2, 7);
            v21 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle64x2(v17, v18, 1, 2), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v17)))), *(uint128_u *)(g_1466ce550 + ((uint32_t)(v3 != 0) << 5)));
            if ((uint32_t)v4 == v10) {
                v22 = v_shuffle32x4(v16, v9, 0, 5, 2, 7);
                v23 = (uint32_t)v21;
                v24 = v_shuffle32x4(v16, v9, 4, 1, 2, 7);
                v25 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v24, v24, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle64x2(v9, v16, 1, 2), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v9))));
                *(uint128_t *)(v7 + (v8 << 2)) = v25;
                return;
            }
            v26 = (uint32_t)v21;
            v27 = *(uint128_t *)(v5 + ((uint32_t)((uint64_t)v10 * 5) << 4));
            v28 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
            v29 = v_shuffle32x4(v28, v27, 0, 5, 2, 7);
            v30 = v_shuffle32x4(v28, v27, 4, 1, 2, 7);
            *(uint128_t *)v11 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v30, v30, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle64x2(v27, v28, 1, 2), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 3, 2, 5, 4), v_fmul32x4(v27, v_shuffle32x4(v21, v21, 3, 3, 7, 7)))));
            local_80 = 0;
            v31 = (struct s_144a79ed0_32 *)a1->f0x8_64;
            v32 = v10;
            v33 = (uint64_t)&local_80;
        } else {
            if (v1 != -141448865) {
                return;
            }
            v34 = (struct s_144a79ed0_32 *)a1->f0x8_64;
            v35 = a2->f0x0_32;
            if ((uint8_t)sub_140047dc0(v34, v35, &local_7c) == 0) {
                return;
            }
            v36 = local_7c;
            v37 = (void *)v34->f0x28_64;
            v38 = v37 + (int64_t)v36 * 80;
            if ((*(uint8_t *)(v38 + 64) & 0x70) == 0) {
                return;
            }
            v39 = *(uint16_u *)(v38 + 70);
            v40 = v39 < 0;
            if (v40) {
                v7 = *(ptr_u *)a3;
                v41 = *(uint128_t *)(v7 + ((uint64_t)(uint16_t)a4 << 2));
                v42 = a4;
            } else {
                v7 = *(ptr_u *)a3;
                v43 = v38 + (v39 - (uint64_t)*(uint16_u *)(v38 + 72)) * 80;
                v44 = *(uint128_t *)v43;
                v45 = *(uint128_t *)(v7 + ((uint64_t)(uint16_t)a4 << 2));
                v46 = v_shuffle32x4(v44 ^ u128(0x8000000080000000, 0x8000000080000000), v44, 0, 1, 2, 7);
                v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
                v48 = v_fneg32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7));
                v49 = v_fmuladd32x4(v48, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v47, v_shuffle32x4(v45, v45, 2, 0, 5, 7)));
                v50 = v_fadd32x4(v49, v49);
                v51 = *(uint32_u *)(v43 + 12);
                v41 = v_fadd32x4(v_fmuladd32x4(v50, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v45), v_fmuladd32x4(v48, v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v47)));
                v42 = a4;
            }
            v25 = v_fmul32x4(v41, *(uint128_u *)(g_1466ce580 + ((uint32_t)(v35 != 0) << 5)));
            v52 = *(uint16_u *)(v38 + 76);
            if ((uint32_t)v36 == v52) {
                if (!v40) {
                    v53 = *(uint128_t *)v38;
                    v54 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
                    v55 = v_fneg32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7));
                    v56 = v_fmuladd32x4(v55, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v54, v_shuffle32x4(v25, v25, 2, 0, 5, 7)));
                    v57 = v_fadd32x4(v56, v56);
                    v58 = *(uint32_u *)(v38 + 12);
                    v25 = v_fadd32x4(v_fmuladd32x4(v57, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v25), v_fmuladd32x4(v55, v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7), v54)));
                }
                v8 = v42;
                *(uint128_t *)(v7 + (v8 << 2)) = v25;
                return;
            }
            v59 = v37 + ((uint32_t)((uint64_t)v52 * 5) << 4);
            v60 = *(uint16_u *)(v59 + 70);
            if (v60 >= 0) {
                v61 = v59 + (v60 - (uint64_t)*(uint16_u *)(v59 + 72)) * 80;
                v62 = *(uint128_t *)v61;
                v63 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
                v64 = v_fneg32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7));
                v65 = v_fmuladd32x4(v64, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v63, v_shuffle32x4(v25, v25, 2, 0, 5, 7)));
                v66 = v_fadd32x4(v65, v65);
                v67 = *(uint32_u *)(v61 + 12);
                v25 = v_fadd32x4(v_fmuladd32x4(v66, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v25), v_fmuladd32x4(v64, v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7), v63)));
            }
            *(uint128_t *)(v7 + ((uint64_t)v42 << 2)) = v25;
            local_80 = 0;
            v31 = (struct s_144a79ed0_32 *)a1->f0x8_64;
            v32 = v52;
            v33 = (uint64_t)&local_80;
        }
        if ((uint8_t)sub_1405f0b70(v31, v32, v33) == 0) {
            return;
        }
        v68 = local_80;
        v69 = a2->f0x0_32;
        if (v68 >= v69) {
            return;
        }
        v70 = (struct s_144a79ed0_33 *)a1->f0x0_64;
        v71 = a2->f0x4_32;
        v72 = (struct s_144a79ed0_34 *)v70->f0x8_64;
        sub_144a7a330(v70->f0x0_64, v72->f0x0_64, v72->f0x30_32, v71, v69, v71, v68);
        return;
    }
    if (v1 != 1888976341 && v1 != 1892841257) {
        return;
    }
    v7 = *(ptr_u *)a3;
    v8 = (uint16_t)a4;
    v25 = v_fmul32x4(*(uint128_t *)(v7 + (v8 << 2)), u128(0xbf8000003f800000, 0x3f800000bf800000));
    *(uint128_t *)(v7 + (v8 << 2)) = v25;
    return;
}

__regs_t sub_144a7a330(void *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t xmm0;
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v9, v10;
    void *v6, *v8;
    uint8_t v7;

    v1 = a6;
    v2 = a7;
    v3 = sub_1401cfe60(a2, a3, a4, a5);
    if (v3 == 0) {
        return __regs(  v3,   xmm0);
    }
    v4 = sub_1401cfe60(a2, a3, v1, v2);
    if (v4 == 0) {
        return __regs(  v4,   xmm0);
    }
    v5 = (uint32_t)((v3 - (uint64_t)a2) >> 2) * 0xaaaaaaab;
    v3 = v5 * 3;
    v6 = a2 + v5 * 12;
    v7 = *(uint8_t *)(v6 + 8);
    v8 = a2 + (uint64_t)((uint32_t)((v4 - (uint64_t)a2) >> 2) * 0xaaaaaaab) * 12;
    if (v7 != *(uint8_t *)(v8 + 8) || v7 > 4) {
        return __regs(  v3,   xmm0);
    }
    v9 = *(uint16_u *)(v6 + 10);
    v10 = *(uint16_u *)(v8 + 10);
    switch ((uint64_t)v7) {
    case 0:
        return __tailcall(((uint128_t (*)(FD_ANYARGS))sub_140135d00)(a1 + (v9 << 2), a1 + (v10 << 2), 0));
    case 1:
        return __tailcall(((uint128_t (*)(FD_ANYARGS))sub_140135d00)(a1 + (v9 << 2), a1 + (v10 << 2), 0));
    case 2:
        return __tailcall(((uint128_t (*)(FD_ANYARGS))sub_140135d00)(a1 + (v9 << 2), a1 + (v10 << 2), 0));
    case 3:
        return __tailcall(((void (*)(FD_ANYARGS))sub_144a7a470)(a1 + (v9 << 2), a1 + (v10 << 2), 0));
    case 4:
        return __tailcall(((float (*)(FD_ANYARGS))sub_144e9ec20)(a1 + (v9 << 2), a1 + (v10 << 2), 0));
    default:
        __unreachable();
    }
}

void sub_144a7a470(void *a1, void *a2)
{
    uint64_t v1;

    *(uint64_u *)a1 = *(uint64_u *)a2;
    v1 = *(uint64_u *)a1;
    *(uint64_u *)a2 = v1;
    return;
}

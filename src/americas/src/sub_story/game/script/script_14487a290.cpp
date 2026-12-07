#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487a290.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/network/network_140863530.h"
#include "americas/src/sub_story/game/script/script_14487a190.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t class_146689c00::vf63(void *a2, uint32_t a3, void *a4)
{
    struct s_14487a290_33 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v24, v28, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58,
        v59, v60, v63, v65, v66, v68;
    struct s_14487a290_34 *v18;
    struct s_14487a290_35 *v19;
    uint32_t v20, v22, v23, v25, v26, v29, v31, v32, v33, v69, v70;
    void *v21, *v27, *v30, *v35, *v36, *v53;
    uint64_t v34;
    float v61, v62, v64, v67;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[48];

    sub_140240750(((struct class_1463cd830 *)(this->f0x48_64)), local_e8, *(uint32_u *)(this->f0x8_64 + 80), 1, 0);
    v1 = ((struct s_140863530_33 *)(*(ptr_u *)local_e8));
    if (v1 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 28) {
        return 0;
    }
    local_f8 = *(uint128_t *)a2;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 63))(v1, &local_f8, a3, 0)   == 0) {
        return 0;
    }
    v2 = *(uint128_t *)a2;
    if ((uint8_t)a3 == 0) {
        sub_1450fcbe0(((void *)(this->f0x48_64)), local_e8);
        v3 = *(uint128_t *)local_e8;
        v4 = *(uint32_u *)&local_e8[12];
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = *(uint128_t *)&local_e8[16];
        v7 = *(uint128_t *)&local_e8[32];
        v8 = v_fadd32x4(v3, v3);
        v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v13 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v5));
        v14 = v_fmuladd32x4(v_fneg32x4(v5), v12, v_fmul32x4(v9, v8));
        v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = (uint32_t)v2;
        v2 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v7), v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v7), v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3), v7), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v6))));
    }
    v18 = (struct s_14487a290_34 *)sub_144f1f810(v1->f0x128_32);
    if (v18 == NULL) {
        return 0;
    }
    v19 = (struct s_14487a290_35 *)sub_144f93d60(v18->f0x24_32, ((void *)(v18->f0x28_64)), 10);
    if (v19 == NULL) {
        return 0;
    }
    v20 = v19->f0x8_32;
    if (v20 == 0) {
        return 0;
    }
    v21 = (void *)v19->f0x10_64;
    v22 = v20 - 1;
    v23 = *(uint32_u *)(this->f0x8_64 + 88);
    v24 = (uint8_t)v23 & 0x7f;
    v25 = v23 >> 7;
    for (;;) {
        v26 = v25 & v22;
        v27 = ((char *)(v21)) + (uint64_t)v26 * 208;
        v28 = *(uint128_t *)v27;
        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v29 != 0) {
            v30 = ((char *)(v27)) + 16;
            v31 = (uint16_t)v29;
            do {
                v32 = ctz32(v31);
                if (*(uint32_u *)(((char *)(v30)) + (uint64_t)v32 * 12) != v23) goto continue_14487a4d1;
                v33 = (v26 << 4) | v32;
                if (v33 == -1) {
                    return 0;
                }
                v34 = v32 & 0xf;
                v35 = (void *)v18->f0x18_64;
                v36 = ((char *)(v21)) + (uint64_t)(v33 >> 4) * 208;
                VCALL(v35, 4)(v35, &local_108, v23, v34);
                v37 = v_fsub32x4(v2, local_108);
                v38 = v_fmul32x4(v37, v37);
                v39 = (uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v39, v39, 0, 0, 0, 0));
                v41 = rsqrtps(v40);
                v42 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), u128(0x3f800000, 0x0))));
                v43 = v_fmul32x4(v37, 0x3f800000);
                v44 = (uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v_shuffle32x4(v44, v44, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v46 = v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v47 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v46);
                v48 = rsqrtps(v47);
                v49 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47);
                v50 = v_fmul32x4(v45, v45);
                v51 = v_fmuladd32x4(v_fmul32x4(v50, v50), v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v52 = v_select32x4(v45, v_fmuladd32x4(v_fneg32x4(v51), v49, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v49, v51));
                v53 = ((char *)(v36)) + v34 * 12;
                v54 = v_shuffle32x4(v_select32x4(v_shl32x4(v_shuffle64x2(v42, v42, 1, 3), 31), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000)), insert128(0x3c8efa35, as_u32(0.017453292f * *(float_u *)(((char *)(v53)) + 20)), 0, 32), 0, 4, 2, 3);
                v55 = v_select32x4(v_fcmp_ole32x4(0, v54), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                v56 = v_fadd32x4(v55, v54);
                v57 = fmodf(v56, 6.2831855f);
                v58 = v_fsub32x4(v_shuffle32x4(v57, as_u128(fmodf(v_shuffle32x4(v56, v56, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v55);
                v59 = v_select32x4(v_fcmp_ole32x4(v58, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v58);
                v60 = v_select32x4(v_fcmp_ole32x4(0, v59), v59, v_fadd32x4(v59, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
                v61 = 0.017453292f * *(float_u *)(((char *)(v53)) + 24);
                v62 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v61), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v63 = fmodf(v62 + v61, 6.2831855f);
                v64 = as_f32((uint32_t)v63) - v62;
                v65 = v_select32x4(insert128(v63, (uint32_t)-(int32_t)(v64 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v63, as_u32(v64), 0, 32));
                v66 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v65)), v65, insert128(v65, as_u32(as_f32((uint32_t)v65) + 6.2831855f), 0, 32));
                v67 = as_f32((uint32_t)v_shuffle32x4(v60, v60, 1, 1, 3, 3));
                v68 = v_select32x4(insert128(v66, (uint32_t)-(int32_t)(as_f32((uint32_t)v66) < v67), 0, 32), insert128(v66, as_u32(as_f32((uint32_t)v66) + 6.2831855f), 0, 32), v66);
                for (;;) {
                    if (!(v67 > as_f32((uint32_t)v60))) break;
                    v60 = insert128(v60, as_u32(as_f32((uint32_t)v60) + 6.2831855f), 0, 32);
                }
                if (!(as_f32((uint32_t)v68) >= as_f32((uint32_t)v60))) {
                    return 0;
                }
                v69 = ((uint64_t)v36 & 0xffffffffffffff00) | 1;
                if (a4 == NULL) {
                    return v69;
                }
                *(uint64_u *)a4 = this->f0x8_64 + 56;
                return v69;
            continue_14487a4d1:
                v70 = (v31 - 1) & v31;
                v31 = v70;
            } while (v31 != 0);
        }
        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
        v25 = v26 + 1;
    }
    return 0;
}

int32_t class_146689c00::vf64(void *a2, void *a3)
{
    uint128_t local_38;
    uint8_t local_28[16];

    local_38 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    return this->vf63(local_28, ((uint64_t)a3 & 0xffffffffffffff00) | 1, a3);
}

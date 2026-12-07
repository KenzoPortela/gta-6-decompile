#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196c0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3c9c0.h"
#include "americas/src/sub_story/game/audio/audio_144eaac60.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/network_1452da600.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"

void class_146651560::sub_14196c0a0(struct class_1462e6510 *a2)
{
    uint32_t v1, v16, v34;
    uint64_t v2, v4, v5, v32, v38;
    void *v3, *v6, *v25, *v39, *v41, *v42;
    uint8_t v7, v8, v9, v10, v11, v12, v13, v24, v35, v36, v40;
    struct s_14547cdc0_0 *v14;
    uint128_t v15, v17, v18, v19, v20, v21, v22, v43, v44, v45, v46, v47, v48, v49, v50, v52;
    struct s_14196c0a0_35 *v23;
    struct s_14196c0a0_36 *v26;
    bool v27, v30;
    struct s_14196c0a0_37 *v28;
    struct s_14196c0a0_38 *v29;
    struct s_1401d89d0_1 *v31;
    struct s_14196c0a0_39 *v33;
    struct s_1401d89d0_1 *v37;
    int64_t v51;
    uint64_t local_148;
    uint64_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[24];
    uint8_t local_e0[56];
    uint128_t local_a8;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint128_t local_78;

    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0), 1)) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf183)(this)   == 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_1451cada0(v1)));
    local_140 = v2;
    v3 = *(ptr_u *)(sub_1411b34c0(*(uint32_u *)(this->f0x10_64 + 156)) + 7984);
    local_130 = (uint64_t)v3;
    v4 = sub_144d9fa40(v1);
    if (v4 == 0 || v2 == 0 || v3 == NULL) {
        return;
    }
    v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v6 = (void *)(v4 + v5);
    v7 = *(uint8_t *)(((char *)(v6)) + 24);
    if (v7 == 30) {
        v8 = *(uint8_t *)(((char *)(v6)) + 25);
        if (__builtin_expect(!!(v8 != 30), 1)) {
            v9 = v8;
        } else {
            v10 = *(uint8_t *)(((char *)(v6)) + 26);
            if (v10 != 30) {
                v9 = v10;
            } else {
                v11 = *(uint8_t *)(((char *)(v6)) + 27);
                if (v11 != 30) {
                    v9 = v11;
                } else {
                    v12 = *(uint8_t *)(((char *)(v6)) + 28);
                    if (v12 != 30) {
                        v9 = v12;
                    } else {
                        v13 = *(uint8_t *)(((char *)(v6)) + 29);
                        if (v13 == 30) {
                            return;
                        }
                        v9 = v13;
                    }
                }
            }
        }
    } else {
        v9 = v7;
    }
    v14 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v4 + ((uint64_t)v9 << 3) + 160)));
    if (v14 == NULL) {
        return;
    }
    sub_14547cdc0(v14, ((struct s_1400095e0_35 *)(local_108)));
    if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_108[8])), 0x5da2b3c0, &local_134) == 0) {
        sub_144e2aa90(local_108);
        return;
    }
    if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_108[8])), 0x8133de19, &local_138) == 0) {
        sub_144e2aa90(local_108);
        return;
    }
    sub_144eaac60(((struct s_1405668f0_0 *)(local_108)), local_88, local_134);
    v15 = *(uint128_t *)local_88;
    v16 = local_138;
    v17 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v18 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v19 = v_fmuladd32x4(v18, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v17, u128(0x3f800000, 0x0)));
    v20 = v_fadd32x4(v19, v19);
    v21 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v22 = *(uint32_u *)&local_88[12];
    local_118 = v_fadd32x4(v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v21, v17)));
    sub_14196c5b0(((struct s_1405668f0_0 *)(local_108)), &local_128, v16, v21);
    v23 = (struct s_14196c0a0_35 *)sub_144eda820(a2->f0x9c_32);
    if (v23 == NULL) {
        v24 = 1;
    } else {
        v24 = (v23->f0x10_8 & 0x40) == 0;
    }
    v25 = (void *)(v2 + 5136);
    v26 = (struct s_14196c0a0_36 *)sub_140087ad0(((struct s_140407090_0 *)(v25)), 0);
    v27 = v26 == NULL;
    if (v27) {
        v28 = NULL;
    } else {
        v28 = (struct s_14196c0a0_37 *)sub_1450976f0(((struct s_1401ee830_0 *)(v26->f0x20_64)), ((struct s_1401ee830_0 *)(v26->f0x70_64)));
    }
    v29 = (struct s_14196c0a0_38 *)sub_140087ad0(((struct s_140407090_0 *)(v25)), 1);
    v30 = v29 != NULL;
    if (__builtin_expect(!!(v30), 0)) {
        local_148 = ((uint64_t)(sub_1450976f0(((struct s_1401ee830_0 *)(v29->f0x20_64)), ((struct s_1401ee830_0 *)(v29->f0x70_64)))));
    } else {
        local_148 = 0;
    }
    if (!v27) {
        v31 = (struct s_1401d89d0_1 *)v26->f0x0_64;
        if (v31 != NULL) {
            v32 = ((uint64_t)(sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)v26)) + 128)), v31)));
            if (__builtin_expect(!!(v28 != NULL && v32 != 0), 0)) {
                v33 = (struct s_14196c0a0_39 *)v28->f0x10_64;
                v34 = v33->f0x348_32;
                if (((uint8_t)v34 & 0x10) != 0 || (v33->f0x34c_8 & 0x20) != 0) {
                    v35 = 1;
                    if (v29 != NULL && (v34 & 0x410) != 1040) goto L_b32;
                    v36 = 0;
                    goto L_b21;
                }
            }
        }
    }
    if (__builtin_expect(!!(v30), 0)) {
        v35 = 0;
    L_b32:
        v37 = (struct s_1401d89d0_1 *)v29->f0x0_64;
        if (v37 == NULL) {
            v36 = 0;
        } else {
            v38 = ((uint64_t)(sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)v29)) + 128)), v37)));
            if (local_148 == 0 || v38 == 0) {
                v36 = 0;
            } else {
                v39 = *(ptr_u *)(local_148 + 16);
                if ((*(uint8_t *)(((char *)(v39)) + 840) & 0x10) != 0) {
                    v36 = 1;
                } else {
                    v36 = (*(uint8_t *)(((char *)(v39)) + 844) & 0x20) >> 5;
                }
            }
        }
    } else {
        v35 = 0;
        v36 = 0;
    }
L_b21:
    *(ptr_u *)local_e0 = this;
    *(ptr_u *)&local_e0[8] = local_108;
    *(ptr_u *)&local_e0[16] = a2;
    *(ptr_u *)&local_e0[24] = &local_140;
    *(ptr_u *)&local_e0[32] = &local_130;
    *(ptr_u *)&local_e0[48] = &local_118;
    *(ptr_u *)&local_e0[40] = &local_128;
    if (v35 != 0) {
        v40 = v24 ^ 1;
        VCALL(v3, 9)(v3, &local_a8, v24);
        v41 = *(ptr_u *)&local_108[16];
        v42 = (void *)local_140;
        v43 = v_fsub32x4(local_a8, local_128);
        v44 = v_shuffle32x4(v_fmul32x4(v43, *(uint128_u *)v41), 0, 0, 1, 2, 7);
        v45 = v_shuffle32x4(v_fmul32x4(v43, *(uint128_u *)(((char *)(v41)) + 16)), 0, 0, 1, 2, 7);
        v46 = v_shuffle32x4(v_fmul32x4(v43, *(uint128_u *)(((char *)(v41)) + 32)), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v44, v45, 0, 2, 4, 6), v_shuffle32x4(v44, v45, 1, 3, 5, 7));
        if (__builtin_expect(!!((uint8_t)sub_1452da600(v42, v40) != 0), 1)) {
            v49 = 0;
        } else {
            v49 = *(uint32_u *)&g_149e3904c;
        }
        sub_14196c5a0(local_90);
        v50 = local_118;
        local_a8 = v_fadd32x4(v_shuffle32x4(v48, v47, 0, 2, 4, 6), v_shuffle32x4(v48, v47, 1, 3, 5, 7));
        local_78 = v50;
        if ((uint8_t)sub_14196c690(((struct s_140008a30_3 *)(local_90)), ((struct s_140014c20_0 *)(&local_78)), ((struct s_140014c20_0 *)(&local_a8)), v49) == 0) {
            if (__builtin_expect(!!(v36 == 0), 0)) {
                sub_1411b35b0(v42, 1, 0.1f, 0);
                v42 = (void *)local_140;
                v51 = 0;
                v52 = 0x3dcccccd;
            } else {
                v51 = v40;
                v52 = 0x3dcccccd;
            }
            sub_1411b35b0(v42, v51, v52, 0);
        }
    }
    if (v36 != 0) {
        sub_1446209a0(((struct s_1446209a0_0 *)(local_e0)), v24);
    }
    sub_144e2aa90(local_108);
    return;
}

void sub_14196c5a0(void *a1)
{
    *(uint64_u *)a1 = *(uint64_u *)&g_149e39044;
    return;
}

void *sub_14196c5b0(struct s_14196c5b0_0 *a1, void *a2, int32_t a3, uint128_t a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    sub_144e3c9c0(a1, a2, (uint32_t)a3, a4);
    v1 = (void *)a1->f0x10_64;
    v2 = *(uint128_t *)(((char *)(v1)) + 16);
    v3 = *(uint128_t *)(((char *)(v1)) + 32);
    v4 = *(uint128_t *)(((char *)(v1)) + 48);
    v5 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v3, v2, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)a2);
    v6 = (uint32_t)v5;
    v7 = v_fmuladd32x4(v3, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v1, v4)));
    v8 = v_shuffle32x4(v7, v4, 0, 1, 2, 7);
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_fround_rtz32x4(v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9)));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v12 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
    return v1;
}

uint64_t sub_14196c690(struct s_14196c690_0 *a1, struct s_14196c690_1 *a2, struct s_14196c690_2 *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;
    int32_t v25;

    a2->f0x8_32 = 0;
    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), 0x3f80000000000000);
    a3->f0x8_32 = 0;
    v6 = *(uint128_t *)a3;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), 0x3f80000000000000);
    *(uint128_t *)a3 = v11;
    v12 = *(uint128_t *)a2;
    v13 = v_fmul32x4(v11, v12);
    v14 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_shuffle32x4(v12, v12, 1, 2, 4, 7))));
    v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v18 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17);
    v19 = rsqrtps(v18);
    v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
    v21 = v_fmul32x4(v16, v16);
    v22 = v_fmuladd32x4(v_fmul32x4(v21, v21), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v23 = v_select32x4(v16, v_fmuladd32x4(v_fneg32x4(v22), v20, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v22, v20));
    v24 = v_select32x4(v_shl32x4(v_shuffle64x2(v14, v14, 1, 3), 31), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
    v25 = v_fcmp_ole32x4((uint128_t)as_u32((a1->f0x0_f32 - as_f32((uint32_t)a4)) * 0.017453292f), v24) & v_fcmp_ole32x4(v24, insert128(a4, as_u32((as_f32((uint32_t)a4) + a1->f0x4_f32) * 0.017453292f), 0, 32));
    return ((uint64_t)v25 & 0xffffffffffffff00) | ((uint8_t)v25 & 1);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1414958d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_140639000.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/frontend/frontend_144539a70.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/script/script_1451730b0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"
#include "americas/src/sub_story/game/stats/stats_145763a00.h"

void class_14662e7b0::vf2()
{
    struct s_1414958d0_33 *v1;
    uint64_t v2;
    uint32_t v3, v33, v42, v49;
    struct s_1414958d0_32 *v4, *v53;
    float v5, v7, v9, v13, v14, v17, v38;
    void *v6, *v28, *v31, *v34, *v37, *v43, *v46, *v50;
    struct s_1414958d0_35 *v8;
    uint128_t v10, v11, v12, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v39;
    struct s_1414958d0_36 *v27;
    struct s_1414958d0_46 *v29;
    struct s_1409519a0_0 *v30;
    struct s_1414958d0_37 *v32;
    struct s_1414958d0_38 *v35;
    struct s_1414958d0_39 *v36;
    struct s_1409519a0_0 *v40;
    struct s_1414958d0_40 *v41;
    struct s_1414958d0_41 *v44;
    struct s_1414958d0_42 *v45;
    struct s_1409519a0_0 *v47;
    struct s_1414958d0_43 *v48;
    struct s_1414958d0_44 *v51;
    struct s_1414958d0_45 *v52;
    uint8_t local_468[48];
    uint8_t local_438[716];
    uint8_t local_ee[29];

    v1 = (struct s_1414958d0_33 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    v2 = sub_1453b65a0(v1, 15);
    v3 = v1->f0x9c_32;
    if ((uint8_t)v2 == 0) {
        if (((uint64_t (*)(FD_ANYARGS))sub_140830a60)(v3, 15)   != 0) {
            return;
        }
    }
    v4 = (struct s_1414958d0_32 *)this->f0x40_64;
    v5 = v4->f0x730_f32;
    v6 = *(ptr_u *)(this->f0x48_64 + 16);
    v7 = f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5);
    v8 = (struct s_1414958d0_35 *)sub_144e2a320(v3);
    if (v8 == NULL) {
        v9 = this->f0x2c0_f32;
        v10 = 0;
        v11 = (uint128_t)as_u32(f32_max_x86(v9, as_f32(as_u32(v9) ^ 0x80000000)));
        v12 = 0;
    } else {
        v13 = v8->f0x40_f32;
        v14 = v13 - this->f0x2c0_f32;
        v15 = (uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000);
        v10 = (uint128_t)as_u32(v13);
        v11 = insert128(v15, as_u32(f32_max_x86(as_f32((uint32_t)v15), v14)), 0, 32);
        v12 = v8->f0x184_32;
    }
    ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(((char *)((void *)this)) + 120, v10,   &v16);
    this->f0x2b8_32 = v16;
    v17 = as_f32((uint32_t)v11) * *(float_u *)&g_14abbef54;
    ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(((char *)((void *)this)) + 140, ~insert128(v11, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, v17)), 0, 32),   &v18);
    this->f0x2bc_32 = v18;
    this->f0x2c0_32 = v10;
    v19 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 416)), v5);
    v20 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 360)), v5);
    v21 = this->f0x2b8_32;
    v22 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 528)), v21);
    v23 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 472)), v21);
    v24 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 640)), v12);
    v25 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 584)), v21);
    v26 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 304)), v5);
    sub_1452b3070(((struct s_1402232b0_2 *)(local_468)));
    *(uint8_t *)&local_ee[22] = 0;
    v27 = (struct s_1414958d0_36 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    *(uint64_u *)&local_438[632] = ((uint64_u)(sub_145020220(v27->f0x30_8, v27->f0x9c_32)));
    sub_140639000(((struct s_140091650_0 *)(local_438)), insert128(__clobbered_xmm3, as_u64((double)(int64_t)(uint64_t)this->f0x2c4_32), 0, 64));
    *(uint8_t *)&local_ee[28] = *(uint8_t *)&local_ee[28] | 2;
    *(uint32_u *)&local_438[712] = v4->f0x73c_32;
    if (!(0.01f > v7)) {
        if ((uint8_t)sub_1453b65a0(v1, 15) != 0) {
            v28 = ((char *)((void *)this)) + 160;
            if (((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v28, 15)   != 0) goto L_b6;
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(((char *)(v6)) + ((uint64_t)((uint8_t)sub_145763a00(this) ^ 1) << 3) + 96), ((struct s_140094bc0_1 *)(v28)), local_468, 1);
            v29 = (struct s_1414958d0_46 *)sub_144da31b0(((struct s_140837590_37 *)(v28)));
            if (v29 == NULL) goto L_b6;
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v29->f0x7e_8 * 0x8ad0 + 0x8ac0) + v29->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = f32_to_i32_trunc(*(float_u *)(g_149e260f0 + ((uint64_t)*(uint8_t *)&g_149e260fc << 2)));
            goto L_b6;
        }
    }
    v30 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 160)));
    if (v30 != NULL) {
        sub_1409519a0(v30, 1, 0x7585d45d);
    }
L_b6:
    v31 = ((char *)((void *)this)) + 160;
    v32 = (struct s_1414958d0_37 *)sub_144da31b0(((struct s_140837590_37 *)(v31)));
    if (v32 != NULL) {
        v33 = *(uint32_u *)&g_14ab73a8c;
        v34 = *(ptr_u *)&g_14ab73aa0;
        sub_144e63040(((void *)(v32->f0xd4_16 * v33 + *(uint64_u *)(((char *)(v34)) + (uint64_t)v32->f0x7e_8 * 0x8ad0 + 0x8ac0))), v19);
        v35 = (struct s_1414958d0_38 *)sub_144da31b0(((struct s_140837590_37 *)(v31)));
        sub_1450c2bf0(((void *)(v35->f0xd4_16 * v33 + *(uint64_u *)(((char *)(v34)) + (uint64_t)v35->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)f32_to_i32_trunc(as_f32((uint32_t)v20)));
        v36 = (struct s_1414958d0_39 *)sub_144da31b0(((struct s_140837590_37 *)(v31)));
        sub_1451730b0(((void *)(v36->f0xd4_16 * v33 + *(uint64_u *)(((char *)(v34)) + (uint64_t)v36->f0x7e_8 * 0x8ad0 + 0x8ac0))), v4->f0x728_32);
    }
    v37 = ((char *)((void *)this)) + 168;
    v38 = as_f32((uint32_t)v26) + as_f32((uint32_t)v22);
    v39 = insert128(v26, as_u32(v38), 0, 32);
    v40 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v37)));
    if (v38 > -100.0f) {
        if (v40 == NULL) {
            *(uint32_u *)&local_438[712] = 100;
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(((char *)(v6)) + 112), ((struct s_140094bc0_1 *)(v37)), local_468, 1);
        }
        v41 = (struct s_1414958d0_40 *)sub_144da31b0(((struct s_140837590_37 *)(v37)));
        if (v41 != NULL) {
            v42 = *(uint32_u *)&g_14ab73a8c;
            v43 = *(ptr_u *)&g_14ab73aa0;
            sub_144e63040(((void *)(v41->f0xd4_16 * v42 + *(uint64_u *)(((char *)(v43)) + (uint64_t)v41->f0x7e_8 * 0x8ad0 + 0x8ac0))), v39);
            v44 = (struct s_1414958d0_41 *)sub_144da31b0(((struct s_140837590_37 *)(v37)));
            sub_1450c2bf0(((void *)(v44->f0xd4_16 * v42 + *(uint64_u *)(((char *)(v43)) + (uint64_t)v44->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)f32_to_i32_trunc(as_f32((uint32_t)v23)));
            v45 = (struct s_1414958d0_42 *)sub_144da31b0(((struct s_140837590_37 *)(v37)));
            sub_1451730b0(((void *)(v45->f0xd4_16 * v42 + *(uint64_u *)(((char *)(v43)) + (uint64_t)v45->f0x7e_8 * 0x8ad0 + 0x8ac0))), v4->f0x728_32);
        }
    } else if (v40 != NULL) {
        sub_1409519a0(v40, 1, 0x7585d45d);
    }
    v46 = ((char *)((void *)this)) + 176;
    v47 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v46)));
    if (as_f32((uint32_t)v24) > -100.0f) {
        if (v47 == NULL) {
            *(uint32_u *)&local_438[712] = 100;
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(((char *)(v6)) + 120), ((struct s_140094bc0_1 *)(v46)), local_468, 1);
        }
        v48 = (struct s_1414958d0_43 *)sub_144da31b0(((struct s_140837590_37 *)(v46)));
        if (v48 != NULL) {
            v49 = *(uint32_u *)&g_14ab73a8c;
            v50 = *(ptr_u *)&g_14ab73aa0;
            sub_144e63040(((void *)(v48->f0xd4_16 * v49 + *(uint64_u *)(((char *)(v50)) + (uint64_t)v48->f0x7e_8 * 0x8ad0 + 0x8ac0))), v24);
            v51 = (struct s_1414958d0_44 *)sub_144da31b0(((struct s_140837590_37 *)(v46)));
            sub_1450c2bf0(((void *)(v51->f0xd4_16 * v49 + *(uint64_u *)(((char *)(v50)) + (uint64_t)v51->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)f32_to_i32_trunc(as_f32((uint32_t)v25)));
            v52 = (struct s_1414958d0_45 *)sub_144da31b0(((struct s_140837590_37 *)(v46)));
            sub_1451730b0(((void *)(v52->f0xd4_16 * v49 + *(uint64_u *)(((char *)(v50)) + (uint64_t)v52->f0x7e_8 * 0x8ad0 + 0x8ac0))), v4->f0x728_32);
        }
    } else if (v47 != NULL) {
        sub_1409519a0(v47, 1, 0x7585d45d);
    }
    if (this->f0x2cc_8 == 1) {
        sub_141496240(this);
    }
    sub_141495fa0(this);
    v53 = (struct s_1414958d0_32 *)this->f0x40_64;
    if (v53->f0xa2_16 != 0xffff) {
        sub_144ebeeb0(v53, 0xa04dce97, this->f0x2b8_32);
        sub_144ebeeb0(((struct class_1465fb480 *)(this->f0x40_64)), 0xa7f3fd42, v12);
    }
    sub_144de1380(local_ee);
    return;
}

void sub_141495fa0(struct class_14662e7b0 *a1)
{
    struct s_141495fa0_32 *v1;
    float v2;
    struct s_141495fa0_34 *v3;
    uint32_t v4;
    void *v5, *v12, *v15, *v16, *v17, *v18, *v19;
    int16_t v6;
    uint128_t v7, v8, v9, v10, v11, v13;
    struct s_141495fa0_40 *v14;
    struct s_1409519a0_0 *v20;
    uint128_t local_428;
    uint128_t local_418;
    uint8_t local_408[16];
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint8_t local_6e[23];

    v1 = (struct s_141495fa0_32 *)a1->f0x40_64;
    v2 = v1->f0x730_f32;
    if (!(0.01f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
        v3 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
        v4 = *(uint32_u *)(sub_140007d70(v1) + 156);
        if (*(uint64_u *)(((char *)(sub_144e2a320(v4))) + 40) != 0) {
            v5 = ((char *)((void *)a1)) + 184;
            if (sub_144da31b0(((struct s_140837590_37 *)(v5))) == 0) {
                sub_1452b3070(((struct s_1402232b0_2 *)(&local_3e8)));
                *(uint8_t *)&local_6e[22] = 0;
                sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v3->f0x88_64, ((struct s_140094bc0_1 *)(v5)), &local_3e8, 1);
                sub_144de1380(local_6e);
            }
            v6 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 1204);
            if (v6 == -1) {
                local_418 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
                sub_144dc3790(&local_418, &local_3f8);
                v7 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 80);
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = rsqrtps(v10);
                v12 = (void *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
                *(uint128_t *)local_408 = 0;
                VCALL(v12, 68)(v12, local_408);
                v13 = *(uint32_u *)&local_408[12];
                local_3e8 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v11, v_fneg32x4(v11)), v7), v_shuffle32x4(v13, v13, 0, 0, 0, 0), local_3f8);
            } else {
                sub_144ec05b0(&local_3e8, ((struct class_1462e6510 *)(*(uint64_u *)(a1->f0x40_64 + 176))), (uint32_t)v6);
            }
            v14 = (struct s_141495fa0_40 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            if (v14 == NULL) {
                return;
            }
            v15 = (void *)(v14->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_428 = local_3e8;
            sub_145020110(((struct s_14501fd90_1 *)(v15)), &local_428, 1);
            v16 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            v17 = *(ptr_u *)v16;
            VTCALL(v17, 3)(v16, 0xf3805b5, v17);
            v18 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            v19 = *(ptr_u *)v18;
            VTCALL(v19, 3)(v18, 0x6952443f, v19);
            return;
        }
    }
    v20 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 184)));
    if (v20 == NULL) {
        return;
    }
    sub_1409519a0(v20, 1, 0x7585d45d); return;
}

void sub_141496240(struct class_14662e7b0 *a1)
{
    uint64_t v1;
    struct s_141496240_32 *v2;
    uint32_t v3, v7;
    float v4, v8;
    struct s_141496240_35 *v5;
    struct s_141496240_36 *v6;
    uint8_t local_418[12];
    uint8_t local_408[32];
    uint8_t local_3e8[756];
    uint8_t local_6e[23];

    v1 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    if ((*(uint8_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 52) & 1) == 0) {
        return;
    }
    v2 = (struct s_141496240_32 *)a1->f0x40_64;
    if (v2->f0x33c_32 != 0) {
        return;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    if (v3 >= a1->f0x2c8_32 + 2000) {
        v4 = v2->f0x730_f32;
        v5 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
        v6 = (struct s_141496240_36 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
        *(uint64_u *)&local_3e8[680] = ((uint64_u)(sub_145020220(v6->f0x30_8, v6->f0x9c_32)));
        *(uint8_t *)&local_6e[22] = 0;
        *(uint32_u *)&local_3e8[332] = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 192)), v4);
        sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v5->f0x80_64, 0, local_3e8, 1);
        if (!(v4 > 1.0f)) {
            v7 = 0;
        } else {
            v8 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 248)), v4));
            *(uint32_u *)&local_3e8[752] = f32_to_i32_trunc(v8);
            sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v5->f0x80_64, 0, local_3e8, 1);
            v7 = f32_to_i64_trunc(v8);
        }
        *(ptr_u *)local_408 = local_418;
        *(ptr_u *)&local_408[8] = (void *)sub_144539a70;
        *(uint64_u *)local_418 = v1;
        *(ptr_u *)&local_408[16] = (void *)sub_1408d04c0;
        *(uint32_u *)&local_418[8] = v7;
        *(ptr_u *)&local_408[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_408)));
        a1->f0x2c8_32 = v3;
        sub_144de1380(local_6e);
    }
    return;
}

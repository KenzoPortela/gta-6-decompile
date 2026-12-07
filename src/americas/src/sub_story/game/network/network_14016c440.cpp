#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14016c440.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_14065fb10.h"
#include "americas/src/sub_story/game/network/network_1407db790.h"
#include "americas/src/sub_story/game/animation/animation_1407ec3a0.h"
#include "americas/src/sub_story/game/physics/physics_1408f6170.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/script/script_140c2a4c0.h"
#include "americas/src/sub_story/game/audio/audio_141351f90.h"
#include "americas/src/sub_story/game/network/network_1414e5890.h"
#include "americas/src/sub_story/game/network/network_141a5c630.h"
#include "americas/src/sub_story/game/network/network_14214f300.h"
#include "americas/src/sub_story/game/network/network_14214f380.h"
#include "americas/src/sub_story/game/network/network_14214f400.h"
#include "americas/src/sub_story/game/network/network_14214f460.h"
#include "americas/src/sub_story/game/system/system_1443702c0.h"
#include "americas/src/sub_story/game/script/script_144cd55a0.h"
#include "americas/src/sub_story/game/script/script_144cd55b0.h"
#include "americas/src/sub_story/game/script/script_144cd55c0.h"
#include "americas/src/sub_story/game/script/script_144cd55d0.h"
#include "americas/src/sub_story/game/script/script_144cd5690.h"
#include "americas/src/sub_story/game/script/script_144cd5760.h"
#include "americas/src/sub_story/game/control/control_144cd5920.h"
#include "americas/src/sub_story/game/control/control_144cd5ab0.h"
#include "americas/src/sub_story/game/control/control_144cd5bd0.h"
#include "americas/src/sub_story/game/control/control_144cd5cd0.h"
#include "americas/src/sub_story/game/peds/peds_144cd7c90.h"
#include "americas/src/sub_story/game/peds/peds_144cd7ca0.h"
#include "americas/src/sub_story/game/camera/camera_144ceb5b0.h"
#include "americas/src/sub_story/game/camera/camera_144ceb710.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int32_t class_146727850::sub_14016c440()
{
    int8_t v1;
    uint64_t v2, v4, v15, v18, v19, v36, v41, v42, v48, v53, v54, v59, v60, v61, v68, v69;
    uint8_t v3, v5, v7, v13, v17, v21, v23, v25, v30, v34, v38, v40, v46, v50, v52, v57, v65;
    struct s_14016c440_32 *v6;
    struct s_14016c440_33 *v8;
    struct class_1467236a0 *v9, *v58, *v66;
    struct s_141352230_1 *v10;
    struct s_14016c440_34 *v11;
    struct s_14016cf40_0 *v12;
    void *v14, *v24, *v29, *v33, *v37, *v45, *v49, *v56, *v64;
    uint128_t v16, v22, v27, v28, v55, v63;
    struct class_1467236a0 *v20;
    uint32_t v26, v31, v32, v35, v39, v43, v44, v47, v51, v67;
    struct s_14016c440_35 *v62;
    uint8_t local_12d;
    uint32_t local_12c;
    uint8_t local_125;
    uint8_t local_124[4];
    uint8_t local_120[32];
    uint8_t local_100[8];
    uint8_t local_f8[24];
    uint8_t local_e0[8];
    uint8_t local_d4[76];
    uint128_t local_88;
    uint128_t local_78;

    if (this->f0xa98_8 == 255) {
        return 0;
    }
    v1 = this->f0xa9d_8;
    if (v1 < 0) {
        return 0;
    }
    v2 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)this->f0x6b0_64)));
    if ((((v1 & 8) >> 3) | (v2 == 0)) != 0) {
        return 0;
    }
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b50 + 192);
    if (v3 == 255) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)(v2 + ((uint64_t)v3 << 3) + 16);
    }
    v5 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v5 == 255) {
        v6 = NULL;
    } else {
        v6 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v2 + ((uint64_t)v5 << 3) + 16)));
    }
    v7 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3ac0 + 192);
    if (v7 == 255) {
        return 0;
    }
    if (v4 == 0 || v6 == NULL) {
        return 0;
    }
    v8 = ((struct s_1400c82f0_32 *)(*(ptr_u *)(v2 + ((uint64_t)v7 << 3) + 16)));
    if (v8 == NULL) {
        return 0;
    }
    if ((uint8_t)this->sub_1407ec3a0(((struct s_1400716e0_0 *)(v8->f0x20_64))) == 0) {
        return 0;
    }
    ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd55a0(v4);
    ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd55b0(v6->f0x20_64);
    ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd55c0(v8->f0x20_64);
    ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd5cd0(((char *)((void *)this)) + 2692);
    v9 = (struct class_1467236a0 *)this->f0x6f8_64;
    if ((uint8_t)this->sub_144ceb5b0(((struct s_144ceb5b0_1 *)(((char *)((void *)v9)) + 1440))) == 0) {
        return 0;
    }
    *(uint64_u *)&local_f8[8] = v4;
    v10 = (struct s_141352230_1 *)sub_1450278b0(this);
    this->sub_141351f90(((struct s_141351f90_1 *)(local_d4)), v10);
    v11 = (struct s_14016c440_34 *)this->f0x30_64;
    v12 = (struct s_14016cf40_0 *)v11->f0x28_64;
    local_12c = v11->f0xc_32;
    sub_14016cf40(v12);
    v13 = this->f0x5fa_8;
    v14 = ((char *)((void *)this)) + 80;
    local_12d = (uint8_t)this->sub_144ceb710(this->f0x5f9_8);
    *(uint64_u *)local_e0 = 0;
    sub_144cd7c90(v14, local_e0, 0);
    *(ptr_u *)&local_120[16] = v14;
    sub_144cd7ca0(v14, &local_e0[4], 0);
    v15 = *(uint64_u *)local_e0;
    *(ptr_u *)&local_f8[16] = v9;
    local_125 = v13;
    *(uint64_u *)local_100 = v15;
    if (v9->f0x5b4_32 != 2) {
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_1408f6520();
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_1414e5c50();
        *(uint32_u *)local_124 = 0;
    } else {
        v16 = *(uint32_u *)&local_d4[44];
        v17 = (v13 >> 4) & 1;
        v18 = ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_1408f6170(local_12c, v12, v16, ((uint64_t)(local_e0)), v17);
        v19 = ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_1414e5890(local_12c, v12, v16, ((uint64_t)(local_e0)), v17);
        *(uint32_u *)local_124 = (v19 & 0xffffffffffffff00) | ((uint8_t)v19 | (uint8_t)v18);
    }
    v20 = ((struct class_1467236a0 *)(*(ptr_u *)&local_f8[16]));
    if (v9->f0x5a0_32 != 2) {
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_14214f300();
        v21 = local_125;
    } else {
        v22 = *(uint32_u *)local_d4;
        v23 = local_125;
        v21 = v23;
        v24 = *(ptr_u *)&local_120[16];
        *(uint64_u *)local_120 = 0;
        v25 = (v23 & 0x10) >> 4;
        sub_144cd7c90(v24, local_120, 1);
        sub_144cd7ca0(v24, &local_120[4], 1);
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd55d0(local_12c, v12, v22, ((uint64_t)(local_120)), v25);
    }
    v26 = v20->f0x5a4_32;
    *(ptr_u *)&local_120[24] = v12;
    if (v26 != 2) {
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_14214f380();
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_141a5c700();
    } else {
        v27 = *(uint32_u *)&local_d4[4];
        v28 = *(uint32_u *)&local_d4[8];
        v29 = *(ptr_u *)&local_120[16];
        *(uint64_u *)local_120 = 0;
        v30 = (v21 >> 4) & 1;
        sub_144cd7c90(v29, local_120, 2);
        sub_144cd7ca0(v29, &local_120[4], 2);
        v31 = local_12c;
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd5690(v31, ((struct s_140015390_0 *)(*(uint64_u *)&local_120[24])), v28, ((uint64_t)(local_120)), v30);
        sub_144cd7c90(v29, local_120, 3);
        sub_144cd7ca0(v29, &local_120[4], 3);
        v12 = ((struct s_140015390_0 *)(*(ptr_u *)&local_120[24]));
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_141a5c630(v31, v12, v27, ((uint64_t)(local_120)), v30);
    }
    if ((this->f0xa9d_8 & 8) == 0) {
        if (v20->f0x5c0_32 != 2) {
            ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_140acc040(0);
        } else {
            v32 = *(uint32_u *)&local_d4[12];
            v33 = *(ptr_u *)&local_120[16];
            *(uint64_u *)local_120 = 0;
            v34 = (v21 & 0x10) >> 4;
            sub_144cd7c90(v33, local_120, 4);
            sub_144cd7ca0(v33, &local_120[4], 4);
            ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_140acba60(local_12c, v12, 0, v32, this->f0x730_32, ((uint64_t)(local_120)), v34);
        }
    }
    if (v20->f0x5a8_32 != 2) {
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_14065fb10(0);
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_140c2a4c0(0);
    } else {
        v35 = *(uint32_u *)&local_d4[24];
        v36 = *(uint64_u *)&local_d4[16];
        v37 = *(ptr_u *)&local_120[16];
        *(uint64_u *)local_f8 = 0;
        v38 = (v21 >> 4) & 1;
        *(uint64_u *)local_120 = v36;
        *(uint32_u *)&local_120[8] = v35;
        sub_144cd7c90(v37, local_f8, 6);
        sub_144cd7ca0(v37, &local_f8[4], 6);
        v39 = local_12c;
        v40 = local_12d;
        v41 = ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd5760(v39, ((struct s_140015390_0 *)(*(uint64_u *)&local_120[24])), 0, ((uint64_t)(local_120)), this->f0x730_32, ((uint64_t)(local_f8)), ((uint64_t)(local_100)), v38, v40);
        v12 = ((struct s_140015390_0 *)(*(ptr_u *)&local_120[24]));
        v42 = ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd5ab0(v39, v12, 0, *(uint32_u *)&local_d4[60], this->f0x730_32, ((uint64_t)(local_f8)), ((uint64_t)(local_100)), v38, v40);
        v43 = *(uint32_u *)local_124;
        *(uint32_u *)local_124 = ((uint64_t)v43 & 0xffffffffffffff00) | ((uint8_t)v43 | ((uint8_t)v42 | (uint8_t)v41));
    }
    if ((this->f0xa9d_8 & 8) == 0) {
        if (v20->f0x5c4_32 != 2) {
            ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_140acc040(1);
        } else {
            v44 = *(uint32_u *)&local_d4[28];
            v45 = *(ptr_u *)&local_120[16];
            *(uint64_u *)local_120 = 0;
            v46 = (v21 & 0x10) >> 4;
            sub_144cd7c90(v45, local_120, 5);
            sub_144cd7ca0(v45, &local_120[4], 5);
            ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_140acba60(local_12c, v12, 1, v44, this->f0x734_32, ((uint64_t)(local_120)), v46);
        }
    }
    if (v20->f0x5ac_32 != 2) {
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_14065fb10(1);
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_140c2a4c0(1);
    } else {
        v47 = *(uint32_u *)&local_d4[40];
        v48 = *(uint64_u *)&local_d4[32];
        v49 = *(ptr_u *)&local_120[16];
        *(uint64_u *)local_f8 = 0;
        v50 = (v21 >> 4) & 1;
        *(uint64_u *)local_120 = v48;
        *(uint32_u *)&local_120[8] = v47;
        sub_144cd7c90(v49, local_f8, 7);
        sub_144cd7ca0(v49, &local_f8[4], 7);
        v51 = local_12c;
        v52 = local_12d;
        v53 = ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd5760(v51, ((struct s_140015390_0 *)(*(uint64_u *)&local_120[24])), 1, ((uint64_t)(local_120)), this->f0x734_32, ((uint64_t)(local_f8)), ((uint64_t)(local_100)), v50, v52);
        v12 = ((struct s_140015390_0 *)(*(ptr_u *)&local_120[24]));
        v54 = ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd5ab0(v51, v12, 1, *(uint32_u *)&local_d4[64], this->f0x734_32, ((uint64_t)(local_f8)), ((uint64_t)(local_100)), v50, v52);
        *(uint32_u *)local_124 = (v54 & 0xffffffffffffff00) | ((uint8_t)v54 | (uint8_t)v53 | *(uint8_t *)local_124);
    }
    if (v20->f0x5b8_32 != 2) {
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_14214f460(0);
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_14214f400(0);
    } else {
        v55 = *(uint32_u *)&local_d4[48];
        v56 = *(ptr_u *)&local_120[16];
        *(uint64_u *)local_120 = 0;
        v57 = (v21 >> 4) & 1;
        sub_144cd7c90(v56, local_120, 8);
        sub_144cd7ca0(v56, &local_120[4], 8);
        v58 = (struct class_1467236a0 *)this->f0x6f8_64;
        local_78 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
        v59 = ((struct class_1467236a0 *)(v58))->sub_144cd5920(local_12c, ((struct s_140015390_0 *)(*(uint64_u *)&local_120[24])), 0, ((uint64_t)(&local_78)), ((uint64_t)(local_120)), ((uint64_t)(local_100)), v57);
        v12 = ((struct s_140015390_0 *)(*(ptr_u *)&local_120[24]));
        v60 = ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd5bd0(local_12c, v12, 0, *(uint32_u *)&local_d4[68], ((uint64_t)(local_120)), ((uint64_t)(local_100)), v57);
        *(uint32_u *)local_124 = (v60 & 0xffffffffffffff00) | ((uint8_t)v60 | (uint8_t)v59 | *(uint8_t *)local_124);
    }
    if (v20->f0x5bc_32 != 2) {
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_14214f460(1);
        ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_14214f400(1);
        v61 = *(uint32_u *)local_124;
        v62 = ((struct class_1467236a0 *)(*(ptr_u *)&local_f8[8]));
    } else {
        v63 = *(uint32_u *)&local_d4[52];
        v64 = *(ptr_u *)&local_120[16];
        v65 = (v21 >> 4) & 1;
        *(uint64_u *)local_120 = 0;
        sub_144cd7c90(v64, local_120, 9);
        sub_144cd7ca0(v64, &local_120[4], 9);
        v66 = (struct class_1467236a0 *)this->f0x6f8_64;
        local_88 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
        v67 = local_12c;
        v68 = ((struct class_1467236a0 *)(v66))->sub_144cd5920(v67, v12, 1, ((uint64_t)(&local_88)), ((uint64_t)(local_120)), ((uint64_t)(local_100)), v65);
        v69 = ((struct class_1467236a0 *)(this->f0x6f8_64))->sub_144cd5bd0(v67, v12, 1, *(uint32_u *)&local_d4[72], ((uint64_t)(local_120)), ((uint64_t)(local_100)), v65);
        v61 = (uint32_t)((v69 & 0xffffffffffffff00) | ((uint8_t)v69 | (uint8_t)v68 | *(uint8_t *)local_124));
        v62 = ((struct class_1467236a0 *)(*(ptr_u *)&local_f8[8]));
    }
    if ((local_12d & (uint8_t)v61) == 1) {
        sub_1408f6410(((struct s_140005030_32 *)(local_100)), 0xfffffffe);
        sub_140acbbe0(local_120, *(uint32_u *)local_100, *(uint32_u *)&local_100[4]);
        sub_1443702c0(((struct s_140117a50_0 *)(v62->f0x78_64)), local_120);
        v61 = __clobbered_rcx;
    }
    return (v61 & 0xffffffffffffff00) | 1;
}

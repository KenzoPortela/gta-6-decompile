#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145e9c6a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140279b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/scene/scene_1418f8420.h"
#include "americas/src/sub_story/game/scene/scene_1418f88b0.h"
#include "americas/src/sub_story/game/scene/scene_1418f88d0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

struct s_1408a9ba0_16 *class_146721db0::vf6(struct s_140003fc0_0 *a2)
{
    uint64_t v1;
    struct s_145e9c6a0_32 *v2;
    uint32_t v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37, v39,
        v41, v43, v45;
    struct s_145e9c6a0_33 *v4;
    struct s_145e9c6a0_34 *v6;
    struct s_145e9c6a0_35 *v8;
    struct s_145e9c6a0_36 *v10;
    struct s_145e9c6a0_37 *v12;
    struct s_145e9c6a0_38 *v14;
    struct s_145e9c6a0_39 *v16;
    struct s_145e9c6a0_40 *v18;
    struct s_145e9c6a0_41 *v20;
    struct s_145e9c6a0_42 *v22;
    struct s_145e9c6a0_43 *v24;
    struct s_145e9c6a0_44 *v26;
    struct s_145e9c6a0_45 *v28;
    struct s_145e9c6a0_46 *v30;
    struct s_145e9c6a0_47 *v32;
    struct s_145e9c6a0_48 *v34;
    struct s_145e9c6a0_49 *v36;
    struct s_145e9c6a0_50 *v38;
    struct s_145e9c6a0_51 *v40;
    struct s_145e9c6a0_52 *v42;
    struct s_145e9c6a0_53 *v44;
    struct s_145e9c6a0_54 *v46;
    struct s_145e9c6a0_55 *v47;
    struct s_145e9c6a0_16 *v48;

    v1 = sub_1418f88d0(((struct class_146699e40 *)(class_1462e6510__vf21((struct class_1462e6510 *)this->f0x440_64))));
    v2 = (struct s_145e9c6a0_32 *)sub_1418f88b0((uint32_t)v1);
    sub_1408a9fb0(a2, 24);
    v3 = v2->f0x38_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 0, 2,   &v4);
    v4->f0x24_32 = v3;
    v4->f0x10_16 = 3;
    v5 = v2->f0x3c_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 4, 2,   &v6);
    v6->f0x24_32 = v5;
    v6->f0x10_16 = 3;
    v7 = v2->f0x40_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 8, 0,   &v8);
    v8->f0x1c_32 = v7;
    v9 = v2->f0x44_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 12, 0,   &v10);
    v10->f0x1c_32 = v9;
    v11 = v2->f0x3c_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 16, 0,   &v12);
    v12->f0x1c_32 = v11;
    v13 = v2->f0x50_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 1, 2,   &v14);
    v14->f0x24_32 = v13;
    v14->f0x10_16 = 3;
    v15 = v2->f0x54_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 5, 2,   &v16);
    v16->f0x24_32 = v15;
    v16->f0x10_16 = 3;
    v17 = v2->f0x58_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 9, 0,   &v18);
    v18->f0x1c_32 = v17;
    v19 = v2->f0x5c_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 13, 0,   &v20);
    v20->f0x1c_32 = v19;
    v21 = v2->f0x54_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 17, 0,   &v22);
    v22->f0x1c_32 = v21;
    v23 = v2->f0x8_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 2, 2,   &v24);
    v24->f0x24_32 = v23;
    v24->f0x10_16 = 3;
    v25 = v2->f0xc_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 6, 2,   &v26);
    v26->f0x24_32 = v25;
    v26->f0x10_16 = 3;
    v27 = v2->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 10, 0,   &v28);
    v28->f0x1c_32 = v27;
    v29 = v2->f0x14_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 14, 0,   &v30);
    v30->f0x1c_32 = v29;
    v31 = v2->f0xc_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 18, 0,   &v32);
    v32->f0x1c_32 = v31;
    v33 = v2->f0x20_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 3, 2,   &v34);
    v34->f0x24_32 = v33;
    v34->f0x10_16 = 3;
    v35 = v2->f0x24_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 7, 2,   &v36);
    v36->f0x24_32 = v35;
    v36->f0x10_16 = 3;
    v37 = v2->f0x28_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 11, 0,   &v38);
    v38->f0x1c_32 = v37;
    v39 = v2->f0x2c_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 15, 0,   &v40);
    v40->f0x1c_32 = v39;
    v41 = v2->f0x24_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 19, 0,   &v42);
    v42->f0x1c_32 = v41;
    v43 = v2->f0x38_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 20, 3,   &v44);
    v44->f0x38_32 = v43;
    v44->f0x10_16 = 5;
    v45 = v2->f0x50_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 21, 3,   &v46);
    v46->f0x38_32 = v45;
    v46->f0x10_16 = 5;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 22, 3,   &v47);
    v47->f0x38_32 = 0xf612b4ca;
    v47->f0x10_16 = 5;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 23, 3,   &v48);
    v48->f0x38_32 = 0x998ce12d;
    v48->f0x10_16 = 5;
    return v48;
}

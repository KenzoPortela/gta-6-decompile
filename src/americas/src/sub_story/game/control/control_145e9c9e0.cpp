#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145e9c9e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/scene/scene_1418f8420.h"
#include "americas/src/sub_story/game/scene/scene_1418f88b0.h"
#include "americas/src/sub_story/game/scene/scene_1418f88d0.h"
#include "americas/src/sub_story/game/audio/audio_141c6e830.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

struct s_1418f8420_37 *class_146722510::vf6(struct s_140003fc0_0 *a2)
{
    uint64_t v1;
    struct s_145e9c9e0_32 *v2;
    struct s_145e9c9e0_33 *v3;
    struct s_145e9c9e0_34 *v4;
    struct s_145e9c9e0_35 *v5;
    struct s_145e9c9e0_36 *v6;
    struct s_145e9c9e0_37 *v7;
    uint32_t v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30;
    struct s_145e9c9e0_38 *v9;
    struct s_145e9c9e0_39 *v11;
    struct s_145e9c9e0_40 *v13;
    struct s_145e9c9e0_41 *v15;
    struct s_145e9c9e0_42 *v17;
    struct s_145e9c9e0_43 *v19;
    struct s_145e9c9e0_44 *v21;
    struct s_145e9c9e0_45 *v23;
    struct s_145e9c9e0_46 *v25;
    struct s_145e9c9e0_47 *v27;
    struct s_145e9c9e0_48 *v29;
    struct s_145e9c9e0_16 *v31;

    v1 = sub_1418f88d0(((struct class_146699e40 *)(class_1462e6510__vf21((struct class_1462e6510 *)this->f0xb58_64))));
    v2 = (struct s_145e9c9e0_32 *)sub_1418f88b0((uint32_t)v1);
    sub_1408a9fb0(a2, 17);
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 0, 0,   &v3);
    v3->f0x1c_32 = 0x6686685c;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 1, 0,   &v4);
    v4->f0x1c_32 = 0x8133de19;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 2, 3,   &v5);
    v5->f0x38_32 = 0x2b3fa955;
    v5->f0x10_16 = 4;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 3, 3,   &v6);
    v6->f0x38_64 = 0x2b3fa95534c53e77;
    v6->f0x40_8 = v6->f0x40_8 & 0xfe;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 4, 0,   &v7);
    v7->f0x1c_32 = 0x34c53e77;
    v8 = v2->f0x8_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 5, 2,   &v9);
    v9->f0x24_32 = v8;
    v9->f0x10_16 = 3;
    v10 = v2->f0x20_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 6, 2,   &v11);
    v11->f0x24_32 = v10;
    v11->f0x10_16 = 3;
    v12 = v2->f0x8_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 7, 0,   &v13);
    v13->f0x1c_32 = v12;
    v14 = v2->f0x20_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 8, 0,   &v15);
    v15->f0x1c_32 = v14;
    v16 = v2->f0x38_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 9, 2,   &v17);
    v17->f0x24_32 = v16;
    v17->f0x10_16 = 3;
    v18 = v2->f0x50_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 10, 2,   &v19);
    v19->f0x24_32 = v18;
    v19->f0x10_16 = 3;
    v20 = v2->f0x38_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 11, 0,   &v21);
    v21->f0x1c_32 = v20;
    v22 = v2->f0x50_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 12, 0,   &v23);
    v23->f0x1c_32 = v22;
    v24 = v2->f0xc_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 13, 2,   &v25);
    v25->f0x24_32 = v24;
    v25->f0x10_16 = 3;
    v26 = v2->f0x24_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 14, 2,   &v27);
    v27->f0x24_32 = v26;
    v27->f0x10_16 = 3;
    v28 = v2->f0x3c_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 15, 2,   &v29);
    v29->f0x24_32 = v28;
    v29->f0x10_16 = 3;
    v30 = v2->f0x54_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 16, 2,   &v31);
    v31->f0x24_32 = v30;
    v31->f0x10_16 = 3;
    return v31;
}

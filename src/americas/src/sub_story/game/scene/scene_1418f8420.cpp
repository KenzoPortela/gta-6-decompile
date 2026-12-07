#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f8420.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/scene/scene_1418f88b0.h"
#include "americas/src/sub_story/game/scene/scene_1418f88d0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

struct s_1413f1db0_35 *class_146726e60::vf6(struct s_140003fc0_0 *a2)
{
    struct s_14014b540_0 *v1;
    uint64_t v2;
    struct s_1418f8420_32 *v3;
    struct s_1418f8420_33 *v4;
    struct s_1418f8420_34 *v5;
    struct s_1418f8420_35 *v6;
    struct s_1418f8420_36 *v7;
    uint32_t v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38, v42, v44,
        v48;
    struct s_1418f8420_37 *v9;
    struct s_1418f8420_38 *v11;
    struct s_1418f8420_39 *v13;
    struct s_1418f8420_40 *v15;
    struct s_1418f8420_41 *v17;
    struct s_1418f8420_42 *v19;
    struct s_1418f8420_43 *v21;
    struct s_1418f8420_44 *v23;
    struct s_1418f8420_45 *v25;
    struct s_1418f8420_46 *v27;
    struct s_1418f8420_47 *v29;
    struct s_1418f8420_48 *v31;
    struct s_1418f8420_49 *v33;
    struct s_1418f8420_50 *v35;
    struct s_1418f8420_51 *v37;
    struct s_1418f8420_52 *v39;
    struct s_1418f8420_53 *v40;
    struct s_1418f8420_54 *v41;
    struct s_1418f8420_55 *v43;
    struct s_1418f8420_56 *v45;
    struct s_1418f8420_57 *v46;
    struct s_1418f8420_58 *v47;
    struct s_1418f8420_16 *v49;

    v1 = (struct s_14014b540_0 *)class_1462e6510__vf21((struct class_1462e6510 *)this->f0x50_64);
    v2 = sub_1418f88d0(v1);
    v3 = (struct s_1418f8420_32 *)sub_1418f88b0((uint32_t)v2);
    sub_1408a9fb0(a2, 27);
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 0, 0,   &v4);
    v4->f0x1c_32 = 0x6686685c;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 1, 0,   &v5);
    v5->f0x1c_32 = 0x8133de19;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 2, 3,   &v6);
    v6->f0x38_32 = 0x2b3fa955;
    v6->f0x10_16 = 4;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 3, 3,   &v7);
    v7->f0x38_64 = 0x2b3fa95534c53e77;
    v7->f0x40_8 = v7->f0x40_8 & 0xfe;
    v8 = v3->f0x8_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 4, 2,   &v9);
    v9->f0x24_32 = v8;
    v9->f0x10_16 = 3;
    v10 = v3->f0x8_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 6, 0,   &v11);
    v11->f0x1c_32 = v10;
    v12 = v3->f0x20_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 5, 2,   &v13);
    v13->f0x24_32 = v12;
    v13->f0x10_16 = 3;
    v14 = v3->f0x20_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 7, 0,   &v15);
    v15->f0x1c_32 = v14;
    v16 = v3->f0x38_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 8, 2,   &v17);
    v17->f0x24_32 = v16;
    v17->f0x10_16 = 3;
    v18 = v3->f0x38_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 10, 0,   &v19);
    v19->f0x1c_32 = v18;
    v20 = v3->f0x50_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 9, 2,   &v21);
    v21->f0x24_32 = v20;
    v21->f0x10_16 = 3;
    v22 = v3->f0x50_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 11, 0,   &v23);
    v23->f0x1c_32 = v22;
    v24 = v3->f0xc_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 12, 2,   &v25);
    v25->f0x24_32 = v24;
    v25->f0x10_16 = 3;
    v26 = v3->f0xc_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 14, 0,   &v27);
    v27->f0x1c_32 = v26;
    v28 = v3->f0x24_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 13, 2,   &v29);
    v29->f0x24_32 = v28;
    v29->f0x10_16 = 3;
    v30 = v3->f0x24_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 15, 0,   &v31);
    v31->f0x1c_32 = v30;
    v32 = v3->f0x3c_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 18, 2,   &v33);
    v33->f0x24_32 = v32;
    v33->f0x10_16 = 3;
    v34 = v3->f0x3c_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 20, 0,   &v35);
    v35->f0x1c_32 = v34;
    v36 = v3->f0x54_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 19, 2,   &v37);
    v37->f0x24_32 = v36;
    v37->f0x10_16 = 3;
    v38 = v3->f0x54_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 21, 0,   &v39);
    v39->f0x1c_32 = v38;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 16, 0,   &v40);
    v40->f0x1c_32 = 0xbad1f873;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 17, 0,   &v41);
    v41->f0x1c_32 = 0xb0cf01c3;
    v42 = v3->f0x38_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 23, 3,   &v43);
    v43->f0x38_32 = v42;
    v43->f0x10_16 = 5;
    v44 = v3->f0x50_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 24, 3,   &v45);
    v45->f0x38_32 = v44;
    v45->f0x10_16 = 5;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 25, 3,   &v46);
    v46->f0x38_32 = 0xf612b4ca;
    v46->f0x10_16 = 5;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 26, 3,   &v47);
    v47->f0x38_32 = 0x998ce12d;
    v47->f0x10_16 = 5;
    if ((uint8_t)sub_14014b540(v1, 0x405767fb) == 0) {
        v48 = 0x405767fb;
    } else if ((uint8_t)sub_14014b540(v1, 0x113109af) == 0) {
        v48 = 0x405767fb;
    } else if ((uint8_t)sub_14014b540(v1, 0x22cbace4) == 0) {
        v48 = 0x113109af;
    } else if ((uint8_t)sub_14014b540(v1, 0xbddee334) == 0) {
        v48 = 0x22cbace4;
    } else if ((uint8_t)sub_14014b540(v1, 0x501587a3) == 0) {
        v48 = 0xbddee334;
    } else if ((uint8_t)sub_14014b540(v1, 0xa17c2a6f) == 0) {
        v48 = 0x501587a3;
    } else if ((uint8_t)sub_14014b540(v1, 0xb3eecf54) == 0) {
        v48 = 0xa17c2a6f;
    } else if ((uint8_t)sub_14014b540(v1, 0xf66c544e) == 0) {
        v48 = 0xb3eecf54;
    } else if ((uint8_t)sub_14014b540(v1, 0x922b8bce) == 0) {
        v48 = 0xf66c544e;
    } else if ((uint8_t)sub_14014b540(v1, 0xdaef9d55) == 0) {
        v48 = 0x922b8bce;
    } else if ((uint8_t)sub_14014b540(v1, 0xd2d50bbd) == 0) {
        v48 = 0xdaef9d55;
    } else if ((uint8_t)sub_14014b540(v1, 0x448a6f26) == 0) {
        v48 = 0xd2d50bbd;
    } else if ((uint8_t)sub_14014b540(v1, 0xee53c2ba) == 0) {
        v48 = 0x448a6f26;
    } else if ((uint8_t)sub_14014b540(v1, 0xdffd260d) == 0) {
        v48 = 0xee53c2ba;
    } else if ((uint8_t)sub_14014b540(v1, 0xa7913536) == 0) {
        v48 = 0xdffd260d;
    } else {
        v48 = (uint8_t)sub_14014b540(v1, 0x9a4c1aac) != 0 ? (uint32_t)0x9a4c1aac : 0xa7913536;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 22, 3,   &v49);
    v49->f0x38_32 = v48;
    v49->f0x3c_32 = 0x405767fb;
    v49->f0x40_8 = v49->f0x40_8 | 1;
    return v49;
}

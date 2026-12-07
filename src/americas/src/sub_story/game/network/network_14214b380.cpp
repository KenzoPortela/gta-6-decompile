#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214b380.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/scene/scene_1418f8420.h"

struct s_140057c80_38 *class_146720e30::vf6(struct s_140003fc0_0 *a2)
{
    struct s_14214b380_32 *v1;
    uint8_t v2;
    struct s_14214b380_33 *v3;
    uint16_t v4;
    struct s_14214b380_34 *v5;
    struct s_14214b380_35 *v6;
    struct s_14214b380_36 *v7;
    struct s_14214b380_37 *v8;
    struct s_14214b380_38 *v9;
    struct s_14214b380_39 *v10;
    struct s_14214b380_40 *v11;
    struct s_14214b380_41 *v12;
    struct s_14214b380_42 *v13;
    struct s_14214b380_43 *v14;
    struct s_14214b380_44 *v15;
    struct s_14214b380_16 *v16;

    sub_1408a9fb0(a2, 16);
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 0, 0,   &v1);
    v1->f0x1c_32 = 0x6686685c;
    v2 = this->f0x744_8;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 1, 3,   &v3);
    v3->f0x38_32 = 0xa54d1d66;
    v3->f0x10_16 = v2;
    v4 = (uint32_t)this->f0x744_8 + 1;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 2, 3,   &v5);
    v5->f0x38_32 = 0xa78f21ea;
    v5->f0x10_16 = v4;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 3, 0,   &v6);
    v6->f0x1c_32 = 0x216b0232;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 4, 0,   &v7);
    v7->f0x1c_32 = 0xfb61fbb5;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 5, 0,   &v8);
    v8->f0x1c_32 = 0xb13045dc;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 6, 2,   &v9);
    v9->f0x24_32 = 0xa49bbd43;
    v9->f0x10_16 = 3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 7, 2,   &v10);
    v10->f0x24_32 = 0xb35aba83;
    v10->f0x10_16 = 3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 10, 0,   &v11);
    v11->f0x1c_32 = 0xa49bbd43;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 11, 0,   &v12);
    v12->f0x1c_32 = 0xb35aba83;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 12, 2,   &v13);
    v13->f0x24_32 = 0x3ec3bb37;
    v13->f0x10_16 = 3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 13, 2,   &v14);
    v14->f0x24_32 = 0xafce3373;
    v14->f0x10_16 = 3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 14, 0,   &v15);
    v15->f0x1c_32 = 0x3ec3bb37;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 15, 0,   &v16);
    v16->f0x1c_32 = 0xafce3373;
    return v16;
}

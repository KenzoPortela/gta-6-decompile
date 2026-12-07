#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214ec80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

struct s_140057c80_38 *class_1467232b0::vf6(struct s_140003fc0_0 *a2)
{
    uint64_t v1;
    struct s_14214ec80_32 *v2;
    bool v3;
    uint32_t v4, v5;
    struct s_14214ec80_33 *v6;
    struct s_14214ec80_34 *v7;
    struct s_14214ec80_35 *v8;
    struct s_14214ec80_36 *v9;
    struct s_14214ec80_37 *v10;
    struct s_14214ec80_38 *v11;
    struct s_14214ec80_39 *v12;
    struct s_14214ec80_40 *v13;
    struct s_14214ec80_16 *v14;

    v1 = sub_14014b540(((struct class_146699e40 *)(class_1462e6510__vf21((struct class_1462e6510 *)this->f0x50_64))), 0x7e92b994);
    sub_1408a9fb0(a2, 10);
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 0, 3,   &v2);
    v3 = (uint8_t)v1 != 0;
    v4 = v3 ? (uint32_t)0x7e92b994 : 0xa44e7bf4;
    v5 = v3 ? (uint32_t)0xc5ae0503 : 0x37a6da11;
    v2->f0x38_32 = v4;
    v2->f0x10_16 = 5;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 1, 3,   &v6);
    v6->f0x38_32 = v5;
    v6->f0x10_16 = 5;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 2, 0,   &v7);
    v7->f0x1c_32 = 0x3ec3bb37;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 3, 0,   &v8);
    v8->f0x1c_32 = 0xafce3373;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 4, 0,   &v9);
    v9->f0x1c_32 = 0xbad1f873;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 5, 0,   &v10);
    v10->f0x1c_32 = 0xb0cf01c3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 6, 0,   &v11);
    v11->f0x1c_32 = v4;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 7, 0,   &v12);
    v12->f0x1c_32 = v5;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 8, 0,   &v13);
    v13->f0x1c_32 = 0xff8e8534;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 9, 0,   &v14);
    v14->f0x1c_32 = 0x34c53e77;
    return v14;
}

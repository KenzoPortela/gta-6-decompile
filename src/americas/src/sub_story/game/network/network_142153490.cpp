#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142153490.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a0100.h"

struct s_140057c80_38 *class_146726880::vf6(struct s_140003fc0_0 *a2)
{
    uint32_t v1, v3, v5, v7, v9;
    struct s_142153490_32 *v2;
    struct s_142153490_33 *v4;
    struct s_142153490_34 *v6;
    struct s_142153490_35 *v8;
    struct s_142153490_16 *v10;

    sub_1408a9fb0(a2, 5);
    v1 = this->f0x12c_8 != 0 ? (uint32_t)0xc5ae0503 : 0x7e92b994;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 0, 3,   &v2);
    v2->f0x38_32 = v1;
    v2->f0x10_16 = 5;
    v3 = this->f0x12c_8 != 0 ? (uint32_t)0x582470de : 0xf1caee9f;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 1, 3,   &v4);
    v4->f0x38_32 = v3;
    v4->f0x10_16 = 5;
    v5 = this->f0x12c_8 != 0 ? (uint32_t)0xc5ae0503 : 0x7e92b994;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 2, 0,   &v6);
    v6->f0x1c_32 = v5;
    v7 = this->f0x12c_8 != 0 ? (uint32_t)0x134ea5a3 : 0x1e00df18;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 3, 0,   &v8);
    v8->f0x1c_32 = v7;
    v9 = this->f0x128_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 4, 0,   &v10);
    v10->f0x1c_32 = v9;
    return v10;
}

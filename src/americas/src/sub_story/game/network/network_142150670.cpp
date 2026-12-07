#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142150670.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140d130.h"

struct s_1408a9ba0_16 *class_146723fc0::vf6(struct s_140003fc0_0 *a2)
{
    uint32_t v1, v4, v6;
    struct s_142150670_32 *v2;
    struct s_142150670_33 *v3;
    struct s_142150670_34 *v5;
    struct s_142150670_16 *v7;

    sub_1408a9fb0(a2, 4);
    v1 = this->f0x1c0_8 != 0 ? (uint32_t)0xb35aba83 : 0xa49bbd43;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 0, 3,   &v2);
    v2->f0x38_32 = v1;
    v2->f0x10_16 = 5;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 1, 0,   &v3);
    v3->f0x1c_32 = 0x8133de19;
    v4 = this->f0x1bc_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 2, 0,   &v5);
    v5->f0x1c_32 = v4;
    v6 = this->f0x1c0_8 != 0 ? (uint32_t)0x998ce12d : 0xf612b4ca;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 3, 3,   &v7);
    v7->f0x38_32 = v6;
    v7->f0x10_16 = 5;
    return v7;
}

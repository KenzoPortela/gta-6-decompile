#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142045a70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1424e5ad0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_1453816e0.h"

uint64_t class_1464fa310::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142045a70_32 *v1, *v3;
    uint32_t v2, v6;
    struct s_142045a70_33 *v4;
    float v5, v8, v9, v12;
    uint128_t v7, v10, v11;
    bool v13, v14;
    uint128_t local_38;

    v1 = (struct s_142045a70_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(this->f0x19_8 == 0);
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142045a70_32 *)sub_145056860(v2);
    if (v3 == NULL) {
        v1 = v3;
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(this->f0x19_8 == 0);
    }
    v4 = (struct s_142045a70_33 *)v3->f0x18_64;
    if (v4 == NULL) {
        v5 = as_f32((uint32_t)sub_1424e5ad0(((struct s_1424e5910_0 *)(((char *)((void *)v3)) + 16))));
        v6 = v1->f0x9c_32;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(v3->f0x8c_f32 * v4->f0x9c_f32,   &v7);
        v5 = as_f32((uint32_t)v7);
        v6 = v2;
    }
    v8 = v5 * this->f0x14_f32;
    v9 = v8 * v8;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v6))), &local_38);
    v10 = local_38;
    v11 = v_fmul32x4(v10, v10);
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = v9 > v12;
    v14 = this->f0x19_8 == (uint8_t)(this->f0x18_8 != 0 ? (uint32_t)v13 : (uint32_t)(v12 >= v9));
    return ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)v14;
}

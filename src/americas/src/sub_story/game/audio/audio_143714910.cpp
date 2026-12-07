#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143714910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140bb09f0.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/audio/audio_143714880.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1464faa30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143714910_32 *v1;
    uint64_t v2;
    struct s_143714910_33 *v3;
    void *v4;
    struct s_143714910_34 *v5;
    uint32_t v6;
    float v7, v10;
    uint128_t v8, v9, v11, v12;

    v1 = (struct s_143714910_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_143714910_33 *)sub_144da6540(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (void *)v3->f0x10a0_64;
    if (v4 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = (struct s_143714910_34 *)sub_140e64470(((struct s_140050480_35 *)(((char *)(v4)) + 0x2800)));
    if (v5 != NULL && v5->f0x40_8 == 0) {
        v6 = *(uint32_u *)&g_14abbef40 - v5->f0x44_32;
        if (v6 <= this->f0x1c_32) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if (v6 >= this->f0x20_32) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v7 = this->f0x18_f32;
        v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v5)) + 32), *(uint128_u *)(((char *)((void *)v5)) + 48));
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = this->f0x14_f32;
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v2 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v10 * v10), v12) & v_fcmp_olt32x4(v12, (uint128_t)as_u32(v7 * v7)));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

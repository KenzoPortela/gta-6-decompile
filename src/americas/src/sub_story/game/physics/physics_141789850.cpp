#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141789850.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"

uint64_t class_1465f5630::vf135(uint128_t a2)
{
    struct s_141789850_32 *v1, *v2;
    void *v3;
    uint8_t v4;
    uint64_t v5;

    v1 = (struct s_141789850_32 *)sub_1409028c0(this);
    if (v1 != NULL) {
        v2 = (struct s_141789850_32 *)VCALL(v1, 5)(v1);
        if ((uint8_t)(uint64_t)v2 == 0) {
            v1 = v2;
        } else {
            v1->f0x2f4_32 = a2;
            v1 = v2;
        }
    }
    v3 = (void *)this->f0x20_64;
    v4 = this->f0x68_32 == 0;
    if (((v3 == NULL) | v4) == 0) {
        v5 = VCALL(v3, 47)(v3);
        if ((uint8_t)v5 != 0) {
            return VCALL(v3, 135)(v3, a2);
        }
    } else {
        v5 = ((uint64_t)v1 & 0xffffffffffffff00) | v4;
    }
    return v5;
}

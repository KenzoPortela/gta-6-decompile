#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14521f250.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_140372f40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1452ea7f0.h"

void *class_1461f7650::vf137(void *a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = this->f0xfa_8;
    if ((uint8_t)(((rax & 0xffffffffffffff00) | v1) - 9) < 3) {
        if ((~v1 & 0xa) == 0) {
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 112);
            sub_144dc3790(&local_28, a2);
        } else {
            sub_144eb3f70(a2, ((struct s_1400016d0_33 *)(this)), 0);
        }
    } else if ((uint8_t)(v1 - 7) < 2) {
        sub_140372f40(a2, this, a3);
    } else {
        v2 = (uint64_t)this->vt->vf139;
        if (v2 != (uint64_t)class_1461f7650__vf139) {
            ((fn_t)v2)(this, local_38, local_48);
        } else {
            class_1461f7650__vf139(this, local_38, local_48);
        }
        *(uint128_t *)a2 = *(uint128_t *)(a3 != 0 ? (uint64_t)local_48 : (uint64_t)local_38);
    }
    return a2;
}

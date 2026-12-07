#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14559bc80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140038380.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_1401d77d0.h"
#include "americas/src/sub_story/game/audio/audio_144e65310.h"
#include "americas/src/sub_story/game/peds/peds_1450952b0.h"

void class_1466236a0::vf5(uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    int32_t v1;
    uint32_t v2, v6;
    struct s_14559bc80_33 *v3;
    uint64_t v4, v7;
    uint16_t v5;
    struct s_14559bc80_35 *v8;
    uint8_t local_4c[12];

    v1 = a5;
    *(uint64_u *)&local_4c[4] = a3;
    v2 = (uint32_t)sub_144e65310(((char *)((void *)this)) + 32, (uint32_t)v1) & a4;
    if (v2 < 256) {
        return;
    }
    if ((uint8_t)v2 == 0) {
        return;
    }
    *(uint32_u *)local_4c = 0xfffffffe;
    v3 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)((void *)this)) + ((int64_t)v1 << 3) + 80)));
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4568;
    *(ptr_u *)v4 = this;
    if ((this->f0x9e_8 & 1) != 0 && *(uint64_u *)&g_149e1d9f0 != 0) {
        sub_145095de0((uint32_t)v1);
    }
    v5 = v3->f0x8_16;
    if (v5 == 0) {
        *(uint64_u *)v4 = 0;
        return;
    }
    v6 = a4 >> 8;
    v7 = (uint64_t)v5 + 1;
    do {
        v8 = ((struct s_1401d77d0_1 *)(*(ptr_u *)(v3->f0x0_64 + (v7 << 3) - 16)));
        if ((v6 & v8->f0x34_8) != 0) {
            sub_1401d77d0(this, v8, 0, v8->f0x36_16, a2, *(uint64_u *)&local_4c[4], a4, a6, ((uint64_t)(local_4c)));
        }
        v7 = v7 - 1;
    } while (v7 > 1);
    *(uint64_u *)v4 = 0;
    return;
}

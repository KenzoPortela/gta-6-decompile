#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f3e30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140038380.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_1401d77d0.h"
#include "americas/src/sub_story/game/audio/audio_144e65310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f36b00.h"
#include "americas/src/sub_story/game/peds/peds_1450952b0.h"

uint64_t class_1466236a0::vf4(uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    uint32_t v2, v7;
    struct s_1420f3e30_33 *v3;
    uint64_t v4, v5, v8;
    uint16_t v6;
    struct s_1420f3e30_35 *v9;
    uint8_t v10;

    v1 = a5;
    v2 = (uint32_t)sub_144e65310(((char *)((void *)this)) + 32, (uint32_t)v1) & a4;
    if (v2 < 256) {
        return v2;
    }
    if ((uint8_t)v2 == 0) {
        return (uint8_t)v2;
    }
    v3 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)((void *)this)) + ((int64_t)v1 << 3) + 80)));
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4568;
    *(ptr_u *)v4 = this;
    if ((this->f0x9e_8 & 1) == 0 || *(uint64_u *)&g_149e1d9f0 == 0) {
        v5 = v1;
    } else {
        v5 = sub_145095de0((uint32_t)v1);
    }
    v6 = v3->f0x8_16;
    if (v6 == 0) {
        *(uint64_u *)v4 = 0;
        return v5;
    }
    v7 = a4 >> 8;
    v8 = (uint64_t)v6 + 1;
    do {
        v9 = ((struct s_1401d77d0_1 *)(*(ptr_u *)(v3->f0x0_64 + (v8 << 3) - 16)));
        v10 = v9->f0x34_8;
        if ((v7 & v10) == 0) {
            v5 = v10;
        } else {
            v5 = sub_144f36c40(this, v9, 0, v9->f0x36_16, a2, a3, a4);
        }
        v8 = v8 - 1;
    } while (v8 > 1);
    *(uint64_u *)v4 = 0;
    return v5;
}

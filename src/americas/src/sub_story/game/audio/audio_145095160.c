#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145095160.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140038380.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_1401d7710.h"
#include "americas/src/sub_story/game/physics/physics_1401d77d0.h"
#include "americas/src/sub_story/game/audio/audio_144e65310.h"
#include "americas/src/sub_story/game/system/system_144ebd630.h"
#include "americas/src/sub_story/game/peds/peds_1450952b0.h"

void sub_145095160(struct s_145095160_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    int32_t v1;
    uint32_t v2, v6;
    struct s_145095160_33 *v3;
    uint64_t v4, v7, v9;
    uint16_t v5;
    struct s_145095160_35 *v8;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a5;
    *(uint64_u *)&local_4c[4] = a3;
    v2 = (uint32_t)sub_144e65310((void *)a1 + 32, (uint32_t)v1) & a4;
    if (v2 < 256) {
        return;
    }
    if ((uint8_t)v2 == 0) {
        return;
    }
    *(uint32_u *)local_4c = 0xfffffffe;
    v3 = *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3) + 80);
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4568;
    *(ptr_u *)v4 = a1;
    if ((a1->f0x9e_8 & 1) != 0 && *(uint64_u *)&g_149e1d9f0 != 0) {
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
        v8 = *(ptr_u *)(v3->f0x0_64 + (v7 << 3) - 16);
        if ((v6 & v8->f0x34_8) != 0) {
            local_50 = 0;
            local_54 = 0;
            v9 = sub_144ebe510();
            sub_1401d7710((uint32_t)v9, v8, &local_50, &local_54);
            sub_1401d77d0(a1, v8, local_50, local_54, a2, *(uint64_u *)&local_4c[4], a4, a6, local_4c);
        }
        v7 = v7 - 1;
    } while (v7 > 1);
    *(uint64_u *)v4 = 0;
    return;
}

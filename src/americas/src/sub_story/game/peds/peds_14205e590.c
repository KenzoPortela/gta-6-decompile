#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14205e590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"

void sub_14205e590(struct class_1462e6510 *a1, struct s_14205e590_1 *a2, struct s_14205e590_2 *a3, struct s_14205e590_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v8, v11;
    uint16_t v3;
    struct s_14205e590_34 *v5, *v7;
    void *v6;
    uint32_t v9;
    struct s_14205e590_33 *v10;
    int32_t v12;
    uint8_t local_878[60];
    uint32_t local_83c;
    uint8_t local_838[24];

    a3->f0x618_64 = (uint64_t)a4;
    if (a4->f0x20_32 == 3) {
        sub_144e710b0(a4);
    }
    v1 = a5;
    v2 = a4->f0x0_64;
    if (v2 == 0) {
        sub_144ec6720();
        v3 = a4->f0x1c_16;
        v4 = (uint32_t)v3 << 6;
        v5 = (struct s_14205e590_34 *)sub_144f97130(v4);
        if (v3 != 0 && v5 != NULL) {
            v6 = (void *)v5 + v4;
            v7 = v5;
            do {
                *(v256_u *)((void *)v7 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v7 = v256(0, 0, 0, 0);
                v7->f0x20_64 = 0xffffffff00000000;
                v7->f0x28_16 = 0xffff;
                v7 = (void *)v7 + 64;
            } while (v7 != v6);
        }
        a4->f0x0_64 = (uint64_t)v5;
        sub_144ec6670();
        a4->f0x24_8 = 1;
        v2 = a4->f0x0_64;
    }
    sub_144f65500(a3->f0x0_64, v2, a4->f0x1c_16, 0);
    *(ptr_u *)(a3->f0x0_64 + 16) = a4;
    a3->f0x470_64 = v1;
    a3->f0x480_64 = 0x80a00;
    a3->f0x478_64 = 0x800000;
    *(ptr_u *)local_838 = a1;
    local_83c = 2;
    *(ptr_u *)&local_838[8] = a2;
    if (a1->f0x30_8 == 2 && a1->f0xfa_8 == 13) {
        v8 = *(uint64_u *)(sub_144e2a320(a1->f0x9c_32) + 40);
        if (v8 != 0) {
            local_83c = 3;
            *(uint64_u *)&local_838[16] = v8;
        }
        a1->vt->vf86(a1, local_838, &local_83c, 256, 2560, 8192, 0);
    }
    v9 = a2->f0x9c_32;
    v10 = (struct s_14205e590_33 *)sub_144e23bb0(v9);
    if (v10 != NULL && (v10->f0x10_8 & 1) != 0) {
        v11 = sub_144de6230(v9);
        if (v11 != 0) {
            v12 = local_83c;
            *(uint64_u *)(local_878 + ((int64_t)v12 << 3) + 64) = v11;
            local_83c = v12 + 1;
        }
    }
    sub_1451ae770(a3, local_838, local_83c, 0);
    return;
}

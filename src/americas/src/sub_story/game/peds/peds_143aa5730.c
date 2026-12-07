#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143aa5730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_143aa5730(struct s_143aa5730_0 *a1, struct s_143aa5730_1 *a2)
{
    struct s_143aa5730_33 *v1, *v8, *v10;
    uint64_t v2, v3, v4, v5, v7;
    uint16_t v6;
    void *v9;

    a2->f0x618_64 = (uint64_t)&a1->f0xd8_64;
    if (a1->f0xf8_32 == 3) {
        sub_144e71130(a1->f0xf0_32);
        a1->f0xf6_16 = 0;
        a1->f0xf8_32 = 0;
        v1 = (struct s_143aa5730_33 *)a1->f0xd8_64;
        if (v1 == NULL) goto L_b8;
        memset(v1, 0, (uint32_t)a1->f0xf4_16 << 6);
        if (a1->f0xf4_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0xd8_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0xf4_16);
        }
    }
    v5 = a1->f0xd8_64;
    if (v5 == 0) {
    L_b8:
        sub_144ec6720();
        v6 = a1->f0xf4_16;
        v7 = (uint32_t)v6 << 6;
        v8 = (struct s_143aa5730_33 *)sub_144f97130(v7);
        if (v6 != 0 && v8 != NULL) {
            v9 = (void *)v8 + v7;
            v10 = v8;
            do {
                *(v256_u *)((void *)v10 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v10 = v256(0, 0, 0, 0);
                v10->f0x20_64 = 0xffffffff00000000;
                v10->f0x28_16 = 0xffff;
                v10 = (void *)v10 + 64;
            } while (v10 != v9);
        }
        a1->f0xd8_64 = (uint64_t)v8;
        sub_144ec6670();
        a1->f0xfc_8 = 1;
        v5 = a1->f0xd8_64;
    }
    sub_144f65500(a2->f0x0_64, v5, a1->f0xf4_16, 0);
    *(ptr_u *)(a2->f0x0_64 + 16) = (void *)a1 + 216;
    sub_1400d0610(a2, 1);
    a1->f0x100_32 = *(uint32_u *)&g_14abbef40;
    return;
}

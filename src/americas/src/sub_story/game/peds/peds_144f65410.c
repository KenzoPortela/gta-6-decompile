#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_144f65410(struct s_144f65410_0 *a1, struct s_144f65410_1 *a2)
{
    struct s_144f65410_32 *v1;
    uint64_t v2, v5;
    int64_t v3;
    uint16_t v4;
    struct s_144f65410_33 *v6, *v8;
    void *v7;

    a1->f0x618_64 = (uint64_t)a2;
    if (a2 == NULL) {
        v1 = (struct s_144f65410_32 *)a1->f0x0_64;
        v2 = 0;
        v3 = 0;
        a2 = NULL;
    } else {
        if (a2->f0x20_32 == 3) {
            sub_144e710b0(a2);
        }
        v2 = a2->f0x0_64;
        if (v2 == 0) {
            sub_144ec6720();
            v4 = a2->f0x1c_16;
            v5 = (uint32_t)v4 << 6;
            v6 = (struct s_144f65410_33 *)sub_144f97130(v5);
            if (v4 != 0 && v6 != NULL) {
                v7 = (void *)v6 + v5;
                v8 = v6;
                do {
                    *(v256_u *)((void *)v8 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v8 = v256(0, 0, 0, 0);
                    v8->f0x20_64 = 0xffffffff00000000;
                    v8->f0x28_16 = 0xffff;
                    v8 = (void *)v8 + 64;
                } while (v8 != v7);
            }
            a2->f0x0_64 = (uint64_t)v6;
            sub_144ec6670();
            a2->f0x24_8 = 1;
            v2 = a2->f0x0_64;
        }
        v1 = (struct s_144f65410_32 *)a1->f0x0_64;
        v3 = a2->f0x1c_16;
    }
    sub_144f65500(v1, v2, v3, 0);
    *(ptr_u *)(a1->f0x0_64 + 16) = a2;
    return;
}

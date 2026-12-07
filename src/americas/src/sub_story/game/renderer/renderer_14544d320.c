#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14544d320.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/peds/peds_1443ba190.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14546e580.h"

void sub_14544d320(struct s_14544d320_0 *a1, struct s_14544d320_1 *a2)
{
    uint64_t v1, v3;
    uint16_t v2;
    struct s_14544d320_33 *v4, *v6;
    void *v5;

    sub_14546e580(a1);
    a2->f0x618_64 = (uint64_t)&a1->f0x8_64;
    if (a1->f0x28_32 == 3) {
        sub_144e710b0((void *)a1 + 8);
    }
    v1 = a1->f0x8_64;
    if (v1 == 0) {
        sub_144ec6720();
        v2 = a1->f0x24_16;
        v3 = (uint32_t)v2 << 6;
        v4 = (struct s_14544d320_33 *)sub_144f97130(v3);
        if (v2 != 0 && v4 != NULL) {
            v5 = (void *)v4 + v3;
            v6 = v4;
            do {
                *(v256_u *)((void *)v6 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v6 = v256(0, 0, 0, 0);
                v6->f0x20_64 = 0xffffffff00000000;
                v6->f0x28_16 = 0xffff;
                v6 = (void *)v6 + 64;
            } while (v6 != v5);
        }
        a1->f0x8_64 = (uint64_t)v4;
        sub_144ec6670();
        a1->f0x2c_8 = 1;
        v1 = a1->f0x8_64;
    }
    sub_144f65500(a2->f0x0_64, v1, a1->f0x24_16, 0);
    *(ptr_u *)(a2->f0x0_64 + 16) = (void *)a1 + 8;
    sub_1400d0610(a2, 1);
    if (a1->f0x28_32 - 3 <= 1) {
        a1->f0x0_8 = 1;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1404483c0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/script/script_140448350.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/physics/physics_144432ff0.h"

void sub_1404483c0(struct s_1404483c0_0 *a1, void *a2, struct s_1404483c0_2 *a3, uint8_t a4)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_30;

    if ((uint8_t)sub_1411774d0(a3->f0x0_32, a3->f0x4_16) != 0) {
        a1->f0x0_64 = 0;
    } else {
        v1 = *(ptr_u *)a2;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v2);
        VTCALL(v1, 13)(a2, &local_30, a3, (uint32_t)(uint16_t)v2 | 0x10000);
        v3 = local_30;
        a1->f0x0_64 = v3;
        if ((v3 & 0x7fffffff00000000) != 0) {
            sub_144433140(a3->f0x0_64, a1);
        }
    }
    if (a4 != 0) {
        a1->f0x0_32 = 0x3f800000;
    }
    return;
}

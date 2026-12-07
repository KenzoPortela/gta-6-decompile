#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5a00.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/audio/audio_140d2ac60.h"

uint64_t sub_1410c5a00(struct s_1410c5a00_0 *a1, uint128_t a2)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;

    if (a1->f0x481_8 == 1) {
        if (!(a1->f0x478_f64 > as_f64((uint64_t)a2))) goto L_b3;
    }
    sub_140d2ad80(a1, a2);
    a1->f0x478_64 = a2;
    a1->f0x481_8 = 1;
    VCALL(a1, 31)(a1, a2);
L_b3:
    v1 = (void *)a1->f0x10_64;
    v2 = VCALL(v1, 39)(v1,   &v3);
    if (as_f64((uint64_t)v3) >= a1->f0x478_f64) {
        return sub_140d2ae80(a1);
    }
    return v2;
}

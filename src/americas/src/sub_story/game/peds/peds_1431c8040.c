#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c8040.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

void sub_1431c8040(struct s_1431c8040_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint32_t local_20;
    uint8_t local_1c[4];

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        if (a1->f0xc_32 >= 3) {
            a1->f0xc_32 = 2;
            a1->f0x0_f32 = f32_min_x86(a1->f0x0_f32, 1.5f);
        }
    } else if (v1 != 2) {
        if (a1->f0xc_32 >= 3) {
            a1->f0xc_32 = 2;
            a1->f0x0_32 = 0x3f800000;
        }
    } else {
        sub_144e2e330(a2, 2, local_1c, &local_20, 0);
        a1->f0x0_f32 = f32_min_x86(a1->f0x0_f32, as_f32(local_20));
        v2 = a1->f0xc_32;
        if (v2 != 5) {
            a1->f0xc_32 = v2 < 2 ? v2 : 2;
        }
    }
    return;
}

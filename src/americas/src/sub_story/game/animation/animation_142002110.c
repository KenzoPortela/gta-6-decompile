#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142002110.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_141c98200.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"

void sub_142002110(struct s_142002110_0 *a1, uint128_t a2)
{
    void *v1;
    uint8_t v2;
    struct s_142002110_33 *v3;
    struct s_142002110_34 *v4;

    sub_144ff7ca0((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0xebc1d61e);
    sub_144e4df00((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x945632ea, a2);
    v1 = *(ptr_u *)(a1->f0x1d0_64 + 8);
    v2 = *(uint8_t *)(v1 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 28);
    if (v2 != 30) {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 160);
        if (v3 != NULL) {
            v4 = (struct s_142002110_34 *)v3->f0x18_64;
            if (v4 != NULL) {
                sub_144ff7ca0((void *)v4 + (uint64_t)v4->f0x10_32 * 48 + 24, 0xebc1d61e);
                sub_144e4df00((void *)v4 + (uint64_t)v4->f0x10_32 * 48 + 24, 0x945632ea, a2);
            }
        }
    }
    a1->f0x33b_8 = 1;
    return;
}

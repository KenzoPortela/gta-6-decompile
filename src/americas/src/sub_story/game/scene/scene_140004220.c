#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"

void sub_140004220(struct s_140004220_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint64_u *)a3 = 0x3f800000;
    *(uint64_u *)(a3 + 8) = 0;
    *(uint64_u *)(a3 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a3 + 24) = 0;
    *(uint64_u *)(a3 + 32) = 0;
    *(uint64_u *)(a3 + 40) = 0x3f800000;
    v3 = a3 + 48;
    *(uint128_t *)v3 = 0;
    if (a1->f0x9c_32 > a2) {
        *(uint128_t *)v3 = *(uint128_t *)(a1->f0xa0_64 + (uint64_t)a2 * 144);
    }
    *(float_u *)v2 = *(float_u *)(a1->f0x10_64 + 16) * 0.06f * a1->f0x80_f32;
    *(uint32_u *)v1 = a1->f0x7c_32;
    *(uint32_u *)a4 = a1->f0x84_32;
    return;
}

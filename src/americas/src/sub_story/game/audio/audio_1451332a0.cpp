#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451332a0.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"

void *class_146622660::vf39(void *a2)
{
    v256_t v1;
    uint128_t v2, v3;

    v1 = *(v256_u *)(((char *)((void *)this)) + 144);
    *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)((void *)this)) + 160);
    *(v256_u *)a2 = v1;
    v2 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    return a2;
}

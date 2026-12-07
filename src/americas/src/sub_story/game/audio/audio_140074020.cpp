#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140074020.h"

void *class_1461efe00::vf7(void *a2)
{
    uint128_t v1, v2;
    uint128_t local_28;

    this->vt->vf11__purecall(this, &local_28, 0);
    v1 = local_28;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    return a2;
}

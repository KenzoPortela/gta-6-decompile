#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142adbdb0.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/peds/peds_141c3aed0.h"

void class_146324a90::vf5(void *a2)
{
    uint16_t v1;
    uint128_t v2, v7;
    void *v3, *v6;
    uint64_t v4, v5;
    uint128_t local_28;

    this->vt->vf4(this, &local_28);
    v1 = this->f0x10_16;
    v2 = v_fsub32x4(*(uint128_t *)a2, local_28);
    if (v1 != 0) {
        v3 = (void *)this->f0x8_64;
        v4 = (uint32_t)v1 << 4;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            *(uint128_t *)v6 = v_fadd32x4(v2, *(uint128_u *)v6);
            v5 = v5 + 16;
        } while (v4 != v5);
    }
    v7 = v_fmul32x4(v2, v2);
    this->f0x28_f32 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)) + this->f0x28_f32;
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 0.0f) {
        sub_141c3aed0(this);
    }
    return;
}

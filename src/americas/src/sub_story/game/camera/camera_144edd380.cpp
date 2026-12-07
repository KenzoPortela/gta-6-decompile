#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144edd380.h"
#include "americas/src/sub_story/game/audio/audio_140074020.h"
#include "americas/src/sub_story/game/camera/camera_144edd3e0.h"

void *class_1461efe00::vf9(void *a2)
{
    uint64_t v1;
    uint128_t v2, v3;
    uint128_t local_18;

    v1 = (uint64_t)this->vt->vf13__purecall;
    if (__builtin_expect(!!(v1 != (uint64_t)class_1461efe00__vf13), 0)) {
        ((fn_t)v1)(this, &local_18, 0);
    } else {
        class_1461efe00__vf13(this, &local_18);
    }
    v2 = local_18;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    return a2;
}

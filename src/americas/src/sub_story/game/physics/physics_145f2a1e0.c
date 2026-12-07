#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f2a1e0.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"

uint64_t class_14667dc90__vf7(struct class_14667dc90 *self, void *a2)
{
    float v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint128_t v5, v6;

    v1 = *(float_u *)a2;
    v2 = self->f0xc_32;
    if (__builtin_expect(!!(v1 == 1.0f), 0)) {
        return memcpy(self->f0x30_64, self->f0x20_64, (int64_t)v2 << 5);
    }
    if (v2 < 1) {
        v3 = (uint32_t)v2;
    } else {
        v3 = (uint64_t)(uint32_t)v2 << 5;
        v4 = 0;
        do {
            v5 = *(uint128_t *)(self->f0x10_64 + v4);
            *(uint128_t *)(self->f0x30_64 + v4) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(self->f0x20_64 + v4), v5), *(uint128_u *)a2, v5);
            v6 = *(uint128_t *)(self->f0x10_64 + v4 + 16);
            *(uint128_t *)(self->f0x30_64 + v4 + 16) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(self->f0x20_64 + v4 + 16), v6), *(uint128_u *)a2, v6);
            v4 = v4 + 32;
        } while (v3 != v4);
    }
    return v3;
}

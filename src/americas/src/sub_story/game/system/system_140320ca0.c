#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140320ca0.h"
#include "americas/src/sub_story/game/audio/audio_140320cf0.h"

float class_14638b050__vf1(struct class_14638b050 *self, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    float v2;

    v1 = sub_140320cf0(a6);
    if (self->f0x10_8 != 0) {
        v1 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v1)), 0, 32);
    }
    *(uint32_u *)a2 = self->f0xc_32;
    v2 = as_f32((uint32_t)v1) * self->f0x8_f32;
    *(float_u *)a3 = v2;
    return v2;
}

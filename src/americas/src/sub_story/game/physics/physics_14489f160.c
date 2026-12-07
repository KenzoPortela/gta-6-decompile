#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14489f160.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"

float sub_14489f160(void *a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t v3, v5;
    void *v4;

    v1 = *(uint32_u *)a1;
    if (((uint8_t)v1 & 2) == 0) {
        v2 = v1;
        v3 = 0;
    } else {
        v4 = (void *)((((uint8_t)v1 & 1) == 0 ? (uint64_t)a1 : (uint64_t)a1 + 592) + 16);
        v3 = sub_140179240(v4, a2);
        v2 = *(uint32_u *)a1;
    }
    if ((v2 & 1) != 0) {
        v5 = sub_140179240(a1 + 16, a2);
        v3 = insert128(v5, as_u32(as_f32((uint32_t)v5) + as_f32((uint32_t)v3)), 0, 32);
    }
    return as_f32((uint32_t)v3);
}

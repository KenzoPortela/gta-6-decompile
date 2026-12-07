#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a124e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"

void sub_140a124e0(struct s_140a124e0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_140a124e0_32 *v1;
    struct s_140a124e0_33 *v2;
    int16_t v3;
    void *v4;
    float v5, v7, v8;
    uint64_t v6;
    bool v9;

    v1 = (struct s_140a124e0_32 *)a1->f0x80_64;
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0x94_8 & 1) == 0 || (v1->f0x94_8 & 2) == 0) {
        return;
    }
    v2 = (struct s_140a124e0_33 *)a1->f0x110_64;
    if (v2->f0x88_16 <= a2) {
        return;
    }
    v3 = *(uint16_u *)(v2->f0x80_64 + ((uint64_t)a2 << 1));
    if (v3 < 0) {
        return;
    }
    v4 = *(ptr_u *)(v1->f0x110_64 + 144);
    if (a3 != 0) {
        v5 = -1700.0f;
    } else {
        v5 = 1700.0f;
    }
    v6 = (uint64_t)v4 + ((int64_t)v3 << 6) + 44;
    v7 = *(float_u *)v6;
    for (;;) {
        v8 = as_f32(atomic_cas32(v6, as_u32(v7), as_u32(v7 + v5)));
        v9 = as_u32(v7) == as_u32(v8);
        if (as_u32(v7) != as_u32(v8)) {
            v7 = as_f32((uint32_t)(v9 ? (uint64_t)as_u32(v7) : (uint64_t)as_u32(v8)));
        } else {
            break;
        }
    }
    return;
}

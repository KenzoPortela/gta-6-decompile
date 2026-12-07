#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14212e0a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"

void sub_14212e0a0(struct s_144dc9cb0_0 *a1, struct s_14212e0a0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14212e0a0_32 *v1;
    float v2, v6;
    uint32_t v3;
    void *v4;
    uint128_t v5;
    uint32_t local_1c;

    v1 = (struct s_14212e0a0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144dc9ca0(a1, a3, a5, &local_1c) == 0) {
        return;
    }
    v2 = v1->f0x150_f32;
    v3 = local_1c;
    if (__builtin_expect(!!(!(v2 >= 0.0f)), 0)) {
        v1->f0x140_32 = v3;
    } else {
        v4 = (void *)v1->f0x148_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = VCALL(v4, 1)(v4);
        } else {
            v5 = (uint128_t)as_u32(v2);
        }
        v6 = v1->f0x140_f32;
        v1->f0x140_f32 = f32_fma(as_f32((uint32_t)v5), v1->f0x144_f32 - v6, v6);
    }
    v1->f0x144_32 = v3;
    v1->f0x150_32 = 0;
    return;
}

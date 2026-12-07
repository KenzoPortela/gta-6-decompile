#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144912cf0.h"
#include "americas/src/sub_story/game/audio/audio_14212e0a0.h"

void sub_144912cf0(void *a1, struct s_144912cf0_1 *a2)
{
    struct s_144912cf0_32 *v1;
    float v2, v6;
    uint32_t v3;
    void *v4;
    uint128_t v5;

    v1 = (struct s_144912cf0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x150_f32;
    v3 = *(uint32_u *)a1;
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

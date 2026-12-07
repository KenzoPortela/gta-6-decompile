#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144913030.h"
#include "americas/src/sub_story/game/audio/audio_14212e170.h"

void sub_144913030(void *a1, struct s_144913030_1 *a2)
{
    struct s_144913030_32 *v1;
    float v2;
    uint128_t v3, v6;
    void *v4, *v5;

    v1 = (struct s_144913030_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x128_f32;
    v3 = *(uint128_t *)a1;
    if (!(v2 >= 0.0f)) {
        *(uint128_t *)((void *)v1 + 256) = v3;
    } else {
        v4 = (void *)v1->f0x120_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v2 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4));
        }
        v5 = (void *)v1 + 256;
        v6 = *(uint128_t *)v5;
        *(uint128_t *)v5 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)((void *)v1 + 272), v6), v6);
    }
    *(uint128_t *)((void *)v1 + 272) = v3;
    v1->f0x128_32 = 0;
    return;
}

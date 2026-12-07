#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14049bf80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145270110.h"

void sub_14049bf80(uint32_t a1, uint128_t a2, uint32_t a3, uint32_t a4)
{
    struct s_14049bfc0_0 *v1;

    v1 = (struct s_14049bfc0_0 *)sub_144dd11e0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14049bfc0(v1, a2, a3, a4); return;
}

void sub_14049bfc0(struct s_14049bfc0_0 *a1, float a2, uint64_t a3, uint64_t a4)
{
    float v1, v4;
    bool v2;
    void *v3;
    v256_t v5;
    uint8_t local_48[64];

    v1 = a1->f0x258_f32;
    v2 = f32_unordered(v1, a2);
    if (__builtin_expect(!!(!f32_lessgreater(v1, a2) && !v2), 1)) {
        return;
    }
    a1->f0x258_f32 = a2;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a2 > 0.0f && (*(uint16_u *)(v3 + 150) & 0xf) == 5) {
        *(uint16_u *)(v3 + 136) = f32_to_i32_trunc(*(float_u *)(*(uint64_u *)(v3 + 32) + 60) * 4.0f);
    }
    v4 = a2 + -1.0f;
    v5 = *(v256_u *)(v3 + 96);
    *(v256_u *)local_48 = *(v256_u *)(v3 + 64);
    *(v256_u *)&local_48[32] = v5;
    *(float_u *)&local_48[28] = v4;
    *(float_u *)&local_48[44] = v4;
    class_14633e180__vf46_off1((struct class_1462e6510 *)v3, local_48, (a3 & 0xffffffffffffff00) | 1, (a4 & 0xffffffffffffff00) | 1, 0);
    return;
}

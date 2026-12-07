#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1408d82b0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"

float class_1466d2b30::vf9(uint32_t a2, void *a3)
{
    uint32_t v1, v3;
    struct s_1408d82b0_32 *v2;

    *(uint32_u *)a3 = 0;
    v1 = this->f0x40_32;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = ((struct s_1408d82b0_32 *)(*(ptr_u *)(this->f0x38_64 + ((uint64_t)(a2 % v1) << 3))));
    for (;;) {
        if (v2 == NULL) {
            v3 = 0;
            break;
        }
        if (v2->f0x0_32 == a2) {
            sub_1408d8310(((struct s_140008a30_3 *)(((char *)((void *)v2)) + 4)), a3);
            v3 = v2->f0x4_32;
            break;
        }
        v2 = (struct s_1408d82b0_32 *)v2->f0x10_64;
    }
    return as_f32(v3);
}

void sub_1408d8310(struct s_1408d8310_0 *a1, void *a2)
{
    uint32_t v1, v5;
    float v2, v3;
    bool v4, v6, v7;

    v1 = *(uint32_u *)a2;
    *(uint32_u *)a2 = v1 | 3;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x0_f32;
    v4 = f32_lessgreater(v2, 0.0f);
    if (__builtin_expect(!!((v4 || f32_unordered(v2, 0.0f)) && v3 == 0.0f), 0)) {
        v5 = 11;
    } else {
        v6 = f32_unordered(v2, 0.0f);
        if (v4 || v6) {
            return;
        }
        v7 = f32_unordered(v3, 0.0f);
        if (!f32_lessgreater(v3, 0.0f) && !v7) {
            return;
        }
        v5 = 7;
    }
    *(uint32_u *)a2 = v1 | v5;
    return;
}

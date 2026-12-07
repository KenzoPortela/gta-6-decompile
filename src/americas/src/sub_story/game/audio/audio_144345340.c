#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144345340.h"
#include "americas/src/sub_story/game/audio/audio_14259c110.h"

float sub_144345340(float a1)
{
    struct s_144345340_32 *v1;
    int32_t v2;
    void *v3, *v4, *v7;
    uint64_t v5, v8;
    float v6, v9, v10;

    v1 = (struct s_144345340_32 *)sub_14259c110();
    if (v1 == NULL) {
        return 1.0f;
    }
    v2 = v1->f0x8_32;
    if (v2 < 1) {
        return 1.0f;
    }
    v3 = (void *)v1->f0x60_64;
    v4 = (void *)v1->f0x40_64;
    v5 = 0;
    for (;;) {
        v6 = *(float_u *)(v4 + (v5 << 2));
        if (v6 > a1) break;
        v5 = v5 + 1;
        if ((uint64_t)v2 == v5) {
            return 1.0f;
        }
    }
    v7 = *(ptr_u *)v3;
    v8 = ((int32_t)v5 > 1 ? (uint32_t)v5 : 1) - 1;
    v9 = *(float_u *)(v4 + (v8 << 2));
    v10 = *(float_u *)(*(uint64_u *)(v7 + (v8 << 4)) + 4);
    return (*(float_u *)(*(uint64_u *)(v7 + (v5 << 4)) + 4) - v10) * (a1 - v9) / f32_max_x86(0.0f, v6 - v9) + v10;
}

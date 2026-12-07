#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413c3090.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"

void sub_1413c3090(struct s_1413c3090_0 *a1, struct s_1413c3090_1 *a2, int32_t a3)
{
    uint32_t v1, v2, v4;
    uint16_t v3;

    if (__builtin_expect(!!((int32_t)a2->f0x7e4_32 >= a3), 1)) {
        return;
    }
    a2->f0x7e4_32 = a3;
    if (a2->f0x7c8_32 != 0) {
        v1 = a3 + 1;
        v2 = 0;
        do {
            v3 = *(uint16_u *)(sub_144dccae0(*(uint16_u *)((void *)a2 + ((int64_t)(int32_t)v2 << 1) + 1064)) + 24);
            sub_1413c3090(a1, a1->f0x14_32 <= v3 ? 0 : (uint64_t)v3 * 2080 + a1->f0x18_64, v1);
            v4 = v2 + 1;
            v2 = v4;
        } while (v2 < a2->f0x7c8_32);
    }
    return;
}

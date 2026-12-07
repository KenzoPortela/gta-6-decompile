#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e92980.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

int8_t sub_144e92980(uint32_t a1, uint8_t a2)
{
    struct s_144e92980_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    if (__builtin_expect(!!((~a1 & 0x3fffff) == 0), 0)) {
        return 0;
    }
    v1 = (struct s_144e92980_32 *)sub_144e929d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = (uint32_t)v1->f0x99_8 & 7;
    if (__builtin_expect(!!(v2 != 5), 0)) {
        if (v2 != 6) {
            return 0;
        }
        v3 = 652;
    } else {
        v3 = 328;
    }
    v4 = *(uint32_u *)((void *)v1 + v3);
    return (v4 >> ((uint32_t)a2 & 0x1f)) & 1;
}

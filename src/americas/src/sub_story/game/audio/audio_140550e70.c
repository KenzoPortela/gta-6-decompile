#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140550e70.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int32_t sub_140550e70(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_140550e70_32 *v2;
    uint32_t v3;
    uint8_t v4;

    v1 = sub_144ead9f0(a2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = (struct s_140550e70_32 *)sub_140048260(a1);
        if (v2 == NULL) {
            v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 2;
        } else {
            v4 = v2->f0xc_8;
            v3 = v4 == 2 ? 0 : (uint32_t)((v4 == 3) | 2);
        }
    } else {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    }
    return v3;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142971890.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_141fb8190.h"
#include "americas/src/sub_story/game/peds/peds_142d5e3b0.h"

void sub_142971890(struct s_142971890_0 *a1, struct s_142971890_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3, v4;

    if (a2->f0x8_16 == 0) {
        return;
    }
    v1 = (void *)a1 + 5152;
    v2 = 0;
    v3 = 0;
    do {
        v4 = v3 | (uint8_t)sub_142d5e3b0(v1, *(uint32_u *)(a2->f0x0_64 + (v2 << 2)));
        v2 = v2 + 1;
        v3 = v4;
    } while (v2 < a2->f0x8_16);
    if ((v4 & 1) != 0) {
        sub_141fb8190(a1->f0x8_64); return;
    }
    return;
}

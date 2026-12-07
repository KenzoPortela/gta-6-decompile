#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f874a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"

int32_t sub_144f874a0(uint64_t a1)
{
    uint64_t v1;

    v1 = a1 & 0xfffffffffffffff0;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 612)) == 0) {
        return 0;
    }
    return sub_144f874e0(*(uint32_u *)(v1 + 156));
}

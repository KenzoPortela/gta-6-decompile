#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ad530.h"
#include "americas/src/sub_story/game/audio/audio_1443ad600.h"

int32_t sub_1443ad530(void *a1, uint64_t a2, uint32_t a3)
{
    if (a3 <= 8) {
        if (((uint32_t)276 >> (a3 & 0x1f)) & 1) {
            sub_1443ad600((uint64_t)a1 + 0xfffffffffffc31e0);
        }
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cbab40.h"

int32_t sub_141cbab40(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 - 1;
    return v1 < 3 ? (v1 << 16) + 0x20000 : 0x18000;
}

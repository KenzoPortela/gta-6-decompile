#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142257030.h"

uint64_t sub_142257030(uint64_t a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    return v1 == 0x32c18355 ? a1 + 8 : (v1 == 0xcc79c11d ? a1 : 0);
}

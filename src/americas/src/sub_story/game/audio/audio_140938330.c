#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140938330.h"

void sub_140938330(uint32_t a1, uint32_t a2, void *a3)
{
    *(uint32_u *)a3 = a1 != 0x57eba8a1 ? a1 : a2;
    return;
}

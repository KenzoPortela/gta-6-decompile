#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140074610.h"
#include "americas/src/sub_story/game/audio/audio_1432eb800.h"

void sub_140074610(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432eb800(a1) + 16);
    return;
}

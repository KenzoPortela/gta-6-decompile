#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145de7110.h"
#include "americas/src/sub_story/game/audio/audio_140674bb0.h"
#include "americas/src/sub_story/game/audio/audio_145822050.h"

void sub_145de7110(uint64_t a1)
{
    *(ptr_u *)(sub_145822050(a1) + 16) = (void *)sub_140674bb0;
    return;
}

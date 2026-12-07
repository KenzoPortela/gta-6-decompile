#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145827c00.h"
#include "americas/src/sub_story/game/audio/audio_140969d60.h"
#include "americas/src/sub_story/game/system/system_145827c20.h"

void sub_145827c00(uint64_t a1)
{
    *(ptr_u *)(sub_145827c20(a1) + 80) = (void *)sub_140969d60;
    return;
}

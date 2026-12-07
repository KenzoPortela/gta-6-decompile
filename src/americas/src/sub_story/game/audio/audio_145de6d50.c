#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145de6d50.h"
#include "americas/src/sub_story/game/control/control_1409f2740.h"
#include "americas/src/sub_story/game/system/system_145827a70.h"

void sub_145de6d50(uint64_t a1)
{
    *(ptr_u *)(sub_145827a70(a1) + 16) = (void *)sub_1409f2740;
    return;
}

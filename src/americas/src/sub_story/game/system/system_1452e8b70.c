#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452e8b70.h"
#include "americas/src/sub_story/game/audio/audio_144ea5480.h"
#include "americas/src/sub_story/game/audio/audio_144ea54e0.h"

void *sub_1452e8b70(void *a1, void *a2)
{
    sub_144ea54a0(a1);
    *(uint16_u *)a1 = *(uint16_u *)a2;
    sub_144ea54e0(a2);
    return a1;
}

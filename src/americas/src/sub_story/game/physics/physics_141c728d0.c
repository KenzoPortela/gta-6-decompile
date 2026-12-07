#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c728d0.h"
#include "americas/src/sub_story/game/script/script_141f95b30.h"
#include "americas/src/sub_story/game/audio/audio_142009510.h"

void sub_141c728d0(void)
{
    uint8_t local_9;
    uint64_t local_8;

    local_8 = 0;
    local_9 = 0;
    if ((uint8_t)sub_142009510(&local_8, &local_9) == 0) {
        return;
    }
    sub_141f95b30(local_8, (__clobbered_rdx & 0xffffffffffffff00) | local_9); return;
}

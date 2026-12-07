#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c24050.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/script/script_145421400.h"

void sub_143c24050(uint8_t a1, uint8_t a2)
{
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_30;

    sub_140936f40(&local_50);
    sub_140936f20(*(uint64_u *)(local_50 + 48), &local_48, a1);
    sub_145421400(&local_30, local_48);
    sub_142a77f40(local_30, a2);
    return;
}

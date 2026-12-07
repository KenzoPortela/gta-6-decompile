#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144484a30.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/script/script_145421400.h"

int32_t sub_144484a30(void)
{
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_20;

    sub_140936f40(&local_40);
    sub_140936f20(*(uint64_u *)(local_40 + 48), &local_38, 1);
    sub_145421400(&local_20, local_38);
    return f32_to_i32_trunc(*(float_u *)(local_20 + 0x2fa78));
}

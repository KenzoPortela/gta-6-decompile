#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144534500.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"

int8_t class_146628eb0::vf67()
{
    struct s_144534500_32 *v1;

    v1 = (struct s_144534500_32 *)this->f0x690_64;
    if (v1 == NULL) {
        return 0;
    }
    return (v1->f0x4_8 & 0xc) == 0;
}

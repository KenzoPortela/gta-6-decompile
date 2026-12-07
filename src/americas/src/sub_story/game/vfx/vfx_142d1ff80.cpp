#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1ff80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"

int8_t class_14636b720::vf35()
{
    struct s_142d1ff80_32 *v1;

    v1 = (struct s_142d1ff80_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x30_8 == 3;
}

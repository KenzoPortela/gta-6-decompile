#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1ffa0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"

int8_t class_14636b720::vf37()
{
    struct s_142d1ffa0_32 *v1;

    v1 = (struct s_142d1ffa0_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x30_8 == 4;
}

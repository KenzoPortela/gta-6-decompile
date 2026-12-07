#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143180570.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/system/system_140b21970.h"

int8_t class_1463cf220::vf8()
{
    struct s_143180570_32 *v1;

    v1 = (struct s_143180570_32 *)this->f0x10_64;
    if (v1 != NULL) {
        if ((v1->f0xc_8 & 4) != 0) {
            return 1;
        }
    }
    return 0;
}

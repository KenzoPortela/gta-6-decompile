#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fd1ff0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_1401f1590.h"

int8_t class_1463536a0::sub_141fd1ff0()
{
    struct s_141fd1ff0_32 *v1;
    uint8_t v2;

    v1 = (struct s_141fd1ff0_32 *)this->vt->vf14(this);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x8_8 & 4) >> 2;
    }
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a44030.h"
#include "americas/src/sub_story/game/system/system_1401f1590.h"
#include "americas/src/sub_story/game/peds/peds_140216850.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"

uint128_t class_1463536a0::vf36(uint8_t a2)
{
    uint128_t v1;

    v1 = this->sub_140216920();
    sub_140433170(((char *)((void *)this)) + 504);
    this->f0x214_32 = 0xffffffff;
    this->f0x21e_8 = this->f0x21e_8 & 0xf0;
    this->f0xf8_16 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        this->f0x21c_8 = 0;
    }
    return v1;
}

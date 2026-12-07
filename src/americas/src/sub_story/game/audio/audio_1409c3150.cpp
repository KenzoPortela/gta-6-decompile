#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409c3150.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"

uint64_t class_14668b010::vf19(uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = this->f0x20_64;
    v2 = ((char *)((void *)this)) + 96;
    sub_1409bca50(v2, 0, this->f0x18_64, a2);
    return sub_1409bca50(v2, 1, v1, a3);
}

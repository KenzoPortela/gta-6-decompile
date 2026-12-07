#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140276860.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"

int8_t class_146401e50::vf20(uint32_t a2)
{
    uint8_t v1;
    void *v2;

    if (this->f0x184_32 <= a2) {
        v1 = 0;
    } else if ((*(uint8_t *)(((char *)((void *)this)) + ((int64_t)(int32_t)a2 << 3) + 176) & 1) == 0) {
        v2 = (void *)this->f0x188_64;
        v1 = *(float_u *)(((char *)(v2)) + (uint64_t)a2 * 432 + 372) > 0.0f;
    } else {
        v1 = 1;
    }
    return v1;
}

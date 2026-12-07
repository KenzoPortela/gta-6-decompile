#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410940d0.h"

struct class_14639c870 *class_14639c870::vf57(uint64_t a2)
{
    void *v1;

    this->f0x20_8 = a2;
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return this;
    }
    return ((struct class_14639c870 *)(VCALL(v1, 57)(v1, (uint8_t)a2 & this->f0x21_8)));
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f72430.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"

int32_t class_1461da3a0::vf7()
{
    void *v1;

    if (__builtin_expect(!!((*(uint8_t *)(this->f0xa8_64 + 32) & 2) != 0), 0)) {
        return 1;
    }
    v1 = (void *)this->f0x70_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 2;
    }
    return sub_1401276e0(((struct class_146627d10 *)(((char *)(v1)) + 16)));
}

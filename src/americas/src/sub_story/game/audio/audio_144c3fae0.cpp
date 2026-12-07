#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3fae0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/audio/audio_144c3f980.h"

uint64_t class_146715f90::vf44()
{
    uint32_t v1, v3;
    void *v2;

    v1 = this->f0x80_32;
    this->f0x80_32 = v1 | 8;
    v2 = (void *)this->f0x8_64;
    if (*(uint8_t *)(((char *)(v2)) + 80) == 0 && *(uint8_t *)(((char *)(v2)) + 92) == 0) {
        if (*(uint8_t *)(((char *)(v2)) + 112) != 1) {
            return sub_140c92be0(((struct class_146707380 *)(this)), 1);
        }
    }
    v3 = v1 | 0x28;
    this->f0x80_32 = v3;
    return v3;
}

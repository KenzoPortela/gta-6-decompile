#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7bd70.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7bb30.h"

uint64_t class_1467100f0::vf44()
{
    uint32_t v1, v2;

    v1 = this->f0x80_32;
    this->f0x80_32 = v1 | 8;
    if (*(uint8_t *)(this->f0x8_64 + 58) != 1) {
        return sub_140c92be0(((struct class_146707380 *)(this)), 1);
    }
    v2 = v1 | 0x28;
    this->f0x80_32 = v2;
    return v2;
}

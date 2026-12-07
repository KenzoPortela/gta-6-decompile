#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7c000.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7bf40.h"

int32_t class_14670fdd0::vf7()
{
    uint32_t v1, v2, v3;

    v1 = this->f0x90_32;
    this->f0x90_32 = v1 | 0x101;
    if (*(uint8_t *)(this->f0x8_64 + 56) != 1) {
        v2 = v1;
    } else {
        v3 = v1 | 0x4040101;
        this->f0x90_32 = v3;
        v2 = v3;
    }
    return v2;
}

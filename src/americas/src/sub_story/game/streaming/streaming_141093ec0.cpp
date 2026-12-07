#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141093ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8c50.h"

uint64_t class_14639b400::vf23()
{
    uint64_t v1;

    v1 = this->vt->vf20(this);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return this->vt->vf21(this);
}

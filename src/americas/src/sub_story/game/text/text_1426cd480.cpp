#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426cd480.h"
#include "americas/src/sub_story/game/streaming/streaming_141248390.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"

int32_t class_14628d020::vf55()
{
    uint32_t v1, v2;

    v1 = this->f0x140_32;
    if (v1 == 0xb92d1d82 || v1 == 0x87598e2) {
        return 87;
    }
    if ((uint8_t)sub_142e03930(v1) == 0) {
        v2 = 87;
    } else if (this->f0x130_32 == 0) {
        v2 = 86;
    } else {
        v2 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    return v2;
}

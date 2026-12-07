#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1421497a0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/text/text_141b11630.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

uint64_t class_14670d370::vf44()
{
    uint128_t v1, v2;
    uint64_t v3;
    bool v4;

    this->f0x80_8 = this->f0x80_8 | 0x10;
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v1);
    v2 = ((float (*)(FD_ANYARGS))sub_145100b40)(this,   &v3);
    v4 = f32_unordered(as_f32((uint32_t)v1), as_f32((uint32_t)v2));
    if (f32_lessgreater(as_f32((uint32_t)v1), as_f32((uint32_t)v2)) || v4) {
        return v3;
    }
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}

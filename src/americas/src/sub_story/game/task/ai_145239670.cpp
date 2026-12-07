#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145239670.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"

int8_t class_146535930::vf187(int16_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (this->f0x1c4_32 == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)a2;
        v1 = *(uint8_t *)(this->f0x1c8_64 + v2 * 12 + 9);
    }
    return v1 & 1;
}

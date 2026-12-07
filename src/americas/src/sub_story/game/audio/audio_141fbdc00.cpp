#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbdc00.h"
#include "americas/src/sub_story/game/task/ai_1411e1390.h"
#include "americas/src/sub_story/game/audio/audio_141fbdbc0.h"

uint64_t class_146319d20::vf9(void *a2, void *a3)
{
    uint8_t v1, v2;
    uint8_t local_21;

    v1 = f32_to_i32_trunc(this->f0x8_f32 * 255.0f);
    sub_1411e13f0(this->f0xc_8, &local_21, a3);
    v2 = local_21;
    if ((v2 & 8) != 0) {
        *(uint8_t *)(((char *)(a2)) + 60) = v1;
    }
    if ((v2 & 0x10) != 0) {
        *(uint8_t *)(((char *)(a2)) + 61) = v1;
    }
    return (uint32_t)(*(uint8_t *)a3 == 0) << 1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145016140.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_14014c950.h"

int8_t sub_145016140(uint64_t a1, struct s_145016140_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint8_t local_10[12];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = a1 * 9;
        *(uint64_u *)local_10 = 0;
        *(uint32_u *)&local_10[8] = 0;
        v3 = (v2 >> 11) ^ v2;
        v4 = ((int32_t (*)(FD_ANYARGS))sub_14014c950)(v3 * 0x8001, a2->f0xc_32, local_10, (uint8_t)v3);
        v1 = (uint32_t)v4 != 0;
    }
    return v1;
}

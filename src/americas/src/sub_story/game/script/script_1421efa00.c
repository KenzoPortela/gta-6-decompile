#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1421efa00.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140159020.h"

int8_t sub_1421efa00(struct s_1421efa00_0 *a1, uint16_t a2)
{
    struct s_1421efa00_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = *(ptr_u *)&g_1499aae58;
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

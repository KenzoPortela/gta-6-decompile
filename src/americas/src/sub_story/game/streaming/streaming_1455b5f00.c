#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5f00.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void sub_1455b5f00(struct s_1455b5f00_0 *a1, struct s_1455b5f00_1 *a2, uint8_t a3)
{
    float v1;
    uint32_t v2;

    a1->f0xc_32 = a2->f0xac_32;
    v1 = (float)(int64_t)(uint64_t)*(uint32_u *)((void *)a2 + ((uint64_t)a3 << 2) + 108) / (float)(int32_t)(uint32_t)*(uint16_u *)((void *)a2 + ((uint64_t)((a2->f0xd6_8 == 1) & ~a3) << 1) + 200);
    if (!(255.0f > v1)) {
        v2 = 0x437f0000;
    } else {
        v2 = as_u32(v1);
    }
    a1->f0x0_32 = v2;
    return;
}

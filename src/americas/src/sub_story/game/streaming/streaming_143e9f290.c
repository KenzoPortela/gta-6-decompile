#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9f290.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"

int8_t sub_143e9f290(uint32_t a1, uint32_t a2)
{
    struct s_143e9f290_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    bool v6;

    if (a2 + 1 <= 1) {
        return 0;
    }
    v1 = (struct s_143e9f290_32 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x38_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = (uint64_t)v2 - 1;
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(v3 + (v5 << 3)) == a2;
        v1 = (struct s_143e9f290_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v6);
        if (v6) {
            return (uint64_t)v1;
        }
        if (v4 != v5) {
            v5 = v5 + 1;
        } else {
            break;
        }
    }
    return (uint64_t)v1;
}

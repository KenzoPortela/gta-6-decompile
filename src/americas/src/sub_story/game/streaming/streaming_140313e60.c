#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140313e60.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140c415f0.h"
#include "americas/src/sub_story/game/audio/audio_1433ac830.h"

uint64_t sub_140313e60(struct s_140313e60_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_140313e60_32 *v2;
    struct s_140313e60_33 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL || (a1->f0xf8_32 & 0x2004) != 8192) {
        return v1;
    }
    v2 = (struct s_140313e60_32 *)a1->f0x48_64;
    if (((v2 == NULL) | ((a1->f0x154_8 & 1) == 0)) != 0) {
        return sub_1433aca10(a1->f0x8_64);
    }
    v3 = (struct s_140313e60_33 *)v2->f0x20_64;
    if ((uint8_t)sub_1433ac9c0(v3) != 0) {
        return v1;
    }
    if (v3 == NULL) {
        v1 = 0;
    } else if (*(uint8_t *)&g_146b1a90a != 1 || v3->f0x60_64 != 0xda27c88883f52a49) {
        return sub_140c416c0(v3);
    }
    return v1;
}

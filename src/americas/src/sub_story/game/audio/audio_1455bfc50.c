#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455bfc50.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ecc0.h"

int8_t sub_1455bfc50(uint32_t a1, uint32_t a2, uint32_t a3, struct s_1455bfc50_3 *a4)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1 + a4->f0x8_32;
    v2 = a4->f0x40_32;
    if (v1 <= v2) {
        a4->f0x8_32 = v1;
        v3 = a4->f0xc_32;
        v4 = a4->f0x10_32;
        a4->f0xc_32 = v3 < a2 ? v3 : a2;
        a4->f0x10_32 = v4 > a3 ? v4 : a3;
    }
    return v1 <= v2;
}

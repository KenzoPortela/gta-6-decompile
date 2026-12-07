#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140c22eb0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"

uint64_t sub_140c22eb0(struct s_140c22eb0_0 *a1)
{
    uint64_t rsi;
    uint64_t rbx;
    uint8_t v1, v6;
    uint64_t v2, v3, v4, v5;
    uint32_t v7;

    v1 = a1->f0xb26e_8;
    if ((v1 & 1) != 0) {
        v2 = sub_140f4bca0(a1);
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v6 = a1->f0xb26f_8;
        v7 = (rbx & 0xffffffffffffff00) | ((v1 & 4) >> 2);
        v5 = ((uint64_t)(uint32_t)((rsi & 0xffffffffffffff00) | v6) & 0xffffffffffffff00) | ((v6 & 0x20) >> 5);
        v2 = sub_140f4bca0(a1);
        v3 = v7;
        v4 = (uint32_t)((rsi & 0xffffffffffffff00) | (v6 >> 7));
    }
    return sub_140bf1bd0(v2, v3, v4, v5);
}

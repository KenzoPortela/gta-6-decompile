#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422dddf0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"

uint64_t sub_1422dddf0(struct s_1422dddf0_0 *a1)
{
    struct s_1422dddf0_32 *v1;
    uint64_t v2, v3, v8, v9;
    uint8_t v4;
    struct s_1422dddf0_33 *v5, *v7;
    uint16_t v6;
    void *v10;
    uint32_t v11;

    v1 = *(ptr_u *)&g_14a02d008;
    v2 = sub_140450900(v1->f0x8_64, v1->f0x10_16, 0xa69693e6);
    v3 = sub_1408b8120();
    v4 = ((uint8_t)v3 ^ 1) | (uint8_t)v2;
    v5 = (struct s_1422dddf0_33 *)((v3 & 0xffffffffffffff00) | v4);
    if (v4 != 1) {
        return (uint64_t)v5;
    }
    if (a1->f0x487_8 != 0) {
        return (uint64_t)v5;
    }
    v6 = a1->f0x68_16;
    if (v6 == 0) {
        a1->f0x4c8_8 = a1->f0x4c8_8 | 2;
        return (uint64_t)v5;
    }
    v7 = (struct s_1422dddf0_33 *)a1->f0x60_64;
    v8 = v6;
    v5 = v7;
    do {
        v9 = v8 >> 1;
        v10 = (void *)v5 + (v9 << 3);
        v11 = *(uint32_u *)v10;
        v8 = v11 > 0x35890129 ? v9 : ~v9 + v8;
        v5 = (struct s_1422dddf0_33 *)(v11 < 0x3589012a ? (uint64_t)v10 + 8 : (uint64_t)v5);
    } while ((int64_t)v8 > 0);
    if ((uint64_t)v5 != (uint64_t)v7 + ((uint64_t)v6 << 3) && v5->f0x0_32 == 0x3589012a) {
        a1->f0x4a4_32 = v5->f0x4_32;
        a1->f0x487_8 = 1;
    }
    a1->f0x4c8_8 = a1->f0x4c8_8 | 2;
    return (uint64_t)v5;
}

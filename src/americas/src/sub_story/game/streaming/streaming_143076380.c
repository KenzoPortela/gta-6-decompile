#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143076380.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076480.h"
#include "americas/src/sub_story/game/renderer/renderer_144765d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/audio/audio_1458f1990.h"

int32_t sub_143076380(struct class_1463c0050 *a1, struct s_143076380_1 *a2)
{
    uint32_t v1, v2, v3;
    struct s_143076380_1 *v4;
    uint64_t v5;

    v1 = a1->f0xd0_32;
    if ((uint8_t)sub_1452fec40(v1, a1->f0x1e0_64, 0) == 0) {
        return 0;
    }
    if (((v1 ^ a2->f0xd0_32) & 0x3c000) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1458f1990(a1) != 0 || (a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
        return 0;
    }
    v2 = a2->f0xd0_32;
    if ((v2 & 0x7ff) != 358) {
        v3 = v2;
    } else {
        v4 = (struct s_143076380_1 *)a2->f0x118_64;
        v3 = *(uint32_u *)((v4 == NULL ? (uint64_t)a2 : (uint64_t)v4) + 208);
    }
    if ((v3 & 0x7ff) != 452) {
        if ((int32_t)(v3 << 21) >> 21 != 451) {
            return 0;
        }
        if ((uint8_t)sub_1447667f0(a2, a1->f0x10_64) != 0) {
            return 0;
        }
    }
    v5 = a1->f0x530_64;
    if (!((v5 >> 8) & 1)) {
        a1->f0x530_64 = v5 | 0x100;
    }
    sub_143076480(a1, 1);
    a1->f0x2bb_8 = a1->f0x2bb_8 | 8;
    return 1;
}

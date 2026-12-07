#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d4cc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"

uint64_t sub_1428d4cc0(struct s_1428d4cc0_0 *a1, struct s_1428d4cc0_1 *a2, int32_t a3, uint64_t a4)
{
    int8_t v1;
    uint32_t v2, v3, v5, v6, v7;
    int16_t v4;
    struct s_1428d4cc0_1 *v8;

    v1 = a2->f0xf_8;
    if (!((uint32_t)a4 == -1)) {
        v4 = a2->f0x8_16;
        v5 = (uint32_t)(uint8_t)v1 & 0x7f;
        if ((int32_t)((v1 < 0 ? v5 : (uint32_t)v4) - a3) < (int32_t)a4) {
            v6 = v4;
            v7 = v5;
            a4 = (v1 < 0 ? v7 : v6) - a3;
        }
    } else {
        v2 = a2->f0x8_16;
        v3 = (uint32_t)(uint8_t)v1 & 0x7f;
        a4 = (v1 < 0 ? v3 : v2) - a3;
    }
    if ((int8_t)a1->f0xf_8 < 0) {
        a1->f0xf_8 = 128;
    } else if (a1->f0xa_16 != 0) {
        a1->f0x8_16 = 0;
    }
    v8 = (struct s_1428d4cc0_1 *)a2->f0x0_64;
    return sub_141a66930(a1, a3 + ((int8_t)a2->f0xf_8 < 0 ? (uint64_t)a2 : (v8 != NULL ? (uint64_t)v8 : (uint64_t)&g_14678d1bb)), (uint32_t)a4);
}

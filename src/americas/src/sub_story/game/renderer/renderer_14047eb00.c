#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"

struct s_14047eb00_0 *sub_14047eb00(struct s_14047eb00_0 *a1, struct s_14047eb00_1 *a2)
{
    int8_t v1;
    bool v2;
    uint16_t v3;
    struct s_14047eb00_1 *v4, *v5;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0xf_8;
    v2 = v1 < 0;
    if (v2) {
        v3 = (uint32_t)(uint8_t)v1 & 0x7f;
    } else {
        v3 = a2->f0x8_16;
    }
    if (v3 == 0) {
        sub_1403c9020(a1);
    } else {
        v4 = (struct s_14047eb00_1 *)a2->f0x0_64;
        v5 = (struct s_14047eb00_1 *)(v2 ? (uint64_t)a2 : (v4 != NULL ? (uint64_t)v4 : (uint64_t)&g_14678d1bb));
        if ((int8_t)a1->f0xf_8 < 0) {
            a1->f0xf_8 = 128;
        } else if (a1->f0xa_16 != 0) {
            a1->f0x8_16 = 0;
        }
        sub_141a66930(a1, v5, v3);
    }
    return a1;
}

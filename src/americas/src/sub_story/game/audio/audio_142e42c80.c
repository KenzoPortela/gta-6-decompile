#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142e42c80.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"

int8_t sub_142e42c80(struct s_142e42c80_0 *a1, struct s_142e42c80_1 *a2)
{
    uint64_t v1, v2, v3, v4, v6;
    float v5;

    v1 = sub_14163c290(a1->f0x6c_32);
    if ((uint8_t)v1 != 0) {
        return 49;
    }
    v2 = sub_14163c290(a2->f0x6c_32);
    if ((uint8_t)v2 != 0) {
        return 48;
    }
    v3 = sub_14163cb90(a2->f0xf8_32);
    if ((uint8_t)v3 != 0) {
        return 32;
    }
    if (a1->f0x110_8 != 0) {
        return 22;
    }
    v4 = sub_14163c2b0(a1, *(uint32_u *)&g_147c73f54);
    if ((uint8_t)v4 != 0) {
        return 44;
    }
    if (a1->f0x164_16 > 1) {
        return 21;
    }
    if ((uint8_t)sub_1418806e0(a2) != 0) {
        v5 = f32_min_x86(a2->f0x74_f32, a1->f0x74_f32);
        v6 = sub_1418806e0(a1);
        if ((uint8_t)v6 != 0) {
            if (*(float_u *)&g_147c73f78 > v5) {
                if (a1->f0x118_f32 > 70.0f) {
                    return 52;
                }
            }
        }
    }
    return 0;
}

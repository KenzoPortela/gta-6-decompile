#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f98870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_1408dbc10.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_146266430::vf8()
{
    uint64_t rsi;
    uint64_t v1, v2, v6, v7;
    struct s_141f98870_32 *v3;
    struct s_141f98870_33 *v4;
    int32_t v5;
    uint32_t v8;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_144fc30b0((__clobbered_rcx & 0xffffffffffffff00) | this->f0x112_8) == 0) {
        v3 = (struct s_141f98870_32 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v3 == NULL) {
            return v2;
        }
        v4 = (struct s_141f98870_33 *)sub_144da10f0(v3->f0x9c_32);
        if (v4 == NULL || (v4->f0x3c2_8 & 4) == 0) {
            return v2;
        }
        v5 = v4->f0x3b8_32;
        if (v5 < 1) {
            return v2;
        }
        v6 = (int64_t)v5 - 1;
        v7 = 0;
        for (;;) {
            v8 = (uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v7 << 2) + 850) << 16;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v8 != 0x520000);
            if (v8 == 0x520000) {
                return v2;
            }
            if (v6 != v7) {
                v7 = v7 + 1;
            } else {
                break;
            }
        }
    } else {
        v2 = 0;
    }
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143e556c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/camera/camera_143e55980.h"
#include "americas/src/sub_story/game/system/system_144e3f020.h"

int32_t sub_143e556c0(uint64_t a1, struct class_14646d8b0 *a2)
{
    uint64_t rsi;
    struct s_143e556c0_32 *v1;
    uint64_t v2;
    int32_t v3, v7;
    uint32_t v4, v5;
    struct s_143e55980_2 *v6;

    v1 = (struct s_143e556c0_32 *)a2->f0x140_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x14_32;
        if (v3 < 1) {
            v2 = (rsi & 0xffffffffffffff00) | 1;
        } else {
            v4 = v3;
            v5 = 0;
            v2 = (rsi & 0xffffffffffffff00) | 1;
            do {
                v6 = (struct s_143e55980_2 *)sub_144e3f020(v4, v1->f0x18_64, v5);
                if (v6 != NULL) {
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_143e55980(a1, a2, v6));
                    v4 = v1->f0x14_32;
                }
                v7 = v5 + 1;
                v5 = v7;
            } while ((int32_t)v5 < (int32_t)v4);
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

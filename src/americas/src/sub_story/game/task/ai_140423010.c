#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140423010.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"

int32_t sub_140423010(uint32_t a1, uint16_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_140423010_32 *v2;

    if ((a2 >> 8) & 1) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_140423010_32 *)sub_144eda820(a1);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = (rsi & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_1453d8250(v2, 0, 0, 1) == 0) {
                v1 = (rsi & 0xffffffffffffff00) | ((v2->f0x14_8 & 2) >> 1);
            }
        }
    }
    return v1;
}

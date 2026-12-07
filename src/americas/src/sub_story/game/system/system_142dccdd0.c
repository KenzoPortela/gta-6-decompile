#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142dccdd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140882010.h"
#include "americas/src/sub_story/game/system/system_140b0a390.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"

int32_t sub_142dccdd0(uint8_t a1, struct s_142dccdd0_1 *a2)
{
    uint64_t rdi;
    uint64_t v1, v2;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        if ((a1 & 0x10) != 0) {
            v2 = sub_140b0a390(a2, 0);
        } else {
            v2 = sub_1418b15e0(a2->f0x7d0_32, a2->f0x7d8_64, 0);
        }
        if (v2 == 0) {
            v2 = sub_140882010(a2, 0);
            if (v2 == 0) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            rdi = 0;
        }
        v1 = (rdi & 0xffffffffffffff00) | (*(uint8_t *)(v2 + 176) | *(uint8_t *)(v2 + 110));
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

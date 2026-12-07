#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fed910.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141cdd500.h"

int32_t sub_141fed910(struct s_141293e30_2 *a1)
{
    uint64_t rsi;
    int32_t v1;
    uint64_t v2, v3;
    struct s_141fed910_32 *v4;
    uint8_t local_158[40];
    uint8_t local_130[264];

    v1 = (uint32_t)sub_141293e30(*(uint64_u *)&g_14ab7f650, local_130, a1);
    if (v1 >= 1) {
        v2 = 1;
        v3 = (rsi & 0xffffffffffffff00) | 1;
        for (;;) {
            v4 = *(ptr_u *)(local_158 + (v2 << 3) + 40);
            if (v4 == NULL) goto continue_b5;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 5))(v4)   == 3 && (v4->f0x3b5_8 & 1) != 0) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        continue_b5:
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v2 < (uint32_t)v1);
            if (v2 == (uint32_t)v1) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v2 = v2 + 1;
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

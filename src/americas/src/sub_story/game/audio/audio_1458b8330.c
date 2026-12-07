#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b8330.h"
#include "americas/src/sub_story/game/task/ai_1416a3080.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcec80.h"

int32_t sub_1458b8330(struct s_1458b8330_0 *a1)
{
    uint64_t rdi;
    uint32_t v1;

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   == 1) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   != 5) {
        if ((a1->f0x150_8 & 8) == 0) {
            v1 = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_1416a3080(a1, 1) == 0) {
                return v1;
            }
            v1 = (rdi & 0xffffffffffffff00) | (uint8_t)(sub_141bcec80(a1->f0x40_32) != 0);
            return v1;
        }
    }
    return 0;
}

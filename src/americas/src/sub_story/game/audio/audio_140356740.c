#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140356740.h"
#include "americas/src/sub_story/game/audio/audio_1451d8c80.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"

void sub_140356740(struct s_140356740_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    uint16_t v2;
    uint8_t local_11;

    if (*(uint8_t *)(a1->f0x248_64 + 44) == 1) {
        if ((uint8_t)sub_1451d8c80() != 0) {
            return;
        }
    }
    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1->f0x18_32 != 0) {
        v2 = a1->f0xc4_16;
        if (((uint8_t)v2 & 4) == 0) {
            v1 = ((uint32_t)v2 & 8) >> 3;
        }
    }
    local_11 = 0;
    sub_145210360((void *)a1 + 488, a1, v1, &local_11);
    if ((uint8_t)v1 != 0 || local_11 == 0) {
        return;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 0x4c;
    return;
}

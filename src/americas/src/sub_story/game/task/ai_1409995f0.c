#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409995f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/audio/audio_1409996b0.h"
#include "americas/src/sub_story/game/task/ai_1409997c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ef6cc0.h"

void sub_1409995f0(struct s_1409995f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    while (a1->f0x1414_32 != 0) {
        sub_1409996b0(a1, sub_144ef6cc0(a1->f0x1418_16));
    }
    a1->f0x1410_64 = 128;
    a1->f0x1698_64 = 0;
    memset((void *)a1 + 5400, 0, 320);
    if (a1->f0x16da_16 != 0) {
        memset(a1->f0x16d0_64, (__clobbered_rdx & 0xffffffffffffff00) | 255, (uint32_t)a1->f0x16d8_16 << 2);
        v1 = (uint32_t)a1->f0x16da_16 & 0x1f;
        v2 = a1->f0x16d0_64 + ((uint64_t)a1->f0x16d8_16 << 2) - 4;
        *(uint32_u *)v2 = *(uint32_u *)v2 & (-(int32_t)(v1 == 0) | ~shl32(0xffffffff, (uint8_t)v1));
    }
    sub_1409997c0(a1); return;
}

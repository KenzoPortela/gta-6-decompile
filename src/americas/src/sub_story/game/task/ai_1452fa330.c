#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452fa330.h"
#include "americas/src/sub_story/game/audio/audio_1400092e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"

int32_t sub_1452fa330(struct s_1452fa330_0 *a1, struct s_1452fa330_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5;

    a2->f0x0_16 = 0;
    v1 = (a1->f0x3c_32 + 3) & 0xfffc;
    a2->f0x2_16 = v1;
    v2 = (((uint32_t)a1->f0x3e_16 + 3) & 0xfffffffc) + v1;
    a2->f0x4_16 = v2;
    v3 = ((a1->f0x40_32 + 3) & 0xfffffffc) + v2;
    a2->f0x6_16 = v3;
    v4 = (((uint32_t)a1->f0x42_16 + 3) & 0xfffffffc) + v3;
    a2->f0x8_16 = v4;
    v5 = ((a1->f0x44_32 + 3) & 0xfffffffc) + v4;
    a2->f0xa_16 = v5;
    return v5;
}

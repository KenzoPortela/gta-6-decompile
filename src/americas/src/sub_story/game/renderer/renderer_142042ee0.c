#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142042ee0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1a200.h"
#include "americas/src/sub_story/game/network/network_1436ed150.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"

void sub_142042ee0(struct class_1464aa0b0 *a1, struct s_142042ee0_1 *a2)
{
    v256_t v1;
    uint8_t local_60[40];
    uint8_t local_30[32];

    *(ptr_u *)local_60 = (void *)sub_1436ed150;
    sub_144dd57c0(local_30, a1, 0, local_60, 8);
    v1 = *(v256_u *)local_30;
    *(ptr_u *)&local_30[24] = (void *)sub_1403b4dc0;
    *(v256_u *)&local_60[8] = v1;
    *(v256_u *)((void *)a2 + 304) = v1;
    a2->f0x150_32 = 0x1ffff;
    a2->f0x158_64 = 0;
    a2->f0x160_8 = 0;
    a2->f0x1c0_8 = 1;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd5e70.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"

void sub_141cd5e70(struct s_141cd5e70_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint64_t v2;
    uint8_t local_30[8];
    uint32_t local_28;

    sub_14012f050(local_30, a2);
    if (a1->f0x120_32 != *(uint32_u *)local_30) {
        sub_14012f050(&local_28, a2);
        if (a1->f0x118_32 != local_28) {
            sub_14012f050(local_30, a2);
            a1->f0x120_64 = *(uint64_u *)local_30;
        }
    }
    v1 = a1->f0x138_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_141cd5e70(*(uint64_u *)(a1->f0x130_64 + (v2 << 3)), a2);
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return;
}

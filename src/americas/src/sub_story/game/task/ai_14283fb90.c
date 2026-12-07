#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283fb90.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/task/ai_14283a820.h"

void sub_14283fb90(struct s_14283fb90_0 *a1, void *a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3;

    v1 = a1->f0x288_32;
    if (v1 < 1) {
        return;
    }
    v2 = *(uint32_u *)a2;
    v3 = 0;
    while (*(uint32_u *)((void *)a1 + (v3 << 3) + 624) != v2) {
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    sub_14283a820(a1, (uint32_t)v3);
    *(uint32_u *)a2 = 0x1ffff;
    return;
}

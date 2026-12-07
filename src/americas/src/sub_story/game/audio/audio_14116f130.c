#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14116f130.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"

void sub_14116f130(struct s_14116f130_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    bool v4;

    v1 = a1->f0x68_32;
    v2 = a1->f0x6c_32;
    for (;;) {
        if ((uint32_t)v2 == v1) break;
        v3 = atomic_cas32((uint64_t)&a1->f0x6c_32, (uint32_t)v2, (uint32_t)(v2 + 1));
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 == v3) {
            *(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v5 << 3) + 112) = a2 | (a3 << 32);
            break;
        }
        v2 = v5;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14576a1c0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"

void sub_14576a1c0(struct s_14576a1c0_0 *a1, struct s_14576a1c0_1 *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t v6;

    v1 = (void *)a2 + 16;
    a2->f0xd0_32 = 0;
    *(v256_u *)((void *)a2 + 176) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a2 + 144) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a2 + 112) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a2 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a2 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_64 = 0;
    v2 = a1->f0x8_64;
    v3 = v2 < a3 ? v2 : a3;
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)v4 << 2) + 16);
        if (v6 != 0) {
            a2->f0xd0_32 = v5 + 1;
            *(uint32_u *)((void *)a2 + ((int64_t)(int32_t)v5 << 2) + 16) = v6;
            v5 = (int32_t)a2->f0xd0_32;
            a2->f0x0_64 = (uint64_t)v1;
            a2->f0x8_64 = v5;
        }
        v4 = v4 + 1;
    } while (v3 != v4);
    return;
}

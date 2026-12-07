#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458a71c0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"

void sub_1458a71c0(struct s_1458a71d0_0 *a1, void *a2)
{
    sub_1458a71d0(a1, a2, a2 + 8); return;
}

void sub_1458a71d0(struct s_1458a71d0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;

    if (a2 == a3) {
        return;
    }
    v1 = a1->f0x8_16;
    v2 = (v1 << 3) + a1->f0x0_64;
    v3 = a3;
    v4 = a2;
    while ((uint64_t)v3 != v2) {
        v5 = v3 + 8;
        *(uint64_u *)v4 = *(uint64_u *)v3;
        v3 = v5;
        v4 = v4 + 8;
    }
    a1->f0x8_16 = v1 - (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 3);
    return;
}

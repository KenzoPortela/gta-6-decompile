#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e6d890.h"
#include "americas/src/sub_story/game/peds/peds_1404322e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

void sub_140e6d890(struct s_140e6d890_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3, *v6;
    uint16_t v4, v5;

    v1 = (void *)a1->f0x10_64;
    v2 = (void *)a1->f0x0_64;
    v3 = v1 + ((uint64_t)(uint16_t)a2 << 1);
    v4 = *(uint16_u *)v3;
    v5 = a1->f0x8_32 - 1;
    a1->f0x8_16 = v5;
    v6 = v2 + ((uint64_t)v4 << 1);
    *(uint16_u *)v6 = *(uint16_u *)(v2 + ((uint64_t)v5 << 1));
    *(uint16_u *)v3 = 0xffff;
    if (a1->f0x8_16 > v4) {
        *(uint16_u *)(v1 + ((uint64_t)*(uint16_u *)v6 << 1)) = v4;
    }
    sub_144e98dd0((void *)a1 + 32, a2, 0); return;
}

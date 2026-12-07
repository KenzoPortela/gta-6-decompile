#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9e870.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"

int32_t sub_145a9e870(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v4, v5;

    v1 = (int32_t)a2;
    sub_145a9e8c0(a1 + ((v1 << 7) + (v1 << 2)) + 88);
    v2 = a1 + ((uint64_t)(a2 >> 5) << 2);
    v3 = *(uint32_u *)v2;
    if ((v3 >> (a2 & 0x1f)) & 1) {
        v4 = ~((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & v3;
        *(uint32_u *)v2 = v4;
        v5 = v4;
    } else {
        v5 = v3;
    }
    return v5;
}

void sub_145a9e8c0(struct s_145a9e8c0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    return;
}

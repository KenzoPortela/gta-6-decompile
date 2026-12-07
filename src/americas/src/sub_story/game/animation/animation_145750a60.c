#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145750a60.h"
#include "americas/src/sub_story/game/text/text_140dcd300.h"

void sub_145750a60(void *a1, uint32_t a2, uint32_t a3, struct s_145750a60_3 *a4)
{
    void *v1, *v4, *v7;
    uint32_t v2, v3;
    uint16_t v5;
    uint64_t v6;

    v1 = (void *)((uint64_t)a1 + 0x131d94);
    v2 = *(uint32_u *)v1;
    if (v2 != *(uint32_u *)((uint64_t)a1 + 0x131d90)) {
        v3 = (uint16_t)a3;
        *(uint32_u *)v1 = v2 + 1;
        v4 = a1 + (uint64_t)v2 * 12;
        *(uint32_u *)((uint64_t)v4 + 0x131d9c) = a2;
        *(uint32_u *)((uint64_t)v4 + 0x131da0) = a3;
        *(uint32_u *)((uint64_t)v4 + 0x131d98) = v3;
        v5 = a4->f0xc0_16;
        if (v5 != a4->f0xc2_16) {
            v6 = v5;
        } else {
            sub_140dcd300((void *)a4 + 184, (uint64_t)v5 + 16, v5);
            v6 = a4->f0xc0_16;
        }
        v7 = (void *)a4->f0xb8_64;
        a4->f0xc0_16 = v6 + 1;
        *(uint32_u *)(v7 + ((uint64_t)(uint16_t)v6 << 2)) = v3;
    }
    return;
}

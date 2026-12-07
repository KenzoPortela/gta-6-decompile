#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9e560.h"

void sub_141d1b1f0(struct s_141d1b1f0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        sub_145a9e560(a1, v2);
        v3 = a1->f0x4_32;
        a2 = (uint32_t)a2;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    v5 = v4 + ((uint64_t)(uint32_t)v3 << 3);
    if (v4 != NULL) {
        *(uint32_u *)v5 = 0xfffffff;
    }
    *(uint32_u *)(v5 + 4) = a2;
    if (a1->f0x4_32 > 1) {
        a1->f0x24_8 = 1;
    }
    if (a1->f0x20_16 != 0) {
        sub_144fefc40(v5, a2, a1->f0x22_16); return;
    }
    return;
}

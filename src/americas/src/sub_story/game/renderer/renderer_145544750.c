#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145544750.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145544750(struct s_145544750_0 *a1, struct s_145544750_1 *a2)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v6, v7;
    void *v5;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v4 = sub_144d9c140(4, (uint32_t)v2 << 2);
        a1->f0x0_64 = v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = (uint32_t)v3 << 2;
    v7 = 0;
    for (;;) {
        *(uint32_u *)(v4 + v7) = *(uint32_u *)(v5 + v7);
        v7 = v7 + 4;
        if (v6 == v7) {
            return;
        }
    }
}

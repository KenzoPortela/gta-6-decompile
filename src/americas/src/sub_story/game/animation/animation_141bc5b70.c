#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bc5b70.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141bc5b70_0 *sub_141bc5b70(struct s_141bc5b70_0 *a1, struct s_141bc5b70_1 *a2)
{
    uint16_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (a1->f0x8_16 == a2->f0x8_16) {
        sub_14076b190(a1, a2);
        return a1;
    }
    v1 = a1->f0xa_16;
    if (v1 == 0) {
        sub_14076b190(a1, a2);
        return a1;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
    v4 = 0;
    do {
        v5 = v2 + v4;
        *(uint32_u *)(v5 + 12) = 0;
        v6 = v5 + 16;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(v5 + 8) = 0;
        *(uint64_u *)v6 = 0;
        v4 = v4 + 24;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    sub_14076b190(a1, a2);
    return a1;
}

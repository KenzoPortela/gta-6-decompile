#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14043b510.h"
#include "americas/src/sub_story/game/network/network_145270e30.h"

uint64_t sub_14043b510(struct s_14043b510_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v7;
    void *v3, *v5, *v6;
    uint64_t v4;

    v1 = a1->f0x4_32;
    v2 = (v1 >> 5) & 0x3f;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)a1 + ((uint64_t)(v1 & 0x1f) << 2);
    v4 = (uint64_t)v3 + ((uint64_t)v2 << 2) + 8;
    v5 = v3 + 8;
    for (;;) {
        v6 = v5 + 4;
        if (*(uint32_u *)v5 == a2) break;
        v5 = v6;
        do {
            v7 = *(uint32_u *)v5;
            v5 = v5 + 4;
        } while ((~((0x1010100 - v7) | v7) & 0x80808080) == 0);
        if ((uint64_t)v5 == v4) {
            return v4;
        }
    }
    v4 = sub_145270e30(v6, 0);
    return v4;
}

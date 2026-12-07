#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14442ff60.h"
#include "americas/src/sub_story/game/audio/audio_140074fa0.h"
#include "americas/src/sub_story/game/animation/animation_145598a70.h"

void *sub_14442ff60(struct s_14442ff60_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7;
    uint32_t v2, v5, v6;
    uint64_t v3, v8, v9, v10;
    bool v4, v11;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x14_32;
    v3 = a1->f0x0_64;
    v4 = (uint16_t)a2 < (uint16_t)a3;
    v5 = v4 ? a3 : a2;
    v6 = v4 ? a2 : a3;
    if ((~v3 & 0xffff00000000) == 0) {
        v7 = NULL;
    } else {
        v8 = ((uint64_t)v5 << 32) | v6;
        for (;;) {
            v7 = v1 + (uint16_t)(v3 >> 32) * v2;
            v9 = (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v7 << 32);
            v10 = atomic_cas64((uint64_t)a1, v3, v9);
            v11 = v3 == v10;
            v3 = v11 ? v3 : v10;
            if (v11) break;
            if ((~v3 & 0xffff00000000) == 0) {
                return NULL;
            }
        }
        sub_145598a70(v7, v8);
    }
    return v7;
}

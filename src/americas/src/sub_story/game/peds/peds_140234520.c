#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140234520.h"
#include "americas/src/sub_story/game/audio/audio_1401784e0.h"

void *sub_140234520(struct s_140234520_0 *a1)
{
    uint32_t v1, v3, v5, v8, v10;
    uint64_t v2, v4;
    bool v6, v9;
    void *v7;

    v1 = a1->f0x4_32;
    for (;;) {
        v2 = v1 & 0xf;
        v3 = v1 + 1;
        v4 = (uint64_t)a1 + (v2 << 2) + 8;
        v5 = *(uint32_u *)v4;
        v6 = (int32_t)(v5 - v3) < 0;
        if (v5 != v3) {
            if (v6) {
                v7 = NULL;
                break;
            }
            v1 = a1->f0x4_32;
        } else {
            v8 = atomic_cas32((uint64_t)&a1->f0x4_32, v1, v5);
            v9 = v1 == v8;
            v10 = v9 ? (uint64_t)v1 : (uint64_t)v8;
            if (v1 == v10) {
                v7 = *(ptr_u *)((void *)a1 + (v2 << 3) + 72);
                *(uint32_u *)v4 = v1 + 16;
                break;
            }
            v1 = v10;
        }
    }
    return v7;
}

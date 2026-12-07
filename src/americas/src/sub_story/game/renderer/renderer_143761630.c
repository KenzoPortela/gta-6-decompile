#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143761630.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143761630(uint64_t a1, struct s_143761630_1 *a2)
{
    struct s_143761630_32 *v1;
    uint32_t v2, v5, v7, v8;
    uint64_t v3, v9, v10, v11;
    void *v4, *v6;

    v1 = (struct s_143761630_32 *)a2->f0x48_64;
    v2 = a2->f0x44_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 40 + (uint64_t)v1;
        do {
            v4 = (void *)v1->f0x10_64;
            v5 = v1->f0xc_32;
            v6 = v4;
            v7 = v5;
            while (v7 != 0) {
                if (*(uint32_u *)v6 != 0) {
                    *(uint32_u *)v6 = 0;
                    v8 = v7 - 1;
                    v1->f0xc_32 = v8;
                    v7 = v8;
                }
                v6 = v6 + 8;
            }
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v1->f0x8_32 = 0;
            v1->f0x10_64 = 0;
            v1 = (void *)v1 + 40;
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_143761630_32 *)a2->f0x48_64;
    }
    a2->f0x44_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    a2->f0x34_32 = 0;
    v9 = a2->f0x38_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    a2->f0x24_32 = 0;
    v10 = a2->f0x28_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    a2->f0x14_32 = 0;
    v11 = a2->f0x18_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return;
}

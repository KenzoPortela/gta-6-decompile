#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14235b4a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"

void sub_14235b4a0(struct s_14235b4a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v11;
    void *v2, *v4, *v5, *v9, *v10;
    uint64_t v3, v6, v7, v8;

    v1 = a1->f0x54_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x58_64;
    v3 = (uint64_t)v1 << 2;
    v4 = v2 + v3;
    v5 = v2;
    v6 = 0;
    v7 = v3;
    while (*(uint32_u *)v5 != a2) {
        if (v7 == 4) {
            return;
        }
        v5 = v5 + 4;
        v6 = v6 + 1;
        v7 = v7 - 4;
    }
    v8 = (uint64_t)v5 - (uint64_t)v2;
    if ((uint32_t)(~v8 >> 2) != 0) {
        v9 = v2 + (v8 & 0x3fffffffc);
        v10 = v9 + 4;
        if (v10 == v4) {
            v11 = v1;
        } else {
            memmove(v9, v10, v3 - (v6 << 2) - 4);
            v11 = a1->f0x54_32;
        }
        a1->f0x54_32 = v11 - 1;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14115bab0.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/audio/audio_14115bb90.h"

void sub_14115bab0(struct s_14115bab0_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v8;
    uint32_t v2, v3, v5, v7, v10, v11;
    uint64_t v4, v6, v9;

    if (a2 == 0) {
        return;
    }
    v1 = a3 + ((uint64_t)a2 << 2);
    do {
        sub_14115bb90(a1, *(uint32_u *)a3);
        v2 = *(uint32_u *)&g_149aaefb0;
        if (v2 == 0) goto continue_b6;
        v3 = *(uint32_u *)a3;
        if (v3 == 0) goto continue_b6;
        v4 = *(uint64_u *)&g_149aaefb8;
        v5 = v2 - 1;
        v6 = v3 & v5;
        v7 = *(uint32_u *)(v4 + (v6 << 3));
        if (((v7 == v3) | (v7 == 0)) == 0) {
            v8 = (void *)(v4 + 8);
            v9 = v6;
            do {
                v9 = (uint32_t)(((uint64_t)v8 + (v9 << 3) - v4) >> 3) & v5;
                v10 = *(uint32_u *)(v4 + (v9 << 3));
            } while (((v10 != 0) & (v10 != v3)) != 0);
            if (v10 == 0) goto continue_b6;
            do {
                v6 = v5 & (uint32_t)(((uint64_t)v8 + (v6 << 3) - v4) >> 3);
                v11 = *(uint32_u *)(v4 + (v6 << 3));
            } while (v11 != 0 && v11 != v3);
        } else if (v7 == 0) goto continue_b6;
        a1->f0x20_32 = a1->f0x20_32 | *(uint32_u *)(v4 + (v6 << 3) + 4);
    continue_b6:
        a3 = a3 + 4;
    } while (a3 != v1);
    return;
}

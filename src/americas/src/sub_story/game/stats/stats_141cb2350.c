#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cb2350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141cb2350(struct s_141cb2350_0 *a1, struct s_140a60be0_0 *a2, uint8_t a3)
{
    struct s_141cb2350_32 *v1;
    uint32_t v2, v7, v8, v9, v10, v13, v14, v15, v16, v18;
    uint8_t v3;
    void *v4, *v11, *v19, *v22;
    struct s_141cb2350_33 *v5;
    uint64_t v6, v17, v20, v21, v23, v24;
    struct s_141cb2350_34 *v12;

    v1 = (struct s_141cb2350_32 *)sub_140a60af0(a2, 8);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x1b4_32;
    if (v2 == 0) {
        v3 = 1;
    } else {
        v4 = (void *)a1->f0x1b8_64;
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = 0;
        v3 = 0;
        do {
            v7 = *(uint32_u *)(v4 + (v6 << 2));
            if (v7 == 0x1ffff) goto continue_141cb23df;
            v8 = v7 & 0x1ffff;
            v9 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v5->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v7 & 0xfffe0000) || v8 * v5->f0x8_32 + v5->f0x0_64 != (uint64_t)a2) goto continue_141cb23df;
            if (a3 != 0) goto L_b10;
            v1->f0x4a_8 = v1->f0x4a_8 & 0xf7;
            v10 = a1->f0x1b4_32 - 1;
            if (v10 != (uint32_t)v6) {
                v11 = (void *)a1->f0x1b8_64;
                *(uint32_u *)(v11 + ((uint64_t)(uint32_t)v6 << 2)) = *(uint32_u *)(v11 + ((uint64_t)v10 << 2));
                v6 = a1->f0x1b4_32 - 1;
            }
            a1->f0x1b4_32 = v6;
            return;
        continue_141cb23df:
            v6 = v6 + 1;
            v3 = v6 >= v2;
        } while (v6 != v2);
    }
L_b10:
    if ((v3 & a3) != 1) {
        return;
    }
    v1->f0x4a_8 = v1->f0x4a_8 | 8;
    v12 = *(ptr_u *)&g_14abb6918;
    v13 = (uint32_t)(((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000;
    v15 = a1->f0x1b4_32;
    if (v15 == a1->f0x1b0_32) {
        v16 = (v15 > 1 ? v15 >> 1 : 1) + v15;
        v17 = sub_144d9c140(4, (uint64_t)v16 << 2);
        v18 = a1->f0x1b4_32;
        if (v18 != 0) {
            v19 = (void *)a1->f0x1b8_64;
            v20 = (uint64_t)v18 << 2;
            v21 = 0;
            do {
                v22 = (void *)(v17 + v21);
                if (v22 != NULL) {
                    *(uint32_u *)v22 = *(uint32_u *)(v19 + v21);
                }
                v21 = v21 + 4;
            } while (v20 != v21);
        }
        v23 = a1->f0x1b8_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        a1->f0x1b8_64 = v17;
        a1->f0x1b0_32 = v16;
        v24 = a1->f0x1b4_32;
    } else {
        v24 = v15;
        v17 = a1->f0x1b8_64;
    }
    a1->f0x1b4_32 = v24 + 1;
    if (v17 != 0) {
        *(uint32_u *)(v17 + ((uint64_t)(uint32_t)v24 << 2)) = v14 | v13;
    }
    return;
}

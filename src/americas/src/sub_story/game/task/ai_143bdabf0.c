#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bdabf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_143bdabf0(struct s_143bdabf0_0 *a1, uint64_t a2)
{
    void *v1, *v12, *v18, *v21;
    uint32_t v2, v4, v5, v6, v7, v8, v9, v10, v13, v14, v15, v20, v23, v24, v25;
    struct s_143bdabf0_32 *v3;
    uint64_t v11, v16, v17, v19, v22;

    v1 = (void *)((uint64_t)a1 + 0x133f80);
    sub_140004b40(v1);
    if (a2 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = (uint32_t)((a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    v5 = a1->f0x4_32;
    if (v5 == 0) {
        sub_144d9dab0(v1); return;
    }
    v6 = a1->f0x8_32;
    v7 = a1->f0x0_32;
    v8 = v6;
    v9 = v5;
    for (;;) {
        v10 = v8 - (v8 < v7 ? 0 : v7);
        v11 = (uint64_t)v10 << 2;
        v12 = (void *)a1 + 16 + v11;
        if (*(uint32_u *)v12 == v2) break;
        if (v9 == 1) {
            sub_144d9dab0(v1); return;
        }
        v8 = v8 + 1;
        v9 = v9 - 1;
    }
    if (v6 != v10) {
        v13 = a1->f0xc_32;
        v14 = v13 != v10 ? v6 - v8 + v5 : 0;
        if (v13 >= v10) {
            v15 = v14;
            v16 = v7;
        } else {
            v17 = (uint64_t)v7 << 2;
            v18 = v12 + 4;
            if ((uint64_t)v18 == (uint64_t)&a1->f0x10_32 + v17) {
                v16 = v7;
            } else {
                memmove(v12, v18, (void *)a1 + v17 - (uint64_t)v12 + 12);
                v16 = a1->f0x0_32;
            }
            v19 = v16 << 2;
            v20 = (uint32_t)((v19 - v11) >> 2);
            if (v14 == v20) goto L_b18;
            *(uint32_u *)((void *)a1 + 16 + v19 - 4) = a1->f0x10_32;
            v15 = v14 + ~v20;
            v12 = (void *)a1 + 16;
        }
        if (v15 != 0) {
            v21 = v12 + 4;
            v22 = (uint64_t)a1->f0xc_32 << 2;
            if ((uint64_t)v21 != (uint64_t)&a1->f0x10_32 + v22) {
                memmove(v12, v21, (((uint64_t)a1 + v22 - (uint64_t)v12 + 8) & 0xfffffffffffffffc) + 4);
                v16 = a1->f0x0_32;
            }
        }
    L_b18:
        v23 = a1->f0x4_32;
        v24 = v16 + a1->f0xc_32 - 1;
        a1->f0xc_32 = v24 - (v24 >= (uint32_t)v16 ? (uint32_t)v16 : 0);
    } else {
        v25 = v6 + 1;
        a1->f0x8_32 = v25 - (v25 >= v7 ? v7 : 0);
        v23 = v5;
    }
    a1->f0x4_32 = v23 - 1;
    sub_144d9dab0(v1); return;
}

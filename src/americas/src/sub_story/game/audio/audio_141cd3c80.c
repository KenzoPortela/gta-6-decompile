#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd3c80.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/frontend/frontend_145a29210.h"

void sub_141cd3c80(struct s_141cd3c80_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v5, *v6, *v8, *v9, *v12, *v16;
    uint64_t v2, v3, v4, v7, v10, v11, v13, v15, v17, v18;
    uint16_t v14;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x0_64;
    v2 = sub_145a29210(a2);
    v3 = a3;
    if (a3 != 0) {
        v4 = v3 * 104;
        v5 = v1 + 15;
        v6 = (void *)(v2 + 15);
        local_50 = (uint64_t)v5;
        local_58 = (uint64_t)v6;
        local_48 = v4;
        v7 = 0;
        for (;;) {
            v8 = (void *)(v2 + v7);
            if (v8 != NULL) {
                v9 = v1 + v7;
                v10 = *(uint64_u *)(v9 + 88);
                if (v10 != 0) {
                    ((fn_t)v10)(((uint64_t)v6 + v7) & 0xfffffffffffffff0, ((uint64_t)v5 + v7) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v8 + 80) = *(uint64_u *)(v9 + 80);
                *(uint64_u *)(v8 + 88) = v10;
                *(uint64_u *)(v8 + 96) = *(uint64_u *)(v9 + 96);
            }
            v7 = v7 + 104;
            if (v4 == v7) break;
        }
    }
    if (a3 != a2) {
        v11 = v3 * 104;
        v12 = (void *)(v2 + v11);
        v13 = (uint64_t)a2 * 104 - v11;
        do {
            if (v12 != NULL) {
                *(uint128_u *)(v12 + 80) = 0;
                *(uint64_u *)(v12 + 96) = 0;
            }
            v12 = v12 + 104;
            v13 = v13 - 104;
        } while (v13 != 0);
    }
    v14 = a1->f0xa_16;
    if (v14 != 0) {
        v15 = (uint64_t)v14 * 104;
        v16 = v1 + 15;
        v17 = 0;
        for (;;) {
            v18 = *(uint64_u *)(v1 + v17 + 96);
            if (v18 != 0) {
                ((fn_t)v18)(((uint64_t)v16 + v17) & 0xfffffffffffffff0);
            }
            v17 = v17 + 104;
            if (v15 == v17) break;
        }
    }
    sub_145507240(v1);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v2;
    return;
}

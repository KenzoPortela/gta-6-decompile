#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cfa8e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_141cfa8e0(struct s_141cfa8e0_0 *a1)
{
    uint16_t v1;
    uint64_t v2;

    v1 = a1->f0x8_16;
    if (v1 == a1->f0xa_16) {
        sub_141cfa930(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    } else {
        v2 = v1;
    }
    a1->f0x8_16 = v2 + 1;
    ((void * (*)(FD_ANYARGS))sub_144ddb0d0)(((uint32_t)(uint16_t)v2 << 1) + a1->f0x0_64, __noarg); return;
}

void sub_141cfa930(struct s_141cfa930_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v5, *v6, *v10;
    uint64_t v2, v4, v7, v8, v9, v11, v13, v14;
    uint16_t v12;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 1;
    v3 = (void *)sub_144d9c140(2, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v3;
        v6 = v1;
        v7 = v4 << 1;
        for (;;) {
            if (v5 != NULL) {
                sub_140c40d20(v5, v6);
            }
            v6 = v6 + 2;
            local_50 = (uint64_t)v6;
            v5 = v5 + 2;
            v8 = v7 - 2;
            local_48 = v8;
            if (v7 == 2) break;
            v7 = v8;
        }
    }
    if (a3 != a2) {
        v9 = v4 << 1;
        v10 = v3 + v9;
        v11 = v2 - v9;
        do {
            if (v10 != NULL) {
                sub_144ddb0d0(v10);
            }
            v10 = v10 + 2;
            v11 = v11 - 2;
        } while (v11 != 0);
    }
    v12 = a1->f0xa_16;
    if (v12 != 0) {
        v13 = (uint32_t)v12 << 1;
        v14 = 0;
        for (;;) {
            sub_144ddb0c0(*(uint16_u *)(v1 + v14));
            v14 = v14 + 2;
            if (v13 == v14) break;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

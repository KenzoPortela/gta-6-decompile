#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417dd300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c3de70.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_14121bb50.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1417dd300(struct s_1417dd300_0 *a1)
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_1417dd300_32 *v4;
    int64_t v8;

    v1 = a1->f0x80_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x78_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    do {
        sub_1417dd390((void *)v4 + 16);
        v4 = (struct s_1417dd300_32 *)v4->f0x199e0_64;
        if (v4 != NULL) continue;
        v5 = a1->f0x80_32;
        v6 = v3 + 1;
        if (v6 >= v5) continue;
        v7 = (void *)a1->f0x78_64;
        v8 = (int64_t)v6 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v7 + (v8 << 3) - 8);
            if (v4 != NULL) break;
            if (v8 < v5) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        v3 = v8 - 1;
    } while (v4 != NULL);
    return;
}

void sub_1417dd390(struct s_1417dd390_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x84_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x88_64;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        for (;;) {
            sub_1417dd3e0(a1, *(uint32_u *)(v2 + v4));
            v4 = v4 + 4;
            if (v3 == v4) break;
        }
    }
    a1->f0x84_32 = 0;
    return;
}

void sub_1417dd3e0(struct s_1417dd3e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v11, v13, v14;
    struct s_1417dd3e0_32 *v2, *v3;
    uint64_t v4, v5, v10;
    void *v6, *v9, *v15;
    uint8_t v7, v8;
    struct s_1417dd3e0_33 *v12;
    struct s_1417dd3e0_34 *v16;

    v1 = a1->f0x19884_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 0x19888;
    v3 = v2;
    v4 = 0;
    for (;;) {
        if (v3->f0x4_32 == a2) break;
        v4 = v4 + 1;
        if (v1 == v4) {
            return;
        }
        v3 = (void *)v3 + 24;
    }
    sub_1424cf440(v3);
    v5 = a1->f0x19884_32 - 1;
    if (v4 != v5) {
        v6 = (void *)v2 + v5 * 24;
        v3->f0x8_32 = *(uint32_u *)(v6 + 8);
        v3->f0x0_64 = *(uint64_u *)v6;
        sub_140872980((void *)v3 + 16, *(uint64_u *)(v6 + 16));
        v5 = a1->f0x19884_32 - 1;
        v4 = v5;
    }
    a1->f0x19884_32 = v5;
    sub_141f7ec80((void *)v2 + v4 * 24);
    sub_140004b40(&g_14a9e7c50);
    v7 = a1->f0x199bc_8;
    v8 = v7;
    if (v7 == 0) {
        sub_144d9dab0(&g_14a9e7c50); return;
    }
    v9 = (void *)a1 + 160;
    v10 = 0;
    do {
        v11 = *(uint32_u *)v9;
        if (v11 == 0x1ffff) goto continue_b15;
        v12 = *(ptr_u *)&g_14abb6918;
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0) goto continue_b15;
        if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_b15;
        v15 = (void *)v12->f0x0_64;
        if (v15 == NULL) goto continue_b15;
        v16 = (struct s_1417dd3e0_34 *)sub_140d12720(*(uint32_u *)(v15 + v13 * v12->f0x8_32 + 156));
        if (v16 != NULL && v16->f0x128_32 == a2) {
            sub_14121bbc0(v16, 0);
            v8 = a1->f0x199bc_8;
        }
    continue_b15:
        v10 = v10 + 1;
        v9 = v9 + 24;
    } while (v10 < v8);
    sub_144d9dab0(&g_14a9e7c50); return;
}

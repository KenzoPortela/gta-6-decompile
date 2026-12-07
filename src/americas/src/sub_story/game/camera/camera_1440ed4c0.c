#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440ed4c0.h"
#include "americas/src/sub_story/game/camera/camera_14002c8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419928f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/streaming/streaming_145bba3e0.h"

void sub_1440ed4c0(struct s_1440ed4c0_0 *a1)
{
    uint64_t v1, v3, v7, v8, v9, v11, v12, v13, v15, v16, v17, v18, v19, v20;
    uint32_t v2, v4;
    struct s_1440ed4c0_32 *v5, *v6;
    uint16_t v10, v14;

    sub_145bba8e0(a1);
    sub_1440ed660(a1);
    if (a1->f0x1b2_16 != 0) {
        v1 = a1->f0x1a8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a1->f0x198_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)(a1->f0x190_64 + (v3 << 3));
            if (v5 == NULL) goto continue_b8;
            do {
                v6 = (struct s_1440ed4c0_32 *)v5->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
                v5 = v6;
            } while (v5 != NULL);
            v4 = a1->f0x198_32;
        continue_b8:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = a1->f0x190_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x190_64 = 0;
    a1->f0x1a0_32 = 0;
    a1->f0x198_32 = 0;
    if (a1->f0x18a_16 != 0) {
        v8 = a1->f0x180_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0x17a_16 != 0) {
        v9 = a1->f0x170_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    v10 = a1->f0x16a_16;
    if (v10 != 0) {
        v11 = a1->f0x160_64;
        v12 = (uint32_t)v10 << 2;
        v13 = 0;
        do {
            sub_144fefc30(v11 + v13);
            v13 = v13 + 4;
        } while (v12 != v13);
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    v14 = a1->f0x15a_16;
    if (v14 != 0) {
        v15 = a1->f0x150_64;
        v16 = (uint32_t)v14 << 2;
        v17 = 0;
        do {
            sub_144fefc30(v15 + v17);
            v17 = v17 + 4;
        } while (v16 != v17);
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    v18 = a1->f0x130_64;
    if (v18 != 0) {
        ((fn_t)v18)(((uint64_t)a1 + 223) & 0xfffffffffffffff0);
    }
    v19 = a1->f0xc8_64;
    if (v19 != 0) {
        ((fn_t)v19)(((uint64_t)a1 + 119) & 0xfffffffffffffff0);
    }
    v20 = a1->f0x60_64;
    if (v20 == 0) {
        return;
    }
    ((fn_t)v20)(((uint64_t)a1 + 15) & 0xfffffffffffffff0); return;
}

void sub_1440ed660(void *a1)
{
    void *v1, *v4, *v7;
    uint16_t v2;
    uint64_t v3, v5, v6, v8, v9, v10;

    v1 = *(ptr_u *)&g_1499aa7d0;
    v2 = *(uint16_u *)&g_1499aa7d8;
    v3 = (uint64_t)v2 << 3;
    v4 = v1 + v3;
    if (v2 != 0) {
        v5 = v3 - 8;
        v6 = 0;
        for (;;) {
            v7 = v1 + v6;
            if (*(uint64_u *)v7 == (uint64_t)a1) break;
            v6 = v6 + 8;
            if (v3 == v6) {
                v1 = v4;
                sub_1440ed6e0(v1, v4); return;
            }
        }
        if (v5 == v6) {
            v1 = v7;
            sub_1440ed6e0(v1, v4); return;
        }
        v8 = (uint32_t)v2 << 3;
        v9 = v6 + 8;
        do {
            v10 = *(uint64_u *)(v1 + v9);
            if (v10 != (uint64_t)a1) {
                *(uint64_u *)v7 = v10;
                v7 = v7 + 8;
            }
            v9 = v9 + 8;
        } while (v8 != v9);
        v1 = v7;
    }
    sub_1440ed6e0(v1, v4); return;
}

void *sub_1440ed6e0(void *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;

    if (a1 == a2) {
        return a1;
    }
    v1 = *(uint16_u *)&g_1499aa7d8;
    v2 = (v1 << 3) + *(uint64_u *)&g_1499aa7d0;
    v3 = a2;
    v4 = a1;
    while ((uint64_t)v3 != v2) {
        v5 = v3 + 8;
        *(uint64_u *)v4 = *(uint64_u *)v3;
        v3 = v5;
        v4 = v4 + 8;
    }
    *(uint16_u *)&g_1499aa7d8 = v1 - (((uint32_t)(uint64_t)a2 - (uint32_t)(uint64_t)a1) >> 3);
    return a1;
}

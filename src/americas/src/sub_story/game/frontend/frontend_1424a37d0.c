#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1424a37d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424a37d0(uint64_t a1, struct s_1424a37d0_1 *a2)
{
    uint16_t v1, v5, v9, v13;
    void *v2, *v6, *v10, *v14;
    uint64_t v3, v4, v7, v8, v11, v12, v15, v16;

    v1 = a2->f0x3a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x30_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            sub_140164010(*(uint64_u *)(v2 + v4 + 8));
            v4 = v4 + 16;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v5 = a2->f0x2a_16;
    if (v5 != 0) {
        v6 = (void *)a2->f0x20_64;
        v7 = (uint32_t)v5 << 4;
        v8 = 0;
        do {
            sub_140164010(*(uint64_u *)(v6 + v8 + 8));
            v8 = v8 + 16;
        } while (v7 != v8);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
    }
    v9 = a2->f0x1a_16;
    if (v9 != 0) {
        v10 = (void *)a2->f0x10_64;
        v11 = (uint32_t)v9 << 4;
        v12 = 0;
        do {
            sub_140164010(*(uint64_u *)(v10 + v12 + 8));
            v12 = v12 + 16;
        } while (v11 != v12);
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
    }
    v13 = a2->f0xa_16;
    if (v13 == 0) {
        return;
    }
    v14 = (void *)a2->f0x0_64;
    v15 = (uint32_t)v13 << 4;
    v16 = 0;
    do {
        sub_140164010(*(uint64_u *)(v14 + v16 + 8));
        v16 = v16 + 16;
    } while (v15 != v16);
    if (v14 != NULL) {
        sub_144d9c130(v14); return;
    }
    return;
}

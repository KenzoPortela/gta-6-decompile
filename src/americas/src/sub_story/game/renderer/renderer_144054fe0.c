#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144054fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144054fe0(uint64_t a1, struct s_144054fe0_1 *a2)
{
    uint16_t v1, v7, v13;
    void *v2, *v5, *v8, *v11;
    uint64_t v3, v4, v6, v9, v10, v12, v14, v15, v16;

    v1 = a2->f0x2a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x20_64;
        v3 = (uint64_t)v1 * 24;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (*(uint16_u *)(v5 + 18) == 0) goto continue_b5;
            v6 = *(uint64_u *)(v5 + 8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v7 = a2->f0x1a_16;
    if (v7 != 0) {
        v8 = (void *)a2->f0x10_64;
        v9 = (uint64_t)v7 * 24;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (*(uint16_u *)(v11 + 18) == 0) goto continue_b13;
            v12 = *(uint64_u *)(v11 + 8);
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        continue_b13:
            v10 = v10 + 24;
        } while (v9 != v10);
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
    }
    v13 = a2->f0xa_16;
    if (v13 == 0) {
        return;
    }
    v14 = a2->f0x0_64;
    v15 = (uint64_t)v13 * 0xffffffffffffffd8;
    v16 = 8;
    for (;;) {
        sub_1403c9020(v14 + v16);
        if (v15 + v16 != -32) {
            v16 = v16 + 40;
        } else {
            break;
        }
    }
    if (v14 != 0) {
        sub_144d9c130(v14); return;
    }
    return;
}

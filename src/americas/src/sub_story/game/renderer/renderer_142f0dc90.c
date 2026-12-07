#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0dc90.h"
#include "americas/src/sub_story/game/task/ai_142ef4fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0dda0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142f0dc90(struct s_142f0dc90_0 *a1)
{
    void *v1, *v6, *v10;
    uint16_t v2, v7;
    uint64_t v3, v4, v8, v9, v11, v12, v13;
    struct s_142f0dda0_0 *v5;

    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x28_16;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4);
            if (v5 != NULL) {
                sub_142f0dda0(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x20_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    v6 = (void *)a1->f0x30_64;
    v7 = a1->f0x38_16;
    if (v7 != 0) {
        v8 = (uint32_t)v7 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v6 + v9);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
        v6 = (void *)a1->f0x30_64;
    }
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    if (a1->f0x2a_16 != 0) {
        v11 = a1->f0x20_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v12 = a1->f0x10_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (a1->f0xa_16 != 0) {
        v13 = a1->f0x0_64;
        if (v13 != 0) {
            sub_144d9c130(v13); return;
        }
    }
    return;
}

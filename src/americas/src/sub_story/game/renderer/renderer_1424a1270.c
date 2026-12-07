#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1270.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"

void sub_1424a1270(struct s_1424a1270_0 *a1)
{
    uint32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_1424a1270_32 *v4;
    int64_t v8;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return;
        }
    }
    do {
        v4->f0x28_32 = v4->f0x0_32;
        v4 = (struct s_1424a1270_32 *)v4->f0x30_64;
        if (v4 != NULL) continue;
        v5 = a1->f0x8_32;
        v6 = v3 + 1;
        if (v6 >= v5) continue;
        v7 = (void *)a1->f0x0_64;
        v8 = (int64_t)v6 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v7 + (v8 << 3) - 8);
            if (((v4 == NULL) & (v8 < v5)) != 0) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        v3 = v8 - 1;
    } while (v4 != NULL);
    return;
}

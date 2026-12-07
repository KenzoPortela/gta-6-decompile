#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8da0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8e30.h"

void sub_1408e8da0(struct s_1408e8e30_0 *a1, struct s_1408e8da0_1 *a2)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9;
    int32_t v2;
    void *v3;

    v1 = sub_1408e8e30(a1);
    if (a2 == NULL) {
        return;
    }
    v2 = a2->f0x94_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)a2->f0x98_64;
    if ((uint8_t)v1 != 0) {
        v4 = 0;
        for (;;) {
            v5 = v4 + 1;
            v6 = *(uint64_u *)(v3 + (v4 << 3)) + 4504;
            *(uint64_u *)v6 = (*(uint64_u *)v6 & 0xfffffffffffffe7f) | 0x80;
            if ((uint64_t)v2 == v5) {
                return;
            }
            v4 = v5;
        }
    }
    v7 = 0;
    for (;;) {
        v8 = v7 + 1;
        v9 = *(uint64_u *)(v3 + (v7 << 3)) + 4504;
        *(uint64_u *)v9 = (*(uint64_u *)v9 & 0xfffffffffffffe7f) | 0x100;
        if ((uint64_t)v2 == v8) break;
        v7 = v8;
    }
    return;
}

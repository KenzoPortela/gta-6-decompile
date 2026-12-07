#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f00be0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"

void sub_145f00be0(struct s_145f00be0_0 *a1, void *a2)
{
    uint16_t v1, v4;
    void *v2, *v3;
    struct s_145f00be0_32 *v5;
    uint64_t v6, v7;

    v1 = a1->f0x28_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = v2;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)v2;
        if (__builtin_expect(!!(v5->f0x18_64 == (uint64_t)a2), 0)) {
            v6 = v5->f0x10_64;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                v7 = v5->f0x8_64;
                if (v7 != 0) {
                    ((fn_t)v6)(v7, a2, v3);
                } else {
                    ((fn_t)v6)(v7, a2, v3);
                }
                *(uint128_u *)&v5->f0x8_64 = 0;
            }
            VCALL(v5, 0)(v5, 1);
            sub_14147b9e0((void *)a1 + 32, v2);
            v4 = a1->f0x28_16;
            v3 = (void *)a1->f0x20_64;
        } else {
            v2 = v2 + 8;
        }
        if ((uint64_t)v2 == (uint64_t)v3 + ((uint64_t)v4 << 3)) break;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b580.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"

void sub_141b7b580(struct s_141b7b580_0 *a1, struct s_141b7b580_1 *a2)
{
    void *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return;
    }
    if ((int8_t)a2->f0xf_8 < 0) {
        *(uint128_u *)a1 = *(uint128_u *)a2;
    } else {
        sub_1401bd1f0(a1, a2->f0x0_64, a2->f0x8_16);
    }
    v1 = (void *)a1 + 16;
    if ((int8_t)a2->f0x1f_8 < 0) {
        *(uint128_u *)v1 = *(uint128_u *)&a2->f0x10_64;
    } else {
        sub_1401bd1f0(v1, a2->f0x10_64, a2->f0x18_16);
    }
    v2 = a2->f0x138_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 47) & 0xfffffffffffffff0, ((uint64_t)a2 + 47) & 0xfffffffffffffff0);
    }
    a1->f0x130_64 = a2->f0x130_64;
    a1->f0x138_64 = v2;
    a1->f0x140_64 = a2->f0x140_64;
    return;
}

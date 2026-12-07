#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424ca2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"

void sub_1424ca2c0(struct s_1424ca2c0_0 *a1, void *a2)
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = a1->f0x68_16;
    v2 = (uint32_t)((uint64_t)v1 - 1);
    if (v1 != 0) {
        v3 = (void *)a1->f0x60_64;
        v4 = 0;
        while (!(*(float_u *)(v3 + (v4 << 3) + 4) >= 1.0f)) {
            v4 = v4 + 1;
            if (v1 == v4) goto L_b6;
        }
        v2 = (uint32_t)v4;
    }
L_b6:
    if ((int32_t)v2 >= 0) {
        if (__builtin_expect(!!((int32_t)v2 < a1->f0x98_16), 0)) {
            sub_140aac030(a1, a2, v2); return;
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 3984);
    return;
}

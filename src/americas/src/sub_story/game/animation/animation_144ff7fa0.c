#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144ff7fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7ca20.h"
#include "americas/src/sub_story/game/system/system_1456a7e70.h"

void sub_144ff7fa0(uint64_t a1)
{
    uint32_t v1;
    struct s_144ff7fa0_32 *v2;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_144ff7fa0_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL || (int8_t)v2->f0x16d_8 >= 0) {
        sub_144ff7ff0(*(uint64_u *)&g_149feefc8, v1); return;
    }
    return;
}

void sub_144ff7ff0(struct s_144ff7ff0_0 *a1, uint32_t a2)
{
    uint64_t v1, v6;
    void *v2, *v3, *v4, *v5;

    v1 = sub_144e7ca20(a2);
    v2 = (void *)(a1->f0x118_64 + ((uint32_t)v1 << 4));
    v3 = v2 + 4;
    if (__builtin_expect(!!(*(uint32_u *)v3 == 0), 1)) {
        return;
    }
    v4 = v2 + 8;
    v5 = *(ptr_u *)v4;
    for (;;) {
        v6 = a1->f0xf8_64 + (uint64_t)*(uint32_u *)(v5 + 16) * 104;
        ((fn_t)*(uint64_u *)(v6 + 80))((v6 + 15) & 0xfffffffffffffff0, v5);
        if (__builtin_expect(!!(*(uint32_u *)(v5 + 4) == 0), 0)) {
            sub_1456a7e70(v2, v5);
        } else {
            v5 = v5 + 24;
        }
        if ((uint64_t)v5 == (uint64_t)*(uint32_u *)v3 * 24 + *(uint64_u *)v4) break;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a21a20.h"
#include "americas/src/sub_story/game/audio/audio_141078090.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"

void sub_141a21a20(struct s_141a21a20_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    uint128_t v3;
    uint64_t v4, v5, v6;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = *(uint128_u *)a2;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            if (v3 == *(uint128_u *)(v1 + v5)) {
                return;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
    }
    if (v2 == a1->f0x0_32) {
        sub_1425dc320(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v6 = a1->f0x4_32;
        v1 = (void *)a1->f0x8_64;
    } else {
        v6 = v2;
    }
    a1->f0x4_32 = (uint32_t)v6 + 1;
    *(uint128_u *)(v1 + (v6 << 4)) = *(uint128_u *)a2;
    return;
}

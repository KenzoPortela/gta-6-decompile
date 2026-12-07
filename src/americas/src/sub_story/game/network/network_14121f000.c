#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14121f000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/network/network_14121f0a0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"

void sub_14121f000(struct s_14121f000_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_14026db50_1 *v3;
    uint128_t v4, v5, v6;
    uint128_t local_38;

    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    if ((uint8_t)sub_144efcdd0(*(uint32_u *)(v2 + 156)) == 0) {
        v3 = *(ptr_u *)(v2 + 56);
        if (v3 != NULL) {
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v4);
            sub_14026db50(a2, v3, (uint32_t)(uint16_t)v4 | 0x10000); return;
        }
        v5 = 0;
    } else {
        sub_14121f0a0(v1, (uint8_t)a1->f0x14_32, &local_38);
        v6 = a1->f0x1a4_32;
        v5 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), local_38);
    }
    *(uint128_t *)a2 = v5;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bdaec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/streaming/streaming_140606b60.h"
#include "americas/src/sub_story/game/task/ai_140827cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143bdaec0(struct s_143bdaec0_0 *a1, struct s_143bdaec0_1 *a2)
{
    struct s_143bdaec0_32 *v1;
    uint32_t v2, v5, v6, v7, v10, v11;
    uint64_t v3, v8, v12;
    struct s_143bdaec0_33 *v4;
    void *v9, *v13;

    v1 = (struct s_143bdaec0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x10_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            return;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
            return;
        }
        v6 = v4->f0x30_32;
        if ((v5 & v6) != v6 || v4->f0x0_64 == 0) {
            return;
        }
    }
    if ((v1->f0x86_8 & 0x40) == 0) {
        return;
    }
    if ((uint8_t)sub_1408288c0(a1, a2) != 0) {
        return;
    }
    v7 = a2->f0x1144_32;
    if (v7 != a2->f0x1140_32) {
        v8 = v7;
        v9 = (void *)a2->f0x1148_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)sub_144d9c140(8, ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4));
        v11 = a2->f0x1144_32;
        if (v11 != 0) {
            memcpy(v9, a2->f0x1148_64, ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4));
        }
        v12 = a2->f0x1148_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x1148_64 = (uint64_t)v9;
        a2->f0x1140_32 = v10;
        v8 = a2->f0x1144_32;
    }
    a2->f0x1144_32 = v8 + 1;
    v13 = v9 + (uint64_t)(uint32_t)v8 * 24;
    *(uint64_u *)(v13 + 16) = a1->f0x10_64;
    *(uint128_u *)v13 = *(uint128_u *)a1;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14535b600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1408aa5f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_14535b600(struct s_14535b600_0 *a1, void *a2)
{
    uint128_t v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_14535b600_32 *v4;
    void *v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)((void *)a1 + 128);
    *(uint128_t *)a2 = v1;
    if (a1->f0x13d_8 != 2) {
        return;
    }
    v2 = a1->f0x94_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
        v6 = v4->f0x30_32;
        if ((v5 & v6) == v6) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                local_48 = *(uint128_t *)(v7 + (uint32_t)v3 * v4->f0x8_32 + 112);
                sub_144dc3790(&local_48, &local_38);
                *(uint128_t *)a2 = v_fadd32x4(v1, local_38);
            }
        }
    }
    return;
}

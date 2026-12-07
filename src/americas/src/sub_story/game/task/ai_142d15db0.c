#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d15db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"

void sub_142d15db0(struct s_142d15db0_0 *a1, void *a2)
{
    struct s_142d15db0_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5, *v8;
    uint64_t v6, v7;
    v256_t v9;

    v1 = *(ptr_u *)&g_14ab7f648;
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    v3 = a1->f0x3dc_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1->f0x3e0_64;
    v5 = v4;
    v6 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
    while (*(uint32_u *)v5 != v2) {
        if (v6 == 48) {
            return;
        }
        v5 = v5 + 48;
        v6 = v6 - 48;
    }
    v7 = v3 - 1;
    v8 = v4 + v7 * 48;
    if (v8 != v5) {
        v9 = *(v256_u *)v8;
        *(v256_u *)(v5 + 16) = *(v256_u *)(v8 + 16);
        *(v256_u *)v5 = v9;
        v7 = a1->f0x3dc_32 - 1;
    }
    a1->f0x3dc_32 = v7;
    return;
}

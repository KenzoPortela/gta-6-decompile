#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452eb8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

int8_t sub_1452eb8d0(struct s_1452eb8d0_0 *a1, struct s_1452eb8d0_1 *a2)
{
    uint8_t v1;
    struct s_1452eb8d0_32 *v2;
    uint32_t v3, v8, v9;
    int32_t v4;
    void *v5, *v7;
    uint64_t v6;

    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = ((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32;
    v4 = a1->f0x68_32;
    v5 = (void *)a1 + 8;
    v6 = (int64_t)v4 << 2;
    v7 = (void *)a1 + v6 + 8;
    if (v4 == 0) {
        return v5 != v7;
    }
    v8 = v3 & 0x1ffff;
    v9 = (((uint32_t)v1 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    do {
        if (__builtin_expect(!!(*(uint32_u *)v5 == v9), 1)) {
            return v5 != v7;
        }
        v5 = v5 + 4;
        v6 = v6 - 4;
    } while (v6 != 0);
    return v7 != v7;
}

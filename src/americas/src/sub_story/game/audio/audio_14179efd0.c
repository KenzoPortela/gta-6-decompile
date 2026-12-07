#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14179efd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"

uint64_t sub_14179efd0(uint64_t a1)
{
    return sub_14179efe0(a1);
}

uint64_t sub_14179efe0(uint64_t a1)
{
    struct s_14179efe0_32 *v1;
    int32_t v2;
    void *v3, *v5, *v9;
    uint32_t v4, v6, v7, v8, v10, v13, v14, v15;
    uint64_t v11;
    struct s_14179efe0_33 *v12;

    v1 = *(ptr_u *)&g_14a02ceb8;
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 < 1), 0)) {
        return 0;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x30_32;
    v5 = (void *)v1->f0x0_64;
    v6 = v1->f0x8_32;
    v7 = 0;
    do {
        v8 = v7 & 0x1ffff;
        if ((((~*(uint32_u *)(v3 + ((uint64_t)v8 << 2)) & v4) != 0) | (v5 == NULL)) != 0) goto continue_14179f03b;
        v9 = v5 + v8 * v6;
        v10 = *(uint32_u *)(v9 + 0x2a78);
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 == 0x1ffff) goto continue_14179f03b;
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        if (v12 == NULL) goto continue_14179f03b;
        v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
        if (((v13 >> 17) & 0x3ff) == v10 >> 22 && (v14 = v12->f0x30_32, (v13 & v14) == v14) && (uint32_t)v11 * v12->f0x8_32 + v12->f0x0_64 == a1 && *(uint32_u *)(v9 + 0x2b58) == 2) {
            return (uint64_t)v9;
        }
    continue_14179f03b:
        v15 = v7 + 1;
        v7 = v15;
    } while ((uint32_t)v2 != v7);
    return 0;
}

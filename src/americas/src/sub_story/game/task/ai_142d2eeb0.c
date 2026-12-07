#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2eeb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"

uint64_t sub_142d2eeb0(uint64_t a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v10, v14;
    struct s_142d2eeb0_32 *v2;
    void *v6, *v7;
    int32_t v8, v9;
    uint64_t v11, v17;
    struct s_142d2eeb0_33 *v12;
    uint16_t v13;
    bool v15, v16;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v3 = v1 & 0x1ffff;
    v2 = *(ptr_u *)&g_149df7ab0;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        return 0;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6 + v3 * v2->f0x8_32;
    v8 = *(uint32_u *)(v7 + 136);
    if (v8 < 1 || *(uint32_u *)(v7 + 100) != 3) {
        return 0;
    }
    v9 = *(uint32_u *)(v7 + 156);
    if (v8 <= v9) {
        return 0;
    }
    v10 = *(uint32_u *)(*(uint64_u *)(v7 + 104) + ((int64_t)v9 << 2));
    v11 = (uint64_t)v10 & 0xffff;
    if (v11 == 0xffff || (uint32_t)v11 > 4799) {
        return 0;
    }
    v12 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v11 << 3) + 3120);
    if (v12 == NULL) {
        return 0;
    }
    v13 = v12->f0x8_16;
    v14 = v10 >> 16;
    v15 = v13 != 0;
    v16 = v12->f0x48_16 != 0;
    if (v14 >= v13 || (v15 | v16) == 0) {
        v17 = 0;
    } else {
        v17 = (uint64_t)v14 * 52 + v12->f0x0_64;
    }
    return v17;
}

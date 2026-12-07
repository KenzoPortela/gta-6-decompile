#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142cd7c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140932000.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint64_t sub_142cd7c10(struct s_142cd7c10_0 *a1)
{
    struct s_142cd7c10_33 *v1;
    struct s_142cd7c10_35 *v2;
    uint32_t v3, v6, v7, v8;
    uint64_t v4, v9;
    struct s_142cd7c10_37 *v5;

    v1 = (struct s_142cd7c10_33 *)sub_144da6540(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142cd7c10_33 *)v1->f0x10c0_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(ptr_u *)((void *)v1 + 16);
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142cd7c10_33 *)sub_143622d30(v2->f0x0_64, v2->f0x8_16, 0xceed1dfc);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(uint32_u *)((void *)v1 + 56);
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v8 = ((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6);
            v9 = v8 == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
            v1 = (struct s_142cd7c10_33 *)(uint64_t)v8;
            if (__builtin_expect(!!(v9 == a1->f0x8_64), 0)) {
                return sub_140932000(v2, 0xceed1dfc);
            }
            return (uint64_t)v1;
        }
    }
    v9 = 0;
    v1 = (struct s_142cd7c10_33 *)(uint64_t)v3;
    if (v9 == a1->f0x8_64) {
        return sub_140932000(v2, 0xceed1dfc);
    }
    return (uint64_t)v1;
}

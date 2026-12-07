#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14223bf90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

int32_t sub_14223bf90(void *a1, uint32_t a2, struct s_14223bf90_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4, v5, v6, v8, v10;
    uint8_t v2;
    struct s_14223bf90_32 *v3;
    struct s_14223bf90_33 *v7;
    struct s_14223bf90_34 *v9;

    v1 = a5;
    v2 = a3->f0x30_8;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = ((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        return 0;
    }
    v5 = v4 & 0x1ffff;
    v6 = (((uint32_t)v2 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    v7 = *(ptr_u *)(a1 + ((uint64_t)(v6 % a2) << 3));
    if (v7 == NULL) {
        return 0;
    }
    for (;;) {
        if (v6 != v7->f0x0_32) goto continue_14223bffb;
        v8 = v7->f0x10_32;
        if (v8 == 0) {
            return 0;
        }
        v9 = *(ptr_u *)(v7->f0x8_64 + ((uint64_t)(a4 % v8) << 3));
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            v10 = 0;
            break;
        }
        while (v9->f0x0_32 != a4) {
            v9 = (struct s_14223bf90_34 *)v9->f0x8_64;
            if (v9 == NULL) {
                return 0;
            }
        }
        v10 = *(uint8_t *)((void *)v9 + 4 + (v1 == 0));
        break;
    continue_14223bffb:
        v7 = (struct s_14223bf90_33 *)v7->f0x20_64;
        if (v7 == NULL) {
            return 0;
        }
    }
    return v10;
}

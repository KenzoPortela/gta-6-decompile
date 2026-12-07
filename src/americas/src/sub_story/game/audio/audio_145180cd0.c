#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145180cd0.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"

void sub_145180cd0(struct s_145180ce0_0 *a1, uint8_t a2, uint8_t a3, struct s_1402b5780_2 *a4)
{
    sub_145180ce0(a1, a2, a3, a4); return;
}

void sub_145180ce0(struct s_145180ce0_0 *a1, uint8_t a2, uint8_t a3, struct s_1402b5780_2 *a4)
{
    uint64_t v1, v5;
    int32_t v2;
    bool v3;
    struct s_1402b5780_2 *v4;
    uint32_t v6;

    v1 = a1->f0x18_64 + (uint64_t)a2 * 20;
    v2 = *(uint32_u *)(v1 + 8);
    if (v2 < 0) {
        return;
    }
    if ((*(uint8_t *)(v1 + 4) & 1) == 0) {
        return;
    }
    if (a3 != 0 && *(int8_t *)(v1 + 16) < 0) {
        sub_1402b5780(a1->f0x0_64, (uint32_t)v2, a4); return;
    }
    v3 = a3 != 0;
    v4 = v3 ? NULL : a4;
    sub_1402b5780(a1->f0x0_64, (uint32_t)v2, v4);
    if (!v3) {
        return;
    }
    v5 = a1->f0x28_64 + ((uint64_t)(uint32_t)*(int8_t *)(v1 + 16) << 4);
    if (*(uint32_u *)v5 != 0) {
        v6 = atomic_add32(v5, 0x80000000);
        if (v6 != 0) {
            sub_1401784d0(*(uint64_u *)(v5 + 8));
        }
        *(uint32_u *)v5 = 0;
    }
    return;
}

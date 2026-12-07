#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419b0b30.h"
#include "americas/src/sub_story/game/task/ai_14058eb40.h"

void sub_1419b0b30(struct s_1419b0b30_0 *a1)
{
    struct s_1419b0b30_32 *v1;
    uint128_t v2, v3;
    void *v4;
    uint64_t v5;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1419b0b30_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        do {
            v4 = (void *)v1->f0x0_64;
            VCALL(v4, 12)(v4, &local_68, &local_58);
            v3 = v_fmax_x86_32x4(v3, local_58);
            v2 = v_fmin_x86_32x4(v2, local_68);
            v1 = (struct s_1419b0b30_32 *)v1->f0x8_64;
        } while (v1 != NULL);
    }
    *(uint128_t *)((void *)a1 + 64) = v2;
    *(uint128_t *)((void *)a1 + 80) = v3;
    v5 = a1->f0x28_64;
    if (v5 != 0) {
        sub_1419b0b30(v5);
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145205340.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"

void sub_145205340(struct s_145205340_0 *a1, struct s_145205340_1 *a2)
{
    uint32_t v1, v2;
    struct s_145205340_32 *v3;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_32;
    v3 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v2 % v1) << 3));
    for (; v3 != NULL; v3 = v3->f0x28_64) {
        if (v2 == v3->f0x0_32) {
            sub_145205390((void *)v3 + 8, a2);
            v3->f0x20_8 = 1;
            break;
        }
    }
    return;
}

void sub_145205390(struct s_145205390_0 *a1, struct s_145205390_1 *a2)
{
    struct s_145205390_32 *v1;
    struct s_145205390_33 *v2;

    v1 = (struct s_145205390_32 *)a2->f0x30_64;
    if (__builtin_expect(!!(a1->f0x10_64 == (uint64_t)a2), 0)) {
        a1->f0x10_64 = (uint64_t)v1;
    }
    v2 = (struct s_145205390_33 *)a2->f0x28_64;
    if (v2 != NULL) {
        v2->f0x30_64 = (uint64_t)v1;
    }
    if (v1 != NULL) {
        v1->f0x28_64 = (uint64_t)v2;
    }
    a2->f0x30_64 = 0;
    *(uint128_u *)((void *)a2 + 32) = 0;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140eef6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_140eef7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140eef6b0(struct s_140eef6b0_0 *a1, struct s_140eef7d0_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_140eef6b0_35 *v2;
    struct s_140eef7d0_2 *v5;
    uint32_t local_14;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_14 = 0;
    }
    sub_140eef780(a1, &local_14);
    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (struct s_140eef7d0_2 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
            return sub_140eef7d0((void *)a1 + 3792, a2, v5, &local_14);
        }
    }
    v5 = NULL;
    return sub_140eef7d0((void *)a1 + 3792, a2, v5, &local_14);
}

void sub_140eef780(struct s_140eef780_0 *a1, void *a2)
{
    struct s_140eef780_33 *v1;

    if ((uint8_t)sub_1400b1e80(*(uint64_u *)(a1->f0xfb8_64 + 56)) != 0) {
        v1 = (struct s_140eef780_33 *)sub_144f3ae20(a1->f0xfa4_32, a1->f0xfa8_64);
        if (v1 != NULL) {
            *(uint32_u *)a2 = *(uint32_u *)(v1->f0x8_64 + 72);
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14589d4b0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/physics/physics_1416c3fd0.h"
#include "americas/src/sub_story/game/physics/physics_1416c3fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/task/ai_144be6710.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_14589d4b0(void *a1)
{
    struct s_14589d4b0_32 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_14589d4b0_32 *)sub_140445600(&local_18);
    if (v1 == NULL) {
        return;
    }
    sub_14589d530(v1->f0x48_64, v1->f0x50_64, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    sub_14589d500(v1->f0x48_64, v1->f0x50_64); return;
}

void sub_14589d500(struct s_142855400_0 *a1, struct s_14589d550_0 *a2)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        sub_142855400(a1); return;
    }
    sub_14589d520(a2); return;
}

void sub_14589d520(struct s_14589d550_0 *a1)
{
    sub_14589d550(a1); return;
}

void sub_14589d530(struct s_1428553b0_0 *a1, struct s_1416c3fe0_0 *a2, uint32_t a3)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        sub_1428553b0(a1, a3); return;
    }
    sub_1416c3fd0(a2, a3); return;
}

void sub_14589d550(struct s_14589d550_0 *a1)
{
    struct s_14589d550_32 *v1;
    void *v2;
    uint16_t v3;
    uint64_t v4;

    if (__builtin_expect(!!(a1->f0x1a1_8 == 0), 1)) {
        return;
    }
    a1->f0x1a1_8 = 0;
    v1 = (struct s_14589d550_32 *)a1->f0x180_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x38_64;
        if (v2 != NULL) {
            sub_145308840(v2);
        }
    }
    v3 = a1->f0x138_16;
    if (v3 != 0) {
        v4 = 0;
        do {
            sub_14589d550(*(uint64_u *)(a1->f0x130_64 + (v4 << 3)));
            v4 = v4 + 1;
        } while (v3 != v4);
    }
    return;
}

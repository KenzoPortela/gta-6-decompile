#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5ec70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/animation/animation_141d5ecd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_141d5ec70(struct class_1463c1d50 *a1)
{
    struct s_141d5ec70_33 *v1;
    void *v2;

    v1 = (struct s_141d5ec70_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0x27d0_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 15))(v2)   != 0) {
            sub_140210950(*(uint64_u *)(sub_141d5ecd0(a1->f0x18_64) + 80), 0xe9d8d00a, 0xadd23fff); return;
        }
    }
    return;
}

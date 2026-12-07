#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d15250.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"

void sub_145d15250(struct s_145d15250_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    if ((uint8_t)sub_144d9db40(a1->f0x28_64) == 0) {
        sub_1402d9100((void *)a1 + 40, *(uint32_u *)(a1->f0x10_64 + 16), 7, (a4 & 0xffffffffffffff00) | 1, 0xffff);
    }
    return;
}

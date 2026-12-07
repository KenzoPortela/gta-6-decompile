#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb6c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140fcf6b0.h"
#include "americas/src/sub_story/game/animation/animation_142bb2200.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"

void sub_142bb6c60(void)
{
    uint64_t v1;
    uint32_t v2, v3, v5, v6;
    void *v4;
    uint32_t local_14;

    if (*(uint32_u *)&g_147bdd6ec != 0) {
        v1 = 0;
        do {
            v2 = *(uint32_u *)(*(uint64_u *)&g_147bdd6f0 + (v1 << 2));
            if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_147bdd6a0 + (v1 << 3)) + 32) > 1) {
                __trap("bp");
            }
            sub_144d9edb0(*(uint32_u *)&g_147bdd5f0, &local_14, v2);
            sub_144f665e0(local_14);
            v1 = v1 + 1;
        } while (v1 < *(uint32_u *)&g_147bdd6ec);
    }
    *(uint32_u *)&g_147bdd69c = 0;
    *(uint32_u *)&g_147bdd6ec = 0;
    v3 = *(uint32_u *)&g_147bdd6ac;
    v4 = *(ptr_u *)&g_147bdd6b0;
    v5 = v3;
    while (v5 != 0) {
        if (*(uint32_u *)v4 != 0) {
            v6 = v5 - 1;
            *(uint32_u *)v4 = 0;
            *(uint32_u *)&g_147bdd6ac = v6;
            v5 = v6;
        }
        v4 = v4 + 16;
    }
    *(uint64_u *)&g_147bdd700 = 0;
    *(uint64_u *)&g_147bdd6f8 = 0;
    return;
}

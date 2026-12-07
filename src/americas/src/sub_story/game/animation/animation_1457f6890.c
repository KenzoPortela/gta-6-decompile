#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1457f6890.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

void sub_1457f6890(uint32_t a1)
{
    struct s_1457f6890_32 *v1;
    uint32_t v2;

    v1 = (struct s_1457f6890_32 *)sub_1450572a0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_32;
        if ((v2 >> 13) & 1) {
            v1->f0x10_32 = v2 & 0xffffdfff;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)((void *)v1 + 24, 13); return;
            }
        }
    }
    return;
}

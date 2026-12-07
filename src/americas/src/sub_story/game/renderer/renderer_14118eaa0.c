#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14118eaa0.h"
#include "americas/src/sub_story/game/script/script_140655960.h"
#include "americas/src/sub_story/game/script/script_140865fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118eaf0.h"

void sub_14118eaa0(struct s_14118eaa0_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1->f0xc_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        if ((uint32_t)sub_14118eaf0(a1, *(uint64_u *)(a1->f0x10_64 + ((uint64_t)v1 << 3)), a2) == 0) {
            sub_140865fa0(a1, v1);
        } else {
            v1 = v1 + 1;
        }
    } while (v1 < a1->f0xc_32);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c89ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

uint64_t sub_141c89ea0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_141c89ea0_33 *rax;
    struct s_141c89ea0_32 *v1;
    uint32_t v2, v3;
    void *v4;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        if (a3 == 0x1ffff) {
            *(uint32_u *)a1 = 0x11ca4541;
            return   (uint64_t)rax;
        }
        v1 = *(ptr_u *)&g_14abb6918;
        v2 = a3 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) != 0) {
            rax = (struct s_141c89ea0_33 *)(uint64_t)v2;
            *(uint32_u *)a1 = 0x11ca4541;
            return   (uint64_t)rax;
        }
        if ((v3 & 0x7fe0000) != (a3 & 0xfffe0000)) {
            rax = (struct s_141c89ea0_33 *)(uint64_t)v2;
        } else {
            v4 = (void *)v1->f0x0_64;
            if (v4 == NULL) {
                rax = (struct s_141c89ea0_33 *)(uint64_t)v2;
            } else {
                rax = (struct s_141c89ea0_33 *)sub_144f68b80(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
                if (rax != NULL) {
                    return ((uint64_t (*)(FD_ANYARGS))sub_140019da0)(rax->f0xcc00_32, a1);
                }
            }
        }
        *(uint32_u *)a1 = 0x11ca4541;
    } else {
        *(uint32_u *)a1 = a2;
    }
    return   (uint64_t)rax;
}

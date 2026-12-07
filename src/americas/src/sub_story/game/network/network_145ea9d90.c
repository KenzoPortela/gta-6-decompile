#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ea9d90.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"

void sub_145ea9d90(struct s_145ea9d90_0 *a1, void *a2)
{
    struct s_145ea9d90_32 *v1, *v2, *v4, *v5;
    bool v3;

    v1 = (void *)a1 + 0x7c010;
    v2 = v1;
    do {
        v2 = (struct s_145ea9d90_32 *)v2->f0x0_64;
        v3 = v1 == v2;
    } while (!v3 && (uint64_t)v2 + 16 != (uint64_t)a2);
    if (v3) {
        sub_1402675a0(&g_146dd5b58, 1, __noarg, 341, 0xc210bf52, 0);
    } else {
        v4 = (struct s_145ea9d90_32 *)v2->f0x0_64;
        v5 = (struct s_145ea9d90_32 *)v2->f0x8_64;
        v4->f0x8_64 = (uint64_t)v5;
        v5->f0x0_64 = (uint64_t)v4;
        v2->f0x8_64 = (uint64_t)v2;
        v2->f0x0_64 = (uint64_t)a1 + 0x7c000;
        v2->f0x8_64 = a1->f0x7c008_64;
        a1->f0x7c008_64 = (uint64_t)v2;
        *(ptr_u *)v2->f0x8_64 = v2;
        a1->f0x7c020_64 = a1->f0x7c020_64 - 1;
    }
    return;
}

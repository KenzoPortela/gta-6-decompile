#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fd2d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void class_1463611e0__vf19(uint64_t a1, struct s_141fd2d50_1 *a2)
{
    struct s_141fd2d50_32 *v1;
    uint32_t v2, v4, v5;
    struct s_141fd2d50_33 *v3;
    void *v6, *v7, *v8;

    v1 = (struct s_141fd2d50_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (void *)v1->f0x1018_64;
            if (v7 != NULL) {
                v8 = v6 + v4 * v3->f0x8_32;
                sub_14546b690(v7, v8);
                sub_14546b690(v7 + 16, v8); return;
            }
        }
    }
    return;
}

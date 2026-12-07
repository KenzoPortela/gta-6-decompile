#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f2be10.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/task/ai_1404be3f0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"

void sub_145f2be10(struct s_145f2be10_0 *a1, struct s_145f2be10_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_140894670)(a1, (v1 > 1 ? v2 : 1) + v1, v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    if (v4 != NULL) {
        v5 = v4 + (uint64_t)(uint32_t)v3 * 40;
        *(ptr_u *)(v5 + 8) = v5 + 16;
        *(uint64_u *)v5 = 1;
        sub_140893c40(v5, a2);
        *(uint8_t *)(v5 + 36) = a2->f0x24_8;
        *(uint32_u *)(v5 + 32) = a2->f0x20_32;
    }
    return;
}

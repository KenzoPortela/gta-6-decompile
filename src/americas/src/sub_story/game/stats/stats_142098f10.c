#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142098f10.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

void *sub_142098f10(struct s_142098f10_0 *a1, void *a2, struct s_142098f10_2 *a3)
{
    struct s_142098f10_32 *v1;
    void *v2;

    v1 = (struct s_142098f10_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        v2 = NULL;
    } else if (*(uint32_u *)(v1->f0x0_64 + 28) == 0x80000014) {
        *(uint32_u *)a2 = v1->f0x8_32;
        if (a3->f0x0_64 != 0) {
            sub_145171ef0(a3->f0x8_32);
        }
        a3->f0x0_64 = (uint64_t)v1;
        a3->f0x8_32 = (uint32_t)sub_145171ec0(v1);
        v2 = (void *)v1 + 40;
    } else {
        *(uint32_u *)a2 = 1;
        if (a3->f0x0_64 != 0) {
            sub_145171ef0(a3->f0x8_32);
        }
        a3->f0x0_64 = (uint64_t)v1;
        a3->f0x8_32 = (uint32_t)sub_145171ec0(v1);
        v2 = (void *)a1 + 32;
    }
    return v2;
}

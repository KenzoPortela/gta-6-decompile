#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141fd1370.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"

void *sub_141fd1370(struct class_146344b20 *a1)
{
    void *v1;
    struct s_141fd1370_32 *v2;
    struct s_141fd1370_33 *v3;
    struct s_141fd1370_34 *v4;

    v1 = (void *)a1->f0x130_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct s_141fd1370_32 *)sub_1404e8ac0(a1->f0x128_32);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_141fd1370_33 *)v2->f0x28_64;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (struct s_141fd1370_34 *)v3->f0x28_64;
    if (v4 == NULL) {
        return NULL;
    }
    if (__builtin_expect(!!(a1->f0x23e_8 == 1), 0)) {
        v1 = (void *)v4->f0xa8_64;
        if (v1 != NULL) {
            a1->f0x130_64 = (uint64_t)v1;
            return v1;
        }
    }
    v1 = (void *)v4->f0xa0_64;
    a1->f0x130_64 = (uint64_t)v1;
    return v1;
}

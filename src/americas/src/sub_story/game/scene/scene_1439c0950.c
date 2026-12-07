#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c0950.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

void *sub_1439c0950(struct s_1439c0950_0 *a1, struct s_1439c0950_1 *a2)
{
    if (a1 == NULL || a1->f0x10_32 != 8) {
        if (__builtin_expect(!!(a2 == NULL || a2->f0x10_32 != 8), 0)) {
            a1 = NULL;
        } else {
            a1 = (struct s_1439c0950_0 *)a2;
        }
    }
    return (void *)a1;
}

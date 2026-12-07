#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1442beee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145741480.h"

struct class_1465d8020 *sub_1442beee0(void)
{
    struct class_1465d8020 *v1;

    v1 = (struct class_1465d8020 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt = (void *)&g_1465d8020;
        sub_145741480((void *)v1 + 8);
    }
    return v1;
}

void sub_1442bef20(uint64_t a1, struct class_1465d8020 *a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        a2->vt = (void *)&g_1465d8020;
        v1 = (void *)a2 + 8;
        sub_145741480(v1); return;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142baef90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633d930 *sub_142baef90(void)
{
    struct class_14633d930 *v1;

    v1 = (struct class_14633d930 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14633d930;
    }
    return v1;
}

void sub_142baefc0(uint64_t a1, struct class_14633d930 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14633d930;
    }
    return;
}

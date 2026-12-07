#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143609e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146479b80 *sub_143609e10(void)
{
    struct class_146479b80 *v1;

    v1 = (struct class_146479b80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146479b80;
    }
    return v1;
}

void sub_143609e40(uint64_t a1, struct class_146479b80 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146479b80;
    }
    return;
}

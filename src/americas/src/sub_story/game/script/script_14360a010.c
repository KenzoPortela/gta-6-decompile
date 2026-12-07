#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14360a010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146479ae0 *sub_14360a010(void)
{
    struct class_146479ae0 *v1;

    v1 = (struct class_146479ae0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146479ae0;
    }
    return v1;
}

void sub_14360a040(uint64_t a1, struct class_146479ae0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146479ae0;
    }
    return;
}

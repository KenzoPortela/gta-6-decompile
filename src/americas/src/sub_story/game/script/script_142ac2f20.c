#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac2f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632f400 *sub_142ac2f20(void)
{
    struct class_14632f400 *v1;

    v1 = (struct class_14632f400 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632f400;
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_142ac2f50(uint64_t a1, struct class_14632f400 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14632f400;
        a2->f0x8_32 = 0;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14360f990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146479400 *sub_14360f990(void)
{
    struct class_146479400 *v1;

    v1 = (struct class_146479400 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146479400;
    }
    return v1;
}

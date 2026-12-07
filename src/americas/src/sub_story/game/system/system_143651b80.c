#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143651b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146482f40 *sub_143651b80(void)
{
    struct class_146482f40 *v1;

    v1 = (struct class_146482f40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146482f40;
    }
    return v1;
}

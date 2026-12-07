#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f93a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146205b50 *sub_141f93a20(void)
{
    struct class_146205b50 *v1;

    v1 = (struct class_146205b50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146205b50;
    }
    return v1;
}

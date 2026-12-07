#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbf120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146368960 *sub_142cbf120(void)
{
    struct class_146368960 *v1;

    v1 = (struct class_146368960 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146368960;
    }
    return v1;
}

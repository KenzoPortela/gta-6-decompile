#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d36840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146369e50 *sub_142d36840(void)
{
    struct class_146369e50 *v1;

    v1 = (struct class_146369e50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        v1->f0xc_64 = 0;
        v1->vt = (void *)&g_146369e50;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->f0x3c_64 = 0;
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144610500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14664b070 *sub_144610500(void)
{
    struct class_14664b070 *v1;

    v1 = (struct class_14664b070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14664b070;
    }
    return v1;
}

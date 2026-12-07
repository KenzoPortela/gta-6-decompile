#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144425000.h"
#include "americas/src/sub_story/game/task/ai_1420ebb10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146604bb0 *sub_144425000(void)
{
    struct class_146604bb0 *v1;

    v1 = (struct class_146604bb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146604bb0;
    }
    return v1;
}

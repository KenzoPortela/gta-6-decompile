#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d20ee0.h"
#include "americas/src/sub_story/game/task/ai_142f08c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ac920 *sub_145d20ee0(void)
{
    struct class_1463ac920 *v1;

    v1 = (struct class_1463ac920 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1463ac920;
    }
    return v1;
}

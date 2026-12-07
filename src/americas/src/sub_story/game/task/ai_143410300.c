#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143410300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14640b080 *sub_143410300(void)
{
    struct class_14640b080 *v1;

    v1 = (struct class_14640b080 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14640b080;
        v1->f0x8_64 = 0x4100000040000000;
        v1->f0x10_32 = 0x41800000;
    }
    return v1;
}

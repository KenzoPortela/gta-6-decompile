#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420defe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14661d170 *sub_1420defe0(void)
{
    struct class_14661d170 *v1;

    v1 = (struct class_14661d170 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661d170;
    }
    return v1;
}

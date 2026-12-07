#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443ef390.h"
#include "americas/src/sub_story/game/task/ai_1420df4b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14661c570 *sub_1443ef390(void)
{
    struct class_14661c570 *v1;

    v1 = (struct class_14661c570 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661c570;
    }
    return v1;
}

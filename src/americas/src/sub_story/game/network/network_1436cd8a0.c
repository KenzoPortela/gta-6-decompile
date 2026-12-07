#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436cd8a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146625c90 *sub_1436cd8a0(void)
{
    struct class_146625c90 *v1;

    v1 = (struct class_146625c90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146625c90;
        v1->f0x8_32 = 0;
    }
    return v1;
}

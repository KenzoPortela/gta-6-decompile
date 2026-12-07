#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0330.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ce850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146520ec8 *sub_1439d0330(void)
{
    struct class_146520ec8 *v1;

    v1 = (struct class_146520ec8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146520ec8;
        v1->f0x8_32 = 0;
        v1->f0xc_8 = 0;
        *(uint64_u *)((void *)v1 + 16) = 0x3f80000000000000;
        *(uint64_u *)((void *)v1 + 24) = 0x3f800000;
    }
    return v1;
}

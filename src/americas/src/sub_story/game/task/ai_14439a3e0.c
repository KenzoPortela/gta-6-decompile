#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14439a3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437402d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465edfa0 *sub_14439a3e0(void)
{
    struct class_1465edfa0 *v1;

    v1 = (struct class_1465edfa0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0001;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465edfa0;
    }
    return v1;
}

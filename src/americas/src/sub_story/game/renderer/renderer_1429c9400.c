#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429c9400.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a81a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14630b4b0 *sub_1429c9400(void)
{
    struct class_14630b4b0 *v1;

    v1 = (struct class_14630b4b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14630b4b0;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        sub_1429a8b70((void *)v1 + 24);
    }
    return v1;
}

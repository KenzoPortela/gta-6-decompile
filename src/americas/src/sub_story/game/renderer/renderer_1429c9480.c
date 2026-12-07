#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429c9480.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a8eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14630b460 *sub_1429c9480(void)
{
    struct class_14630b460 *v1;

    v1 = (struct class_14630b460 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14630b460;
        sub_1429a9920((void *)v1 + 16);
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
    }
    return v1;
}

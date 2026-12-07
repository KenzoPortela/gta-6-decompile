#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1436454c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fb6d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e830.h"

struct class_146483cd0 *sub_1436454c0(void)
{
    struct class_146483cd0 *v1;

    v1 = (struct class_146483cd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146483cd0;
        sub_145a2e830((void *)v1 + 16);
    }
    return v1;
}

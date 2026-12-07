#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1429c9150.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14630b730 *sub_1429c9150(void)
{
    struct class_14630b730 *v1;

    v1 = (struct class_14630b730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14630b730;
        sub_14002fc10((void *)v1 + 16);
    }
    return v1;
}

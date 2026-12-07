#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142cd72a0.h"
#include "americas/src/sub_story/game/text/text_141894130.h"
#include "americas/src/sub_story/game/task/ai_142cbcb40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14589d270.h"

struct class_14635f5b0 *sub_142cd72a0(void)
{
    struct class_14635f5b0 *v1;

    v1 = (struct class_14635f5b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_146351ad0 *)((struct class_146351ad0 *)((uint64_t)v1 + 8)))->ctor();
        v1->vt = ((struct class_14635f5b0_vtbl *)((void *)&g_14635f5b0));
        v1->f0x58_32 = 0;
    }
    return v1;
}

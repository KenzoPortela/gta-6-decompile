#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142cd73a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635f450 *sub_142cd73a0(void)
{
    struct class_14635f450 *v1;

    v1 = (struct class_14635f450 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635f450;
    }
    return v1;
}

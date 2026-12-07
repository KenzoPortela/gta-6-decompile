#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142ae6600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632c6f0 *sub_142ae6600(void)
{
    struct class_14632c6f0 *v1;

    v1 = (struct class_14632c6f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632c6f0;
        v1->f0x8_32 = 0;
    }
    return v1;
}

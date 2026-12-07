#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142ae4380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632cc00 *sub_142ae4380(void)
{
    struct class_14632cc00 *v1;

    v1 = (struct class_14632cc00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632cc00;
        v1->f0x8_32 = 0;
    }
    return v1;
}

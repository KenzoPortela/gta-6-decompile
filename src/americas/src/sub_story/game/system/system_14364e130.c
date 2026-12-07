#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14364e130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483580 *sub_14364e130(void)
{
    struct class_146483580 *v1;

    v1 = (struct class_146483580 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146483580;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
    }
    return v1;
}

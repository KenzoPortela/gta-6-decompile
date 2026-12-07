#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634cf60 *sub_142c1e520(void)
{
    struct class_14634cf60 *v1;

    v1 = (struct class_14634cf60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        *(uint128_u *)((void *)v1 + 20) = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->vt = (void *)&g_14634cf60;
        v1->f0x38_64 = 0;
    }
    return v1;
}

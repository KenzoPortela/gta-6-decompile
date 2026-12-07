#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634cfa0 *sub_142c1e3e0(void)
{
    struct class_14634cfa0 *v1;

    v1 = (struct class_14634cfa0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        *(uint128_u *)((void *)v1 + 20) = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->vt = (void *)&g_14634cfa0;
        v1->f0x38_64 = 0;
    }
    return v1;
}

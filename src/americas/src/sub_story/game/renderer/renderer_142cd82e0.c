#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cd82e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635e950 *sub_142cd82e0(void)
{
    struct class_14635e950 *v1;

    v1 = (struct class_14635e950 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635e950;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0xffffffff;
        v1->f0x28_16 = 0;
        *(uint128_u *)((void *)v1 + 20) = 0;
        *(uint64_u *)((void *)v1 + 44) = 0xffffffff;
        *(uint64_u *)((void *)v1 + 52) = 0;
    }
    return v1;
}

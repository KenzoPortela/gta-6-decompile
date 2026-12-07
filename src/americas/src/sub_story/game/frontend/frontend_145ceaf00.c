#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ceaf00.h"
#include "americas/src/sub_story/game/script/script_142ac34a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632f260 *sub_145ceaf00(void)
{
    struct class_14632f260 *v1;

    v1 = (struct class_14632f260 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->vt = (void *)&g_14632f260;
        v1->f0x18_32 = 0;
    }
    return v1;
}

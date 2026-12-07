#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432d8850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e8720 *sub_1432d8850(void)
{
    struct class_1463e8720 *v1;

    v1 = (struct class_1463e8720 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e8720;
        v1->f0x18_32 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}

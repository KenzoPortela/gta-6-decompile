#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d209d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142efc350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a2090 *sub_145d209d0(void)
{
    struct class_1463a2090 *v1;

    v1 = (struct class_1463a2090 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463a2090;
        v1->f0x8_32 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e493d0.h"
#include "americas/src/sub_story/game/peds/peds_1443f5640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14661a410 *sub_145e493d0(void)
{
    struct class_14661a410 *v1;

    v1 = (struct class_14661a410 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661a410;
        v1->f0x24_32 = 0;
        *(uint128_u *)((void *)v1 + 20) = 0;
    }
    return v1;
}

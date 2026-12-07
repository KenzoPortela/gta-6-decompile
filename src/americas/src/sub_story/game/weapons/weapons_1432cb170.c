#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cb170.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e9440 *sub_1432cb170(void)
{
    struct class_1463e9440 *v1;

    v1 = (struct class_1463e9440 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e9440;
        v1->f0x8_32 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}

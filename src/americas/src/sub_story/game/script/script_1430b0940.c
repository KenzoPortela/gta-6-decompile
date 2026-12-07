#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430b0940.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/script/script_1430b09c0.h"

int32_t sub_1430b0940(struct class_1463c9130 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t local_c;

    if ((a1->f0x500_8 & 1) != 0 || (a1->f0x4f9_8 & 4) != 0 || (a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
        v1 = ((uint64_t)(a2 != 4) << 2) + 0x149a63150;
    } else {
        v1 = ((uint64_t)(a2 != 4) << 2) + 0x149a630ec;
    }
    local_c = *(uint32_u *)v1;
    sub_1430b0bb0(&local_c, a3);
    return local_c;
}

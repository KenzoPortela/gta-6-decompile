#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d850.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142e0d850_16 *sub_142e0d850(void)
{
    struct s_142e0d850_16 *v1;
    uint64_t v2;

    v1 = (struct s_142e0d850_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 4);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v2 = 4;
        do {
            sub_1407cc710((void *)v1 + v2);
            v2 = v2 + 8;
        } while (v2 != 100);
        v1->f0x64_32 = 0;
    }
    return v1;
}

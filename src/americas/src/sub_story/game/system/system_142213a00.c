#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142213a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint128_t sub_142213a00(struct s_142213a00_0 *a1)
{
    uint64_t v1;

    if (a1->f0x10_64 != 0) {
        sub_1455dcac0();
        v1 = a1->f0x10_64;
        if (v1 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        }
        a1->f0x10_64 = 0;
    }
    a1->f0x8_8 = 0;
    a1->f0x28_64 = 0;
    *(uint128_u *)((void *)a1 + 24) = 0;
    return 0;
}

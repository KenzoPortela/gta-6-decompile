#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144cad790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_144cad790_16 *sub_144cad790(void)
{
    struct s_144cad790_16 *v1;

    v1 = (struct s_144cad790_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 == NULL) {
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x10_64 = 0;
        *(uint128_u *)v1 = 0;
    }
    return v1;
}

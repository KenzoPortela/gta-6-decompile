#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144ca60f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/control/control_141975370.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca61d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_144ca6160_0 *sub_144ca60f0(void)
{
    struct s_144ca6160_0 *v1;

    v1 = (struct s_144ca6160_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        sub_144ca6160(v1);
    }
    return v1;
}

void sub_144ca6120(uint64_t a1, struct s_144ca6160_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144ca6160(a2); return;
}

void sub_144ca6130(uint64_t a1, struct s_144ca6130_1 *a2)
{
    uint64_t v1;

    sub_141975370((void *)a2 + 80);
    v1 = a2->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x58_64 = 0;
    return;
}

struct s_144ca6160_0 *sub_144ca6160(struct s_144ca6160_0 *a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x0_32 = 0;
    }
    a1->f0x4_64 = 0x4120000042480000;
    sub_144ca61d0((void *)a1 + 16);
    *(uint128_t *)((void *)a1 + 80) = 0;
    return a1;
}

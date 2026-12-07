#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1426455f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f45470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_142645660_0 *sub_1426455f0(void)
{
    struct s_142645660_0 *v1;

    v1 = (struct s_142645660_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        sub_142645660(v1);
    }
    return v1;
}

void sub_142645620(uint64_t a1, struct s_142645660_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142645660(a2); return;
}

void sub_142645630(uint64_t a1, struct s_142645630_1 *a2)
{
    uint64_t v1;

    sub_140f45470((void *)a2 + 72);
    v1 = a2->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x50_64 = 0;
    return;
}

struct s_142645660_0 *sub_142645660(struct s_142645660_0 *a1)
{
    uint64_t v1, v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x20_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x44_32 = 0;
    }
    *(uint128_u *)((void *)a1 + 72) = 0;
    return a1;
}

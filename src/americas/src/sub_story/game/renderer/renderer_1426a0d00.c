#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_141f981b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1426a0d50_0 *sub_1426a0d00(void)
{
    struct s_1426a0d50_0 *v1;

    v1 = (struct s_1426a0d50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(288, 8);
    if (v1 != NULL) {
        sub_1426a0d50(v1);
    }
    return v1;
}

void sub_1426a0d30(uint64_t a1, struct s_1426a0d50_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1426a0d50(a2); return;
}

void sub_1426a0d40(uint64_t a1, struct s_141f981b0_0 *a2)
{
    sub_141f981b0(a2); return;
}

struct s_1426a0d50_0 *sub_1426a0d50(struct s_1426a0d50_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    a1->f0x48_32 = 0;
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)((void *)a1 + 152) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    }
    a1->f0x11c_32 = 0;
    *(uint128_u *)((void *)a1 + 184) = 0;
    a1->f0xc8_32 = 0;
    *(v256_u *)((void *)a1 + 239) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 207) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 249) = v256(0, 0, 0, 0);
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b76910.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/peds/peds_141d8e530.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b76910(void)
{
    struct s_145b76950_0 *v1;

    if (*(uint64_u *)&g_14a922f78 == 0) {
        v1 = (struct s_145b76950_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
        if (v1 != NULL) {
            sub_145b76950(v1);
        }
        *(ptr_u *)&g_14a922f78 = v1;
    }
    return;
}

struct s_145b76950_0 *sub_145b76950(struct s_145b76950_0 *a1)
{
    uint64_t rsi;
    v256_t v1, v2;
    uint8_t local_58[16];
    uint8_t local_48[64];
    uint64_t local_8;

    local_8 = rsi;
    v1 = *(v256_u *)&g_14632f1b8;
    v2 = *(v256_u *)&g_14632f198;
    *(v256_u *)&a1->f0x30_32 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x20_64 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x28_64 = 127;
    a1->f0x20_64 = 0xffffffff00000000;
    a1->f0x30_32 = 0;
    a1->f0x3c_32 = 1000;
    *(ptr_u *)local_58 = local_48;
    *(ptr_u *)&local_58[8] = &local_8;
    *(v256_u *)&local_48[32] = v1;
    *(v256_u *)local_48 = v2;
    sub_141d8e530((void *)a1 + 64, local_58);
    return a1;
}

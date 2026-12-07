#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd3200.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145bd3200(void)
{
    struct s_145bd3240_0 *v1;

    v1 = (struct s_145bd3240_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1824, 8);
    if (v1 != NULL) {
        sub_145bd3240(v1);
    }
    *(ptr_u *)&g_149e24dc8 = v1;
    return;
}

struct s_145bd3240_0 *sub_145bd3240(struct s_145bd3240_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_32 = 0;
    sub_1401bd1f0((void *)a1 + 32, 0, 0);
    sub_1401bd1f0((void *)a1 + 48, 0, 0);
    sub_1401bd1f0((void *)a1 + 64, 0, 0);
    sub_1401bd1f0((void *)a1 + 80, 0, 0);
    sub_1401bd1f0((void *)a1 + 96, 0, 0);
    sub_1401bd1f0((void *)a1 + 112, 0, 0);
    sub_1401bd1f0((void *)a1 + 128, 0, 0);
    sub_1401bd1f0((void *)a1 + 144, 0, 0);
    a1->f0xa8_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xb8_64 = 127;
    a1->f0xb0_64 = 0xffffffff00000000;
    a1->f0xc0_32 = 0;
    a1->f0xcc_32 = 1000;
    a1->f0x18_64 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    memset((void *)a1 + 208, 0, 1612);
    return a1;
}

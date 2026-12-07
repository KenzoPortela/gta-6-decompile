#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c3630.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c36d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c3710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1432c3670_0 *sub_1432c3630(void)
{
    struct s_1432c3670_0 *v1;

    v1 = (struct s_1432c3670_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(304, 16);
    if (v1 != NULL) {
        sub_1432c3670(v1);
    }
    return v1;
}

void sub_1432c3660(uint64_t a1, struct s_1432c3670_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432c3670(a2); return;
}

struct s_1432c3670_0 *sub_1432c3670(struct s_1432c3670_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_32 = 0xffffffff;
    sub_1432c36d0((void *)a1 + 16);
    sub_1432c3710((void *)a1 + 144);
    a1->f0x120_64 = 0x4120000041200000;
    a1->f0x128_32 = 0x41200000;
    a1->f0x12c_16 = 256;
    a1->f0x12e_8 = 0;
    return a1;
}

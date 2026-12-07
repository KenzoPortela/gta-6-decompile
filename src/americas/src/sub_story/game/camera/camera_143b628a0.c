#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b628a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143b62920_0 *sub_143b628a0(void)
{
    struct s_143b62920_0 *v1;

    v1 = (struct s_143b62920_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(216, 8);
    if (v1 != NULL) {
        sub_143b62920(v1);
    }
    return v1;
}

void sub_143b628d0(uint64_t a1, struct s_143b62920_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143b62920(a2); return;
}

void sub_143b628e0(uint64_t a1, struct s_143b628e0_1 *a2)
{
    uint64_t v1;

    a2->f0xcc_32 = 0;
    v1 = a2->f0xd0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0xc8_32 = 0;
    a2->f0xd0_64 = 0;
    return;
}

struct s_143b62920_0 *sub_143b62920(struct s_143b62920_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146177900;
    a1->f0x0_8 = 1;
    *(v256_u *)((void *)a1 + 4) = v1;
    *(v256_u *)((void *)a1 + 36) = *(v256_t *)&g_146177920;
    *(v256_u *)((void *)a1 + 68) = *(v256_t *)&g_146177940;
    *(v256_u *)((void *)a1 + 100) = *(v256_t *)&g_146177960;
    *(v256_u *)((void *)a1 + 132) = *(v256_t *)&g_146177980;
    a1->f0xa4_64 = 0x30000000a;
    *(uint64_u *)((void *)a1 + 172) = 0x3f0000003f4ccccd;
    *(uint64_u *)((void *)a1 + 180) = 0x3f0000003e4ccccd;
    a1->f0xbc_64 = 0x3f4ccccd3e99999a;
    a1->f0xc4_32 = 0x41200000;
    *(uint128_u *)((void *)a1 + 200) = 0;
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e53700.h"
#include "americas/src/sub_story/game/physics/physics_142a7f9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e53740_0 *sub_143e53700(void)
{
    struct s_143e53740_0 *v1;

    v1 = (struct s_143e53740_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        sub_143e53740(v1);
    }
    return v1;
}

void sub_143e53730(uint64_t a1, struct s_143e53740_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e53740(a2); return;
}

struct s_143e53740_0 *sub_143e53740(struct s_143e53740_0 *a1)
{
    a1->f0x0_64 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 48) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 56) = 0x3f8000003f800000;
    a1->f0x40_32 = 0;
    return a1;
}

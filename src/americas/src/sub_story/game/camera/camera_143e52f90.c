#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e52f90.h"
#include "americas/src/sub_story/game/network/network_1400906e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e52fd0_0 *sub_143e52f90(void)
{
    struct s_143e52fd0_0 *v1;

    v1 = (struct s_143e52fd0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        sub_143e52fd0(v1);
    }
    return v1;
}

void sub_143e52fc0(uint64_t a1, struct s_143e52fd0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e52fd0(a2); return;
}

struct s_143e52fd0_0 *sub_143e52fd0(struct s_143e52fd0_0 *a1)
{
    a1->f0x0_64 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    a1->f0x30_32 = 0x3f800000;
    return a1;
}

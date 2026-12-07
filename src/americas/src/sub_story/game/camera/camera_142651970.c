#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142651970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1426519b0_0 *sub_142651970(void)
{
    struct s_1426519b0_0 *v1;

    v1 = (struct s_1426519b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        sub_1426519b0(v1);
    }
    return v1;
}

void sub_1426519a0(uint64_t a1, struct s_1426519b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1426519b0(a2); return;
}

struct s_1426519b0_0 *sub_1426519b0(struct s_1426519b0_0 *a1)
{
    a1->f0x0_64 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 80) = 0x4248000042700000;
    *(uint64_u *)((void *)a1 + 88) = 0x42480000;
    a1->f0x60_64 = 0x9c400000000;
    a1->f0x68_32 = 0;
    a1->f0x6b_32 = 0;
    return a1;
}

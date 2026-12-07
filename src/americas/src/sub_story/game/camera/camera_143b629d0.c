#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b629d0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143b629d0_16 *sub_143b629d0(void)
{
    struct s_143b629d0_16 *v1;

    v1 = (struct s_143b629d0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 4);
    if (v1 != NULL) {
        *(v256_u *)v1 = *(v256_t *)&g_146177a00;
        *(uint64_u *)((void *)v1 + 32) = 0x6400000096;
        *(uint64_u *)((void *)v1 + 40) = 0x3c00000014;
        v1->f0x30_64 = 0x800000020;
    }
    return v1;
}

void sub_143b62a20(uint64_t a1, struct s_143b62a20_1 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)a2 = *(v256_t *)&g_146177a00;
        *(uint64_u *)((void *)a2 + 32) = 0x6400000096;
        *(uint64_u *)((void *)a2 + 40) = 0x3c00000014;
        a2->f0x30_64 = 0x800000020;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a27b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456a27b0(void *a1)
{
    struct s_1456a27b0_32 *v1;
    void *v2;

    v1 = (struct s_1456a27b0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(336, 16);
    if (v1 != NULL) {
        v2 = (void *)v1 + 80;
        memset(v1, 0, 336);
        v1->f0x40_64 = (uint64_t)v2;
        v1->f0x30_32 = 1;
        *(uint64_u *)v2 = 0x8080808080808080;
        *(uint64_u *)(v2 + 8) = 0x8080808080808080;
        *(v256_u *)((void *)v1 + 288) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 300) = v256(0, 0, 0, 0);
        v1->f0x14c_8 = 1;
    }
    *(ptr_u *)a1 = v1;
    return;
}

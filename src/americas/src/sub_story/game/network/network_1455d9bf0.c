#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d9bf0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

struct s_1455d9bf0_0 *sub_1455d9bf0(struct s_1455d9bf0_0 *a1)
{
    uint64_t v1;

    a1->f0x0_32 = 0;
    a1->f0x4_32 = 0;
    v1 = 2049;
    do {
        *(uint32_u *)((void *)a1 + (v1 << 2) - 8188) = v1 - 2049;
        *(uint64_u *)((void *)a1 + (v1 << 3)) = 0;
        v1 = v1 + 1;
    } while (v1 != 6145);
    return a1;
}

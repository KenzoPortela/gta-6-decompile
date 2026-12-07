#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c1ee20.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

struct s_143c1ee20_16 *sub_143c1ee20(void *a1, void *a2)
{
    struct s_143c1ee20_16 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x4_32;
    if (v2 != v1->f0x0_32) {
        v1->f0x4_32 = v2 + 1;
        *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 2) + 8) = *(uint32_u *)a2;
    }
    return v1;
}

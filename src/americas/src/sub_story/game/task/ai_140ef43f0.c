#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ef43f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_140ef4420_0 *sub_140ef43f0(void)
{
    struct s_140ef4420_0 *v1;

    v1 = (struct s_140ef4420_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        sub_140ef4420(v1);
    }
    return v1;
}

struct s_140ef4420_0 *sub_140ef4420(struct s_140ef4420_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 2;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 28) = v256(0, 0, 0, 0);
    return a1;
}

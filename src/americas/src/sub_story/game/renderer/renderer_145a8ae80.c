#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8ae80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145a8aeb0_0 *sub_145a8ae80(void)
{
    struct s_145a8aeb0_0 *v1;

    v1 = (struct s_145a8aeb0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_145a8aeb0(v1);
    }
    return v1;
}

struct s_145a8aeb0_0 *sub_145a8aeb0(struct s_145a8aeb0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x1c_8 = 0;
    return a1;
}

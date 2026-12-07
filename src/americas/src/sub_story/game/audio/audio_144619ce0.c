#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144619ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144619d20_0 *sub_144619ce0(void)
{
    struct s_144619d20_0 *v1;

    v1 = (struct s_144619d20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(44, 4);
    if (v1 != NULL) {
        sub_144619d20(v1);
    }
    return v1;
}

void sub_144619d10(uint64_t a1, struct s_144619d20_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144619d20(a2); return;
}

struct s_144619d20_0 *sub_144619d20(struct s_144619d20_0 *a1)
{
    *(uint64_u *)a1 = 0x3e80000041c80000;
    *(uint64_u *)((void *)a1 + 8) = 0x3e19999abea66666;
    a1->f0x10_64 = 0x406000003e4ccccd;
    a1->f0x18_32 = 0;
    a1->f0x1c_64 = 0x3e2a7efabe2a7efa;
    a1->f0x24_32 = 0;
    a1->f0x28_8 = 0;
    return a1;
}

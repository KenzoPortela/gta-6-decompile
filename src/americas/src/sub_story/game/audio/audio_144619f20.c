#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144619f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144619f60_0 *sub_144619f20(void)
{
    struct s_144619f60_0 *v1;

    v1 = (struct s_144619f60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        sub_144619f60(v1);
    }
    return v1;
}

void sub_144619f50(uint64_t a1, struct s_144619f60_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144619f60(a2); return;
}

struct s_144619f60_0 *sub_144619f60(struct s_144619f60_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0x42480000;
    *(uint64_u *)((void *)a1 + 16) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 24) = 0x3f8000003f800000;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0x40a0000000001388;
    return a1;
}

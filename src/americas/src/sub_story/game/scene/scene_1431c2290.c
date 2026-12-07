#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1431c2290.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1431c22d0_0 *sub_1431c2290(void)
{
    struct s_1431c22d0_0 *v1;

    v1 = (struct s_1431c22d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(108, 4);
    if (v1 != NULL) {
        sub_1431c22d0(v1);
    }
    return v1;
}

void sub_1431c22c0(uint64_t a1, struct s_1431c22d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1431c22d0(a2); return;
}

struct s_1431c22d0_0 *sub_1431c22d0(struct s_1431c22d0_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    sub_1404f8e80((void *)a1 + 24);
    *(uint128_u *)((void *)a1 + 36) = 0;
    a1->f0x34_64 = 0;
    sub_1404f8e80((void *)a1 + 60);
    *(uint128_u *)((void *)a1 + 72) = 0;
    a1->f0x58_64 = 0;
    sub_1404f8e80((void *)a1 + 96);
    return a1;
}

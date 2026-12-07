#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43660.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142b436a0_0 *sub_142b43660(void)
{
    struct s_142b436a0_0 *v1;

    v1 = (struct s_142b436a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_142b436a0(v1);
    }
    return v1;
}

void sub_142b43690(uint64_t a1, struct s_142b436a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142b436a0(a2); return;
}

struct s_142b436a0_0 *sub_142b436a0(struct s_142b436a0_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_64 = 0xb785e4bb78ca2a46;
    return a1;
}

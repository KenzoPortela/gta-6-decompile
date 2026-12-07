#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5cbb0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142e5cbf0_0 *sub_142e5cbb0(void)
{
    struct s_142e5cbf0_0 *v1;

    v1 = (struct s_142e5cbf0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_142e5cbf0(v1);
    }
    return v1;
}

void sub_142e5cbe0(uint64_t a1, struct s_142e5cbf0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142e5cbf0(a2); return;
}

struct s_142e5cbf0_0 *sub_142e5cbf0(struct s_142e5cbf0_0 *a1)
{
    a1->f0x0_32 = 0x41200000;
    a1->f0x4_8 = 0;
    return a1;
}

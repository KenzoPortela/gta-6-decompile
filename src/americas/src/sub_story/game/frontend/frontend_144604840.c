#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144604840.h"
#include "americas/src/sub_story/game/audio/audio_140d6b1e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144604880_0 *sub_144604840(void)
{
    struct s_144604880_0 *v1;

    v1 = (struct s_144604880_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        sub_144604880(v1);
    }
    return v1;
}

void sub_144604870(uint64_t a1, struct s_144604880_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144604880(a2); return;
}

struct s_144604880_0 *sub_144604880(struct s_144604880_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x10_8 = 1;
    a1->f0x8_64 = 0x3f8000003f800000;
    return a1;
}

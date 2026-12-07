#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1429cb160.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1429cb1a0_0 *sub_1429cb160(void)
{
    struct s_1429cb1a0_0 *v1;

    v1 = (struct s_1429cb1a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 4);
    if (v1 != NULL) {
        sub_1429cb1a0(v1);
    }
    return v1;
}

void sub_1429cb190(uint64_t a1, struct s_1429cb1a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1429cb1a0(a2); return;
}

struct s_1429cb1a0_0 *sub_1429cb1a0(struct s_1429cb1a0_0 *a1)
{
    a1->f0x60_64 = 0;
    return a1;
}

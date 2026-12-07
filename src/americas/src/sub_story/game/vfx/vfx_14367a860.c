#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14367a860.h"
#include "americas/src/sub_story/game/peds/peds_14143eff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14367a8a0_0 *sub_14367a860(void)
{
    struct s_14367a8a0_0 *v1;

    v1 = (struct s_14367a8a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_14367a8a0(v1);
    }
    return v1;
}

void sub_14367a890(uint64_t a1, struct s_14367a8a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14367a8a0(a2); return;
}

struct s_14367a8a0_0 *sub_14367a8a0(struct s_14367a8a0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_16 = 257;
    a1->f0xc_32 = 0;
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ad4fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/network/network_14256d260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144ad5010_0 *sub_144ad4fd0(void)
{
    struct s_144ad5010_0 *v1;

    v1 = (struct s_144ad5010_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        sub_144ad5010(v1);
    }
    return v1;
}

void sub_144ad5000(uint64_t a1, struct s_144ad5010_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144ad5010(a2); return;
}

struct s_144ad5010_0 *sub_144ad5010(struct s_144ad5010_0 *a1)
{
    sub_140e067c0(a1);
    a1->f0x20_32 = 0xffffffff;
    a1->f0x24_16 = 0;
    a1->f0x26_8 = 0;
    return a1;
}

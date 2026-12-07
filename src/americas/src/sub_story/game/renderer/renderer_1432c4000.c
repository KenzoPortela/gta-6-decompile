#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c4000.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1432c4040_0 *sub_1432c4000(void)
{
    struct s_1432c4040_0 *v1;

    v1 = (struct s_1432c4040_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_1432c4040(v1);
    }
    return v1;
}

void sub_1432c4030(uint64_t a1, struct s_1432c4040_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432c4040(a2); return;
}

struct s_1432c4040_0 *sub_1432c4040(struct s_1432c4040_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 1;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    return a1;
}

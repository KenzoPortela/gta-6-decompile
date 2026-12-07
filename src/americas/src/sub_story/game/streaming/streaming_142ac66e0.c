#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ac66e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142ac6720_0 *sub_142ac66e0(void)
{
    struct s_142ac6720_0 *v1;

    v1 = (struct s_142ac6720_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        sub_142ac6720(v1);
    }
    return v1;
}

void sub_142ac6710(uint64_t a1, struct s_142ac6720_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ac6720(a2); return;
}

struct s_142ac6720_0 *sub_142ac6720(struct s_142ac6720_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x18_8 = 0;
    a1->f0x10_64 = 0x428c00003ec00000;
    return a1;
}

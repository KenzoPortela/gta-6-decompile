#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445fe780.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1445fe7c0_0 *sub_1445fe780(void)
{
    struct s_1445fe7c0_0 *v1;

    v1 = (struct s_1445fe7c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_1445fe7c0(v1);
    }
    return v1;
}

void sub_1445fe7b0(uint64_t a1, struct s_1445fe7c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1445fe7c0(a2); return;
}

struct s_1445fe7c0_0 *sub_1445fe7c0(struct s_1445fe7c0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 250;
    return a1;
}

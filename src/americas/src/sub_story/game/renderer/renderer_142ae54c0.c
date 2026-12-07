#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae54c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142ae5500_0 *sub_142ae54c0(void)
{
    struct s_142ae5500_0 *v1;

    v1 = (struct s_142ae5500_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        sub_142ae5500(v1);
    }
    return v1;
}

void sub_142ae54f0(uint64_t a1, struct s_142ae5500_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ae5500(a2); return;
}

struct s_142ae5500_0 *sub_142ae5500(struct s_142ae5500_0 *a1)
{
    *(uint64_u *)a1 = 0x41a00000425c0000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f4ccccd00000000;
    a1->f0x10_64 = 0x3f4ccccd40000000;
    return a1;
}

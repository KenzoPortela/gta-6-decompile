#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142ac5f00.h"
#include "americas/src/sub_story/game/scene/scene_140a7b310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142ac5f40_0 *sub_142ac5f00(void)
{
    struct s_142ac5f40_0 *v1;

    v1 = (struct s_142ac5f40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        sub_142ac5f40(v1);
    }
    return v1;
}

void sub_142ac5f30(uint64_t a1, struct s_142ac5f40_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ac5f40(a2); return;
}

struct s_142ac5f40_0 *sub_142ac5f40(struct s_142ac5f40_0 *a1)
{
    sub_140a7b310(a1);
    sub_140a7b310((void *)a1 + 48);
    sub_140a7b310((void *)a1 + 96);
    a1->f0x90_32 = 0;
    a1->f0xb0_32 = 0;
    *(uint128_t *)((void *)a1 + 160) = 0;
    return a1;
}

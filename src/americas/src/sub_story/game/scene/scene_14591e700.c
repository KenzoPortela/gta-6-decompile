#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591e700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14591e730_0 *sub_14591e700(void)
{
    struct s_14591e730_0 *v1;

    v1 = (struct s_14591e730_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_14591e730(v1);
    }
    return v1;
}

struct s_14591e730_0 *sub_14591e730(struct s_14591e730_0 *a1)
{
    a1->f0x0_64 = 0x200000000;
    *(uint64_u *)((void *)a1 + 8) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 16) = 0xbf800000bf800000;
    a1->f0x18_64 = 0xbf800000bf800000;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x20_32 = 0;
    return a1;
}

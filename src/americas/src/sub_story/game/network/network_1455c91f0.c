#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c91f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"

uint64_t sub_1455c91f0(struct s_1455c91f0_0 *a1)
{
    struct s_1455c91f0_32 *v1;

    v1 = (struct s_1455c91f0_32 *)a1->f0x18_64;
    a1->f0x20_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v1 = (struct s_1455c91f0_32 *)v1->f0x28_64;
        a1->f0x18_64 = (uint64_t)v1;
    }
    return (uint64_t)v1;
}

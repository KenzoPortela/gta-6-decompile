#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4fbf0.h"

int8_t sub_143e4fbf0(struct s_143e4fbf0_0 *a1)
{
    struct s_143e4fbf0_32 *v1;

    v1 = (struct s_143e4fbf0_32 *)a1->f0x18_64;
    v1->f0x18_32 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v1->f0x8_64 + 40)))(v1->f0x10_64);
    return 1;
}

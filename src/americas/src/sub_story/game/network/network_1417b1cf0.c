#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417b1cf0.h"
#include "americas/src/sub_story/game/network/network_1417b1d20.h"

int8_t sub_1417b1cf0(struct s_1417b1cf0_0 *a1)
{
    struct s_1417b1cf0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1417b1cf0_32 *)a1->f0x0_64;
    v2 = (uint8_t)sub_1417b1d20(v1->f0x0_64, v1->f0x8_64) ^ 1;
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145db1ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_140eefdf0.h"
#include "americas/src/sub_story/game/network/network_145862880.h"
#include "americas/src/sub_story/game/network/network_1458628d0.h"

int32_t sub_145db1ce0(struct s_145db1ce0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    sub_1458628d0(a1);
    a1->f0x60_64 = a2;
    v1 = sub_140eefdf0((void *)a1 + 32, 9, 0xfffffff7, 1, 0);
    if ((uint32_t)v1 == 0) {
        a1->f0x10_32 = 0;
        a1->f0x0_32 = 1;
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145db1640.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/stats/stats_141485580.h"

struct s_145db1640_0 *sub_145db1640(struct s_145db1640_0 *a1)
{
    sub_140091b50(a1);
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    sub_140784570((void *)a1 + 144);
    sub_140784570((void *)a1 + 168);
    sub_140784570((void *)a1 + 192);
    sub_140784570((void *)a1 + 216);
    sub_140784570((void *)a1 + 240);
    sub_140784570((void *)a1 + 264);
    sub_140784570((void *)a1 + 288);
    sub_140784570((void *)a1 + 312);
    a1->f0x150_32 = 0;
    sub_141485580(a1);
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b864b0.h"
#include "americas/src/sub_story/game/network/network_1403db170.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/renderer/renderer_143e090b0.h"

void sub_145b864b0(struct s_145b864b0_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_20;

    if (a1->f0xc0_64 != 0 && *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) != 0) {
        sub_1403db170(a1->f0x0_32, &local_20);
        ((fn_t)a1->f0xc0_64)(((uint64_t)a1 + 127) & 0xfffffffffffffff0, local_20);
    }
    v1 = a1->f0xd0_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 127) & 0xfffffffffffffff0);
    }
    v2 = a1->f0x68_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 23) & 0xfffffffffffffff0);
    }
    sub_14131d9d0(a1);
    return;
}

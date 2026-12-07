#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441d3900.h"
#include "americas/src/sub_story/game/network/network_1414714d0.h"
#include "americas/src/sub_story/game/network/network_1414716f0.h"

uint64_t sub_1441d3900(void)
{
    sub_1414715a0();
    sub_1441d3930(&g_149a425c0);
    return sub_1441d3930(&g_149a42390);
}

uint64_t sub_1441d3930(struct s_1414715d0_0 *a1)
{
    sub_1414715d0(a1);
    sub_1441d3960((void *)a1 + 376);
    return sub_1441d39a0(a1);
}

uint64_t sub_1441d3960(struct s_1441d3960_0 *a1)
{
    uint64_t v1, v3, v5;
    void *v2;
    struct s_1441d3960_32 *v4;

    v1 = a1->f0x50_64;
    if (v1 != 0) {
        v2 = (void *)a1 + 72;
        for (;;) {
            v3 = a1->f0x40_64 + 8;
            a1->f0x40_64 = *(uint64_u *)v3;
            *(uint64_u *)v3 = 0;
            v4 = (struct s_1441d3960_32 *)a1->f0x40_64;
            v5 = v1 - 1;
            *(uint64_u *)(v4 == NULL ? (uint64_t)v2 : (uint64_t)v4 + 16) = 0;
            if (v1 != 1) {
                v1 = v5;
            } else {
                break;
            }
        }
        a1->f0x50_64 = 0;
        v1 = v5;
    }
    return v1;
}

uint64_t sub_1441d39a0(struct s_1441d39a0_0 *a1)
{
    a1->f0x98_64 = 0;
    sub_1414716f0(a1);
    return sub_1441d3960(a1);
}

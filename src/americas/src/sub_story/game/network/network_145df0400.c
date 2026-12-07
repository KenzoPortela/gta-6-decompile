#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df0400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1465b5a60__vf3(void)
{
    struct s_145df0400_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (*(int32_u *)&g_149a625b4 > (int32_t)v1->f0x4_32) {
        sub_1455db8cc(&g_149a625b4);
        if (*(uint32_u *)&g_149a625b4 != -1) {
            v1 = (struct s_145df0400_33 *)__clobbered_rcx;
        } else {
            *(uint64_u *)&g_149a6259b = 0xaff3f0faf0fdeefa;
            *(uint64_u *)&g_149a62594 = 0xfaf705fee5efe7f3;
            *(uint8_t *)g_149a625a3 = 0;
            atexit(sub_1441d3470);
            sub_1455db934(&g_149a625b4);
            v1 = (struct s_145df0400_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_149a625a3 == 0) {
        *(uint8_t *)g_149a625a3 = 1;
        v2 = 0xfffffffffffffff1;
        v3 = 95;
        do {
            *(uint8_t *)(g_149a625b3 + v2) = *(uint8_t *)(g_149a625a3 + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)&g_149a625a4;
}

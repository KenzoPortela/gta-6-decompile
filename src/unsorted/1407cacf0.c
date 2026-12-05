#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407cacf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140032130.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1401f15e0.h"
#include "unsorted/14065fbd0.h"
#include "unsorted/140874490.h"
#include "unsorted/140b28040.h"
#include "unsorted/140b7e2e0.h"
#include "unsorted/142009be0.h"
#include "unsorted/143258110.h"
#include "unsorted/1450f2b70.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1407cacf0(void)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1407cad20() ^ 1;
    sub_1407cad90(*(uint64_u *)&g_1498f6a00 + 1488, v1);
    return 1;
}

int8_t sub_1407cad20(void)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return *(uint8_t *)(g_1484e2b70 + (int64_t)(int32_t)(((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) ^ *(uint32_u *)&g_148527a90) * 13152) & 1;
}

void sub_1407cad90(struct s_140b7e2e0_1 *a1, uint8_t a2)
{
    struct s_1407cad90_32 *v1;

    v1 = *(ptr_u *)&g_14928e5e8;
    sub_140874490(v1->f0x1d60_64, v1->f0x1d68_64);
    if (a2 == 0) {
        if ((uint8_t)sub_142009be0() != 0) {
            sub_140b28040(1, sub_1432596b0(), __noarg);
            sub_143258d80(1, sub_1432596b0(), a1); return;
        }
    }
    if (a1 == NULL) {
        return;
    }
    sub_1450f6bb0(a1); return;
}

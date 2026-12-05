#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a766a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140032520.h"
#include "unsorted/14013a5d0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/1450a5da0.h"
#include "unsorted/1452b8c10.h"
#include "unsorted/1455db8cc.h"

void sub_140a766a0(uint8_t a1)
{
    struct s_1450a5da0_3 *v1, *v2;
    uint64_t local_20;

    local_20 = sub_1452b8c10();
    v1 = (struct s_1450a5da0_3 *)sub_144e6b070();
    v2 = *(ptr_u *)&g_149188b78;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450a5da0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), 1, &local_20, a1 != 0 ? (uint64_t)v2 : (uint64_t)v1, 0, 0, 0, 0);
    return;
}

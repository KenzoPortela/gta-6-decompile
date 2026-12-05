#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14036a110.h"
#include "unsorted/140001000.h"
#include "unsorted/140032520.h"
#include "unsorted/1452151f0.h"
#include "unsorted/1455db8cc.h"

void sub_14036a110(void)
{
    void *v1;
    struct s_1452159b0_3 *v2;
    struct s_14036a110_33 *v3;
    uint64_t local_10;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)(*(uint64_u *)v1 + 2460) = 0;
    v2 = (struct s_1452159b0_3 *)sub_1452159a0();
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_10 = 0;
    sub_1452159b0(v3->f0x12a8_64, 0, &local_10, v2, 0, 0);
    return;
}

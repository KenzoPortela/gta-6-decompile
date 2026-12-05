#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14120dc70.h"
#include "unsorted/140001000.h"
#include "unsorted/140216c50.h"
#include "unsorted/14120ddb0.h"
#include "unsorted/1455db8cc.h"

void sub_14120dc70(void *a1, struct s_14120ddb0_1 *a2)
{
    uint32_t local_14;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_14 = 11;
    sub_14120ddb0(a1, a2, &local_14);
    return;
}

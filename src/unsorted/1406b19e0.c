#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406b19e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1451a42f0.h"
#include "unsorted/1455db8cc.h"

struct s_1406b19e0_16 *sub_1406b19e0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1406b19e0_16 *v1;
    uint64_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1406b19e0_16 *)sub_1451a42f0(&g_14abc4068, a3 != 0 ? a3 : a2 + 1);
    v1->f0x0_64 = (uint64_t)&g_14abc3fe0;
    v1->f0x8_32 = a2;
    v2 = a2;
    if (a1 != NULL) {
        memcpy((void *)v1 + 40, a1, v2);
    }
    *(uint8_t *)((void *)v1 + v2 + 40) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return v1;
}

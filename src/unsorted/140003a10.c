#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140003a10.h"
#include "unsorted/140001000.h"
#include "unsorted/144fab520.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_140003a10(uint64_t a1, uint64_t a2)
{
    uint64_t v1;
    struct s_144fac3c0_0 *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v2 = *(ptr_u *)&g_14aad45b0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(ptr_u *)v1 = v2;
    }
    return sub_144fac3c0(v2, a1, a2);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143720dc0.h"

int32_t sub_143720dc0(void *a1, struct s_143720dc0_1 *a2)
{
    struct s_143720dc0_32 *rdi;
    uint32_t v1, v3;
    struct s_143720dc0_32 *v2;

    if (*(uint32_u *)a1 != 0) {
        rdi = (struct s_143720dc0_32 *)a2->f0x18_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(rdi, 1))(rdi, 3)   != 0 && rdi->f0xb0_32 != *(uint32_u *)a1) {
            return 0;
        }
    }
    v1 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)(a1 + 4) == 0) {
        return v1;
    }
    v2 = (struct s_143720dc0_32 *)a2->f0x18_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 3)   == 0 || (v3 = v2->f0xc8_32, (*(uint32_u *)(a1 + ((uint64_t)(v3 >> 5) << 2) + 4) >> (v3 & 0x1f)) & 1)) {
        return v1;
    }
    return 0;
}

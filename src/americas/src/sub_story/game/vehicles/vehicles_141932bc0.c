#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141932bc0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"

int32_t sub_141932bc0(struct s_141932bc0_0 *a1, void *a2)
{
    uint64_t rdi;
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3;

    v1 = a1->f0x20_64;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    v3 = (void *)(v1 != 1 ? v1 + (uint64_t)a1 + 32 : 0);
    v4 = (uint64_t)a1->f0x1c_32 & 0x7fffffff;
    if (v4 == 0) {
        return v2;
    }
    v5 = (v4 << 4) + (v4 << 6);
    do {
        if (*(uint32_u *)(v3 + 64) != 0xfcd1c1be) goto continue_b3;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, v3)   == 0) {
            return 0;
        }
    continue_b3:
        v3 = v3 + 80;
        v5 = v5 - 80;
    } while (v5 != 0);
    return v2;
}

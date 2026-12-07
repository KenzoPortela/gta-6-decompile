#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa9e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1427fa9e0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1427fa9e0_32 *v4, *v5;

    v1 = *(uint32_u *)&g_1478b1d00;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)&g_1478b1cf8 + (v2 << 3));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1427fa9e0_32 *)v4->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_1478b1d00;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_1478b1cf8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_1478b1cf8 = 0;
    *(uint32_u *)&g_1478b1d08 = 0;
    *(uint32_u *)&g_1478b1d00 = 0;
    return 0;
}

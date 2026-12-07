#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144deb420.h"
#include "americas/src/sub_story/game/system/system_140019ba0.h"
#include "americas/src/sub_story/game/system/disableHangInSafeZone.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/system/system_144deb500.h"

uint64_t sub_144deb420(uint64_t a1, uint64_t a2)
{
    return sub_144deb430(a1, a2);
}

uint64_t sub_144deb430(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v5;
    struct s_144deb430_32 *v2;
    uint8_t local_148[32];

    v1 = sub_144de8620();
    sub_140019ba0(&g_1471bf988);
    v2 = *(ptr_u *)(g_146843370 + ((uint64_t)(((uint32_t)a2 >> 16) & 0xff) << 3));
    v3 = (uint64_t)local_148;
    do {
        v4 = v2->f0x10_64;
        if (((v4 != -1) & (v4 != v1)) == 0) {
            *(uint128_u *)v3 = *(uint128_u *)v2;
            *(uint64_u *)(v3 + 16) = v4;
            v3 = v3 + 32;
        }
        v2 = (struct s_144deb430_32 *)v2->f0x18_64;
    } while (v2 != NULL);
    sub_144deb500(&g_1471bf988);
    *(uint64_u *)(v3 - 8) = 0;
    if (v3 - 64 >= (uint64_t)local_148) {
        v5 = v3 - 32;
        for (;;) {
            *(uint64_u *)(v5 - 8) = v5;
            if (v5 - 64 >= (uint64_t)local_148) {
                v5 = v5 - 32;
            } else {
                break;
            }
        }
    }
    return ((fn_t)*(uint64_u *)local_148)(a1, a2, *(uint64_u *)&local_148[8], *(uint64_u *)&local_148[24]);
}

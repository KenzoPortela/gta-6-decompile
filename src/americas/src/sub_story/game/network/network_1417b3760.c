#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417b3760.h"

uint64_t sub_1417b3760(struct s_1417b3760_0 *a1)
{
    uint64_t v1;

    v1 = sub_1417b3780(a1->f0x58_32);
    a1->f0x60_64 = v1;
    return v1;
}

uint64_t sub_1417b3780(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint16_u *)&g_147f0a7e0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_147f0a7d8;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL && *(uint32_u *)v4 == a1) {
            return (uint64_t)v4;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return 0;
}

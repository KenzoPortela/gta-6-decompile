#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f05200.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"

void *sub_145f05200(uint32_t a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    struct s_145f05200_32 *v4;

    v1 = *(uint32_u *)&g_149a620a4;
    if (v1 >= 1) {
        v2 = *(ptr_u *)&g_149a620a8;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4->f0x168_32 == a1) {
                return (void *)v4;
            }
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    return NULL;
}

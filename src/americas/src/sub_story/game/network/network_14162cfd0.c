#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14162cfd0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_14162cfd0(struct s_14162cfd0_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2, v3;
    uint8_t local_120[258];

    v1 = (void *)a1->f0xa0_64;
    if (v1 != NULL) {
        *(uint16_u *)local_120 = 0;
        *(uint8_t *)&local_120[2] = 1;
        *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_120[72] = 0;
        *(uint128_u *)&local_120[88] = 0;
        *(uint128_u *)&local_120[100] = 0;
        *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
        *(ptr_u *)&local_120[80] = a1;
        *(uint8_t *)&local_120[257] = 1;
        sub_144ed0120(local_120, 0, a2);
        v2 = VCALL(a1, 57)(a1, 0, a2);
        sub_144ed0120(local_120, 1, v2);
        v3 = VCALL(a1, 60)(a1, 1, v2);
        sub_144ed0120(local_120, 2, v3);
        VCALL(v1, 10)(v1, local_120, v3);
    }
    return;
}

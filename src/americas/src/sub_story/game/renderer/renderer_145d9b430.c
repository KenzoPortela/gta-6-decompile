#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9b430.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/system/system_141d6ecc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_145d9b430_16 *sub_145d9b430(struct s_145d9b430_0 *a1)
{
    void *v1;
    uint32_t v2, v3;
    struct s_145d9b430_32 *v4;
    uint64_t v5;
    struct s_145d9b430_16 *v6;
    uint8_t local_50[37];
    uint8_t local_24[12];

    sub_144ec6720();
    v1 = (void *)sub_144f97130(a1->f0x4_32);
    sub_144ec6670();
    sub_141d6ecc0(a1, v1);
    v2 = a1->f0x4_32;
    *(ptr_u *)local_50 = v1;
    *(uint64_u *)&local_50[8] = v2;
    *(uint128_u *)&local_50[16] = 0;
    *(uint64_u *)&local_50[29] = 0;
    v3 = v2 >> 5;
    v4 = (struct s_145d9b430_32 *)a1->f0x88_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_64;
    } else {
        v5 = 0;
    }
    v6 = (struct s_145d9b430_16 *)sub_1406ebaa0(v3, 32, 1, local_50, 136, 0, 45, 0, v5);
    if (v6 != NULL) {
        *(uint32_u *)&local_24[4] = ((uint32_t)v6->f0xc_16 & 0xfff) * v6->f0x8_32;
        *(uint32_u *)&local_24[8] = 1;
        *(uint32_u *)local_24 = 0;
        a1->f0x88_64 = sub_1406eb740(v6, local_24, a1->f0x88_64);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    return v6;
}

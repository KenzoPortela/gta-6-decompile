#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419331f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140b21980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419331a0.h"

int32_t sub_1419331f0(struct s_1419331f0_0 *a1, uint8_t a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 6) + ((uint64_t)v1 << 2);
        v3 = 0;
        for (;;) {
            v4 = (void *)a1 + v3;
            *(uint64_u *)(v4 + 60) = 6;
            *(uint64_u *)(v4 + 28) = 6;
            v3 = v3 + 68;
            if (v2 == v3) break;
        }
    }
    a1->f0x14_32 = 0;
    a1->f0x128_64 = 0;
    sub_140b21980((void *)a1 + 304);
    a1->f0x140_64 = 0;
    *(uint64_u *)((void *)a1 + 328) = 0x4000003fffff;
    *(uint64_u *)((void *)a1 + 336) = 0xffffffffffffffff;
    a1->f0x158_32 = 0;
    v5 = *(uint32_u *)&g_14abbef40;
    a1->f0x160_32 = v5;
    a1->f0x164_64 = 0;
    a1->f0x16c_8 = a2;
    return v5;
}

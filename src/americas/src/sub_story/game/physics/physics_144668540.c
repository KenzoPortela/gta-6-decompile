#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144668540.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1457b85a0.h"

uint64_t sub_144668540(void *a1)
{
    uint64_t v1;
    uint8_t local_30[48];

    v1 = sub_1450e1520(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        *(uint32_u *)&local_30[8] = 0;
        *(uint8_t *)&local_30[12] = 0;
        *(uint16_u *)&local_30[13] = 257;
        *(uint64_u *)local_30 = 0x300000000;
        *(uint32_u *)&local_30[15] = 0;
        *(uint16_u *)&local_30[19] = 0;
        *(uint128_u *)&local_30[24] = 0;
        *(uint64_u *)&local_30[40] = 0;
        v1 = sub_1457b85a0(v1 + 16, 0, local_30);
    }
    return v1;
}

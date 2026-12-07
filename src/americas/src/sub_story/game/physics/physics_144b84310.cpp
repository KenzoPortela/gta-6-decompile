#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b84310.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/system/system_140f22120.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void *class_1466e14f0::vf15(void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint32_t local_12c;
    uint8_t local_128[258];

    *(uint32_u *)a2 = this->f0x30_32;
    if (this->f0x38_64 != 0) {
        *(uint16_u *)local_128 = 0;
        *(uint8_t *)&local_128[2] = 1;
        *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_128[72] = 0;
        *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_128[112] = 0;
        *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_128, 0, ((void *)(a3)));
        sub_144ed0120(local_128, 1, ((void *)(a4)));
        sub_140a35080(&local_12c, ((struct s_1400704c0_1 *)(local_128)), ((struct s_140609a20_1 *)(this->f0x38_64)));
        v1 = local_12c;
        if (v1 != 0) {
            *(uint32_u *)a2 = v1;
        }
    }
    return a2;
}

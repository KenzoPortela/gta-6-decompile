#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfd690.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"

uint64_t sub_142cfd690(struct s_142cfd690_0 *a1, void *a2)
{
    uint8_t local_138[273];

    *(uint16_u *)local_138 = 0;
    *(uint8_t *)&local_138[2] = 1;
    *(uint64_u *)&local_138[264] = 0;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_138[72] = 0;
    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[112] = 0;
    *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
    sub_140afadc0(a1, local_138);
    *(uint8_t *)&local_138[272] = 1;
    return sub_140afcdc0(local_138, a1->f0x1000_64, 0, a2);
}

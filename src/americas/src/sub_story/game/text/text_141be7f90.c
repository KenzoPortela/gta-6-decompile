#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be7f90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ccfb60.h"

void sub_141be7f90(struct s_141be7f90_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2;
    uint8_t local_40[17];
    uint64_t local_2c;

    v1 = atomic_add32((uint64_t)&a1->f0x20_32, 1);
    v2 = v1 + 1;
    local_2c = 0xfffffff;
    *(uint32_u *)local_40 = v2;
    *(uint32_u *)&local_40[4] = a4;
    *(ptr_u *)&local_40[8] = a3;
    *(uint32_u *)a2 = v2;
    *(uint8_t *)&local_40[16] = 0;
    do {
        if (a1->f0x30_32 - a1->f0x2c_32 >= a1->f0x28_32) break;
    } while ((uint8_t)sub_145ccfc40((void *)a1 + 40, local_40) == 0);
    sub_144fefc30(&local_2c);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414c14b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_1412ec0c0.h"

void sub_1414c14b0(struct s_1414c14b0_0 *a1, void *a2)
{
    uint64_t local_18;

    if (a2 != NULL) {
        sub_1414c14f0(&local_18, a2, a1->f0x10c_64, a1);
        a1->f0x10c_64 = local_18;
    }
    return;
}

uint64_t sub_1414c14f0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint32_t local_1c;

    local_1c = 0xd96faea9;
    return sub_1414c1530(a1, a2, a3, VCALL(a4, 1)(a4, &local_1c));
}

uint64_t sub_1414c1530(void *a1, void *a2, uint64_t a3, void *a4)
{
    *(uint64_u *)a1 = a3;
    return sub_1414c1540(a1, *(uint64_u *)a2, a3, a4);
}

uint64_t sub_1414c1540(void *a1, uint64_t a2, uint64_t a3, void *a4)
{
    struct s_1414c1540_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint8_t local_20[8];

    *(uint64_u *)a1 = a3;
    v1 = (struct s_1414c1540_32 *)sub_1414c15a0(a2, a4);
    if (v1 != NULL) {
        *(uint64_u *)local_20 = 0xffff0000000000;
        sub_1412ec0c0(local_20, v1);
        v2 = *(uint8_t *)&local_20[4];
        v3 = v1->f0x18_32;
        *(uint8_t *)&local_20[5] = 255;
        *(uint8_t *)&local_20[4] = (v2 & 0x80) | 3;
        *(uint32_u *)local_20 = v3;
        v1 = *(ptr_u *)local_20;
        *(ptr_u *)a1 = v1;
    }
    return (uint64_t)v1;
}

uint64_t sub_1414c15a0(uint64_t a1, void *a2)
{
    return VCALL(a2, 5)(a2, a1);
}

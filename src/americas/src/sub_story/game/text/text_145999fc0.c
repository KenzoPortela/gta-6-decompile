#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145999fc0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/network/network_141a984e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

uint64_t sub_145999fc0(struct s_145999fc0_0 *a1)
{
    struct s_144fd9d80_16 *v1;
    void *v2, *v3;
    uint64_t v4;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = (struct s_144fd9d80_16 *)VCALL(a1, 15)(a1);
    if ((uint32_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    *(uint32_u *)local_40 = 0xff2a12b0;
    v2 = (void *)VCALL(&a1->f0x10_64, 1)((void *)a1 + 16, local_40);
    *(uint32_u *)local_40 = 0xbe179504;
    v3 = (void *)VCALL(&a1->f0x10_64, 1)((void *)a1 + 16, local_40);
    if (((v3 == NULL) | (v2 == NULL)) == 0) {
        VCALL(v2, 2)(v2, &local_48);
        v4 = local_48;
        *(uint64_u *)&local_40[8] = 0xffffffff00000003;
        *(uint32_u *)&local_40[16] = 1;
        *(ptr_u *)local_40 = (void *)&g_146315970;
        *(uint64_u *)&local_40[24] = v4;
        VCALL(v3, 1)(v3, local_40, &g_146315970);
    }
    for (;;) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1)   == 0) break;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1)   != 0) {
            VCALL(a1, 17)(a1, 0);
        }
    }
    a1->f0x1c_32 = 0;
    v1 = (struct s_144fd9d80_16 *)sub_145507240(a1->f0x20_64);
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    return (uint64_t)v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e8c260.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"
#include "americas/src/sub_story/game/network/network_141a20fa0.h"

int32_t sub_145e8c260(void *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t v3;
    void *v4;
    struct s_145e8c260_32 *v5;
    uint32_t v6;
    uint8_t local_b8[153];

    if (a2 == 0) {
        v1 = 0;
        v2 = 0xffffffffffffffff;
        v3 = 0;
    } else {
        v4 = (void *)sub_140a54d90();
        v5 = (struct s_145e8c260_32 *)VCALL(v4, 5)(v4);
        v1 = *(uint128_u *)((void *)v5 + 8);
        v2 = v5->f0x18_64;
        v3 = v5->f0x20_8;
    }
    *(uint128_t *)local_b8 = *(uint128_t *)a1;
    *(uint32_u *)&local_b8[16] = 0x3c23d70a;
    *(uint16_u *)&local_b8[20] = 0;
    *(v256_u *)&local_b8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[24] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[84] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_b8[120] = (void *)&g_1466fe130;
    *(uint128_t *)&local_b8[128] = v1;
    *(uint64_u *)&local_b8[144] = v2;
    *(uint8_t *)&local_b8[152] = v3;
    if (a3 == 0) {
        if (a4 == 0) {
            return sub_141a20fa0(*(uint64_u *)&g_14a4bbff8, local_b8);
        }
        *(uint16_u *)&local_b8[20] = 0x4000;
        v6 = a4;
    } else {
        v6 = a3;
    }
    *(uint32_u *)&local_b8[112] = 1;
    *(uint32_u *)&local_b8[48] = v6;
    return sub_141a20fa0(*(uint64_u *)&g_14a4bbff8, local_b8);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143308420.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/script/script_140ca3740.h"
#include "americas/src/sub_story/game/network/network_1419124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433085e0.h"
#include "americas/src/sub_story/game/network/tunablePool.h"

int32_t sub_143308420(uint64_t a1, uint8_t a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v5;
    int32_t v6;
    uint8_t local_48[12];
    uint8_t local_38[12];
    uint8_t local_2c[12];

    if (a2 == 0) {
        v1 = 0;
    } else {
        sub_1401807d0(local_38, 0xc3cb52d, 0, 0x994edfe1);
        sub_1401807d0(local_2c, 0x2b100f0f, 0, 0x994edfe1);
        v2 = *(ptr_u *)&g_14a922f98;
        *(uint32_u *)&local_48[8] = *(uint32_u *)&local_38[8];
        *(uint64_u *)local_48 = *(uint64_u *)local_38;
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_1419124e0)(v2 + 8, local_48, 0, 225);
        v4 = *(ptr_u *)&g_14a922f98;
        v5 = *(uint64_u *)local_2c;
        *(uint32_u *)&local_48[8] = *(uint32_u *)&local_2c[8];
        *(uint64_u *)local_48 = v5;
        v6 = (uint32_t)sub_140ca3740(v4 + 8, local_48);
        if ((uint8_t)v3 == 0) {
            *(uint32_u *)local_48 = 50;
            sub_143ecb280(0x300041fa, local_48);
            v1 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | (uint8_t)(v6 >= *(int32_u *)local_48);
        } else {
            *(uint32_u *)local_48 = 45;
            sub_143ecb280(0x562f2d34, local_48);
            v1 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | (uint8_t)(v6 > *(int32_u *)local_48);
        }
        sub_1433085e0(*(uint64_u *)&g_14a922f98, local_38, (uint8_t)v1, 1);
    }
    return v1;
}

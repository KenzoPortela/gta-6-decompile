#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb4450.h"
#include "americas/src/sub_story/game/system/system_141d72ac0.h"
#include "americas/src/sub_story/game/vfx/ExplosionVehicleDamageBuffer.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145eb4450(void)
{
    uint16_t v1, v4, v6, v10;
    void *v2, *v5, *v7;
    uint64_t v3, v8, v9, v11, v12, v13, v14;

    v1 = *(uint16_u *)&g_147c26048;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147c26040;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(ptr_u *)(v2 + (v3 << 3));
            if (v5 != NULL) {
                VCALL(v5, 3)(v5, 1);
                v4 = *(uint16_u *)&g_147c26048;
                v2 = *(ptr_u *)&g_147c26040;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    v6 = *(uint16_u *)&g_147c26070;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_147c26068;
        v8 = 8;
        v9 = 0;
        v10 = v6;
        for (;;) {
            v11 = *(uint64_u *)(v7 + v8);
            if (v11 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 40);
                v10 = *(uint16_u *)&g_147c26070;
                v7 = *(ptr_u *)&g_147c26068;
            }
            v9 = v9 + 1;
            v8 = v8 + 16;
            if (v9 >= v10) break;
        }
    }
    v12 = *(uint64_u *)&g_147c26040;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_147c26040 = 0;
    *(uint32_u *)&g_147c26048 = 0;
    v13 = *(uint64_u *)&g_147c26050;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint64_u *)&g_147c26050 = 0;
    *(uint32_u *)&g_147c26058 = 0;
    v14 = *(uint64_u *)&g_147c26068;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint64_u *)&g_147c26068 = 0;
    *(uint32_u *)&g_147c26070 = 0;
    *(uint8_t *)&g_147c26060 = 1;
    return;
}

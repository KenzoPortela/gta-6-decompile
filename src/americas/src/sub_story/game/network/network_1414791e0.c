#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414791e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b2c0.h"

int8_t sub_1414791e0(void *a1)
{
    uint8_t v1, v4;
    struct s_1414791e0_32 *v2;
    uint64_t v3;

    v1 = *(uint8_t *)(a1 + *(uint8_t *)&g_14a952378 + 192);
    if (v1 != 255) {
        v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 16);
        if (v2 != NULL) {
            v3 = sub_14536b2c0(v2->f0x80_64);
            v4 = 1;
            a1 = (void *)(uint64_t)(uint32_t)v3;
            return v4 & (uint8_t)(uint64_t)a1;
        }
    }
    return 0 & (uint8_t)(uint64_t)a1;
}

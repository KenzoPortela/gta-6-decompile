#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d93e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/network/network_141914660.h"
#include "americas/src/sub_story/game/frontend/frontend_143238e00.h"
#include "americas/src/sub_story/game/frontend/frontend_143238f20.h"

int8_t sub_1456d93e0(uint8_t a1, uint32_t a2, uint128_t a3, uint32_t a4, uint64_t a5)
{
    return sub_1456d9440(a1, a2, a3, a4, a5);
}

int8_t sub_1456d93f0(struct s_1456d93f0_0 *a1)
{
    void *v1, *v2, *v3;
    struct s_1456d93f0_32 *v4;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        if (VCALL(v1, 16)(v1)   != 0) {
            v2 = (void *)a1->f0x18_64;
            v3 = (void *)VCALL(v2, 16)(v2);
            v4 = (struct s_1456d93f0_32 *)VCALL(v3, 4)(v3);
            return v4->f0x34_8;
        }
    }
    return 0;
}

int8_t sub_1456d9440(uint8_t a1, uint32_t a2, float a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    uint16_t v3;
    bool v4;

    v1 = a5;
    v2 = ((uint32_t)a1 - 1) | 1;
    v3 = (uint16_t)v2 + *(uint16_u *)&g_1498c16c8;
    v4 = v3 > 0;
    *(uint16_u *)&g_1498c16c8 = v4 ? (uint32_t)(((uint64_t)v2 & 0xffffffffffff0000) | (uint16_t)v3) : 0;
    if (v1 != 0 && *(uint8_t *)&g_148012a28 == 0) {
        *(uint32_u *)&g_148012a3c = 0;
    }
    if (!v4) {
        *(uint32_u *)&g_148012a3c = 0;
    }
    *(uint32_u *)&g_148012a34 = a2;
    *(float_u *)&g_148012a30 = a3;
    *(uint32_u *)&g_148012a2c = a4;
    *(uint8_t *)&g_148012a28 = v1;
    return v1;
}

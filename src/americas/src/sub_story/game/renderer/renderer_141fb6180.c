#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/task/ai_1406a7a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/control/control_140bb9f00.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

void sub_141fb6180(void)
{
    struct s_141fb6180_32 *v1;
    struct s_140715f40_0 *v2;
    uint64_t v3, v4, v5;
    uint8_t local_58[54];
    uint8_t local_22[34];

    v1 = *(ptr_u *)&g_147b9a3f8;
    if (v1 == NULL) {
        v2 = (struct s_140715f40_0 *)sub_140643cd0();
        *(uint64_u *)&local_58[32] = 0x78667c746571637e;
        *(uint64_u *)&local_58[40] = 0x6f797f7b716b382c;
        *(uint64_u *)&local_58[45] = 0x221356306d6f797f;
        *(uint8_t *)&local_58[53] = 1;
        v3 = 0;
        do {
            v4 = (uint64_t)local_58 + v3;
            *(uint8_t *)(v4 + 54) = (uint8_t)(v3 + 14) ^ *(uint8_t *)(v4 + 32);
            v3 = v3 + 1;
        } while (v3 != 21);
        sub_140715f40(v2, local_22);
        if (*(uint8_t *)&local_58[53] == 1) {
            v5 = 0xffffffffffffffeb;
            do {
                *(uint8_t *)(local_58 + v5 + 75) = 0;
                v5 = v5 + 1;
            } while (v5 != 0);
        }
        *(uint64_u *)&g_147b9a3f8 = sub_141adcc20("water_tessellation_surface_primitives", 0);
        sub_140704900(sub_140643cd0());
        v1 = *(ptr_u *)&g_147b9a3f8;
    }
    *(uint8_t *)&g_1469483be = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0x9d8e7b54);
    *(uint16_u *)&g_147b9a400 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x89a5e40d, 3, 84);
    *(uint16_u *)&g_147b9a402 = (uint16_t)sub_1408e8930(0x395406fe, 1);
    *(uint16_u *)&g_147b9a404 = (uint16_t)sub_1408e8930(0xa5ea9a64, 1);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141e490f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/peds/peds_140ba1240.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

void sub_141e490f0(void)
{
    struct s_141e490f0_32 *v1;
    struct s_140715f40_0 *v2;
    uint64_t v3, v4, v5;
    uint8_t local_58[54];
    uint8_t local_22[34];

    v1 = *(ptr_u *)&g_147b9a2f8;
    if (v1 == NULL) {
        v2 = (struct s_140715f40_0 *)sub_140643cd0();
        *(uint64_u *)&local_58[32] = 0x879b878192848893;
        *(uint64_u *)&local_58[40] = 0x8094948e869ec3d1;
        *(uint64_u *)&local_58[45] = 0xf7c483db80809494;
        *(uint8_t *)&local_58[53] = 1;
        v3 = 0;
        do {
            v4 = (uint64_t)local_58 + v3;
            *(uint8_t *)(v4 + 54) = (uint8_t)(v3 - 29) ^ *(uint8_t *)(v4 + 32);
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
        *(uint64_u *)&g_147b9a2f8 = sub_141adcc20("water_compressed_simulation_rendertarget", 0);
        sub_140704900(sub_140643cd0());
        v1 = *(ptr_u *)&g_147b9a2f8;
    }
    *(uint8_t *)&g_1469476b5 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0xae65ad8a);
    *(uint16_u *)&g_147b9a300 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xca0f8f5a, 0, 138);
    *(uint16_u *)&g_147b9a302 = (uint16_t)sub_1408e8930(0x7ca797d2, 0);
    *(uint16_u *)&g_147b9a304 = (uint16_t)sub_1408e8930(0x6f690fd5, 1);
    *(uint16_u *)&g_147b9a306 = (uint16_t)sub_1408e8930(0x16278c70, 1);
    *(uint16_u *)&g_147b9a308 = (uint16_t)sub_1408e8930(0x80b4884e, 1);
    *(uint16_u *)&g_147b9a30a = (uint16_t)sub_1408e8930(0x48807b88, 3);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdbdc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/audio/audio_141dd7020.h"
#include "americas/src/sub_story/game/frontend/frontend_14331d520.h"

void sub_145bdbdc0(uint64_t a1, struct s_145bdbdc0_1 *a2, uint16_t a3)
{
    uint64_t v1, v3, v6;
    struct s_145bdbdc0_1 *v2;
    void *v4;
    uint32_t v5;
    uint8_t local_88[24];
    uint8_t local_70[24];
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (a3 == 0) {
        return;
    }
    v1 = a3;
    v2 = a2;
    do {
        v3 = v1 >> 1;
        v4 = (void *)v2 + (v3 << 4);
        v5 = *(uint32_u *)v4;
        v1 = v5 > 0x24aa5e30 ? v3 : ~v3 + v1;
        v2 = (struct s_145bdbdc0_1 *)(v5 < 0x24aa5e31 ? (uint64_t)v4 + 16 : (uint64_t)v2);
    } while ((int64_t)v1 > 0);
    if ((uint64_t)v2 != (uint64_t)a2 + ((uint32_t)a3 << 4) && v2->f0x0_32 == 0x24aa5e31) {
        v6 = v2->f0x8_64;
        if (v6 != 0) {
            *(ptr_u *)local_38 = local_70;
            *(ptr_u *)&local_38[8] = (void *)sub_14331fb30;
            *(uint8_t *)&local_88[23] = 0;
            *(uint64_u *)local_70 = a1;
            *(uint64_u *)&local_70[8] = v6;
            *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
            *(uint128_t *)local_88 = 0;
            *(uint32_u *)&local_88[16] = 0;
            *(ptr_u *)&local_70[16] = local_88;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_141dd7020(0x3bcf3e4c, local_38, 128);
            *(uint64_u *)local_70 = a1;
            *(ptr_u *)&local_70[8] = local_88;
            *(ptr_u *)local_58 = local_70;
            *(ptr_u *)&local_58[8] = (void *)sub_14331fb60;
            *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_141dd7020(0x3bcf3e4c, local_58, 128);
            sub_1412da940(local_88);
        }
    }
    return;
}

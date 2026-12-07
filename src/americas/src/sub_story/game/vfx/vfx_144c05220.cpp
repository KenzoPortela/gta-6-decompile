#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144c05220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/system/system_144c04f20.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/vfx/vfx_145c442b0.h"

int32_t sub_144c05220(struct s_142463040_1 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_2c8[95];
    uint8_t local_268[68];
    uint8_t local_224[524];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        if (a2 != 0) {
            *(v256_u *)&local_2c8[56] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2c8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_2c8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_2c8[88] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            *(uint16_u *)&local_2c8[92] = 0;
            *(uint8_t *)&local_2c8[94] = 0;
            sub_144fd5630(((struct s_140128cb0_0 *)(local_2c8)), a1, 0, 1, 1);
            sub_145c442b0(((struct class_1466e56c0 *)(local_268)), 0, a1, ((struct s_141dd2480_2 *)(local_2c8)));
            sub_144c04f20(((struct s_1400feec0_32 *)(local_224)), 0);
            v1 = (uint32_t)sub_140365c60(((struct s_14019a870_32 *)(local_268)));
            v2 = (uint64_t)local_268;
        } else {
            sub_14246a560(((struct class_1466e56c0 *)(local_268)), a1);
            sub_144c04f20(((struct s_1400feec0_32 *)(local_224)), 0);
            v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_140365c60)(local_268, 0);
            v2 = (uint64_t)local_268;
        }
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v2))->dtor();
    }
    return v1;
}

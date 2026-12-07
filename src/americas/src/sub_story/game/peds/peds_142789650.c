#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142789650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70a80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

uint128_t sub_142789650(struct s_142789650_0 *a1, struct s_142789650_0 *a2)
{
    struct s_142789650_0 *v1;
    struct s_142789650_32 *v2;
    float v3;
    uint128_t v4;
    uint8_t local_3c[4];
    uint8_t local_38[16];

    v1 = a2 == NULL ? a1 : a2;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142789650_32 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (v1 == a1) {
        sub_1451280a0(sub_144edcaf0(v2), local_38, v1, 2, 0);
        v3 = *(float_u *)local_38;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3) || *(uint32_u *)&local_38[12] == 0) {
            v4 = 0;
        } else {
            v4 = sub_144e2d5a0(local_38, v1, local_3c, 0, 0);
        }
    } else {
        v4 = v2->f0xf08_32;
    }
    return v4;
}

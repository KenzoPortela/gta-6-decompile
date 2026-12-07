#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb4090.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"

uint64_t sub_145cb4090(struct s_145cb4090_0 *a1, uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5)
{
    uint16_t v1;
    uint64_t v2;
    uint8_t local_66[14];
    uint128_t local_58;

    v1 = a5;
    sub_14501f4a0(local_66, 87, a2, a3, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_66[13] = *(uint8_t *)&local_66[13] | 3;
    local_58 = 0;
    a1->f0x0_64 = sub_140cc24a0(0xa4009c, 0, a1->f0x0_64, local_66, &local_58, 0, 0, 1, 0);
    local_58 = 0;
    a1->f0x8_64 = sub_140cc24a0(0xa4009c, 0, a1->f0x8_64, local_66, &local_58, 0, 0, 1, 0);
    local_58 = 0;
    a1->f0x10_64 = sub_140cc24a0(0xae00ae, 0, a1->f0x10_64, local_66, &local_58, 0, 0, 1, 0);
    *(uint16_u *)local_66 = a4;
    *(uint16_u *)&local_66[2] = v1;
    local_58 = 0;
    v2 = sub_140cc24a0(0xb900b9, 0, a1->f0x18_64, local_66, &local_58, 0, 0, 1, 0);
    a1->f0x18_64 = v2;
    return v2;
}

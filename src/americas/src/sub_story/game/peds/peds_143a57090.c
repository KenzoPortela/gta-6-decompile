#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a57090.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/frontend/frontend_1458092b0.h"

void sub_143a57090(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint16_t v1;
    uint64_t v2, v4;
    uint8_t v3;
    struct s_1458092b0_0 *v5;
    uint8_t local_60[33];

    v1 = a2 & 8;
    v2 = sub_144da10f0(a1);
    if (((uint8_t)(v1 >> 3) | a4) != 0) {
        v3 = 1;
    } else if (((v2 == 0) | ((uint8_t)sub_144e238f0(a1) ^ 1)) != 0) {
        v3 = 0;
    } else {
        v4 = sub_144e92640(v2 + 288, 14);
        v3 = (uint32_t)v4 != -1;
    }
    *(uint64_u *)&local_60[24] = 0;
    *(uint64_u *)local_60 = 0x7f7fffff3f800000;
    *(uint32_u *)&local_60[8] = 0xbf800000;
    *(uint32_u *)&local_60[12] = a3;
    *(uint32_u *)&local_60[16] = 0xffffffff;
    *(uint32_u *)&local_60[20] = a2;
    *(uint8_t *)&local_60[32] = (uint8_t)(v1 >> 2) | v3;
    v5 = (struct s_1458092b0_0 *)sub_1405295a0(a1);
    if (v5 != NULL) {
        sub_1458092b0(v5, local_60);
    }
    return;
}

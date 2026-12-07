#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417741c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89c50.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145547480.h"

int8_t sub_1417741c0(struct s_1417741c0_0 *a1)
{
    struct s_1417741c0_32 *v1;
    struct s_1417741c0_33 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    uint8_t v6;

    if ((uint8_t)sub_144ef6160(a1) == 0) {
        return 0;
    }
    v1 = (struct s_1417741c0_32 *)sub_144ef6310(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1417741c0_33 *)sub_144fce000(v1->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2)   == 0) {
        return 0;
    }
    v3 = v2->f0x104_32;
    if (v3 != 16) {
        v4 = (uint32_t)sub_145547480(v3);
        if (v4 != -1) {
            v5 = (uint64_t)(v4 >> 4) * 1360 + *(uint64_u *)&g_147f035c0;
            v6 = 1;
            if (*(uint32_u *)((uint64_t)(v4 & 0xf) * 84 + v5 + 76) - 1 <= 1) {
                return v6;
            }
        }
    }
    return sub_144e8a1a0(v2, 19, 0);
}

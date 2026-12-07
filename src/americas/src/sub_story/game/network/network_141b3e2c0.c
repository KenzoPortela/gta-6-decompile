#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b3e2c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

uint64_t sub_141b3e2c0(uint32_t a1)
{
    struct s_141b3e2c0_32 *v1;
    struct s_141b3e2c0_33 *v2;
    uint32_t v3;

    v1 = (struct s_141b3e2c0_32 *)sub_144ef6310(a1);
    if (v1 != NULL) {
        v2 = (struct s_141b3e2c0_33 *)sub_144fce000(v1->f0x14_32);
        if (v2 != NULL) {
            v3 = v2->f0x88_32;
            if ((uint8_t)sub_1403f15c0(v2->f0x58_32, v3) != 0) {
                return sub_140f371e0(v3);
            }
        }
    }
    return 0;
}

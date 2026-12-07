#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c7a270.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"
#include "americas/src/sub_story/game/weapons/weapons_143c46aa0.h"
#include "americas/src/sub_story/game/network/network_144c7a130.h"

uint64_t class_146703190::vf42(uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_144c7a270_32 *v4;

    v1 = (uint32_t)((uint8_t)sub_140a1aea0() ^ 1) << 3;
    if (v1 != a3) {
        v2 = v1;
    } else {
        v3 = this->f0x98_32;
        if (v3 == 0) {
            v2 = v1;
        } else {
            v4 = (struct s_144c7a270_32 *)this->f0x8_64;
            v2 = sub_143c46aa0(((struct s_14000bb80_33 *)(*(uint64_u *)&g_14ab6cc10)), v3, f32_to_i32_trunc(v4->f0x40_f32 * 1000.0f), v4->f0x38_32);
            this->f0x98_32 = 0;
        }
    }
    return v2;
}

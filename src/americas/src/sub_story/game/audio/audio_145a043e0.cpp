#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a043e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1406525e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a2e70.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/audio/audio_145a04310.h"

int8_t class_146626060::vf8()
{
    struct s_145a043e0_32 *v1;
    struct s_144dd3390_0 *v2;
    struct s_145a04310_0 *v3;
    uint128_t local_28;

    v1 = (struct s_145a043e0_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return 1;
    }
    local_28 = 0;
    v2 = (struct s_144dd3390_0 *)sub_144ddb100(2);
    if ((uint8_t)sub_144ffdf80(v2, v1->f0x14_32, ((struct s_1412df150_1 *)(&local_28))) == 0) {
        return 1;
    }
    if ((uint8_t)sub_140652660(&local_28, __noarg, __noarg) != 0) {
        v3 = (struct s_145a04310_0 *)this->f0x20_64;
    } else {
        v3 = (struct s_145a04310_0 *)this->f0x28_64;
    }
    if (v3 != NULL) {
        sub_145a04310(v3);
    }
    return 1;
}

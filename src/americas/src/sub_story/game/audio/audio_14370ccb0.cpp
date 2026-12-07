#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14370ccb0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14370cc30.h"

int8_t class_1464fe6f0::vf11(uint64_t a2, struct s_14086fec0_50 *a3)
{
    int32_t v1;

    if (a3->f0x2b58_32 != 1) {
        return 0;
    }
    v1 = a3->f0xb268_32;
    return (v1 <= (int32_t)this->f0x24_32) & (v1 >= (int32_t)this->f0x20_32);
}

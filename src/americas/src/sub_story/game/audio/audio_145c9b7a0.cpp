#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9b7a0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"

uint64_t class_1461a1ac0::vf9()
{
    uint64_t v1;

    v1 = sub_14066a990(((struct s_140592fb0_34 *)(this)));
    if (this->f0x309_8 != 0 || this->f0x30b_8 == 1) {
        this->f0x30b_8 = 0;
        v1 = this->f0x1f0_64 | this->f0x1e8_64;
        if (v1 != 0) {
            return sub_14583f710(this);
        }
    }
    return v1;
}

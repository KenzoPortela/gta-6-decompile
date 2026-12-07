#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440744f0.h"
#include "americas/src/sub_story/game/audio/audio_14027aab0.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"
#include "americas/src/sub_story/game/streaming/streaming_14536f770.h"

int32_t class_1465a06b0::vf5(struct s_14027aab0_32 *a2, int32_t a3, uint64_t a4)
{
    uint64_t v1;

    if (this->f0x530_8 != 0) {
        return 0;
    }
    if (this->f0x531_8 == 0) {
        if (this->f0x532_8 != 1 || this->f0x533_8 != 1) {
            return 0;
        }
    }
    if ((uint32_t)a4 == 0) {
        a4 = this->f0x494_32;
    }
    v1 = sub_14536f770(this, a2, (uint32_t)a3, a4);
    this->f0x530_16 = 0;
    this->f0x532_8 = 1;
    this->f0x535_8 = 0;
    return v1;
}

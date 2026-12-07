#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140574290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t class_14651c380::vf114()
{
    uint64_t rsi;
    uint32_t v1;
    struct s_140574290_32 *v2;
    void *v3;

    if ((this->f0x1a_8 & 2) != 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)this->f0x155_8 - 3 < 2 || (this->f0x154_8 & 1) == 0) {
        return v1;
    }
    v2 = (struct s_140574290_32 *)this->f0x48_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = (void *)sub_1450bb780(v2->f0x9c_32);
    if (v3 == NULL) {
        return v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 50))(v3, this)   != 0) {
        return v1;
    }
    return 0;
}

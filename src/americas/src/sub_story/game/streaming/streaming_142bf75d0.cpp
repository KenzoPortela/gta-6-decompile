#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf75d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/peds/peds_143b0fb80.h"
#include "americas/src/sub_story/game/task/ai_144edc220.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"

int32_t class_1462e6510::class_14633e180__vf74_off1()
{
    uint32_t v1, v3;
    struct class_1465290c0 *v2;
    uint64_t v4;

    v1 = this->f0xe8_32;
    if ((v1 >> 9) & 1) {
        return class_14633e180__vf73_off1(this);
    }
    v2 = (struct class_1465290c0 *)sub_1452feab0(this->f0x9c_32);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = ((struct class_1465290c0 *)(v2))->vf5(1);
        if ((uint8_t)v4 == 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v3 = this->f0xe8_32;
    }
    this->f0xe8_32 = v3 | 0x200;
    return class_14633e180__vf73_off1(this);
}

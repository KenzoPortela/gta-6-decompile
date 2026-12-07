#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fa87e0.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/audio/audio_14087add0.h"
#include "americas/src/sub_story/game/streaming/streaming_14087aec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ec200.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"

int8_t class_1462fd480::vf117()
{
    void *v1;
    uint64_t v2;
    struct s_140fa87e0_32 *v3;
    uint8_t v4;

    v1 = ((char *)((void *)this)) + 40;
    sub_14087aec0(((struct s_140038300_0 *)(v1)), 0, ((struct s_140038300_32 *)(this->f0x18_64)), 0);
    v2 = sub_1408ec200(((struct s_140038300_0 *)(v1)), ((struct class_1462fd890 *)(this->f0x8_64)));
    if ((uint8_t)v2 != 0) {
        v3 = (struct s_140fa87e0_32 *)this->f0x8_64;
        v4 = v3->f0x8_8;
        if ((v4 & 1) == 0) {
            return ((struct class_1462fd890 *)(v3))->sub_1428ce230(this);
        }
        v2 = (v2 & 0xffffffffffffff00) | v4;
    }
    return v2;
}

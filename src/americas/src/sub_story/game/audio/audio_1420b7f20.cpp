#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420b7f20.h"
#include "americas/src/sub_story/game/scene/scene_1402603c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/audio/audio_1451d8c80.h"

int8_t class_1465b6020::vf8()
{
    void *v1;

    if (this->f0x928_64 == 0) {
        return 0;
    }
    if (*(uint8_t *)(this->f0x270_64 + 24) == 1) {
        if ((uint8_t)sub_1451d8c80() != 0) {
            return 0;
        }
    }
    v1 = (void *)this->f0x910_64;
    if (v1 != NULL) {
        sub_1402603c0(v1);
        return 1;
    }
    return 0;
}

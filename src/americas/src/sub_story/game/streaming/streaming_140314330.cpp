#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140314330.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/scene/scene_141330560.h"
#include "americas/src/sub_story/game/streaming/streaming_14141d8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/audio/audio_144f884f0.h"

uint64_t class_1462fd480::vf10(struct s_140314330_1 *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint32_t local_2c;

    if (a3 == NULL) {
        __trap("bp");
    }
    sub_1404610e0(&local_2c, a2->f0x10008_64);
    v1 = a4;
    if ((uint8_t)this->sub_14141d8a0(a2, v1) != 0) {
        return sub_141330560(this, a2, a3, v1);
    }
    v2 = local_2c;
    if ((uint8_t)class_1462fd480__vf94(this) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf126)(this, 0xe0c12d7a5d4884c5, v2)   == 0) {
            return sub_1428cf940(this, a2, a3, v1);
        }
    }
    return sub_1413308e0(this, a2, a3, v1);
}

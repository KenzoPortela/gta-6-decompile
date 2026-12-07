#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14405de40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/audio/audio_1411a1c30.h"
#include "americas/src/sub_story/game/audio/audio_14405de90.h"

int8_t class_1465a1930::vf2()
{
    uint64_t v1;
    struct s_14405de40_32 *v2;
    uint32_t v3, v4;

    v1 = this->vf4();
    if ((uint8_t)v1 == 0) {
        v2 = (struct s_14405de40_32 *)this->f0x30_64;
        v3 = this->f0x38_32;
        v4 = this->f0x48_32 + 1;
        do {
            this->f0x48_32 = v4;
            v1 = this->vf4();
            if ((uint8_t)v1 != 0) break;
            v1 = sub_14405de90(v2->f0x8_64, v3, v4);
            v4 = v4 + 1;
        } while ((uint8_t)v1 != 0);
    }
    return v1;
}

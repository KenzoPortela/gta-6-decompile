#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ff06d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int8_t sub_141ff06d0(struct class_1463ba0c0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((a1->f0x7f1_8 & 8) != 0), 0)) {
        if ((a1->f0x9a8_8 & 1) != 0) {
            v1 = sub_1450fb340(a1->f0x1c0_32);
            if (v1 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

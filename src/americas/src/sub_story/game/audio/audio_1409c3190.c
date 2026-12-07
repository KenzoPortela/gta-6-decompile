#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409c3190.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"

int8_t sub_1409c3190(struct s_1409c3190_0 *a1)
{
    uint64_t v1;

    v1 = sub_144f87230(a1);
    if ((uint8_t)v1 == 0) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        if (a1->f0x42e9_8 != 1) {
            return v1;
        }
        v1 = 0;
    }
    a1->f0x42e9_8 = v1;
    return v1;
}

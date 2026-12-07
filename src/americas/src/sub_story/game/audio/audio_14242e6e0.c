#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14242e6e0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

int8_t class_1465fbee0__vf10(uint64_t a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((*(uint8_t *)(a2 + 87) & 1) != 0) {
        v1 = 1;
    } else {
        v2 = sub_144da31b0(a2 + 140);
        if (v2 == 0) {
            v1 = *(uint8_t *)(a2 + 85) ^ 1;
        } else {
            v1 = 0;
        }
    }
    return v1 & 1;
}

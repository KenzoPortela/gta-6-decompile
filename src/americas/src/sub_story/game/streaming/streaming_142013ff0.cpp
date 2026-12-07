#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142013ff0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9710.h"

int8_t class_1463f1000::vf5()
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((uint64_t)(sub_1450c9710(this->f0x8_8)));
    if (*(uint8_t *)(v1 + 187) == 1) {
        v2 = *(uint8_t *)(v1 + 184);
    } else {
        v2 = 0;
    }
    return v2;
}

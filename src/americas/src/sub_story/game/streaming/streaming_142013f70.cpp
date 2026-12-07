#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142013f70.h"
#include "americas/src/sub_story/game/camera/camera_1450c9710.h"

uint64_t class_1463f0f80::vf5()
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_1450c9710(this->f0x8_8)));
    if (((*(uint8_t *)(v1 + 190) | *(uint8_t *)(v1 + 288)) & 1) == 0 || *(uint8_t *)(v1 + 185) != 0) {
        v2 = 0;
    } else {
        v2 = (*(uint8_t *)(v1 + 186) | *(uint8_t *)(v1 + 187)) ^ 1;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

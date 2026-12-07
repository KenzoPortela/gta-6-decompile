#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142013fc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9710.h"

int32_t class_1463f0f40::vf5()
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1450c9710(this->f0x8_8)));
    return ((uint64_t)this & 0xffffffffffffff00) | ((*(uint8_t *)(v1 + 186) ^ 1) & *(uint8_t *)(v1 + 185));
}

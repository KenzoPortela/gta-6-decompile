#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418eb1f0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9710.h"

int8_t class_1463f1220::vf5()
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((uint64_t)(sub_1450c9710(this->f0x8_8)));
    if (__builtin_expect(!!(*(uint8_t *)(v1 + 194) == 1), 0)) {
        if (*(uint8_t *)(v1 + 189) != 0) {
            v2 = 1;
        } else {
            v2 = *(uint8_t *)(v1 + 213);
        }
    } else {
        v2 = 0;
    }
    return v2;
}

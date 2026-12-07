#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d9e230.h"
#include "americas/src/sub_story/game/camera/camera_144d9e260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e270.h"

int8_t sub_144d9e230(uint8_t a1)
{
    uint8_t v1, v2;
    uint64_t v3;

    v1 = a1 & 0x7f;
    if ((uint8_t)sub_144d9e270(v1) != 0) {
        v2 = 0;
    } else {
        v3 = sub_144d9e260(v1);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}

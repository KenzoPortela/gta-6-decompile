#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443840d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

int8_t class_1465e6a80::vf23()
{
    void *v1;
    uint64_t v2;
    struct class_1465e6a80 *v3;
    uint8_t v4;

    v1 = (void *)this->f0x30_64;
    v2 = VCALL(v1, 23)(v1);
    v3 = (struct class_1465e6a80 *)this->f0x38_64;
    v4 = ((uint8_t (*)(FD_ANYARGS))v3->vt->vf23)(v3)   | (uint8_t)v2;
    return v4;
}

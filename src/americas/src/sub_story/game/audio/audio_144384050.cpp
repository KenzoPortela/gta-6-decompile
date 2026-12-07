#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144384050.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint64_t class_1465e6a80::vf21(uint64_t a2)
{
    void *v1;
    struct class_1465e6a80 *v2;

    v1 = (void *)this->f0x30_64;
    VCALL(v1, 21)(v1);
    v2 = (struct class_1465e6a80 *)this->f0x38_64;
    return v2->vt->vf21(v2, a2);
}

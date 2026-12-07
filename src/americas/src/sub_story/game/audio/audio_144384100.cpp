#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144384100.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint64_t class_1465e6a80::vf27(uint64_t a2, uint64_t a3)
{
    struct class_1465e6a80 *v1;
    void *v2;

    v1 = (struct class_1465e6a80 *)this->f0x38_64;
    v1->vt->vf27(v1);
    v2 = (void *)this->f0x30_64;
    return VCALL(v2, 27)(v2, a2, a3);
}

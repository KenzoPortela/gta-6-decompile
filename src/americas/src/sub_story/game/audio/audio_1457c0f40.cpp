#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c0f40.h"
#include "americas/src/sub_story/game/camera/camera_141789530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e7b00 *class_1465e7b00::vf1()
{
    struct class_1465e7b00 *v1;

    v1 = (struct class_1465e7b00 *)sub_144f97130(24);
    ((struct class_1465e7b00 *)(v1))->ctor();
    v1->f0x8_64 = this->f0x8_64;
    v1->f0x10_32 = this->f0x10_32;
    return v1;
}

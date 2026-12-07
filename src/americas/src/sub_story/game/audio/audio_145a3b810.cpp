#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3b810.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/audio/audio_1431c5430.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/streaming/streaming_14579ae90.h"

void sub_145a3b810(uint64_t a1, struct class_1463d53b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d53b0 *)(a2))->ctor(); return;
}

struct class_1463d53b0 *class_1463d53b0::ctor()
{
    ((struct class_1463d52f0 *)((struct class_1463d52f0 *)this))->ctor();
    this->vt = ((struct class_1463d53b0_vtbl *)((void *)&g_1463d53b0));
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return this;
}

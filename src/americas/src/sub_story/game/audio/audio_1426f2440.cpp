#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426f2440.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/streaming/streaming_14112ff80.h"

struct class_146220320 *class_146220320::vf140()
{
    struct class_146220320 *v1;

    v1 = (struct class_146220320 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146220320 *)(v1))->ctor(((char *)((void *)this)) + 192, ((uint64_t)(sub_140f371e0(this->f0xd0_32))));
    }
    return v1;
}

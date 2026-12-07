#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14581d470.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146500d50 *sub_14581d470(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_146500d50 *v1;

    v1 = (struct class_146500d50 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_146500d50 *)(v1))->ctor(a4);
    }
    return v1;
}

struct class_146500d50 *class_146500d50::ctor(uint64_t a2)
{
    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(22, a2, 0);
    this->vt = ((struct class_146500d50_vtbl *)((void *)&g_146500d50));
    this->f0x20_64 = 0;
    return this;
}

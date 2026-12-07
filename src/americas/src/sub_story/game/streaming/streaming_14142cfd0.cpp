#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14142cfd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14133db30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

struct class_146500d10 *sub_14142cfd0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_146500d10 *v1;

    v1 = (struct class_146500d10 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_146500d10 *)(v1))->ctor(a4);
    }
    return v1;
}

struct class_146500d10 *class_146500d10::ctor(uint64_t a2)
{
    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(3, a2, 0);
    this->vt = ((struct class_146500d10_vtbl *)((void *)&g_146500d10));
    this->f0x20_32 = 0xffffffff;
    this->f0x28_8 = 0;
    this->f0x30_64 = 0;
    ((int8_t (*)(FD_ANYARGS))sub_1450b6bd0)(this, 3);
    return this;
}

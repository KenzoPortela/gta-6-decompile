#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d31830.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140431c20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

struct class_146500a10 *sub_140d31830(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_146500a10 *v1;

    v1 = (struct class_146500a10 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_146500a10 *)(v1))->ctor_2(a4);
    }
    return v1;
}

struct class_146500a10 *class_146500a10::ctor_2(uint64_t a2)
{
    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(1, a2, 0);
    this->vt = ((struct class_146500a10_vtbl *)((void *)&g_146500a10));
    this->f0x20_32 = 0x3f800000;
    ((int8_t (*)(FD_ANYARGS))sub_1450b6bd0)(this, 1);
    return this;
}

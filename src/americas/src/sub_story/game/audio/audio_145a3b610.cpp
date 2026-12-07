#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3b610.h"
#include "americas/src/sub_story/game/scene/scene_141fe2070.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145a3b610(uint64_t a1, struct class_14638b320 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b320 *)(a2))->ctor(); return;
}

struct class_14638b320 *class_14638b320::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14638b320_vtbl *)((void *)&g_14638b320));
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 36) = v256(0, 0, 0, 0);
    return this;
}

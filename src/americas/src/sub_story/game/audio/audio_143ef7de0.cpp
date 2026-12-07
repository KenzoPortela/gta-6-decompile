#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143ef7de0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/system/system_14081b9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140976e40.h"

struct class_146501850 *class_146501850::ctor_8(uint32_t a2, void *a3, struct class_14633d530 *a4)
{
    this->vt = ((struct class_146501850_vtbl *)((void *)&g_146501850));
    this->f0x8_64 = (uint64_t)a4;
    this->f0x10_32 = 0;
    this->f0x14_32 = a2;
    if (a3 != NULL) {
        this->f0x10_32 = *(uint32_u *)(*(uint64_u *)a3 + 24);
    }
    return this;
}

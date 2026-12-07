#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1407ecc50.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"

struct class_1461ae0e0 *class_1461ae0e0::ctor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 24;
    this->vt = ((struct class_1461ae0e0_vtbl *)((void *)&g_1461ae0e0));
    this->f0x10_64 = (uint64_t)v1;
    this->f0x8_64 = 4;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x37_32 = 0;
    return this;
}

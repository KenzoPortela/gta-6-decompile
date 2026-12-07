#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18440.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

struct class_1461ae0e0 *class_1461ae0e0::ctor_8(uint32_t a2)
{
    this->vt = ((struct class_1461ae0e0_vtbl *)((void *)&g_1461ae0e0));
    this->f0x8_32 = a2;
    *(ptr_u *)(g_149e30230 + ((uint64_t)a2 << 3)) = this;
    return this;
}

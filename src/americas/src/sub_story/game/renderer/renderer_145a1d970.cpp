#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1d970.h"
#include "americas/src/sub_story/game/audio/audio_141350210.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145a1d970(uint64_t a1, struct class_1463e0f80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e0f80 *)(a2))->ctor(); return;
}

struct class_1463e0f80 *class_1463e0f80::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e0f80_vtbl *)((void *)&g_1463e0f80));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_32 = 0;
    return this;
}

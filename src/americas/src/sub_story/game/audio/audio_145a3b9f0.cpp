#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3b9f0.h"
#include "americas/src/sub_story/game/system/system_143e30800.h"
#include "americas/src/sub_story/game/system/system_143e30840.h"

void sub_145a3b9f0(uint64_t a1, struct class_14655ba80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655ba80 *)(a2))->ctor(); return;
}

struct class_14655ba80 *class_14655ba80::ctor()
{
    this->vt = ((struct class_14655ba80_vtbl *)((void *)&g_14655ba80));
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 36) = v256(0, 0, 0, 0);
    return this;
}

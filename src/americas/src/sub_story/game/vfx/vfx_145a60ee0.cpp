#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145a60ee0.h"
#include "americas/src/sub_story/game/camera/camera_143210f80.h"
#include "americas/src/sub_story/game/camera/camera_143211610.h"
#include "americas/src/sub_story/game/audio/audio_14321da00.h"
#include "americas/src/sub_story/game/vfx/vfx_145a60f60.h"

void sub_145a60ee0(uint64_t a1, struct class_1463daca0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463daca0 *)(a2))->ctor(); return;
}

struct class_1463daca0 *class_1463daca0::ctor()
{
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->vt = ((struct class_1463daca0_vtbl *)((void *)&g_1463daca0));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x20_64 = (uint64_t)&g_1463dacb0;
    sub_145a60f60(((char *)((void *)this)) + 64);
    this->f0xa0_8 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_32 = 0;
    this->f0xb8_8 = 0;
    this->f0xbc_32 = 0;
    this->f0xc0_16 = 0;
    return this;
}

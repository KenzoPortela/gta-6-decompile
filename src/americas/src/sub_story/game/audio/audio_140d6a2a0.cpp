#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d6a2a0.h"
#include "americas/src/sub_story/game/audio/audio_140d6a0d0.h"

struct class_14655e328 *class_14655e328::ctor(void *a2, uint8_t a3)
{
    ((struct class_14655e320 *)((struct class_14655e320 *)this))->ctor(((uint64_t)(a2)), a3);
    this->vt = ((struct class_14655e328_vtbl *)((void *)&g_14655e328));
    this->f0x18_64 = (uint64_t)&g_14655e330;
    return this;
}

struct class_14655e320 *class_14655e320::ctor(uint64_t a2, uint8_t a3)
{
    this->vt = ((struct class_14655e320_vtbl *)((void *)&g_14655e320));
    this->f0x8_64 = a2;
    this->f0x10_8 = a3;
    return this;
}

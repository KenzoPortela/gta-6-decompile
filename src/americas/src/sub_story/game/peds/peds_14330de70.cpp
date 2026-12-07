#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14330de70.h"
#include "americas/src/sub_story/game/streaming/streaming_140b7c840.h"

struct class_1463ee0c0 *class_1463ee0c0::ctor(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    this->vt = ((struct class_1463ee0c0_vtbl *)((void *)&g_1463ee0c0));
    this->f0x10_64 = a2;
    this->f0x18_64 = a3;
    this->f0x20_64 = a4;
    this->f0x28_64 = v1;
    this->f0x8_8 = 1;
    return this;
}

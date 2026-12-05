#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410c5de0.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/1409ef5e0.h"

struct class_14655d110 *class_14655d110::ctor_2(struct class_14655d110 *a2)
{
    this->f0x8_32 = a2->f0x8_32;
    this->vt = ((struct class_14655d110_vtbl *)((void *)&g_14655d110));
    this->f0x10_8 = a2->f0x10_8;
    this->f0x18_64 = a2->f0x18_64;
    a2->f0x18_64 = 0;
    return this;
}

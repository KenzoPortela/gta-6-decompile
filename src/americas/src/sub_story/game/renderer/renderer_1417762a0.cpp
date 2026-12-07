#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417762a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141776230.h"

struct class_1463a1df0 *class_1463a1df0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463a1df0_vtbl *)((void *)&g_1463a1df0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x2f_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    this->f0x58_64 = 0;
    return this;
}

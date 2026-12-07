#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2da60.h"

struct class_146529070 *class_146529070::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_146177600;
    this->vt = ((struct class_146529070_vtbl *)((void *)&g_146529070));
    *(v256_u *)(((char *)((void *)this)) + 8) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0xe73b0e7e4a2ada90;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x9ef271a390484ccf;
    this->f0x38_32 = 0x3f88b1a9;
    return this;
}

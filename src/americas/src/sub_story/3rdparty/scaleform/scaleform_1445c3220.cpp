#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c3220.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/text/text_14189e2c0.h"
#include "americas/src/sub_story/game/text/text_1419938e0.h"

struct class_146635ac0 *class_146635ac0::ctor_2(uint64_t a2, uint64_t a3)
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_146635ac0_vtbl *)((void *)&g_146635ac0));
    this->f0x48_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    sub_140ebb920(((char *)((void *)this)) + 80);
    sub_140ebb920(((char *)((void *)this)) + 88);
    sub_140ebb920(((char *)((void *)this)) + 96);
    sub_140ebb920(((char *)((void *)this)) + 104);
    this->f0x70_32 = 0x3f800000;
    this->f0x78_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = a2;
    this->f0x40_64 = a3;
    sub_141993b30(this);
    return this;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145774830.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"

void class_146522430::vf1(uint64_t a2)
{
    ((struct class_146522400 *)((struct class_146522400 *)this))->vf1(a2);
    this->f0x834_32 = 1;
    this->f0x1d30_64 = 0;
    this->vt->vf4__purecall(this);
    sub_1415c55b0(this); return;
}

void class_146522400::vf1(uint64_t a2)
{
    this->f0x828_64 = a2;
    this->f0x838_16 = 0;
    this->f0x830_32 = 0;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140bfdfc0.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/physics/physics_140bfde80.h"
#include "americas/src/sub_story/game/physics/physics_140bfe120.h"
#include "americas/src/sub_story/game/physics/physics_141036550.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

void class_146394710::vf9()
{
    if (this->f0xec_32 - 7 <= 0xfffffffd) {
        sub_142ec27c0(this, ((void *)(&g_1463948b0)));
        ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->vf8();
    }
    ((struct class_146393bb0 *)(this))->sub_140bfde80();
    ((struct class_146393bb0 *)(this))->sub_140bfe120((__clobbered_rdx & 0xffffffffffffff00) | 1); return;
}

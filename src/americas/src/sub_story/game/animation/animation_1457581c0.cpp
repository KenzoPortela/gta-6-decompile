#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1457581c0.h"
#include "americas/src/sub_story/game/animation/animation_1413e0dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e15a0.h"
#include "americas/src/sub_story/game/animation/animation_1416a9670.h"

struct class_146393690 *class_146393690::ctor(uint32_t a2, uint32_t a3, struct s_1413e0dc0_35 *a4)
{
    this->vt = ((struct class_146393690_vtbl *)((void *)&g_146393690));
    *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(((char *)((void *)a4)) + 8);
    this->f0x18_32 = a4->f0x18_32;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    sub_1413e15a0(((struct s_140123730_33 *)(((char *)((void *)this)) + 32)), ((struct s_140040120_33 *)(((char *)((void *)a4)) + 32)));
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    sub_1413e15a0(((struct s_140123730_33 *)(((char *)((void *)this)) + 48)), ((struct s_140040120_33 *)(((char *)((void *)a4)) + 48)));
    *(uint32_u *)(((char *)((void *)this)) + 64) = a2;
    *(uint32_u *)(((char *)((void *)this)) + 68) = a3;
    *(uint8_t *)(((char *)((void *)this)) + 72) = 1;
    *(uint8_t *)(((char *)((void *)this)) + 74) = 0;
    return this;
}

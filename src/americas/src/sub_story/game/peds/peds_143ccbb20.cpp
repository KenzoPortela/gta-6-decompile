#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ccbb20.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"

int32_t class_14653f470::vf3()
{
    return ((struct class_14653f3f0 *)((struct class_14653f3f0 *)((uint64_t)this + 32)))->vf3();
}

int8_t class_14653f470::vf4()
{
    return this->f0x4c_32 == 2;
}

int32_t class_14653f3f0::vf3()
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        v2 = 32;
    } else {
        if (v1 != 2) {
            return (uint64_t)v1;
        }
        v2 = 36;
    }
    this->f0x28_f32 = *(float_u *)(((char *)((void *)this)) + v2) + 1e-6f;
    return v2;
}

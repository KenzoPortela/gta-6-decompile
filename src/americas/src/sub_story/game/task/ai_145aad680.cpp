#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145aad680.h"
#include "americas/src/sub_story/game/weapons/weapons_141d20660.h"

uint64_t class_1463dbfa8::vf1()
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = (void *)VCALL(v1, 0)(v1, 1);
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0xff00;
    return (uint64_t)v1;
}

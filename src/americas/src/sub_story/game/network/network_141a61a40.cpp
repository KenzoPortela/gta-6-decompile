#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a61a40.h"
#include "americas/src/sub_story/game/animation/animation_1418da470.h"

uint64_t class_146531340::vf1()
{
    uint64_t rdx;
    uint64_t rax;
    void *v1;

    v1 = (void *)this->f0x28_64;
    if (v1 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return VCALL(v1, 1)(v1, rdx, this);
}

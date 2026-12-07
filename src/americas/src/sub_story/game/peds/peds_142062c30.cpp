#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142062c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int32_t class_146517ad0::vf7()
{
    struct class_146517ad0 *self = this;
    uint64_t rax;
    struct s_142062c30_32 *v1;
    bool v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = (struct s_142062c30_32 *)self->f0x10_64;
    v2 = v1 == NULL;
    if (!v2) {
        v3 = v1->f0x9c_32;
        v4 = sub_144da28f0(v3);
        v5 = sub_144e725b0(v3);
        self = (struct class_146517ad0 *)__clobbered_rcx;
        rax = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)v4);
    }
    return ((uint64_t)self & 0xffffffffffffff00) | ((v2 | (uint8_t)rax) & 1);
}

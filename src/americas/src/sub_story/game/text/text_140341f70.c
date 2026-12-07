#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140341f70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/text/text_140341f90.h"

uint64_t sub_140341f70(struct s_140341f70_0 *a1)
{
    uint64_t rax;

    if (a1 == NULL) {
        return (rax & 0xffffffffffff0000) | 0xffff;
    }
    return sub_140341f90(*(uint32_u *)(a1->f0x18_64 + 120), 1);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ccbb70.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"

int8_t sub_143ccbb70(struct class_14653f3f0 *a1)
{
    uint64_t rax;
    uint32_t v1;
    bool v2;

    v1 = a1->f0x2c_32;
    if (v1 == 2) {
        v2 = !(a1->f0x28_f32 > a1->f0x24_f32);
    } else {
        rax = (rax & 0xffffffffffffff00) | 1;
        if (v1 != 0) {
            return rax;
        }
        v2 = !(a1->f0x28_f32 > a1->f0x20_f32);
    }
    rax = (rax & 0xffffffffffffff00) | (uint8_t)!v2;
    return rax;
}

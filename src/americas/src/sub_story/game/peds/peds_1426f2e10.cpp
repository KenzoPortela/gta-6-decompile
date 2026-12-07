#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426f2e10.h"
#include "americas/src/sub_story/game/peds/peds_1426f2ba0.h"
#include "americas/src/sub_story/game/peds/peds_1426f2c50.h"

int8_t class_1463b8840::vf2(struct s_1426f2ba0_1 *a2)
{
    if (a2->f0x10_32 != 268 || a2->f0xbc_32 != this->f0xbc_32) {
        return 0;
    }
    return a2->f0xd0_32 == this->f0xd0_32;
}

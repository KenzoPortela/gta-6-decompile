#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145edd1b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"

int8_t class_14640dfd0::vf160()
{
    struct s_145edd1b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_145edd1b0_32 *)this->f0x200_64;
    if (__builtin_expect(!!((int32_t)v1->f0x14_32 < 3 && this->f0x380_8 != 0), 1)) {
        v2 = 0;
    } else {
        v2 = this->f0x381_8 ^ 1;
    }
    return v2;
}

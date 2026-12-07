#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141444f30.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_141444e50.h"

void class_14640abf0::vf2(uint32_t a2)
{
    uint32_t v1;
    void *v2;

    if (this->f0x2c_32 == a2) {
        v1 = this->f0x38_32;
        this->f0x38_32 = v1 + 1;
        v2 = ((char *)((void *)this)) + 8;
        *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v1 << 2) + 52) = 0;
        this->f0x2c_64 = 0xffffffffffffffff;
        sub_140c47c80(((struct s_1403fb050_0 *)(v2)));
        this->f0x28_32 = 0;
    }
    return;
}

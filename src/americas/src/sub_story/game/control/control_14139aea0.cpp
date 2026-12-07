#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14139aea0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_140154640.h"

uint64_t class_146529140::sub_14139aea0()
{
    struct s_14139aea0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14139aea0_32 *)this->f0x1fe8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            v1 = (struct s_14139aea0_32 *)VCALL(v1, 0)(v1, 1);
        }
        this->f0x1fe8_64 = 0;
    }
    return (uint64_t)v1;
}

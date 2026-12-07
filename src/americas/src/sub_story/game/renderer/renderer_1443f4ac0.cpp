#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f4ac0.h"
#include "americas/src/sub_story/game/task/ai_1453224b0.h"

int32_t class_1465fdb90::vf7()
{
    uint64_t rdx;
    void *v1;

    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (VCALL(v1, 7)(v1, rdx)   != 0) {
            return sub_1453224b0(this);
        }
    }
    return 0;
}

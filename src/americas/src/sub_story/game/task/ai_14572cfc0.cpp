#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572cfc0.h"
#include "americas/src/sub_story/game/frontend/frontend_142f15320.h"

void *class_14639d3c0::vf14(void *a2)
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint64_u *)a2 = 0x100000001;
    } else {
        VCALL(v1, 14)(v1);
    }
    return a2;
}

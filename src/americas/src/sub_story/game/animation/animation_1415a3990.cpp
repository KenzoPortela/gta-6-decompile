#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1415a3990.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"

void *class_146338350::vf8(void *a2)
{
    void *v1;
    v256_t v2;

    v1 = (void *)this->f0x260_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = *(v256_u *)&g_145fc6f18;
        *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)&g_145fc6f28;
        *(v256_u *)a2 = v2;
    } else {
        VCALL(v1, 1)(v1);
    }
    return a2;
}

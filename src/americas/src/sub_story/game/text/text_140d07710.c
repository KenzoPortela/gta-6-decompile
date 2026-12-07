#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"

void sub_140d07710(struct s_140d07710_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = atomic_add32((uint64_t)&a1->f0x8_32, 0xffffffff);
    if (__builtin_expect(!!(v1 != 1), 1)) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 1)(v2, a1);
        a1->f0x10_64 = 0;
    }
    VCALL(a1, 0)(a1, 1); return;
}

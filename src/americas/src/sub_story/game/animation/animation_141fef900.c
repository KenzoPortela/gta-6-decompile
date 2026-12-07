#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fef900.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"

void sub_141fef900(struct class_1465007f0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, 1);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    return;
}
